# Function: `ComputeRouteRoundSphere`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeRouteRoundSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a92d0` |
| **Signature** | `bool ComputeRouteRoundSphere(CPed * ped, CColSphere * sphere, CVector * vStartPoint, CVector * vTarget, CVector * vNewTarget, CVector * vDetourTarget)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 161 |
| **Body Range** | `0x6a92d0` .. `0x6a9553` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:1273
DWARF DIE: d999f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a92d0
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool ComputeRouteRoundSphere(CPed * ped, CColSphere * sphere, CVector * vStartPoint, CVector * vTarget, CVector * vNewTarget, CVector * vDetourTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IntersectPoint @ 0x32dac0 | CColSphere
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: IntersectRay @ 0x324a90 | CColSphere
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CColSphere * | CColSphere
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:1273
   DWARF DIE: d999f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedGeometryAnalyser::ComputeRouteRoundSphere
               (CPed *ped,CColSphere *sphere,CVector *vStartPoint,CVector *vTarget,
               CVector *vNewTarget,CVector *vDetourTarget)

{
  CSimpleTransform *v;
  RwReal RVar1;
  bool bVar2;
  CMatrix *pCVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector local_90;
  CVector local_80;
  RwV3d local_70;
  CVector local_60;
  
                    /* Unresolved local var: CVector * v@[???]
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: CVector v2@[???]
                       Unresolved local var: CVector v1@[???]
                       Unresolved local var: CVector vVecToTarget@[???]
                       Unresolved local var: CVector vVecToFirstIntersection@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  (vNewTarget->super_RwV3d).z = (vTarget->super_RwV3d).z;
  RVar1 = (vTarget->super_RwV3d).y;
  v = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    v = (CSimpleTransform *)&pCVar3->tx;
  }
  (vNewTarget->super_RwV3d).x = (vTarget->super_RwV3d).x;
  (vNewTarget->super_RwV3d).y = RVar1;
  bVar2 = CColSphere::IntersectPoint(sphere,vTarget);
  if (bVar2) {
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    local_80.super_RwV3d.x = (vTarget->super_RwV3d).x - (vStartPoint->super_RwV3d).x;
    local_80.super_RwV3d.y = (vTarget->super_RwV3d).y - (vStartPoint->super_RwV3d).y;
    pfVar4 = (float *)((ulong)&local_80 | 4);
    local_80.super_RwV3d.z = (vTarget->super_RwV3d).z - (vStartPoint->super_RwV3d).z;
    CVector::Normalise(&local_80);
    bVar2 = CColSphere::IntersectRay
                      (sphere,&v->m_translate,&local_80,&local_60,(CVector *)&local_70);
    if (bVar2) {
      (vNewTarget->super_RwV3d).z = local_70.z;
      (vNewTarget->super_RwV3d).x = local_70.x;
      (vNewTarget->super_RwV3d).y = local_70.y;
    }
  }
  else {
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    pfVar4 = (float *)((ulong)&local_80 | 4);
  }
  local_80.super_RwV3d.x = (vNewTarget->super_RwV3d).x - (v->m_translate).super_RwV3d.x;
  *pfVar4 = (vNewTarget->super_RwV3d).y - (v->m_translate).super_RwV3d.y;
  local_80.super_RwV3d.z = (vNewTarget->super_RwV3d).z - (v->m_translate).super_RwV3d.z;
  CVector::Normalise(&local_80);
  bVar2 = CColSphere::IntersectRay(sphere,vNewTarget,&local_80,&local_60,(CVector *)&local_70);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if ((!bVar2) ||
     (fVar6 = (v->m_translate).super_RwV3d.x, fVar8 = (v->m_translate).super_RwV3d.y,
     fVar10 = (v->m_translate).super_RwV3d.z, fVar5 = (vNewTarget->super_RwV3d).x - fVar6,
     fVar6 = local_60.super_RwV3d.x - fVar6, fVar7 = (vNewTarget->super_RwV3d).y - fVar8,
     fVar8 = *(float *)((ulong)&local_60 | 4) - fVar8, fVar9 = (vNewTarget->super_RwV3d).z - fVar10,
     fVar10 = local_60.super_RwV3d.z - fVar10,
     fVar7 * fVar7 + fVar5 * fVar5 + fVar9 * fVar9 < fVar8 * fVar8 + fVar6 * fVar6 + fVar10 * fVar10
     )) {
    bVar2 = false;
    (vDetourTarget->super_RwV3d).z = (vNewTarget->super_RwV3d).z;
    RVar1 = (vNewTarget->super_RwV3d).y;
    (vDetourTarget->super_RwV3d).x = (vNewTarget->super_RwV3d).x;
    (vDetourTarget->super_RwV3d).y = RVar1;
  }
  else {
    bVar2 = CColSphere::IntersectRay
                      (sphere,&v->m_translate,&local_80,&local_60,(CVector *)&local_70);
    if (bVar2) {
                    /* Begin: lexical_block_6
                       Unresolved local var: float t@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: CVector vPos@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      local_90.super_RwV3d.x = (sphere->super_CSphere).m_vecCentre.super_RwV3d.x;
      local_90.super_RwV3d.y = (sphere->super_CSphere).m_vecCentre.super_RwV3d.y;
      fVar6 = (v->m_translate).super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      local_90.super_RwV3d.z = (sphere->super_CSphere).m_vecCentre.super_RwV3d.z;
      fVar10 = (v->m_translate).super_RwV3d.z;
      fVar8 = (local_90.super_RwV3d.y - (v->m_translate).super_RwV3d.y) * *pfVar4 +
              local_80.super_RwV3d.x * (local_90.super_RwV3d.x - fVar6) +
              local_80.super_RwV3d.z * (local_90.super_RwV3d.z - fVar10);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      local_90.super_RwV3d.x = (fVar6 + fVar8 * local_80.super_RwV3d.x) - local_90.super_RwV3d.x;
      local_90.super_RwV3d.z = (fVar10 + fVar8 * local_80.super_RwV3d.z) - local_90.super_RwV3d.z;
      local_90.super_RwV3d.y =
           ((v->m_translate).super_RwV3d.y + fVar8 * *pfVar4) - local_90.super_RwV3d.y;
      CVector::Normalise(&local_90);
      fVar6 = (sphere->super_CSphere).m_fRadius;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
      (vDetourTarget->super_RwV3d).x =
           (sphere->super_CSphere).m_vecCentre.super_RwV3d.x + fVar6 * local_90.super_RwV3d.x;
      (vDetourTarget->super_RwV3d).y =
           (sphere->super_CSphere).m_vecCentre.super_RwV3d.y + fVar6 * local_90.super_RwV3d.y;
      (vDetourTarget->super_RwV3d).z =
           (sphere->super_CSphere).m_vecCentre.super_RwV3d.z + local_90.super_RwV3d.z * fVar6;
    }
    bVar2 = true;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a92d0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a92f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6a92f0` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a92f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a92f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6a92f8` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a92f8` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a92f8` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a92f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000048b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a9300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x6a9300` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a9300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a9304` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a9304` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a9304` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a9304` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x1000054b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a9304` | **LOAD** | `(unique, 0x1000055b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000543, 8)` | Load value from memory address |
| 17 | `0x6a9304` | **LOAD** | `(unique, 0x1000055f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000553, 8)` | Load value from memory address |
| 18 | `0x6a9308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a930c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a930c` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a930c` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a930c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000049b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a9310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x6a9324` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6a9324` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005eb, 8), (unique, 0x100005f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6a9324` | **COPY** | `(unique, 0x100005eb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x6a9324` | **COPY** | `(unique, 0x100005f3, 8)` | `(unique, 0x100005fb, 8)` | Direct copy/assignment of a value |
| 28 | `0x6a9324` | **CAST** | `(unique, 0x100005fb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x6a9328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056b, 8), (unique, 0x1000055b, 4)` | Store value to memory address |
| 30 | `0x6a9328` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6a9328` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6a9328` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a9328` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000573, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a9328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057b, 8), (unique, 0x1000055f, 4)` | Store value to memory address |
| 35 | `0x6a932c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32dac0, 8), (register, 0x4008, 8), (register, 0x4018, 8)` | Direct function call |
| 36 | `0x6a932c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6a932c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6a932c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6a932c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6a932c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6a9330` | **CBRANCH** | `` | `(ram, 0x6a93a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6a9334` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 43 | `0x6a9334` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6a9334` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6a9338` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 46 | `0x6a9338` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a9338` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a933c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6a9340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6a9344` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 51 | `0x6a934c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x6a934c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6a934c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6a9350` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x6a9350` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6a9350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6a9354` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 58 | `0x6a935c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x6a935c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6a935c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6a9360` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x6a9360` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6a9360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000109, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6a9364` | **INT_OR** | `(unique, 0x1000061b, 8)` | `(unique, 0x10000613, 8), (const, 0x4, 8)` | Bitwise OR |
| 65 | `0x6a9364` | **CAST** | `(unique, 0x10000613, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x6a9364` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x1000061b, 8)` | Type cast without changing bit representation |
| 67 | `0x6a936c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 68 | `0x6a9374` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x6a9374` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6a9374` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6a9374` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6a9374` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6a9374` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6a9374` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6a9374` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6a9378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6a937c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6a9380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6a938c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324a90, 8), (register, 0x4008, 8), (unique, 0x10000623, 8), (...` | Direct function call |
| 80 | `0x6a938c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6a938c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6a938c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6a938c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6a938c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6a938c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6a938c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6a938c` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x6a938c` | **CAST** | `(unique, 0x1000062b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 89 | `0x6a9390` | **CBRANCH** | `` | `(ram, 0x6a93b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6a9398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 91 | `0x6a9398` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6a9398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000131, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6a93a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058b, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 94 | `0x6a93a0` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x6a93a0` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x6a93a0` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6a93a0` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000583, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6a93a0` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6a93a0` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x10000593, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6a93a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059b, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 101 | `0x6a93a4` | **BRANCH** | `` | `(ram, 0x6a93b4, 1)` | Unconditional jump to target address |
| 102 | `0x6a93a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6a93ac` | **INT_OR** | `(unique, 0x1000060b, 8)` | `(unique, 0x10000603, 8), (const, 0x4, 8)` | Bitwise OR |
| 104 | `0x6a93ac` | **CAST** | `(unique, 0x10000603, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 105 | `0x6a93ac` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x1000060b, 8)` | Type cast without changing bit representation |
| 106 | `0x6a93b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000389, 8)` | Load value from memory address |
| 107 | `0x6a93b4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6a93b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6a93b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6a93b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6a93b4` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6a93b4` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6a93b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000391, 8)` | Load value from memory address |
| 114 | `0x6a93b8` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6a93b8` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6a93b8` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000633, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x6a93bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6a93c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 119 | `0x6a93c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x6a93c8` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6a93c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000169, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6a93cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x6a93cc` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6a93cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000179, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6a93cc` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x6a93d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 127 | `0x6a93d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 128 | `0x6a93d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x6a93d8` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6a93d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000189, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6a93dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x6a93dc` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6a93dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000199, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6a93dc` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000643, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x6a93e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 136 | `0x6a93e8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 137 | `0x6a93e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6a93e8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6a93e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6a93e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6a93e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6a93ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6a93f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6a93f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6a9400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6a9404` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324a90, 8), (register, 0x4008, 8), (register, 0x4020, 8), (un...` | Direct function call |
| 147 | `0x6a9404` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6a9404` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6a9404` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6a9404` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6a9404` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6a9404` | **CAST** | `(unique, 0x1000064b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 153 | `0x6a9408` | **CBRANCH** | `` | `(ram, 0x6a9460, 1), (unique, 0x10000489, 1)` | Conditional branch based on boolean condition |
| 154 | `0x6a9408` | **BOOL_NEGATE** | `(unique, 0x10000489, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 155 | `0x6a940c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8)` | Load value from memory address |
| 156 | `0x6a940c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 157 | `0x6a940c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6a940c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6a940c` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6a940c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6a9414` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x6a9414` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6a9414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6a9418` | **INT_OR** | `(unique, 0x1000065b, 8)` | `(unique, 0x10000653, 8), (const, 0x4, 8)` | Bitwise OR |
| 165 | `0x6a9418` | **CAST** | `(unique, 0x10000653, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 166 | `0x6a9418` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000065b, 8)` | Type cast without changing bit representation |
| 167 | `0x6a9420` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8)` | Load value from memory address |
| 168 | `0x6a9420` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6a9420` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6a9420` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6a9420` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6a9420` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000663, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x6a9420` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x1000066b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x6a9424` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 175 | `0x6a9428` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6a9428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6a9428` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000673, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x6a9430` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 179 | `0x6a9438` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 180 | `0x6a943c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x33de00, 4)` | Floating-point subtraction |
| 181 | `0x6a943c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x33de00, 4)` | Floating-point subtraction |
| 182 | `0x6a9440` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x33de00, 4)` | Floating-point subtraction |
| 183 | `0x6a9440` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x33de00, 4)` | Floating-point subtraction |
| 184 | `0x6a9444` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 185 | `0x6a9444` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 186 | `0x6a9448` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x33de00, 4)` | Floating-point subtraction |
| 187 | `0x6a9448` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x33de00, 4)` | Floating-point subtraction |
| 188 | `0x6a944c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 189 | `0x6a944c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 190 | `0x6a944c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 191 | `0x6a944c` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 192 | `0x6a9450` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 193 | `0x6a9450` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 194 | `0x6a9450` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 195 | `0x6a9450` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 196 | `0x6a9458` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point less-than |
| 197 | `0x6a945c` | **CBRANCH** | `` | `(ram, 0x6a9478, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6a9460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x6a9460` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6a9460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6a9464` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 202 | `0x6a9468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 203 | `0x6a9468` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6a9468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000229, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6a946c` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6a946c` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6a946c` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6a946c` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x100005b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6a946c` | **LOAD** | `(unique, 0x100005c3, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8)` | Load value from memory address |
| 210 | `0x6a946c` | **LOAD** | `(unique, 0x100005c7, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bb, 8)` | Load value from memory address |
| 211 | `0x6a9470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d3, 8), (unique, 0x100005c3, 4)` | Store value to memory address |
| 212 | `0x6a9470` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6a9470` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6a9470` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6a9470` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x100005db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6a9470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e3, 8), (unique, 0x100005c7, 4)` | Store value to memory address |
| 217 | `0x6a9474` | **BRANCH** | `` | `(ram, 0x6a9538, 1)` | Unconditional jump to target address |
| 218 | `0x6a9478` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6a947c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6a9480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6a948c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324a90, 8), (register, 0x4008, 8), (unique, 0x1000067b, 8), (...` | Direct function call |
| 222 | `0x6a948c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6a948c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6a948c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6a948c` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 226 | `0x6a948c` | **CAST** | `(unique, 0x10000683, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 227 | `0x6a9490` | **CBRANCH** | `` | `(ram, 0x6a9534, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 228 | `0x6a9494` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8)` | Load value from memory address |
| 229 | `0x6a9494` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 230 | `0x6a9494` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6a9494` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6a9494` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6a9494` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6a9494` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6a9494` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6a9494` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6a9494` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6a9498` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000411, 8)` | Load value from memory address |
| 239 | `0x6a9498` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 240 | `0x6a9498` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6a9498` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6a9498` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6a9498` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000281, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6a9498` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x1000068b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x6a9498` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000693, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x6a949c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 247 | `0x6a94a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x6a94a0` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6a94a0` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6a94a0` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6a94a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6a94a4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x6a94a4` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6a94a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6a94a4` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x1000069b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x6a94b0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 257 | `0x6a94b4` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 258 | `0x6a94b8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 259 | `0x6a94bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 260 | `0x6a94bc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 261 | `0x6a94c0` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 262 | `0x6a94c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 263 | `0x6a94c8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 264 | `0x6a94cc` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x6a94cc` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6a94cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6a94cc` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x100006a3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0x6a94d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 269 | `0x6a94d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 270 | `0x6a94d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 271 | `0x6a94d4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 272 | `0x6a94d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 273 | `0x6a94dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 274 | `0x6a94dc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 275 | `0x6a94e0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 276 | `0x6a94e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 277 | `0x6a94f4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 278 | `0x6a94f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6a94f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6a94f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6a94f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6a94f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6a94f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6a94f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 285 | `0x6a94f8` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6a94f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6a9504` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 288 | `0x6a9508` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 289 | `0x6a9510` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000523, 8)` | Load value from memory address |
| 290 | `0x6a9510` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6a9510` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6a9510` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6a9510` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6a9514` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 295 | `0x6a9518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000451, 8), (register, 0x5020, 4)` | Store value to memory address |
| 296 | `0x6a9518` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6a9518` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6a951c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 299 | `0x6a951c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6a951c` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6a951c` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6a951c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6a9520` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 304 | `0x6a9524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 305 | `0x6a9524` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6a9524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6a9528` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x6a9528` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6a9528` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6a9528` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x10000471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6a9528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6a952c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 313 | `0x6a952c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 314 | `0x6a9530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 315 | `0x6a9530` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6a9530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000311, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6a9534` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 318 | `0x6a9538` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6a9550` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 320 | `0x6a9550` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 81 | 86 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 192 | 197 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 305 | 1908 | 1603 |
| bVar2 | (register, 0x4000, 1) | ? | — | 497 | 502 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 890 | 1773 | 883 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1771 | 1773 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1772 | 1773 | 1 |
| RVar1 | (unique, 0x1000055f, 4) | ? | — | 1937 | 1942 | 5 |
| RVar1 | (unique, 0x100005c7, 4) | ? | — | 1955 | 1960 | 5 |
| vDetourTarget | (register, 0x4028, 8) | ? | — | 1832 | 1958 | 126 |
| v | (unique, 0x3b500, 8) | ? | — | 763 | 1979 | 1216 |
| v | (unique, 0x100005eb, 8) | ? | — | 763 | 1961 | 1198 |
| v | (unique, 0x100005f3, 8) | ? | — | 763 | 1962 | 1199 |
| local_80 | (register, 0x5000, 4) | ? | — | 227 | 1607 | 1380 |
| local_80 | (register, 0x5000, 4) | ? | — | 113 | 1605 | 1492 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1605 | 1606 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1606 | 1606 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1607 | 1608 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1608 | 1609 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 572 | 1610 | 1038 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1610 | 1610 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1654 | 1654 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1654 | 1663 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1655 | 1656 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1656 | 1663 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1657 | 1663 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1657 | 1658 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 374 | 1658 | 1284 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1634 | 1634 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1634 | 1635 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1635 | 1636 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1636 | 1944 | 308 |
| fVar10 | (unique, 0x33de00, 4) | ? | — | 369 | 389 | 20 |
| fVar10 | (register, 0x5044, 4) | ? | — | 389 | 401 | 12 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 540 | 592 | 52 |
| fVar9 | (register, 0x5040, 4) | ? | — | 388 | 400 | 12 |
| fVar8 | (unique, 0x33de00, 4) | ? | — | 360 | 379 | 19 |
| fVar8 | (register, 0x5024, 4) | ? | — | 379 | 384 | 5 |
| fVar8 | (register, 0x5060, 4) | ? | — | 582 | 598 | 16 |
| fVar7 | (register, 0x5020, 4) | ? | — | 378 | 383 | 5 |
| fVar6 | (unique, 0x33de00, 4) | ? | — | 336 | 374 | 38 |
| fVar6 | (register, 0x5000, 4) | ? | — | 620 | 689 | 69 |
| fVar6 | (register, 0x5004, 4) | ? | — | 374 | 394 | 20 |
| fVar6 | (register, 0x5040, 4) | ? | — | 516 | 590 | 74 |
| fVar5 | (register, 0x5000, 4) | ? | — | 373 | 393 | 20 |
| pfVar4 | (register, 0x40b8, 8) | ? | — | 252 | 1014 | 762 |
| pfVar4 | (register, 0x40b8, 8) | ? | — | 1014 | 1967 | 953 |
| pfVar4 | (register, 0x40b8, 8) | ? | — | 1014 | 1965 | 951 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 40 | 1782 | 1742 |
| ped | (register, 0x4000, 8) | ? | — | 1777 | 1783 | 6 |
| local_90 | (register, 0x5000, 4) | ? | — | 593 | 1580 | 987 |
| local_90 | (register, 0x5000, 4) | ? | — | 504 | 593 | 89 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 643 | 1580 | 937 |
| vStartPoint | (register, 0x4010, 8) | ? | — | 1787 | 1796 | 9 |
| sphere | (register, 0x4008, 8) | ? | — | 81 | 1859 | 1778 |
| vNewTarget | (register, 0x4020, 8) | ? | — | 305 | 1952 | 1647 |
| vTarget | (register, 0x4018, 8) | ? | — | 81 | 1934 | 1853 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vDetourTarget | CVector * | 1 |
| ped | CPed * | 1 |
| vStartPoint | CVector * | 1 |
| sphere | CColSphere * | 1 |
| vNewTarget | CVector * | 1 |
| vTarget | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x6a9538 | COPY@0x6a9550 |
| v | (unique, 0x3b500, 8) | 0x6a9324 | PTRSUB@0x6a938c, PTRSUB@0x6a93b8, PTRSUB@0x6a93cc, PTRSUB@0x6a93dc, PTRSUB@0x6a9420, PT... |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6a93b4 | INDIRECT@0x6a93e8 |
| pfVar4 | (register, 0x40b8, 8) | 0x6a93b4 | STORE@0x6a93d4, LOAD@0x6a949c |

### SSA Def-Use Graph

Nodes: 57 | Edges: 178

## Decompiler AST

Nodes: 656 | Edges: 655

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a92d0 | — |
| block_1 | BlockNode | B1 | 0x6a9324 | — |
| block_2 | BlockNode | B2 | 0x6a9324 | — |
| block_3 | BlockNode | B3 | 0x6a93a8 | — |
| block_4 | BlockNode | B4 | 0x6a9334 | — |
| block_5 | BlockNode | B5 | 0x6a9394 | — |
| block_6 | BlockNode | B6 | 0x6a93b4 | — |
| block_7 | BlockNode | B7 | 0x6a940c | — |
| block_8 | BlockNode | B8 | 0x6a9478 | — |
| block_9 | BlockNode | B9 | 0x6a9494 | — |
| block_10 | BlockNode | B10 | 0x6a9534 | — |
| block_11 | BlockNode | B11 | 0x6a9460 | — |
| block_12 | BlockNode | B12 | 0x6a9538 | — |
| stmt_0 | StmtNode | assignment | 0x6a92d0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6a92f0 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a92f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000061, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a92f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6a92f8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a92f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a92f8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a92f8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000329, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a92f8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000048b, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6a9300 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a9300 | 10 |
| expr_21 | ExprNode | (unique, 0x10000081, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a9300 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a9304 | 12 |
| expr_25 | ExprNode | (unique, 0x1000053b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a9304 | 13 |
| expr_27 | ExprNode | (unique, 0x10000543, 8) (unique, 0x1000053b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a9304 | 14 |
| expr_29 | ExprNode | (unique, 0x1000054b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a9304 | 15 |
| expr_31 | ExprNode | (unique, 0x10000553, 8) (unique, 0x1000054b, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6a9304 | 16 |
| expr_33 | ExprNode | (unique, 0x1000055b, 4) (const, 0x1b1, 4), (unique, 0x10000543, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6a9304 | 17 |
| expr_35 | ExprNode | (unique, 0x1000055f, 4) (const, 0x1b1, 4), (unique, 0x10000553, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a9308 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a930c | 19 |
| expr_39 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a930c | 20 |
| expr_41 | ExprNode | (unique, 0x10000341, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a930c | 21 |
| expr_43 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a930c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000049b, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a9310 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6a9324 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a9324 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005eb, 8), (unique, 0x100005f3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a9324 | 26 |
| expr_53 | ExprNode | (unique, 0x100005eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a9324 | 27 |
| expr_55 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x100005fb, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a9324 | 28 |
| expr_57 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6a9328 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056b, 8), (unique, 0x1000055b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a9328 | 30 |
| expr_61 | ExprNode | (unique, 0x10000563, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a9328 | 31 |
| expr_63 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x10000563, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a9328 | 32 |
| expr_65 | ExprNode | (unique, 0x10000573, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a9328 | 33 |
| expr_67 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x10000573, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6a9328 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057b, 8), (unique, 0x1000055f, 4) | — | — |
| stmt_70 | StmtNode | call | 0x6a932c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (ram, 0x32dac0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x6a932c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a932c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x51, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a932c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x51, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a932c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x51, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a932c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x51, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6a9330 | 41 |
| expr_83 | ExprNode | None (ram, 0x6a93a8, 1), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6a9334 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000351, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a9334 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a9334 | 44 |
| expr_89 | ExprNode | (unique, 0x10000351, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6a9338 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000359, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a9338 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a9338 | 47 |
| expr_95 | ExprNode | (unique, 0x10000359, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a933c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a9340 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a9344 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | load | 0x6a934c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a934c | 52 |
| expr_105 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a934c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d9, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6a9350 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a9350 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a9350 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a9354 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | load | 0x6a935c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a935c | 59 |
| expr_119 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a935c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f9, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6a9360 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a9360 | 62 |
| expr_125 | ExprNode | (unique, 0x10000109, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a9360 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000109, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a9364 | 64 |
| expr_129 | ExprNode | (unique, 0x1000061b, 8) (unique, 0x10000613, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a9364 | 65 |
| expr_131 | ExprNode | (unique, 0x10000613, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a9364 | 66 |
| expr_133 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000061b, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a936c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | call | 0x6a9374 | 68 |
| expr_137 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a9374 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0xa7, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a9374 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5000, 4), (const, 0xa7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a9374 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0xa7, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a9374 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xa7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a9374 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a9374 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xa7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a9374 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a9378 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a937c | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a9380 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_158 | StmtNode | call | 0x6a938c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x324a90, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_160 | StmtNode | assignment | 0x6a938c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a938c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a938c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a938c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a938c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a938c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xc0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a938c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a938c | 87 |
| expr_175 | ExprNode | (unique, 0x10000623, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a938c | 88 |
| expr_177 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6a9390 | 89 |
| expr_179 | ExprNode | None (ram, 0x6a93b4, 1), (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | store | 0x6a9398 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a9398 | 91 |
| expr_183 | ExprNode | (unique, 0x10000131, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a9398 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000131, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | store | 0x6a93a0 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058b, 8), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a93a0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a93a0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a93a0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000583, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a93a0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x10000583, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a93a0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000593, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a93a0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x10000593, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | store | 0x6a93a0 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059b, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x6a93a4 | 101 |
| expr_203 | ExprNode | None (ram, 0x6a93b4, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a93a8 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a93ac | 103 |
| expr_207 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x10000603, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a93ac | 104 |
| expr_209 | ExprNode | (unique, 0x10000603, 8) (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a93ac | 105 |
| expr_211 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000060b, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6a93b4 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000389, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a93b4 | 107 |
| expr_215 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x6a93b4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x6a93b4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x6a93b4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x6a93b4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000151, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a93b4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6a93b8 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000391, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a93b8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000633, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a93b8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a93b8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000633, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a93bc | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a93c0 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | load | 0x6a93c8 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a93c8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000169, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a93c8 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000169, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6a93cc | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a93cc | 123 |
| expr_247 | ExprNode | (unique, 0x1000063b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a93cc | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000179, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a93cc | 125 |
| expr_251 | ExprNode | (unique, 0x10000179, 8) (unique, 0x1000063b, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a93d0 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | store | 0x6a93d4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | load | 0x6a93d8 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a93d8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000189, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a93d8 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000189, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6a93dc | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a93dc | 132 |
| expr_265 | ExprNode | (unique, 0x10000643, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a93dc | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000199, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a93dc | 134 |
| expr_269 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000643, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a93e0 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_272 | StmtNode | call | 0x6a93e8 | 136 |
| expr_273 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a93e8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x111, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a93e8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x111, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6a93e8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0x111, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6a93e8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x111, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a93e8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x111, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a93ec | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a93f0 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6a93f4 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6a9400 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_292 | StmtNode | call | 0x6a9404 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (ram, 0x324a90, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_294 | StmtNode | assignment | 0x6a9404 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x131, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a9404 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x131, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6a9404 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x131, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6a9404 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x131, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a9404 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x131, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6a9404 | 152 |
| expr_305 | ExprNode | (unique, 0x1000064b, 8) (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x6a9408 | 153 |
| expr_307 | ExprNode | None (ram, 0x6a9460, 1), (unique, 0x10000489, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a9408 | 154 |
| expr_309 | ExprNode | (unique, 0x10000489, 1) (register, 0x4000, 1) | — | — |
| stmt_310 | StmtNode | load | 0x6a940c | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003b9, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6a940c | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6a940c | 157 |
| expr_315 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a940c | 158 |
| expr_317 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6a940c | 159 |
| expr_319 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6a940c | 160 |
| expr_321 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d1, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | load | 0x6a9414 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6a9414 | 162 |
| expr_325 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6a9414 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e1, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6a9418 | 164 |
| expr_329 | ExprNode | (unique, 0x1000065b, 8) (unique, 0x10000653, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a9418 | 165 |
| expr_331 | ExprNode | (unique, 0x10000653, 8) (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6a9418 | 166 |
| expr_333 | ExprNode | (register, 0x4050, 8) (unique, 0x1000065b, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6a9420 | 167 |
| expr_335 | ExprNode | (unique, 0x33de00, 4) (const, 0x1b1, 4), (unique, 0x100003d1, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6a9420 | 168 |
| expr_337 | ExprNode | (unique, 0x10000663, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6a9420 | 169 |
| expr_339 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6a9420 | 170 |
| expr_341 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6a9420 | 171 |
| expr_343 | ExprNode | (register, 0x3104, 8) (unique, 0x100001f9, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6a9420 | 172 |
| expr_345 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000663, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a9420 | 173 |
| expr_347 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x1000066b, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | load | 0x6a9424 | 174 |
| expr_349 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6a9428 | 175 |
| expr_351 | ExprNode | (unique, 0x10000673, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6a9428 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000209, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6a9428 | 177 |
| expr_355 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000673, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | load | 0x6a9430 | 178 |
| expr_357 | ExprNode | (unique, 0x33de00, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_358 | StmtNode | load | 0x6a9438 | 179 |
| expr_359 | ExprNode | (unique, 0x33de00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6a943c | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x33de00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6a943c | 181 |
| expr_363 | ExprNode | (register, 0x5004, 4) (stack, 0xffffffffffffffa0, 4), (unique, 0x33de00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6a9440 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x33de00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6a9440 | 183 |
| expr_367 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x33de00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6a9444 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6a9444 | 185 |
| expr_371 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6a9448 | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x33de00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6a9448 | 187 |
| expr_375 | ExprNode | (register, 0x5044, 4) (stack, 0xffffffffffffffa8, 4), (unique, 0x33de00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6a944c | 188 |
| expr_377 | ExprNode | (register, 0x4800, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6a944c | 189 |
| expr_379 | ExprNode | (register, 0x4804, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6a944c | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4800, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6a944c | 191 |
| expr_383 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6a9450 | 192 |
| expr_385 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6a9450 | 193 |
| expr_387 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6a9450 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4800, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6a9450 | 195 |
| expr_391 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6a9458 | 196 |
| expr_393 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x6a945c | 197 |
| expr_395 | ExprNode | None (ram, 0x6a9478, 1), (register, 0x100, 1) | — | — |
| stmt_396 | StmtNode | load | 0x6a9460 | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6a9460 | 199 |
| expr_399 | ExprNode | (unique, 0x10000219, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6a9460 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000219, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6a9464 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | store | 0x6a9468 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6a9468 | 203 |
| expr_407 | ExprNode | (unique, 0x10000229, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6a9468 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000229, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6a946c | 205 |
| expr_411 | ExprNode | (unique, 0x100005a3, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6a946c | 206 |
| expr_413 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x100005a3, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6a946c | 207 |
| expr_415 | ExprNode | (unique, 0x100005b3, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6a946c | 208 |
| expr_417 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x100005b3, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | load | 0x6a946c | 209 |
| expr_419 | ExprNode | (unique, 0x100005c3, 4) (const, 0x1b1, 4), (unique, 0x100005ab, 8) | — | — |
| stmt_420 | StmtNode | load | 0x6a946c | 210 |
| expr_421 | ExprNode | (unique, 0x100005c7, 4) (const, 0x1b1, 4), (unique, 0x100005bb, 8) | — | — |
| stmt_422 | StmtNode | store | 0x6a9470 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d3, 8), (unique, 0x100005c3, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6a9470 | 212 |
| expr_425 | ExprNode | (unique, 0x100005cb, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6a9470 | 213 |
| expr_427 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x100005cb, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6a9470 | 214 |
| expr_429 | ExprNode | (unique, 0x100005db, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6a9470 | 215 |
| expr_431 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x100005db, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | store | 0x6a9470 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e3, 8), (unique, 0x100005c7, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x6a9474 | 217 |
| expr_435 | ExprNode | None (ram, 0x6a9538, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x6a9478 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6a947c | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6a9480 | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_442 | StmtNode | call | 0x6a948c | 221 |
| expr_443 | ExprNode | (register, 0x4000, 1) (ram, 0x324a90, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_444 | StmtNode | assignment | 0x6a948c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1f1, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6a948c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1f1, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6a948c | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1f1, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6a948c | 225 |
| expr_451 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6a948c | 226 |
| expr_453 | ExprNode | (unique, 0x10000683, 8) (unique, 0x23700, 8) | — | — |
| stmt_454 | StmtNode | branch | 0x6a9490 | 227 |
| expr_455 | ExprNode | None (ram, 0x6a9534, 1), (register, 0x4000, 1) | — | — |
| stmt_456 | StmtNode | load | 0x6a9494 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000050b, 8) | — | — |
| stmt_458 | StmtNode | load | 0x6a9494 | 229 |
| expr_459 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6a9494 | 230 |
| expr_461 | ExprNode | (unique, 0x10000261, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6a9494 | 231 |
| expr_463 | ExprNode | (unique, 0x10000269, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x6a9494 | 232 |
| expr_465 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6a9494 | 233 |
| expr_467 | ExprNode | (unique, 0x10000401, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6a9494 | 234 |
| expr_469 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100003f9, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6a9494 | 235 |
| expr_471 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x10000401, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x6a9494 | 236 |
| expr_473 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x100004ab, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x6a9494 | 237 |
| expr_475 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004b3, 8), (const, 0x4, 8) | — | — |
| stmt_476 | StmtNode | load | 0x6a9498 | 238 |
| expr_477 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000411, 8) | — | — |
| stmt_478 | StmtNode | load | 0x6a9498 | 239 |
| expr_479 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x6a9498 | 240 |
| expr_481 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x6a9498 | 241 |
| expr_483 | ExprNode | (unique, 0x10000693, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x6a9498 | 242 |
| expr_485 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a92d0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x6a92f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6a92f0 | (unique, 0x10000061, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a92f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6a92f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6a92f8 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6a92f8 | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6a92f8 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a92f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000048b, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6a9300 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x6a9300 | (unique, 0x10000081, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6a9300 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6a9304 | (unique, 0x1000053b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6a9304 | (unique, 0x10000543, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0x1000053b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6a9304 | (unique, 0x1000054b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6a9304 | (unique, 0x10000553, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0x4, 8)) | (unique, 0x10000553, 8) | (unique, 0x1000054b, 8), (const, 0x4, 8) | inferred |
| 16 | 0x6a9304 | (unique, 0x1000055b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000055b, 4) | (const, 0x1b1, 4), (unique, 0x10000543, 8) | exact |
| 17 | 0x6a9304 | (unique, 0x1000055f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000055f, 4) | (const, 0x1b1, 4), (unique, 0x10000553, 8) | exact |
| 18 | 0x6a9308 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 19 | 0x6a930c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6a930c | (unique, 0x10000341, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6a930c | (unique, 0x1000049b, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6a930c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049b, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6a9310 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6a9324 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6a9324 | (unique, 0x3b500, 8) = phi((unique, 0x100005eb, 8), (unique, 0x100005f3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005eb, 8), (unique, 0x100005f3, 8) | inferred |
| 26 | 0x6a9324 | (unique, 0x100005eb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005eb, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x6a9324 | (unique, 0x100005f3, 8) = copy((unique, 0x100005fb, 8)) | (unique, 0x100005f3, 8) | (unique, 0x100005fb, 8) | inferred |
| 28 | 0x6a9324 | (unique, 0x100005fb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005fb, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x6a9328 | *((unique, 0x1000056b, 8)) = (unique, 0x1000055b, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056b, 8), (unique, 0x1000055b, 4) | exact |
| 30 | 0x6a9328 | (unique, 0x10000563, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6a9328 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6a9328 | (unique, 0x10000573, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6a9328 | (unique, 0x1000057b, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x4, 8)) | (unique, 0x1000057b, 8) | (unique, 0x10000573, 8), (const, 0x4, 8) | inferred |
| 34 | 0x6a9328 | *((unique, 0x1000057b, 8)) = (unique, 0x1000055f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057b, 8), (unique, 0x1000055f, 4) | exact |
| 35 | 0x6a932c | (register, 0x4000, 1) = (ram, 0x32dac0, 8)((register, 0x4008, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x32dac0, 8), (register, 0x4008, 8), (register, 0x4018, 8) | inferred |
| 36 | 0x6a932c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x51, 4) | inferred |
| 37 | 0x6a932c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x51, 4) | inferred |
| 38 | 0x6a932c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x51, 4) | inferred |
| 39 | 0x6a932c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x51, 4) | inferred |
| 40 | 0x6a932c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x51, 4) | inferred |
| 41 | 0x6a9330 | if ((register, 0x4000, 1)) goto (ram, 0x6a93a8, 1) |  | (ram, 0x6a93a8, 1), (register, 0x4000, 1) | inferred |
| 42 | 0x6a9334 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 43 | 0x6a9334 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6a9334 | (unique, 0x10000351, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6a9338 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000359, 8) | exact |
| 46 | 0x6a9338 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6a9338 | (unique, 0x10000359, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6a933c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 49 | 0x6a9340 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 50 | 0x6a9344 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x6a934c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x6a934c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6a934c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d9, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6a9350 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x6a9350 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6a9350 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0x4, 8) | inferred |
| 57 | 0x6a9354 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x6a935c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x6a935c | (unique, 0x100000f9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6a935c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f9, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6a9360 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x6a9360 | (unique, 0x10000109, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6a9360 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000109, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6a9364 | (unique, 0x1000061b, 8) = int_or((unique, 0x10000613, 8), (const, 0x4, 8)) | (unique, 0x1000061b, 8) | (unique, 0x10000613, 8), (const, 0x4, 8) | inferred |
| 65 | 0x6a9364 | (unique, 0x10000613, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000613, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x6a9364 | (register, 0x40b8, 8) = cast((unique, 0x1000061b, 8)) | (register, 0x40b8, 8) | (unique, 0x1000061b, 8) | inferred |
| 67 | 0x6a936c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x6a9374 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x6a9374 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0xa7, 4) | inferred |
| 70 | 0x6a9374 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0xa7, 4) | inferred |
| 71 | 0x6a9374 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0xa7, 4) | inferred |
| 72 | 0x6a9374 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa7, 4) | inferred |
| 73 | 0x6a9374 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa7, 4) | inferred |
| 74 | 0x6a9374 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xa7, 4) | inferred |
| 75 | 0x6a9374 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4) | inferred |
| 76 | 0x6a9378 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 77 | 0x6a937c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 78 | 0x6a9380 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 79 | 0x6a938c | (register, 0x4000, 1) = (ram, 0x324a90, 8)((register, 0x4008, 8), (unique, 0x10000623, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x1000062b, 8)) | (register, 0x4000, 1) | (ram, 0x324a90, 8), (register, 0x4008, 8), (unique, 0x10000623, 8),... | inferred |
| 80 | 0x6a938c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc0, 4) | inferred |
| 81 | 0x6a938c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc0, 4) | inferred |
| 82 | 0x6a938c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc0, 4) | inferred |
| 83 | 0x6a938c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc0, 4) | inferred |
| 84 | 0x6a938c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc0, 4) | inferred |
| 85 | 0x6a938c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xc0, 4) | inferred |
| 86 | 0x6a938c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc0, 4) | inferred |
| 87 | 0x6a938c | (unique, 0x10000623, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000623, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 88 | 0x6a938c | (unique, 0x1000062b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000062b, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x6a9390 | if ((register, 0x4000, 1)) goto (ram, 0x6a93b4, 1) |  | (ram, 0x6a93b4, 1), (register, 0x4000, 1) | inferred |
| 90 | 0x6a9398 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 91 | 0x6a9398 | (unique, 0x10000131, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6a9398 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000131, 8), (const, 0x8, 8) | inferred |
| 93 | 0x6a93a0 | *((unique, 0x1000058b, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058b, 8), (stack, 0xfffffffffffff... | exact |
| 94 | 0x6a93a0 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | inferred |
| 95 | 0x6a93a0 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | inferred |
| 96 | 0x6a93a0 | (unique, 0x10000583, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6a93a0 | (unique, 0x1000058b, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (unique, 0x10000583, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6a93a0 | (unique, 0x10000593, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6a93a0 | (unique, 0x1000059b, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x4, 8)) | (unique, 0x1000059b, 8) | (unique, 0x10000593, 8), (const, 0x4, 8) | inferred |
| 100 | 0x6a93a0 | *((unique, 0x1000059b, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059b, 8), (stack, 0xfffffffffffff... | exact |
| 101 | 0x6a93a4 | branch((ram, 0x6a93b4, 1)) |  | (ram, 0x6a93b4, 1) | inferred |
| 102 | 0x6a93a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 103 | 0x6a93ac | (unique, 0x1000060b, 8) = int_or((unique, 0x10000603, 8), (const, 0x4, 8)) | (unique, 0x1000060b, 8) | (unique, 0x10000603, 8), (const, 0x4, 8) | inferred |
| 104 | 0x6a93ac | (unique, 0x10000603, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000603, 8) | (unique, 0x23700, 8) | inferred |
| 105 | 0x6a93ac | (register, 0x40b8, 8) = cast((unique, 0x1000060b, 8)) | (register, 0x40b8, 8) | (unique, 0x1000060b, 8) | inferred |
| 106 | 0x6a93b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000389, 8) | exact |
| 107 | 0x6a93b4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 108 | 0x6a93b4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 109 | 0x6a93b4 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 110 | 0x6a93b4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 111 | 0x6a93b4 | (unique, 0x10000151, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6a93b4 | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6a93b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000391, 8) | exact |
| 114 | 0x6a93b8 | (unique, 0x10000633, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000633, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6a93b8 | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6a93b8 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000633, 8), (const, 0x0, 4)) | (unique, 0x10000159, 8) | (unique, 0x10000633, 8), (const, 0x0, 4) | inferred |
| 117 | 0x6a93bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 118 | 0x6a93c0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x6a93c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x6a93c8 | (unique, 0x10000169, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6a93c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000169, 8), (const, 0x4, 8) | inferred |
| 122 | 0x6a93cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x6a93cc | (unique, 0x1000063b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6a93cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000179, 8), (const, 0x4, 8) | inferred |
| 125 | 0x6a93cc | (unique, 0x10000179, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x0, 4)) | (unique, 0x10000179, 8) | (unique, 0x1000063b, 8), (const, 0x0, 4) | inferred |
| 126 | 0x6a93d0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x6a93d4 | *((register, 0x40b8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4) | exact |
| 128 | 0x6a93d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x6a93d8 | (unique, 0x10000189, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6a93d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000189, 8), (const, 0x8, 8) | inferred |
| 131 | 0x6a93dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x6a93dc | (unique, 0x10000643, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000643, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6a93dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000199, 8), (const, 0x8, 8) | inferred |
| 134 | 0x6a93dc | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x0, 4)) | (unique, 0x10000199, 8) | (unique, 0x10000643, 8), (const, 0x0, 4) | inferred |
| 135 | 0x6a93e0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 136 | 0x6a93e8 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 137 | 0x6a93e8 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x111, 4) | inferred |
| 138 | 0x6a93e8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x111, 4) | inferred |
| 139 | 0x6a93e8 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x111, 4) | inferred |
| 140 | 0x6a93e8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x111, 4) | inferred |
| 141 | 0x6a93e8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x111, 4) | inferred |
| 142 | 0x6a93ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 143 | 0x6a93f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 144 | 0x6a93f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 145 | 0x6a9400 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 146 | 0x6a9404 | (register, 0x4000, 1) = (ram, 0x324a90, 8)((register, 0x4008, 8), (register, 0x4020, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x1000064b, 8)) | (register, 0x4000, 1) | (ram, 0x324a90, 8), (register, 0x4008, 8), (register, 0x4020, 8), (... | inferred |
| 147 | 0x6a9404 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x131, 4) | inferred |
| 148 | 0x6a9404 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x131, 4) | inferred |
| 149 | 0x6a9404 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x131, 4) | inferred |
| 150 | 0x6a9404 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x131, 4) | inferred |
| 151 | 0x6a9404 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x131, 4) | inferred |
| 152 | 0x6a9404 | (unique, 0x1000064b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000064b, 8) | (unique, 0x23700, 8) | inferred |
| 153 | 0x6a9408 | if ((unique, 0x10000489, 1)) goto (ram, 0x6a9460, 1) |  | (ram, 0x6a9460, 1), (unique, 0x10000489, 1) | inferred |
| 154 | 0x6a9408 | (unique, 0x10000489, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000489, 1) | (register, 0x4000, 1) | inferred |
| 155 | 0x6a940c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003b9, 8) | exact |
| 156 | 0x6a940c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 157 | 0x6a940c | (unique, 0x100001c9, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6a940c | (unique, 0x100001d1, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6a940c | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6a940c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d1, 8), (const, 0x4, 8) | inferred |
| 161 | 0x6a9414 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x6a9414 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6a9414 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e1, 8), (const, 0x8, 8) | inferred |
| 164 | 0x6a9418 | (unique, 0x1000065b, 8) = int_or((unique, 0x10000653, 8), (const, 0x4, 8)) | (unique, 0x1000065b, 8) | (unique, 0x10000653, 8), (const, 0x4, 8) | inferred |
| 165 | 0x6a9418 | (unique, 0x10000653, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000653, 8) | (unique, 0x23700, 8) | inferred |
| 166 | 0x6a9418 | (register, 0x4050, 8) = cast((unique, 0x1000065b, 8)) | (register, 0x4050, 8) | (unique, 0x1000065b, 8) | inferred |
| 167 | 0x6a9420 | (unique, 0x33de00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33de00, 4) | (const, 0x1b1, 4), (unique, 0x100003d1, 8) | exact |
| 168 | 0x6a9420 | (unique, 0x10000663, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000663, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6a9420 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6a9420 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6a9420 | (register, 0x3104, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100001f9, 8), (const, 0x4, 8) | inferred |
| 172 | 0x6a9420 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x0, 4)) | (unique, 0x100001f1, 8) | (unique, 0x10000663, 8), (const, 0x0, 4) | inferred |
| 173 | 0x6a9420 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x1000066b, 8), (const, 0x0, 4)) | (unique, 0x100001f9, 8) | (unique, 0x1000066b, 8), (const, 0x0, 4) | inferred |
| 174 | 0x6a9424 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 175 | 0x6a9428 | (unique, 0x10000673, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6a9428 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 177 | 0x6a9428 | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x0, 4)) | (unique, 0x10000209, 8) | (unique, 0x10000673, 8), (const, 0x0, 4) | inferred |
| 178 | 0x6a9430 | (unique, 0x33de00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33de00, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 179 | 0x6a9438 | (unique, 0x33de00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33de00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 180 | 0x6a943c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x33de00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x33de00, 4) | inferred |
| 181 | 0x6a943c | (register, 0x5004, 4) = float_sub((stack, 0xffffffffffffffa0, 4), (unique, 0x33de00, 4)) | (register, 0x5004, 4) | (stack, 0xffffffffffffffa0, 4), (unique, 0x33de00, 4) | inferred |
| 182 | 0x6a9440 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x33de00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x33de00, 4) | inferred |
| 183 | 0x6a9440 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (unique, 0x33de00, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x33de00, 4) | inferred |
| 184 | 0x6a9444 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 185 | 0x6a9444 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 186 | 0x6a9448 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x33de00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x33de00, 4) | inferred |
| 187 | 0x6a9448 | (register, 0x5044, 4) = float_sub((stack, 0xffffffffffffffa8, 4), (unique, 0x33de00, 4)) | (register, 0x5044, 4) | (stack, 0xffffffffffffffa8, 4), (unique, 0x33de00, 4) | inferred |
| 188 | 0x6a944c | (register, 0x4800, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x6a944c | (register, 0x4804, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x4804, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 190 | 0x6a944c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 191 | 0x6a944c | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 192 | 0x6a9450 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 193 | 0x6a9450 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 194 | 0x6a9450 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 195 | 0x6a9450 | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 196 | 0x6a9458 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 197 | 0x6a945c | if ((register, 0x100, 1)) goto (ram, 0x6a9478, 1) |  | (ram, 0x6a9478, 1), (register, 0x100, 1) | inferred |
| 198 | 0x6a9460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x6a9460 | (unique, 0x10000219, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6a9460 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000219, 8), (const, 0x8, 8) | inferred |
| 201 | 0x6a9464 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 202 | 0x6a9468 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 203 | 0x6a9468 | (unique, 0x10000229, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6a9468 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000229, 8), (const, 0x8, 8) | inferred |
| 205 | 0x6a946c | (unique, 0x100005a3, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6a946c | (unique, 0x100005ab, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100005a3, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6a946c | (unique, 0x100005b3, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6a946c | (unique, 0x100005bb, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x4, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100005b3, 8), (const, 0x4, 8) | inferred |
| 209 | 0x6a946c | (unique, 0x100005c3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005c3, 4) | (const, 0x1b1, 4), (unique, 0x100005ab, 8) | exact |
| 210 | 0x6a946c | (unique, 0x100005c7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005c7, 4) | (const, 0x1b1, 4), (unique, 0x100005bb, 8) | exact |
| 211 | 0x6a9470 | *((unique, 0x100005d3, 8)) = (unique, 0x100005c3, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d3, 8), (unique, 0x100005c3, 4) | exact |
| 212 | 0x6a9470 | (unique, 0x100005cb, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 213 | 0x6a9470 | (unique, 0x100005d3, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100005cb, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6a9470 | (unique, 0x100005db, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6a9470 | (unique, 0x100005e3, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x4, 8)) | (unique, 0x100005e3, 8) | (unique, 0x100005db, 8), (const, 0x4, 8) | inferred |
| 216 | 0x6a9470 | *((unique, 0x100005e3, 8)) = (unique, 0x100005c7, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e3, 8), (unique, 0x100005c7, 4) | exact |
| 217 | 0x6a9474 | branch((ram, 0x6a9538, 1)) |  | (ram, 0x6a9538, 1) | inferred |
| 218 | 0x6a9478 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 219 | 0x6a947c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 220 | 0x6a9480 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 221 | 0x6a948c | (register, 0x4000, 1) = (ram, 0x324a90, 8)((register, 0x4008, 8), (unique, 0x1000067b, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10000683, 8)) | (register, 0x4000, 1) | (ram, 0x324a90, 8), (register, 0x4008, 8), (unique, 0x1000067b, 8),... | inferred |
| 222 | 0x6a948c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f1, 4) | inferred |
| 223 | 0x6a948c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1f1, 4) | inferred |
| 224 | 0x6a948c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f1, 4) | inferred |
| 225 | 0x6a948c | (unique, 0x1000067b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000067b, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 226 | 0x6a948c | (unique, 0x10000683, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000683, 8) | (unique, 0x23700, 8) | inferred |
| 227 | 0x6a9490 | if ((register, 0x4000, 1)) goto (ram, 0x6a9534, 1) |  | (ram, 0x6a9534, 1), (register, 0x4000, 1) | inferred |
| 228 | 0x6a9494 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000050b, 8) | exact |
| 229 | 0x6a9494 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 230 | 0x6a9494 | (unique, 0x10000261, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6a9494 | (unique, 0x10000269, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 232 | 0x6a9494 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 233 | 0x6a9494 | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6a9494 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100003f9, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6a9494 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6a9494 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6a9494 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004b3, 8), (const, 0x4, 8) | inferred |
| 238 | 0x6a9498 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000411, 8) | exact |
| 239 | 0x6a9498 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 240 | 0x6a9498 | (unique, 0x1000068b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6a9498 | (unique, 0x10000693, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000693, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 242 | 0x6a9498 | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 243 | 0x6a9498 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000281, 8), (const, 0x4, 8) | inferred |
| 244 | 0x6a9498 | (unique, 0x10000279, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x0, 4)) | (unique, 0x10000279, 8) | (unique, 0x1000068b, 8), (const, 0x0, 4) | inferred |
| 245 | 0x6a9498 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x0, 4)) | (unique, 0x10000281, 8) | (unique, 0x10000693, 8), (const, 0x0, 4) | inferred |
| 246 | 0x6a949c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 247 | 0x6a94a0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x6a94a0 | (unique, 0x10000291, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 249 | 0x6a94a0 | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 250 | 0x6a94a0 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x10000421, 8), (const, 0x0, 8) | inferred |
| 251 | 0x6a94a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c3, 8), (const, 0x8, 8) | inferred |
| 252 | 0x6a94a4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x6a94a4 | (unique, 0x1000069b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 254 | 0x6a94a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a1, 8), (const, 0x8, 8) | inferred |
| 255 | 0x6a94a4 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x1000069b, 8), (const, 0x0, 4)) | (unique, 0x100002a1, 8) | (unique, 0x1000069b, 8), (const, 0x0, 4) | inferred |
| 256 | 0x6a94b0 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 257 | 0x6a94b4 | (register, 0x5220, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 258 | 0x6a94b8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 259 | 0x6a94bc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5220, 4) | inferred |
| 260 | 0x6a94bc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 261 | 0x6a94c0 | (register, 0x5220, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5220, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 262 | 0x6a94c8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5220, 4) | inferred |
| 263 | 0x6a94c8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 264 | 0x6a94cc | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x6a94cc | (unique, 0x100006a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 266 | 0x6a94cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b1, 8), (const, 0x4, 8) | inferred |
| 267 | 0x6a94cc | (unique, 0x100002b1, 8) = ptrsub((unique, 0x100006a3, 8), (const, 0x0, 4)) | (unique, 0x100002b1, 8) | (unique, 0x100006a3, 8), (const, 0x0, 4) | inferred |
| 268 | 0x6a94d0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 269 | 0x6a94d0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 270 | 0x6a94d4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 271 | 0x6a94d4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 272 | 0x6a94d8 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 273 | 0x6a94dc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 274 | 0x6a94dc | (register, 0x5060, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 275 | 0x6a94e0 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 276 | 0x6a94e8 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 277 | 0x6a94f4 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 278 | 0x6a94f4 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x26a, 4) | inferred |
| 279 | 0x6a94f4 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0x26a, 4) | inferred |
| 280 | 0x6a94f4 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x26a, 4) | inferred |
| 281 | 0x6a94f4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x26a, 4) | inferred |
| 282 | 0x6a94f4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x26a, 4) | inferred |
| 283 | 0x6a94f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x26a, 4) | inferred |
| 284 | 0x6a94f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 285 | 0x6a94f8 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 286 | 0x6a94f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c1, 8), (const, 0xc, 8) | inferred |
| 287 | 0x6a9504 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 288 | 0x6a9508 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 289 | 0x6a9510 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000523, 8) | exact |
| 290 | 0x6a9510 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 291 | 0x6a9510 | (unique, 0x10000449, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 292 | 0x6a9510 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 293 | 0x6a9510 | (unique, 0x10000523, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x100004d3, 8), (const, 0x0, 8) | inferred |
| 294 | 0x6a9514 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 295 | 0x6a9518 | *((unique, 0x10000451, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000451, 8), (register, 0x5020, 4) | exact |
| 296 | 0x6a9518 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 297 | 0x6a9518 | (unique, 0x10000451, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 298 | 0x6a951c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 299 | 0x6a951c | (unique, 0x100002e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 300 | 0x6a951c | (unique, 0x10000459, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 301 | 0x6a951c | (unique, 0x100004db, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 302 | 0x6a951c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004db, 8), (const, 0x4, 8) | inferred |
| 303 | 0x6a9520 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 304 | 0x6a9524 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 305 | 0x6a9524 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 306 | 0x6a9524 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f1, 8), (const, 0x4, 8) | inferred |
| 307 | 0x6a9528 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x6a9528 | (unique, 0x10000301, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 309 | 0x6a9528 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 310 | 0x6a9528 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x10000471, 8), (const, 0x0, 8) | inferred |
| 311 | 0x6a9528 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004eb, 8), (const, 0x8, 8) | inferred |
| 312 | 0x6a952c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff78, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5000, 4) | inferred |
| 313 | 0x6a952c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 314 | 0x6a9530 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 315 | 0x6a9530 | (unique, 0x10000311, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 316 | 0x6a9530 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000311, 8), (const, 0x8, 8) | inferred |
| 317 | 0x6a9534 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 318 | 0x6a9538 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 319 | 0x6a9550 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 320 | 0x6a9550 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6a92d0\n0x6a9324"]
    BB1["Block 1\n0x6a9324\n0x6a9324"]
    BB2["Block 2\n0x6a9324\n0x6a9330"]
    BB3["Block 3\n0x6a93a8\n0x6a93b0"]
    BB4["Block 4\n0x6a9334\n0x6a9390"]
    BB5["Block 5\n0x6a9394\n0x6a93a4"]
    BB6["Block 6\n0x6a93b4\n0x6a9408"]
    BB7["Block 7\n0x6a940c\n0x6a945c"]
    BB8["Block 8\n0x6a9478\n0x6a9490"]
    BB9["Block 9\n0x6a9494\n0x6a9530"]
    BB10["Block 10\n0x6a9534\n0x6a9534"]
    BB11["Block 11\n0x6a9460\n0x6a9474"]
    BB12["Block 12\n0x6a9538\n0x6a9550"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a92d0 | 0x6a9324 | 0 | 2 |
| 1 | 0x6a9324 | 0x6a9324 | 1 | 1 |
| 2 | 0x6a9324 | 0x6a9330 | 2 | 2 |
| 3 | 0x6a93a8 | 0x6a93b0 | 1 | 1 |
| 4 | 0x6a9334 | 0x6a9390 | 1 | 2 |
| 5 | 0x6a9394 | 0x6a93a4 | 1 | 1 |
| 6 | 0x6a93b4 | 0x6a9408 | 3 | 2 |
| 7 | 0x6a940c | 0x6a945c | 1 | 2 |
| 8 | 0x6a9478 | 0x6a9490 | 1 | 2 |
| 9 | 0x6a9494 | 0x6a9530 | 1 | 1 |
| 10 | 0x6a9534 | 0x6a9534 | 2 | 1 |
| 11 | 0x6a9460 | 0x6a9474 | 2 | 1 |
| 12 | 0x6a9538 | 0x6a9550 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6a92d0\n0x6a9333"]
    BB1["Block 1\n0x6a9334\n0x6a9393"]
    BB2["Block 2\n0x6a9394\n0x6a93a7"]
    BB3["Block 3\n0x6a93a8\n0x6a93b3"]
    BB4["Block 4\n0x6a93b4\n0x6a940b"]
    BB5["Block 5\n0x6a940c\n0x6a945f"]
    BB6["Block 6\n0x6a9460\n0x6a9477"]
    BB7["Block 7\n0x6a9478\n0x6a9493"]
    BB8["Block 8\n0x6a9494\n0x6a9533"]
    BB9["Block 9\n0x6a9534\n0x6a9537"]
    BB10["Block 10\n0x6a9538\n0x6a9553"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a92d0 | 0x6a9333 | 25 |
| 1 | 0x6a9334 | 0x6a9393 | 24 |
| 2 | 0x6a9394 | 0x6a93a7 | 5 |
| 3 | 0x6a93a8 | 0x6a93b3 | 3 |
| 4 | 0x6a93b4 | 0x6a940b | 22 |
| 5 | 0x6a940c | 0x6a945f | 21 |
| 6 | 0x6a9460 | 0x6a9477 | 6 |
| 7 | 0x6a9478 | 0x6a9493 | 7 |
| 8 | 0x6a9494 | 0x6a9533 | 40 |
| 9 | 0x6a9534 | 0x6a9537 | 1 |
| 10 | 0x6a9538 | 0x6a9553 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 6 | 11 |
| 6 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vDetourTarget | CVector * |
| parameter | ped | CPed * |
| parameter | vStartPoint | CVector * |
| parameter | sphere | CColSphere * |
| parameter | vNewTarget | CVector * |
| parameter | vTarget | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000056b, 8) |
| global_write | addr: (unique, 0x1000057b, 8) |
| call_arg | callee: (ram, 0x32dac0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x324a90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000058b, 8) |
| global_write | addr: (unique, 0x1000059b, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x324a90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005d3, 8) |
| global_write | addr: (unique, 0x100005e3, 8) |
| call_arg | callee: (ram, 0x324a90, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10000451, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeRouteRoundSphere["ComputeRouteRoundSphere"]
    ComputeRouteRoundSphere_caller["ComputeRouteRoundSphere"]
    ComputeRouteRoundSphere_caller --> ComputeRouteRoundSphere
    IntersectPoint_callee["IntersectPoint"]
    ComputeRouteRoundSphere -->|"call"| IntersectPoint_callee
    Normalise_callee["Normalise"]
    ComputeRouteRoundSphere -->|"call"| Normalise_callee
    IntersectRay_callee["IntersectRay"]
    ComputeRouteRoundSphere -->|"call"| IntersectRay_callee
    Normalise_callee["Normalise"]
    ComputeRouteRoundSphere -->|"call"| Normalise_callee
    IntersectRay_callee["IntersectRay"]
    ComputeRouteRoundSphere -->|"call"| IntersectRay_callee
    IntersectRay_callee["IntersectRay"]
    ComputeRouteRoundSphere -->|"call"| IntersectRay_callee
    Normalise_callee["Normalise"]
    ComputeRouteRoundSphere -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeRouteRoundSphere` | `CPedGeometryAnalyser` | `0x31a0c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IntersectPoint` | `CColSphere` | `0x32dac0` | `0x6a932c` | No | Yes | IntersectPoint |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a9374` | No | Yes | Normalise |
| `IntersectRay` | `CColSphere` | `0x324a90` | `0x6a938c` | No | Yes | IntersectRay |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a93e8` | No | Yes | Normalise |
| `IntersectRay` | `CColSphere` | `0x324a90` | `0x6a9404` | No | Yes | IntersectRay |
| `IntersectRay` | `CColSphere` | `0x324a90` | `0x6a948c` | No | Yes | IntersectRay |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a94f4` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e110` | — | — | DATA | No | Yes |
| `0x31a0cc` | CPedGeometryAnalyser::ComputeRouteRoundSphere | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d330` | — | — | INDIRECTION | No | Yes |
| `0x8e4200` | — | — | DATA | No | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

