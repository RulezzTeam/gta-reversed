# Function: `ComputeRouteRoundSmallCar`

> **Qualified Name:** `CTaskComplexWalkRoundCar::ComputeRouteRoundSmallCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71daf0` |
| **Signature** | `float ComputeRouteRoundSmallCar(CTaskComplexWalkRoundCar * this, CPed * pPed)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskComplexWalkRoundCar` |
| **Class** | `CTaskComplexWalkRoundCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x71daf0` .. `0x71dd0f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1558
DWARF DIE: f57af4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float ComputeRouteRoundSmallCar(CTaskComplexWalkRoundCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71daf0
 * Qualified namespace: CTaskComplexWalkRoundCar
 * Class / struct (namespace): CTaskComplexWalkRoundCar
 * Signature: float ComputeRouteRoundSmallCar(CTaskComplexWalkRoundCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCorners @ 0x329370 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityBoundingBoxPlanes @ 0x323590 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityHitSide @ 0x328d60 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityHitSide @ 0x31c7a0 | CPedGeometryAnalyser
 * CALLEE: ComputeRouteRoundEntityBoundingBox @ 0x32cd40 | CPedGeometryAnalyser
 * TYPE: float | float
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: float[4] | float[4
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
/* TaskCollisionResponse.cpp:1558
   DWARF DIE: f57af4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float ComputeRouteRoundSmallCar(CTaskComplexWalkRoundCar * this, CPed *
   pPed) */

float __thiscall
CTaskComplexWalkRoundCar::ComputeRouteRoundSmallCar(CTaskComplexWalkRoundCar *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_c0 [4];
  float local_b0 [4];
  CVector local_a0;
  float local_94;
  float fStack_90;
  float local_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float local_7c;
  float fStack_78;
  float local_74;
  CVector aCStack_70 [4];
  
                    /* Unresolved local var: CVector[4] corners@[DW_OP_breg31(sp): +80]
                       Unresolved local var: CVector[4] normals@[DW_OP_breg31(sp): +32]
                       Unresolved local var: float[4] dists@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float[4] dot_dists@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int side@[???]
                       Unresolved local var: float distToClosestSide@[???]
                       Unresolved local var: int s@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  CPedGeometryAnalyser::ComputeEntityBoundingBoxCorners
            ((pCVar1->m_translate).super_RwV3d.z,(CEntity *)this->m_pVehicle,aCStack_70);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = pCVar2;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanes
            ((pCVar1->m_translate).super_RwV3d.z,(CEntity *)this->m_pVehicle,&local_a0,local_b0);
  iVar4 = CPedGeometryAnalyser::ComputeEntityHitSide(pPed,(CEntity *)this->m_pVehicle);
  if (iVar4 == -1) {
    fVar12 = 0.0;
    bVar3 = this->field_0x19;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    fVar12 = local_b0[iVar4] +
             (&local_a0)[iVar4].super_RwV3d.y * (pCVar2->m_translate).super_RwV3d.y +
             (pCVar2->m_translate).super_RwV3d.x * (&local_a0)[iVar4].super_RwV3d.x +
             (pCVar2->m_translate).super_RwV3d.z * (&local_a0)[iVar4].super_RwV3d.z;
    bVar3 = this->field_0x19;
  }
  if ((bVar3 & 1) != 0) {
    fVar7 = (this->m_vTargetPos).super_RwV3d.x;
    fVar8 = (this->m_vTargetPos).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar9 = (this->m_vTargetPos).super_RwV3d.z;
    local_c0[0] = local_b0[0] +
                  local_a0.super_RwV3d.y * fVar8 + fVar7 * local_a0.super_RwV3d.x +
                  fVar9 * local_a0.super_RwV3d.z;
    if ((((local_c0[0] < 0.0) &&
         (local_c0[1] = local_b0[1] + fStack_90 * fVar8 + fVar7 * local_94 + fVar9 * local_8c,
         local_c0[1] < 0.0)) &&
        (local_c0[2] = local_b0[2] + fStack_84 * fVar8 + fVar7 * local_88 + fVar9 * local_80,
        local_c0[2] < 0.0)) &&
       ((local_c0[3] = local_b0[3] + fStack_78 * fVar8 + fVar7 * local_7c + fVar9 * local_74,
        local_c0[3] < 0.0 &&
        (iVar4 = CPedGeometryAnalyser::ComputeEntityHitSide
                           (&this->m_vTargetPos,(CEntity *)this->m_pVehicle), iVar4 != -1)))) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar8 = (this->m_vTargetPos).super_RwV3d.y;
      fVar9 = (this->m_vTargetPos).super_RwV3d.z;
      fVar10 = (&local_a0)[iVar4].super_RwV3d.y;
      fVar11 = (&local_a0)[iVar4].super_RwV3d.z;
      fVar7 = 0.05 - local_c0[iVar4];
      (this->m_vTargetPos).super_RwV3d.x =
           (this->m_vTargetPos).super_RwV3d.x + fVar7 * (&local_a0)[iVar4].super_RwV3d.x;
      (this->m_vTargetPos).super_RwV3d.y = fVar8 + fVar10 * fVar7;
      (this->m_vTargetPos).super_RwV3d.z = fVar9 + fVar11 * fVar7;
    }
  }
  uVar5 = CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox
                    (pPed,(CEntity *)this->m_pVehicle,&this->m_vTargetPos,this->m_pPointRoute,
                     (int)((uint)(byte)this->field_0x1a << 0x1c) >> 0x1c);
  this->field_0x19 = this->field_0x19 & 0xc0 | this->field_0x19 & 3 | (byte)((uVar5 & 0xf) << 2);
  return fVar12;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71db10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71db10` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71db10` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71db10` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71db10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71db14` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71db14` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71db14` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x1000039e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71db14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000053f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71db1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x71db1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71db20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71db24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x71db28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x71db28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006d7, 8), (unique, 0x100006df, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x71db28` | **COPY** | `(unique, 0x100006d7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x71db28` | **COPY** | `(unique, 0x100006df, 8)` | `(unique, 0x100006e7, 8)` | Direct copy/assignment of a value |
| 17 | `0x71db28` | **CAST** | `(unique, 0x100006e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x71db2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x71db2c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71db2c` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71db2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71db30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71db34` | **CALL** | `` | `(ram, 0x329370, 8), (register, 0x5000, 4), (unique, 0x100006ef, 8), (...` | Direct function call |
| 24 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x71db34` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x71db34` | **CAST** | `(unique, 0x100006ef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x71db38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x71db38` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x71db38` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x71db38` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x71db38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000557, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71db3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x71db3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71db40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71db44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x71db48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x71db4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x71db50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x71db50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006c7, 8), (unique, 0x100006cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x71db50` | **COPY** | `(unique, 0x100006c7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 59 | `0x71db50` | **COPY** | `(unique, 0x100006cf, 8)` | `(unique, 0x100006f7, 8)` | Direct copy/assignment of a value |
| 60 | `0x71db50` | **CAST** | `(unique, 0x100006f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x71db54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x71db54` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71db54` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x71db54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x71db60` | **CALL** | `` | `(ram, 0x323590, 8), (register, 0x5000, 4), (unique, 0x100006ff, 8), (...` | Direct function call |
| 66 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x71db60` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x71db60` | **CAST** | `(unique, 0x100006ff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x71db64` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x71db64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x71db6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d60, 8), (register, 0x4008, 8), (unique, 0x10000707, 8)` | Direct function call |
| 90 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x71db6c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x71db6c` | **CAST** | `(unique, 0x10000707, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 111 | `0x71db70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 112 | `0x71db74` | **CBRANCH** | `` | `(ram, 0x71dbc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x71db78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x71db78` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x71db78` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x71db78` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x100003de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x71db78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000056f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x71db80` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x71db80` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000198, 8), (unique, 0x10000687, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x71db80` | **INT_SEXT** | `(unique, 0x10000687, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 121 | `0x71db80` | **INT_SEXT** | `(unique, 0x1000068f, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x71db80` | **INT_SEXT** | `(unique, 0x10000697, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x71db84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000657, 8)` | Load value from memory address |
| 124 | `0x71db84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 125 | `0x71db84` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x71db84` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x71db84` | **PTRADD** | `(unique, 0x10000587, 8)` | `(unique, 0x10000406, 8), (unique, 0x1000068f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x71db84` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000587, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x71db84` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x1000057f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x71db84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000058f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x71db88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x71db8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x71db90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x71db90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006b7, 8), (unique, 0x100006bf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x71db90` | **COPY** | `(unique, 0x100006b7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 136 | `0x71db90` | **COPY** | `(unique, 0x100006bf, 8)` | `(unique, 0x1000070f, 8)` | Direct copy/assignment of a value |
| 137 | `0x71db90` | **CAST** | `(unique, 0x1000070f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 138 | `0x71db94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059f, 8)` | Load value from memory address |
| 139 | `0x71db94` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 140 | `0x71db94` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x71db94` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x71db94` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x71db94` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x71db94` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x10000416, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x71db94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000041e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x71db98` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x71db98` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x71db98` | **PTRADD** | `(unique, 0x100005af, 8)` | `(unique, 0x1000043e, 8), (unique, 0x10000697, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x71db98` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x71db98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x71db9c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x71db9c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x71db9c` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x71db9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x71dba0` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 156 | `0x71dba0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 157 | `0x71dba0` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x71dba0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001f0, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x71dba4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 160 | `0x71dba8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 161 | `0x71dba8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 162 | `0x71dbac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 163 | `0x71dbac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x71dbb0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 165 | `0x71dbb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x71dbb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x71dbc0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x71dbc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x71dbc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x71dbc8` | **INT_NOTEQUAL** | `(unique, 0x10000388, 1)` | `(unique, 0x1000038d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x71dbc8` | **CBRANCH** | `` | `(ram, 0x71dccc, 1), (unique, 0x10000388, 1)` | Conditional branch based on boolean condition |
| 172 | `0x71dbc8` | **INT_AND** | `(unique, 0x1000038d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 173 | `0x71dbc8` | **MULTIEQUAL** | `(unique, 0x10000389, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x71dbc8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x71dbcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000466, 8)` | Load value from memory address |
| 176 | `0x71dbcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 177 | `0x71dbcc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x71dbcc` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x71dbcc` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x71dbcc` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x71dbcc` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x71dbcc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000046e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x71dbd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x71dbd4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x71dbd4` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x71dbd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x71dbe0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 188 | `0x71dbe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 189 | `0x71dbe4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x71dbe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 191 | `0x71dbe8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 192 | `0x71dbec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5060, 4)` | Floating-point addition |
| 193 | `0x71dbf0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 194 | `0x71dbf8` | **CBRANCH** | `` | `(ram, 0x71dccc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 195 | `0x71dc08` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 196 | `0x71dc0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| 197 | `0x71dc0c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 198 | `0x71dc10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 199 | `0x71dc10` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x71dc14` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5060, 4)` | Floating-point addition |
| 201 | `0x71dc18` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 202 | `0x71dc20` | **CBRANCH** | `` | `(ram, 0x71dccc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 203 | `0x71dc30` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 204 | `0x71dc34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 205 | `0x71dc34` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x71dc38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 207 | `0x71dc38` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 208 | `0x71dc3c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5060, 4)` | Floating-point addition |
| 209 | `0x71dc40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 210 | `0x71dc48` | **CBRANCH** | `` | `(ram, 0x71dccc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 211 | `0x71dc58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 212 | `0x71dc5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 213 | `0x71dc5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 214 | `0x71dc60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point multiplication |
| 215 | `0x71dc60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 216 | `0x71dc64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x5000, 4)` | Floating-point addition |
| 217 | `0x71dc68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 218 | `0x71dc70` | **CBRANCH** | `` | `(ram, 0x71dccc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 219 | `0x71dc74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x71dc74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x71dc78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x71dc7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c7a0, 8), (unique, 0x23700, 8), (unique, 0x10000717, 8)` | Direct function call |
| 223 | `0x71dc7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5060, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x71dc7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5060, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x71dc7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5060, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x71dc7c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x71dc7c` | **CAST** | `(unique, 0x10000717, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 228 | `0x71dc80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 229 | `0x71dc84` | **CBRANCH** | `` | `(ram, 0x71dccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x71dc90` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 231 | `0x71dc90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 232 | `0x71dc90` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x71dc90` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000258, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x71dca0` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x71dca0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000278, 8), (unique, 0x1000069f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x71dca0` | **INT_SEXT** | `(unique, 0x1000069f, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 237 | `0x71dca0` | **INT_SEXT** | `(unique, 0x100006a7, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 238 | `0x71dca0` | **INT_SEXT** | `(unique, 0x100006af, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 239 | `0x71dca4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049e, 8)` | Load value from memory address |
| 240 | `0x71dca4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 241 | `0x71dca4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x71dca4` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x71dca4` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x71dca4` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x71dca4` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x71dca4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x71dca8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x71dca8` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x71dca8` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x71dca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x71dcac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066f, 8)` | Load value from memory address |
| 252 | `0x71dcac` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 253 | `0x71dcac` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x71dcac` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x71dcac` | **PTRADD** | `(unique, 0x100005f7, 8)` | `(unique, 0x100004d6, 8), (unique, 0x100006a7, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x71dcac` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x100005f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x71dcac` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x100005ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x71dcac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x71dcb0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x71dcb0` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x71dcb0` | **PTRADD** | `(unique, 0x1000060f, 8)` | `(unique, 0x100004f6, 8), (unique, 0x100006af, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x71dcb0` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x1000060f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x71dcb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000617, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x71dcb4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3d4ccccd, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 265 | `0x71dcb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 266 | `0x71dcb8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 267 | `0x71dcbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 268 | `0x71dcbc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 269 | `0x71dcc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 270 | `0x71dcc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 271 | `0x71dcc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000506, 8), (register, 0x5020, 4)` | Store value to memory address |
| 272 | `0x71dcc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 273 | `0x71dcc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x71dcc4` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x71dcc4` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x71dcc4` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x71dcc4` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x71dcc4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000050e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x71dcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 280 | `0x71dcc8` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x71dcc8` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x71dcc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x71dccc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 284 | `0x71dccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x71dccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5060, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x71dccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x71dccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x71dccc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x71dcd0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 290 | `0x71dcd0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 291 | `0x71dcd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x71dcd0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x71dcd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x71dcdc` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4040, 4), (const, 0x1c, 4)` | Left bit shift |
| 295 | `0x71dcdc` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x10000720, 4), (const, 0x1c, 4)` | Signed (arithmetic) right bit shift |
| 296 | `0x71dcdc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000071f, 1)` | Zero-extend integer to a larger bit-width |
| 297 | `0x71dcdc` | **CAST** | `(unique, 0x1000071f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 298 | `0x71dcdc` | **CAST** | `(unique, 0x10000720, 4)` | `(unique, 0x6b300, 4)` | Type cast without changing bit representation |
| 299 | `0x71dce0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32cd40, 8), (register, 0x4008, 8), (unique, 0x10000724, 8), (...` | Direct function call |
| 300 | `0x71dce0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x71dce0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x71dce0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x71dce0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x71dce0` | **CAST** | `(unique, 0x10000724, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 305 | `0x71dce4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 306 | `0x71dce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x71dcec` | **INT_AND** | `(unique, 0x100000bf, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 308 | `0x71dcec` | **INT_OR** | `(unique, 0x100000c0, 1)` | `(unique, 0x100000c3, 1), (unique, 0x100000c4, 1)` | Bitwise OR |
| 309 | `0x71dcec` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000bf, 1), (unique, 0x100000c0, 1)` | Bitwise OR |
| 310 | `0x71dcec` | **INT_LEFT** | `(unique, 0x10000089, 4)` | `(unique, 0x100000bb, 4), (const, 0x2, 4)` | Left bit shift |
| 311 | `0x71dcec` | **INT_AND** | `(unique, 0x100000c3, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 312 | `0x71dcec` | **INT_AND** | `(unique, 0x100000bb, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 313 | `0x71dcf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 314 | `0x71dcf0` | **SUBPIECE** | `(unique, 0x100000c4, 1)` | `(unique, 0x10000089, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 315 | `0x71dcf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x71dd0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 317 | `0x71dd0c` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000389, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1643 | 1643 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1643 | 1644 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1644 | 1645 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 553 | 1645 | 1092 |
| this | (register, 0x4000, 8) | ? | — | 1787 | 1855 | 68 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1545 | 1545 | 0 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1545 | 1546 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1546 | 1547 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 436 | 1547 | 1111 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1629 | 1629 | 0 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1629 | 1630 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1630 | 1631 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 546 | 1631 | 1085 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1587 | 1587 | 0 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1587 | 1588 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1588 | 1589 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 491 | 1589 | 1098 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 748 | 1789 | 1041 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 747 | 1798 | 1051 |
| pCVar1 | (unique, 0x100006c7, 8) | ? | — | 747 | 1976 | 1229 |
| pCVar1 | (unique, 0x100006cf, 8) | ? | — | 747 | 1977 | 1230 |
| pCVar1 | (unique, 0x100006d7, 8) | ? | — | 748 | 1978 | 1230 |
| pCVar1 | (unique, 0x100006df, 8) | ? | — | 748 | 1979 | 1231 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1959 | 1978 | 19 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 744 | 1814 | 1070 |
| pCVar2 | (unique, 0x100006b7, 8) | ? | — | 744 | 1974 | 1230 |
| pCVar2 | (unique, 0x100006bf, 8) | ? | — | 744 | 1975 | 1231 |
| uVar5 | (register, 0x4000, 4) | ? | — | 278 | 1364 | 1086 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 32 | 1788 | 1756 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 80 | 1797 | 1717 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 157 | 1809 | 1652 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1358 | 1871 | 513 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 689 | 1871 | 1182 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 245 | 1871 | 1626 |
| iVar4 | (register, 0x4000, 4) | ? | — | 144 | 1970 | 1826 |
| iVar4 | (register, 0x4000, 4) | ? | — | 587 | 1973 | 1386 |
| fVar9 | (register, 0x5040, 4) | ? | — | 364 | 553 | 189 |
| fVar9 | (register, 0x5080, 4) | ? | — | 642 | 675 | 33 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 654 | 672 | 18 |
| fVar7 | (register, 0x5000, 4) | ? | — | 340 | 551 | 211 |
| fVar7 | (register, 0x5000, 4) | ? | — | 665 | 674 | 9 |
| fVar8 | (register, 0x5020, 4) | ? | — | 346 | 546 | 200 |
| fVar8 | (register, 0x5060, 4) | ? | — | 636 | 673 | 37 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 660 | 674 | 14 |
| fVar12 | (unique, 0x10000389, 4) | ? | — | 950 | 1869 | 919 |
| fVar12 | (register, 0x5100, 4) | ? | — | 1310 | 1869 | 559 |
| fVar12 | (register, 0x5100, 4) | ? | — | 239 | 1869 | 1630 |
| pPed | (register, 0x4008, 8) | ? | — | 144 | 1803 | 1659 |
| local_c0 | (register, 0x5000, 4) | ? | — | 555 | 1432 | 877 |
| local_c0 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1419 | 1419 | 0 |
| local_c0 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1419 | 1420 | 1 |
| local_c0 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1420 | 1421 | 1 |
| local_c0 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1421 | 1432 | 11 |
| local_c0 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1422 | 1432 | 10 |
| local_c0 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1423 | 1432 | 9 |
| local_c0 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1423 | 1423 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1433 | 1433 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1433 | 1434 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1434 | 1435 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 390 | 1435 | 1045 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1531 | 1531 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1531 | 1532 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1532 | 1533 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 441 | 1533 | 1092 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1489 | 1489 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1489 | 1490 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1490 | 1491 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 386 | 1491 | 1105 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1601 | 1601 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1601 | 1602 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1602 | 1603 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 498 | 1603 | 1105 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1615 | 1615 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1615 | 1616 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1616 | 1617 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 551 | 1617 | 1066 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1559 | 1559 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1559 | 1560 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1560 | 1561 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 443 | 1561 | 1118 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1573 | 1573 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1573 | 1574 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1574 | 1575 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 496 | 1575 | 1079 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| local_c0 | float[4] | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x71db28 | PTRSUB@0x71db2c |
| pCVar1 | (unique, 0x3b500, 8) | 0x71db50 | PTRSUB@0x71db54 |
| pCVar2 | (unique, 0x3b500, 8) | 0x71db90 | PTRSUB@0x71db94, PTRSUB@0x71db94, PTRSUB@0x71db9c |
| bVar3 | (unique, 0x4a100, 1) | 0x71dbc8 | INT_AND@0x71dbc8 |
| fVar12 | (unique, 0x10000389, 4) | 0x71dbc8 | COPY@0x71dd0c |
| local_c0 | (stack, 0xffffffffffffff4c, 4) | 0x71dccc | INDIRECT@0x71dce0 |

### SSA Def-Use Graph

Nodes: 84 | Edges: 211

## Decompiler AST

Nodes: 654 | Edges: 653

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71daf0 | — |
| block_1 | BlockNode | B1 | 0x71db28 | — |
| block_2 | BlockNode | B2 | 0x71db28 | — |
| block_3 | BlockNode | B3 | 0x71db50 | — |
| block_4 | BlockNode | B4 | 0x71db50 | — |
| block_5 | BlockNode | B5 | 0x71dbc0 | — |
| block_6 | BlockNode | B6 | 0x71db78 | — |
| block_7 | BlockNode | B7 | 0x71db90 | — |
| block_8 | BlockNode | B8 | 0x71db90 | — |
| block_9 | BlockNode | B9 | 0x71dbc8 | — |
| block_10 | BlockNode | B10 | 0x71dbcc | — |
| block_11 | BlockNode | B11 | 0x71dbfc | — |
| block_12 | BlockNode | B12 | 0x71dc24 | — |
| block_13 | BlockNode | B13 | 0x71dc4c | — |
| block_14 | BlockNode | B14 | 0x71dc74 | — |
| block_15 | BlockNode | B15 | 0x71dc88 | — |
| block_16 | BlockNode | B16 | 0x71dccc | — |
| stmt_0 | StmtNode | load | 0x71db10 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71db10 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71db10 | 2 |
| expr_5 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71db10 | 3 |
| expr_7 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x1000038e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71db10 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000052f, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71db14 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71db14 | 6 |
| expr_13 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71db14 | 7 |
| expr_15 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x1000039e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71db14 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000053f, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x71db1c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71db1c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71db20 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71db24 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x71db28 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x71db28 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006d7, 8), (unique, 0x100006df, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71db28 | 15 |
| expr_31 | ExprNode | (unique, 0x100006d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71db28 | 16 |
| expr_33 | ExprNode | (unique, 0x100006df, 8) (unique, 0x100006e7, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71db28 | 17 |
| expr_35 | ExprNode | (unique, 0x100006e7, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x71db2c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71db2c | 19 |
| expr_39 | ExprNode | (unique, 0x10000110, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71db2c | 20 |
| expr_41 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71db2c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ae, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71db30 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_46 | StmtNode | call | 0x71db34 | 23 |
| expr_47 | ExprNode | None (ram, 0x329370, 8), (register, 0x5000, 4), (unique, 0x100006ef, 8), (uni... | — | — |
| stmt_48 | StmtNode | assignment | 0x71db34 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x71db34 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x4e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x71db34 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x71db34 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x4e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x71db34 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x71db34 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x4e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x71db34 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x71db34 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x4e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x71db34 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x4e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x71db34 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x4e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x71db34 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x4e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x71db34 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x4e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x71db34 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x4e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x71db34 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x4e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x71db34 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x4e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x71db34 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x4e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x71db34 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x4e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x71db34 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x4e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x71db34 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x4e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x71db34 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x4e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x71db34 | 44 |
| expr_89 | ExprNode | (unique, 0x100006ef, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | load | 0x71db38 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71db38 | 46 |
| expr_93 | ExprNode | (unique, 0x10000128, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71db38 | 47 |
| expr_95 | ExprNode | (unique, 0x100003be, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71db38 | 48 |
| expr_97 | ExprNode | (unique, 0x10000557, 8) (unique, 0x100003be, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71db38 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000557, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | load | 0x71db3c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71db3c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71db40 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71db44 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71db48 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71db4c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x71db50 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x71db50 | 57 |
| expr_115 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006c7, 8), (unique, 0x100006cf, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x71db50 | 58 |
| expr_117 | ExprNode | (unique, 0x100006c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71db50 | 59 |
| expr_119 | ExprNode | (unique, 0x100006cf, 8) (unique, 0x100006f7, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71db50 | 60 |
| expr_121 | ExprNode | (unique, 0x100006f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | load | 0x71db54 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71db54 | 62 |
| expr_125 | ExprNode | (unique, 0x10000158, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71db54 | 63 |
| expr_127 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x71db54 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ce, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x71db60 | 65 |
| expr_131 | ExprNode | None (ram, 0x323590, 8), (register, 0x5000, 4), (unique, 0x100006ff, 8), (uni... | — | — |
| stmt_132 | StmtNode | assignment | 0x71db60 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x8b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x71db60 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x8b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x71db60 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x8b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x71db60 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x8b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x71db60 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x8b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x71db60 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x8b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x71db60 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x8b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x71db60 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x8b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x71db60 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x8b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x71db60 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x8b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x71db60 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x71db60 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x8b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x71db60 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x8b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x71db60 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x8b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x71db60 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x8b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x71db60 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x71db60 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x8b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x71db60 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x8b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x71db60 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x71db60 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x71db60 | 86 |
| expr_173 | ExprNode | (unique, 0x100006ff, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | load | 0x71db64 | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x71db64 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | call | 0x71db6c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x328d60, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_180 | StmtNode | assignment | 0x71db6c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x90, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x71db6c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x90, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x71db6c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x90, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x71db6c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x90, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x71db6c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x90, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x71db6c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x90, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x71db6c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x90, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x71db6c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x90, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x71db6c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x90, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x71db6c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x90, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x71db6c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x90, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x71db6c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x90, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x71db6c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x90, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x71db6c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x90, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x71db6c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x90, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x71db6c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x90, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x71db6c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x90, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x71db6c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x90, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x71db6c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x90, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x71db6c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x90, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x71db6c | 110 |
| expr_221 | ExprNode | (unique, 0x10000707, 8) (register, 0x4008, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x71db70 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x71db74 | 112 |
| expr_225 | ExprNode | None (ram, 0x71dbc0, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | load | 0x71db78 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x71db78 | 114 |
| expr_229 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x71db78 | 115 |
| expr_231 | ExprNode | (unique, 0x100003de, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x71db78 | 116 |
| expr_233 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x100003de, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x71db78 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000056f, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x71db80 | 118 |
| expr_237 | ExprNode | (unique, 0x10000198, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x71db80 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (unique, 0x10000198, 8), (unique, 0x10000687, 8), (cons... | — | — |
| stmt_240 | StmtNode | assignment | 0x71db80 | 120 |
| expr_241 | ExprNode | (unique, 0x10000687, 8) (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x71db80 | 121 |
| expr_243 | ExprNode | (unique, 0x1000068f, 8) (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x71db80 | 122 |
| expr_245 | ExprNode | (unique, 0x10000697, 8) (register, 0x4000, 4) | — | — |
| stmt_246 | StmtNode | load | 0x71db84 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000657, 8) | — | — |
| stmt_248 | StmtNode | load | 0x71db84 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x71db84 | 125 |
| expr_251 | ExprNode | (unique, 0x10000406, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x71db84 | 126 |
| expr_253 | ExprNode | (unique, 0x1000057f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x71db84 | 127 |
| expr_255 | ExprNode | (unique, 0x10000587, 8) (unique, 0x10000406, 8), (unique, 0x1000068f, 8), (co... | — | — |
| stmt_256 | StmtNode | assignment | 0x71db84 | 128 |
| expr_257 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x10000587, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x71db84 | 129 |
| expr_259 | ExprNode | (unique, 0x10000657, 8) (unique, 0x1000057f, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x71db84 | 130 |
| expr_261 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000058f, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x71db88 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x71db8c | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x71db90 | 133 |
| expr_267 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x71db90 | 134 |
| expr_269 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006b7, 8), (unique, 0x100006bf, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x71db90 | 135 |
| expr_271 | ExprNode | (unique, 0x100006b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x71db90 | 136 |
| expr_273 | ExprNode | (unique, 0x100006bf, 8) (unique, 0x1000070f, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x71db90 | 137 |
| expr_275 | ExprNode | (unique, 0x1000070f, 8) (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | load | 0x71db94 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000059f, 8) | — | — |
| stmt_278 | StmtNode | load | 0x71db94 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x71db94 | 140 |
| expr_281 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x71db94 | 141 |
| expr_283 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x71db94 | 142 |
| expr_285 | ExprNode | (unique, 0x10000416, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x71db94 | 143 |
| expr_287 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x71db94 | 144 |
| expr_289 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x10000416, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x71db94 | 145 |
| expr_291 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000041e, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | load | 0x71db98 | 146 |
| expr_293 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x71db98 | 147 |
| expr_295 | ExprNode | (unique, 0x1000043e, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x71db98 | 148 |
| expr_297 | ExprNode | (unique, 0x100005af, 8) (unique, 0x1000043e, 8), (unique, 0x10000697, 8), (co... | — | — |
| stmt_298 | StmtNode | assignment | 0x71db98 | 149 |
| expr_299 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x100005af, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x71db98 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b7, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | load | 0x71db9c | 151 |
| expr_303 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x71db9c | 152 |
| expr_305 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x71db9c | 153 |
| expr_307 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x71db9c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044e, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x71dba0 | 155 |
| expr_311 | ExprNode | (unique, 0x1a3900, 8) (register, 0x4000, 4) | — | — |
| stmt_312 | StmtNode | load | 0x71dba0 | 156 |
| expr_313 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x71dba0 | 157 |
| expr_315 | ExprNode | (unique, 0x100001f0, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x71dba0 | 158 |
| expr_317 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100001f0, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_318 | StmtNode | assignment | 0x71dba4 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x71dba8 | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x71dba8 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x71dbac | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x71dbac | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x71dbb0 | 164 |
| expr_329 | ExprNode | (register, 0x5100, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | load | 0x71dbb4 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x71dbb4 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x71dbc0 | 167 |
| expr_335 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | load | 0x71dbc4 | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x71dbc4 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x71dbc8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000388, 1) (unique, 0x1000038d, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x71dbc8 | 171 |
| expr_343 | ExprNode | None (ram, 0x71dccc, 1), (unique, 0x10000388, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x71dbc8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000038d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x71dbc8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000389, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x71dbc8 | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_350 | StmtNode | load | 0x71dbcc | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000466, 8) | — | — |
| stmt_352 | StmtNode | load | 0x71dbcc | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x71dbcc | 177 |
| expr_355 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x71dbcc | 178 |
| expr_357 | ExprNode | (unique, 0x10000218, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x71dbcc | 179 |
| expr_359 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x71dbcc | 180 |
| expr_361 | ExprNode | (unique, 0x10000466, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x71dbcc | 181 |
| expr_363 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x71dbcc | 182 |
| expr_365 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000046e, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | load | 0x71dbd4 | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x71dbd4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x71dbd4 | 185 |
| expr_371 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x71dbd4 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000047e, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x71dbe0 | 187 |
| expr_375 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff64, 4), (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x71dbe4 | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x71dbe4 | 189 |
| expr_379 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x71dbe8 | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x71dbe8 | 191 |
| expr_383 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x71dbec | 192 |
| expr_385 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff50, 4), (register, 0x5060, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x71dbf0 | 193 |
| expr_387 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x71dbf8 | 194 |
| expr_389 | ExprNode | None (ram, 0x71dccc, 1), (register, 0x100, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x71dc08 | 195 |
| expr_391 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff70, 4), (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x71dc0c | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x71dc0c | 197 |
| expr_395 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x71dc10 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x71dc10 | 199 |
| expr_399 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x71dc14 | 200 |
| expr_401 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff54, 4), (register, 0x5060, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x71dc18 | 201 |
| expr_403 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x71dc20 | 202 |
| expr_405 | ExprNode | None (ram, 0x71dccc, 1), (register, 0x100, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x71dc30 | 203 |
| expr_407 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff7c, 4), (register, 0x5020, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x71dc34 | 204 |
| expr_409 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x71dc34 | 205 |
| expr_411 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x71dc38 | 206 |
| expr_413 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x71dc38 | 207 |
| expr_415 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x71dc3c | 208 |
| expr_417 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff58, 4), (register, 0x5060, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x71dc40 | 209 |
| expr_419 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x71dc48 | 210 |
| expr_421 | ExprNode | None (ram, 0x71dccc, 1), (register, 0x100, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x71dc58 | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5020, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x71dc5c | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x71dc5c | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x71dc60 | 214 |
| expr_429 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x71dc60 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x71dc64 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff5c, 4), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x71dc68 | 217 |
| expr_435 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x71dc70 | 218 |
| expr_437 | ExprNode | None (ram, 0x71dccc, 1), (register, 0x100, 1) | — | — |
| stmt_438 | StmtNode | load | 0x71dc74 | 219 |
| expr_439 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x71dc74 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x71dc78 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_444 | StmtNode | call | 0x71dc7c | 222 |
| expr_445 | ExprNode | (register, 0x4000, 4) (ram, 0x31c7a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_446 | StmtNode | assignment | 0x71dc7c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5060, 4), (const, 0x24b, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x71dc7c | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5060, 4), (const, 0x24b, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x71dc7c | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5060, 4), (const, 0x24b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x71dc7c | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff4c, 4) (register, 0x5000, 4), (const, 0x24b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x71dc7c | 227 |
| expr_455 | ExprNode | (unique, 0x10000717, 8) (register, 0x4008, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x71dc80 | 228 |
| expr_457 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x71dc84 | 229 |
| expr_459 | ExprNode | None (ram, 0x71dccc, 1), (register, 0x108, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x71dc90 | 230 |
| expr_461 | ExprNode | (unique, 0x1a3900, 8) (register, 0x4000, 4) | — | — |
| stmt_462 | StmtNode | load | 0x71dc90 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x71dc90 | 232 |
| expr_465 | ExprNode | (unique, 0x10000258, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x71dc90 | 233 |
| expr_467 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000258, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_468 | StmtNode | assignment | 0x71dca0 | 234 |
| expr_469 | ExprNode | (unique, 0x10000278, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x71dca0 | 235 |
| expr_471 | ExprNode | (register, 0x4040, 8) (unique, 0x10000278, 8), (unique, 0x1000069f, 8), (cons... | — | — |
| stmt_472 | StmtNode | assignment | 0x71dca0 | 236 |
| expr_473 | ExprNode | (unique, 0x1000069f, 8) (register, 0x4000, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x71dca0 | 237 |
| expr_475 | ExprNode | (unique, 0x100006a7, 8) (register, 0x4000, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x71dca0 | 238 |
| expr_477 | ExprNode | (unique, 0x100006af, 8) (register, 0x4000, 4) | — | — |
| stmt_478 | StmtNode | load | 0x71dca4 | 239 |
| expr_479 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000049e, 8) | — | — |
| stmt_480 | StmtNode | load | 0x71dca4 | 240 |
| expr_481 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71db10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71db10 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71db10 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71db10 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x71db10 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052f, 8), (const, 0x18, 8) | inferred |
| 5 | 0x71db14 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71db14 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71db14 | (unique, 0x1000053f, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (unique, 0x1000039e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x71db14 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000053f, 8), (const, 0x8, 8) | inferred |
| 9 | 0x71db1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x71db1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x71db20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x71db24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71db28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x71db28 | (unique, 0x3b500, 8) = phi((unique, 0x100006d7, 8), (unique, 0x100006df, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006d7, 8), (unique, 0x100006df, 8) | inferred |
| 15 | 0x71db28 | (unique, 0x100006d7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006d7, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x71db28 | (unique, 0x100006df, 8) = copy((unique, 0x100006e7, 8)) | (unique, 0x100006df, 8) | (unique, 0x100006e7, 8) | inferred |
| 17 | 0x71db28 | (unique, 0x100006e7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006e7, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x71db2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x71db2c | (unique, 0x10000110, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x71db2c | (unique, 0x100003ae, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 21 | 0x71db2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ae, 8), (const, 0x8, 8) | inferred |
| 22 | 0x71db30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 23 | 0x71db34 | (ram, 0x329370, 8)((register, 0x5000, 4), (unique, 0x100006ef, 8), (unique, 0x23700, 8)) |  | (ram, 0x329370, 8), (register, 0x5000, 4), (unique, 0x100006ef, 8),... | inferred |
| 24 | 0x71db34 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4e, 4) | inferred |
| 25 | 0x71db34 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4e, 4) | inferred |
| 26 | 0x71db34 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4e, 4) | inferred |
| 27 | 0x71db34 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x4e, 4) | inferred |
| 28 | 0x71db34 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4e, 4) | inferred |
| 29 | 0x71db34 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4e, 4) | inferred |
| 30 | 0x71db34 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4e, 4) | inferred |
| 31 | 0x71db34 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x4e, 4) | inferred |
| 32 | 0x71db34 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x4e, 4) | inferred |
| 33 | 0x71db34 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x4e, 4) | inferred |
| 34 | 0x71db34 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x4e, 4) | inferred |
| 35 | 0x71db34 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x4e, 4) | inferred |
| 36 | 0x71db34 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x4e, 4) | inferred |
| 37 | 0x71db34 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x4e, 4) | inferred |
| 38 | 0x71db34 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4e, 4) | inferred |
| 39 | 0x71db34 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x4e, 4) | inferred |
| 40 | 0x71db34 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4e, 4) | inferred |
| 41 | 0x71db34 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x4e, 4) | inferred |
| 42 | 0x71db34 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x4e, 4) | inferred |
| 43 | 0x71db34 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x4e, 4) | inferred |
| 44 | 0x71db34 | (unique, 0x100006ef, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006ef, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x71db38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x71db38 | (unique, 0x10000128, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x71db38 | (unique, 0x100003be, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 48 | 0x71db38 | (unique, 0x10000557, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 49 | 0x71db38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000557, 8), (const, 0x18, 8) | inferred |
| 50 | 0x71db3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x71db3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 52 | 0x71db40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 53 | 0x71db44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 54 | 0x71db48 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 55 | 0x71db4c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x71db50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x71db50 | (unique, 0x3b500, 8) = phi((unique, 0x100006c7, 8), (unique, 0x100006cf, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006c7, 8), (unique, 0x100006cf, 8) | inferred |
| 58 | 0x71db50 | (unique, 0x100006c7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006c7, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x71db50 | (unique, 0x100006cf, 8) = copy((unique, 0x100006f7, 8)) | (unique, 0x100006cf, 8) | (unique, 0x100006f7, 8) | inferred |
| 60 | 0x71db50 | (unique, 0x100006f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006f7, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x71db54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x71db54 | (unique, 0x10000158, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x71db54 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 64 | 0x71db54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ce, 8), (const, 0x8, 8) | inferred |
| 65 | 0x71db60 | (ram, 0x323590, 8)((register, 0x5000, 4), (unique, 0x100006ff, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x323590, 8), (register, 0x5000, 4), (unique, 0x100006ff, 8),... | inferred |
| 66 | 0x71db60 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x8b, 4) | inferred |
| 67 | 0x71db60 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x8b, 4) | inferred |
| 68 | 0x71db60 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8b, 4) | inferred |
| 69 | 0x71db60 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x8b, 4) | inferred |
| 70 | 0x71db60 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x8b, 4) | inferred |
| 71 | 0x71db60 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x8b, 4) | inferred |
| 72 | 0x71db60 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8b, 4) | inferred |
| 73 | 0x71db60 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x8b, 4) | inferred |
| 74 | 0x71db60 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x8b, 4) | inferred |
| 75 | 0x71db60 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x8b, 4) | inferred |
| 76 | 0x71db60 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8b, 4) | inferred |
| 77 | 0x71db60 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x8b, 4) | inferred |
| 78 | 0x71db60 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x8b, 4) | inferred |
| 79 | 0x71db60 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x8b, 4) | inferred |
| 80 | 0x71db60 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x8b, 4) | inferred |
| 81 | 0x71db60 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4) | inferred |
| 82 | 0x71db60 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x8b, 4) | inferred |
| 83 | 0x71db60 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x8b, 4) | inferred |
| 84 | 0x71db60 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8b, 4) | inferred |
| 85 | 0x71db60 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4) | inferred |
| 86 | 0x71db60 | (unique, 0x100006ff, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006ff, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x71db64 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x71db64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 89 | 0x71db6c | (register, 0x4000, 4) = (ram, 0x328d60, 8)((register, 0x4008, 8), (unique, 0x10000707, 8)) | (register, 0x4000, 4) | (ram, 0x328d60, 8), (register, 0x4008, 8), (unique, 0x10000707, 8) | inferred |
| 90 | 0x71db6c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x90, 4) | inferred |
| 91 | 0x71db6c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x90, 4) | inferred |
| 92 | 0x71db6c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x90, 4) | inferred |
| 93 | 0x71db6c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x90, 4) | inferred |
| 94 | 0x71db6c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x90, 4) | inferred |
| 95 | 0x71db6c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x90, 4) | inferred |
| 96 | 0x71db6c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x90, 4) | inferred |
| 97 | 0x71db6c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x90, 4) | inferred |
| 98 | 0x71db6c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x90, 4) | inferred |
| 99 | 0x71db6c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x90, 4) | inferred |
| 100 | 0x71db6c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x90, 4) | inferred |
| 101 | 0x71db6c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x90, 4) | inferred |
| 102 | 0x71db6c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x90, 4) | inferred |
| 103 | 0x71db6c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x90, 4) | inferred |
| 104 | 0x71db6c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x90, 4) | inferred |
| 105 | 0x71db6c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x90, 4) | inferred |
| 106 | 0x71db6c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x90, 4) | inferred |
| 107 | 0x71db6c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x90, 4) | inferred |
| 108 | 0x71db6c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x90, 4) | inferred |
| 109 | 0x71db6c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x90, 4) | inferred |
| 110 | 0x71db6c | (unique, 0x10000707, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000707, 8) | (register, 0x4008, 8) | inferred |
| 111 | 0x71db70 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 112 | 0x71db74 | if ((register, 0x108, 1)) goto (ram, 0x71dbc0, 1) |  | (ram, 0x71dbc0, 1), (register, 0x108, 1) | inferred |
| 113 | 0x71db78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x71db78 | (unique, 0x10000180, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 115 | 0x71db78 | (unique, 0x100003de, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 116 | 0x71db78 | (unique, 0x1000056f, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (unique, 0x100003de, 8), (const, 0x0, 8) | inferred |
| 117 | 0x71db78 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056f, 8), (const, 0x18, 8) | inferred |
| 118 | 0x71db80 | (unique, 0x10000198, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000198, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 119 | 0x71db80 | (register, 0x4048, 8) = ptradd((unique, 0x10000198, 8), (unique, 0x10000687, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (unique, 0x10000198, 8), (unique, 0x10000687, 8), (const, 0xc, 8) | inferred |
| 120 | 0x71db80 | (unique, 0x10000687, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000687, 8) | (register, 0x4000, 4) | inferred |
| 121 | 0x71db80 | (unique, 0x1000068f, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000068f, 8) | (register, 0x4000, 4) | inferred |
| 122 | 0x71db80 | (unique, 0x10000697, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000697, 8) | (register, 0x4000, 4) | inferred |
| 123 | 0x71db84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000657, 8) | exact |
| 124 | 0x71db84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 125 | 0x71db84 | (unique, 0x10000406, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000406, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 126 | 0x71db84 | (unique, 0x1000057f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000057f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 127 | 0x71db84 | (unique, 0x10000587, 8) = ptradd((unique, 0x10000406, 8), (unique, 0x1000068f, 8), (const, 0xc, 8)) | (unique, 0x10000587, 8) | (unique, 0x10000406, 8), (unique, 0x1000068f, 8), (const, 0xc, 8) | inferred |
| 128 | 0x71db84 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0x10000587, 8), (const, 0x0, 8) | inferred |
| 129 | 0x71db84 | (unique, 0x10000657, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x0, 8)) | (unique, 0x10000657, 8) | (unique, 0x1000057f, 8), (const, 0x0, 8) | inferred |
| 130 | 0x71db84 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000058f, 8), (const, 0x4, 8) | inferred |
| 131 | 0x71db88 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 132 | 0x71db8c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x71db90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 134 | 0x71db90 | (unique, 0x3b500, 8) = phi((unique, 0x100006b7, 8), (unique, 0x100006bf, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006b7, 8), (unique, 0x100006bf, 8) | inferred |
| 135 | 0x71db90 | (unique, 0x100006b7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006b7, 8) | (unique, 0x23700, 8) | inferred |
| 136 | 0x71db90 | (unique, 0x100006bf, 8) = copy((unique, 0x1000070f, 8)) | (unique, 0x100006bf, 8) | (unique, 0x1000070f, 8) | inferred |
| 137 | 0x71db90 | (unique, 0x1000070f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000070f, 8) | (unique, 0x23700, 8) | inferred |
| 138 | 0x71db94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000059f, 8) | exact |
| 139 | 0x71db94 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 140 | 0x71db94 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 141 | 0x71db94 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 142 | 0x71db94 | (unique, 0x10000416, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 143 | 0x71db94 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 144 | 0x71db94 | (unique, 0x1000059f, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (unique, 0x10000416, 8), (const, 0x0, 8) | inferred |
| 145 | 0x71db94 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000041e, 8), (const, 0x4, 8) | inferred |
| 146 | 0x71db98 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x71db98 | (unique, 0x1000043e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x1000043e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 148 | 0x71db98 | (unique, 0x100005af, 8) = ptradd((unique, 0x1000043e, 8), (unique, 0x10000697, 8), (const, 0xc, 8)) | (unique, 0x100005af, 8) | (unique, 0x1000043e, 8), (unique, 0x10000697, 8), (const, 0xc, 8) | inferred |
| 149 | 0x71db98 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x100005af, 8), (const, 0x0, 8) | inferred |
| 150 | 0x71db98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b7, 8), (const, 0x8, 8) | inferred |
| 151 | 0x71db9c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x71db9c | (unique, 0x100001d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 153 | 0x71db9c | (unique, 0x1000044e, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 154 | 0x71db9c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044e, 8), (const, 0x8, 8) | inferred |
| 155 | 0x71dba0 | (unique, 0x1a3900, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1a3900, 8) | (register, 0x4000, 4) | inferred |
| 156 | 0x71dba0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 157 | 0x71dba0 | (unique, 0x100001f0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100001f0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 158 | 0x71dba0 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001f0, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001f0, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 159 | 0x71dba4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 160 | 0x71dba8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x71dba8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 162 | 0x71dbac | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 163 | 0x71dbac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x71dbb0 | (register, 0x5100, 4) = float_add((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 165 | 0x71dbb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x71dbb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 167 | 0x71dbc0 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 168 | 0x71dbc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x71dbc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 170 | 0x71dbc8 | (unique, 0x10000388, 1) = int_notequal((unique, 0x1000038d, 1), (const, 0x0, 1)) | (unique, 0x10000388, 1) | (unique, 0x1000038d, 1), (const, 0x0, 1) | inferred |
| 171 | 0x71dbc8 | if ((unique, 0x10000388, 1)) goto (ram, 0x71dccc, 1) |  | (ram, 0x71dccc, 1), (unique, 0x10000388, 1) | inferred |
| 172 | 0x71dbc8 | (unique, 0x1000038d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000038d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 173 | 0x71dbc8 | (unique, 0x10000389, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x10000389, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 174 | 0x71dbc8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 175 | 0x71dbcc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000466, 8) | exact |
| 176 | 0x71dbcc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 177 | 0x71dbcc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 178 | 0x71dbcc | (unique, 0x10000218, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 179 | 0x71dbcc | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 180 | 0x71dbcc | (unique, 0x10000466, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 181 | 0x71dbcc | (unique, 0x1000046e, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 182 | 0x71dbcc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000046e, 8), (const, 0x4, 8) | inferred |
| 183 | 0x71dbd4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x71dbd4 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 185 | 0x71dbd4 | (unique, 0x1000047e, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 186 | 0x71dbd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047e, 8), (const, 0x8, 8) | inferred |
| 187 | 0x71dbe0 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffff64, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff64, 4), (register, 0x5020, 4) | inferred |
| 188 | 0x71dbe4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 189 | 0x71dbe4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x71dbe8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 191 | 0x71dbe8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 192 | 0x71dbec | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff50, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5060, 4) | inferred |
| 193 | 0x71dbf0 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 194 | 0x71dbf8 | if ((register, 0x100, 1)) goto (ram, 0x71dccc, 1) |  | (ram, 0x71dccc, 1), (register, 0x100, 1) | inferred |
| 195 | 0x71dc08 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffff70, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x71dc0c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 197 | 0x71dc0c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 198 | 0x71dc10 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 199 | 0x71dc10 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x71dc14 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff54, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x5060, 4) | inferred |
| 201 | 0x71dc18 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 202 | 0x71dc20 | if ((register, 0x100, 1)) goto (ram, 0x71dccc, 1) |  | (ram, 0x71dccc, 1), (register, 0x100, 1) | inferred |
| 203 | 0x71dc30 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffff7c, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff7c, 4), (register, 0x5020, 4) | inferred |
| 204 | 0x71dc34 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 205 | 0x71dc34 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x71dc38 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 207 | 0x71dc38 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 208 | 0x71dc3c | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff58, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5060, 4) | inferred |
| 209 | 0x71dc40 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 210 | 0x71dc48 | if ((register, 0x100, 1)) goto (ram, 0x71dccc, 1) |  | (ram, 0x71dccc, 1), (register, 0x100, 1) | inferred |
| 211 | 0x71dc58 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x71dc5c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 213 | 0x71dc5c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 214 | 0x71dc60 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 215 | 0x71dc60 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 216 | 0x71dc64 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff5c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff5c, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x71dc68 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 218 | 0x71dc70 | if ((register, 0x100, 1)) goto (ram, 0x71dccc, 1) |  | (ram, 0x71dccc, 1), (register, 0x100, 1) | inferred |
| 219 | 0x71dc74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x71dc74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 221 | 0x71dc78 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 222 | 0x71dc7c | (register, 0x4000, 4) = (ram, 0x31c7a0, 8)((unique, 0x23700, 8), (unique, 0x10000717, 8)) | (register, 0x4000, 4) | (ram, 0x31c7a0, 8), (unique, 0x23700, 8), (unique, 0x10000717, 8) | inferred |
| 223 | 0x71dc7c | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5060, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5060, 4), (const, 0x24b, 4) | inferred |
| 224 | 0x71dc7c | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5060, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5060, 4), (const, 0x24b, 4) | inferred |
| 225 | 0x71dc7c | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5060, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5060, 4), (const, 0x24b, 4) | inferred |
| 226 | 0x71dc7c | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5000, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5000, 4), (const, 0x24b, 4) | inferred |
| 227 | 0x71dc7c | (unique, 0x10000717, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000717, 8) | (register, 0x4008, 8) | inferred |
| 228 | 0x71dc80 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 229 | 0x71dc84 | if ((register, 0x108, 1)) goto (ram, 0x71dccc, 1) |  | (ram, 0x71dccc, 1), (register, 0x108, 1) | inferred |
| 230 | 0x71dc90 | (unique, 0x1a3900, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1a3900, 8) | (register, 0x4000, 4) | inferred |
| 231 | 0x71dc90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 232 | 0x71dc90 | (unique, 0x10000258, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x10000258, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 233 | 0x71dc90 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000258, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000258, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 234 | 0x71dca0 | (unique, 0x10000278, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000278, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 235 | 0x71dca0 | (register, 0x4040, 8) = ptradd((unique, 0x10000278, 8), (unique, 0x1000069f, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x10000278, 8), (unique, 0x1000069f, 8), (const, 0xc, 8) | inferred |
| 236 | 0x71dca0 | (unique, 0x1000069f, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000069f, 8) | (register, 0x4000, 4) | inferred |
| 237 | 0x71dca0 | (unique, 0x100006a7, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100006a7, 8) | (register, 0x4000, 4) | inferred |
| 238 | 0x71dca0 | (unique, 0x100006af, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100006af, 8) | (register, 0x4000, 4) | inferred |
| 239 | 0x71dca4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000049e, 8) | exact |
| 240 | 0x71dca4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 241 | 0x71dca4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 242 | 0x71dca4 | (unique, 0x10000290, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 243 | 0x71dca4 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 244 | 0x71dca4 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 245 | 0x71dca4 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 246 | 0x71dca4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004a6, 8), (const, 0x4, 8) | inferred |
| 247 | 0x71dca8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x71dca8 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 249 | 0x71dca8 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 250 | 0x71dca8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b6, 8), (const, 0x8, 8) | inferred |
| 251 | 0x71dcac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000066f, 8) | exact |
| 252 | 0x71dcac | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 253 | 0x71dcac | (unique, 0x100004d6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x100004d6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 254 | 0x71dcac | (unique, 0x100005ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 255 | 0x71dcac | (unique, 0x100005f7, 8) = ptradd((unique, 0x100004d6, 8), (unique, 0x100006a7, 8), (const, 0xc, 8)) | (unique, 0x100005f7, 8) | (unique, 0x100004d6, 8), (unique, 0x100006a7, 8), (const, 0xc, 8) | inferred |
| 256 | 0x71dcac | (unique, 0x100005ff, 8) = ptrsub((unique, 0x100005f7, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (unique, 0x100005f7, 8), (const, 0x0, 8) | inferred |
| 257 | 0x71dcac | (unique, 0x1000066f, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x0, 8)) | (unique, 0x1000066f, 8) | (unique, 0x100005ef, 8), (const, 0x0, 8) | inferred |
| 258 | 0x71dcac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005ff, 8), (const, 0x4, 8) | inferred |
| 259 | 0x71dcb0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x71dcb0 | (unique, 0x100004f6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x100004f6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 261 | 0x71dcb0 | (unique, 0x1000060f, 8) = ptradd((unique, 0x100004f6, 8), (unique, 0x100006af, 8), (const, 0xc, 8)) | (unique, 0x1000060f, 8) | (unique, 0x100004f6, 8), (unique, 0x100006af, 8), (const, 0xc, 8) | inferred |
| 262 | 0x71dcb0 | (unique, 0x10000617, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x0, 8)) | (unique, 0x10000617, 8) | (unique, 0x1000060f, 8), (const, 0x0, 8) | inferred |
| 263 | 0x71dcb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000617, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000617, 8), (const, 0x8, 8) | inferred |
| 264 | 0x71dcb4 | (register, 0x5000, 4) = float_sub((const, 0x3d4ccccd, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3d4ccccd, 4), (register, 0x5000, 4) | inferred |
| 265 | 0x71dcb8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 266 | 0x71dcb8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 267 | 0x71dcbc | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 268 | 0x71dcbc | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 269 | 0x71dcc0 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 270 | 0x71dcc0 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 271 | 0x71dcc4 | *((unique, 0x10000506, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000506, 8), (register, 0x5020, 4) | exact |
| 272 | 0x71dcc4 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 273 | 0x71dcc4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 274 | 0x71dcc4 | (unique, 0x100002d0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 275 | 0x71dcc4 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 276 | 0x71dcc4 | (unique, 0x10000506, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 277 | 0x71dcc4 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 278 | 0x71dcc4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000050e, 8), (const, 0x4, 8) | inferred |
| 279 | 0x71dcc8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 280 | 0x71dcc8 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 281 | 0x71dcc8 | (unique, 0x1000051e, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 282 | 0x71dcc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051e, 8), (const, 0x8, 8) | inferred |
| 283 | 0x71dccc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 284 | 0x71dccc | (stack, 0xffffffffffffff40, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 285 | 0x71dccc | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (register, 0x5060, 4), (register, 0... | inferred |
| 286 | 0x71dccc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (register, 0x5060, 4), (register, 0x5060, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (re... | inferred |
| 287 | 0x71dccc | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (register, 0x5000, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 288 | 0x71dccc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 289 | 0x71dcd0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 290 | 0x71dcd0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 291 | 0x71dcd0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 292 | 0x71dcd0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 293 | 0x71dcd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 294 | 0x71dcdc | (unique, 0x6b300, 4) = int_left((register, 0x4040, 4), (const, 0x1c, 4)) | (unique, 0x6b300, 4) | (register, 0x4040, 4), (const, 0x1c, 4) | inferred |
| 295 | 0x71dcdc | (unique, 0x6b300, 4) = int_sright((unique, 0x10000720, 4), (const, 0x1c, 4)) | (unique, 0x6b300, 4) | (unique, 0x10000720, 4), (const, 0x1c, 4) | inferred |
| 296 | 0x71dcdc | (register, 0x4040, 4) = int_zext((unique, 0x1000071f, 1)) | (register, 0x4040, 4) | (unique, 0x1000071f, 1) | inferred |
| 297 | 0x71dcdc | (unique, 0x1000071f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000071f, 1) | (unique, 0x4a100, 1) | inferred |
| 298 | 0x71dcdc | (unique, 0x10000720, 4) = cast((unique, 0x6b300, 4)) | (unique, 0x10000720, 4) | (unique, 0x6b300, 4) | inferred |
| 299 | 0x71dce0 | (register, 0x4000, 4) = (ram, 0x32cd40, 8)((register, 0x4008, 8), (unique, 0x10000724, 8), (unique, 0x23700, 8), (unique, 0x48700, 8), (unique, 0x6b300, 4)) | (register, 0x4000, 4) | (ram, 0x32cd40, 8), (register, 0x4008, 8), (unique, 0x10000724, 8),... | inferred |
| 300 | 0x71dce0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x116, 4) | inferred |
| 301 | 0x71dce0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x116, 4) | inferred |
| 302 | 0x71dce0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x116, 4) | inferred |
| 303 | 0x71dce0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x116, 4) | inferred |
| 304 | 0x71dce0 | (unique, 0x10000724, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000724, 8) | (unique, 0x48400, 8) | inferred |
| 305 | 0x71dce4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 306 | 0x71dce4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 307 | 0x71dcec | (unique, 0x100000bf, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x100000bf, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 308 | 0x71dcec | (unique, 0x100000c0, 1) = int_or((unique, 0x100000c3, 1), (unique, 0x100000c4, 1)) | (unique, 0x100000c0, 1) | (unique, 0x100000c3, 1), (unique, 0x100000c4, 1) | inferred |
| 309 | 0x71dcec | (unique, 0x74700, 1) = int_or((unique, 0x100000bf, 1), (unique, 0x100000c0, 1)) | (unique, 0x74700, 1) | (unique, 0x100000bf, 1), (unique, 0x100000c0, 1) | inferred |
| 310 | 0x71dcec | (unique, 0x10000089, 4) = int_left((unique, 0x100000bb, 4), (const, 0x2, 4)) | (unique, 0x10000089, 4) | (unique, 0x100000bb, 4), (const, 0x2, 4) | inferred |
| 311 | 0x71dcec | (unique, 0x100000c3, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x100000c3, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 312 | 0x71dcec | (unique, 0x100000bb, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x100000bb, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 313 | 0x71dcf0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 314 | 0x71dcf0 | (unique, 0x100000c4, 1) = subpiece((unique, 0x10000089, 4), (const, 0x0, 4)) | (unique, 0x100000c4, 1) | (unique, 0x10000089, 4), (const, 0x0, 4) | inferred |
| 315 | 0x71dcf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 316 | 0x71dd0c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 317 | 0x71dd0c | (register, 0x5000, 4) = copy((unique, 0x10000389, 4)) | (register, 0x5000, 4) | (unique, 0x10000389, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x71daf0\n0x71db28"]
    BB1["Block 1\n0x71db28\n0x71db28"]
    BB2["Block 2\n0x71db28\n0x71db50"]
    BB3["Block 3\n0x71db50\n0x71db50"]
    BB4["Block 4\n0x71db50\n0x71db74"]
    BB5["Block 5\n0x71dbc0\n0x71dbc8"]
    BB6["Block 6\n0x71db78\n0x71db90"]
    BB7["Block 7\n0x71db90\n0x71db90"]
    BB8["Block 8\n0x71db90\n0x71dbb8"]
    BB9["Block 9\n0x71dbc8\n0x71dbc8"]
    BB10["Block 10\n0x71dbcc\n0x71dbf8"]
    BB11["Block 11\n0x71dbfc\n0x71dc20"]
    BB12["Block 12\n0x71dc24\n0x71dc48"]
    BB13["Block 13\n0x71dc4c\n0x71dc70"]
    BB14["Block 14\n0x71dc74\n0x71dc84"]
    BB15["Block 15\n0x71dc88\n0x71dcc8"]
    BB16["Block 16\n0x71dccc\n0x71dd0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71daf0 | 0x71db28 | 0 | 2 |
| 1 | 0x71db28 | 0x71db28 | 1 | 1 |
| 2 | 0x71db28 | 0x71db50 | 2 | 2 |
| 3 | 0x71db50 | 0x71db50 | 1 | 1 |
| 4 | 0x71db50 | 0x71db74 | 2 | 2 |
| 5 | 0x71dbc0 | 0x71dbc8 | 1 | 1 |
| 6 | 0x71db78 | 0x71db90 | 1 | 2 |
| 7 | 0x71db90 | 0x71db90 | 1 | 1 |
| 8 | 0x71db90 | 0x71dbb8 | 2 | 1 |
| 9 | 0x71dbc8 | 0x71dbc8 | 2 | 2 |
| 10 | 0x71dbcc | 0x71dbf8 | 1 | 2 |
| 11 | 0x71dbfc | 0x71dc20 | 1 | 2 |
| 12 | 0x71dc24 | 0x71dc48 | 1 | 2 |
| 13 | 0x71dc4c | 0x71dc70 | 1 | 2 |
| 14 | 0x71dc74 | 0x71dc84 | 1 | 2 |
| 15 | 0x71dc88 | 0x71dcc8 | 1 | 1 |
| 16 | 0x71dccc | 0x71dd0c | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x71daf0\n0x71db77"]
    BB1["Block 1\n0x71db78\n0x71dbbb"]
    BB2["Block 2\n0x71dbbc\n0x71dbbf"]
    BB3["Block 3\n0x71dbc0\n0x71dbcb"]
    BB4["Block 4\n0x71dbcc\n0x71dbfb"]
    BB5["Block 5\n0x71dbfc\n0x71dc23"]
    BB6["Block 6\n0x71dc24\n0x71dc4b"]
    BB7["Block 7\n0x71dc4c\n0x71dc73"]
    BB8["Block 8\n0x71dc74\n0x71dc87"]
    BB9["Block 9\n0x71dc88\n0x71dccb"]
    BB10["Block 10\n0x71dccc\n0x71dd0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB10
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71daf0 | 0x71db77 | 34 |
| 1 | 0x71db78 | 0x71dbbb | 17 |
| 2 | 0x71dbbc | 0x71dbbf | 1 |
| 3 | 0x71dbc0 | 0x71dbcb | 3 |
| 4 | 0x71dbcc | 0x71dbfb | 12 |
| 5 | 0x71dbfc | 0x71dc23 | 10 |
| 6 | 0x71dc24 | 0x71dc4b | 10 |
| 7 | 0x71dc4c | 0x71dc73 | 10 |
| 8 | 0x71dc74 | 0x71dc87 | 5 |
| 9 | 0x71dc88 | 0x71dccb | 17 |
| 10 | 0x71dccc | 0x71dd0f | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 9 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329370, 8) |
| call_arg | callee: (ram, 0x323590, 8) |
| call_arg | callee: (ram, 0x328d60, 8) |
| call_arg | callee: (ram, 0x31c7a0, 8) |
| global_write | addr: (unique, 0x10000506, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32cd40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeRouteRoundSmallCar["ComputeRouteRoundSmallCar"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeRouteRoundSmallCar
    ComputeRouteRoundBigCar_caller["ComputeRouteRoundBigCar"]
    ComputeRouteRoundBigCar_caller --> ComputeRouteRoundSmallCar
    ComputeRoute_caller["ComputeRoute"]
    ComputeRoute_caller --> ComputeRouteRoundSmallCar
    ComputeEntityBoundingBoxCorners_callee["ComputeEntityBoundingBoxCorners"]
    ComputeRouteRoundSmallCar -->|"call"| ComputeEntityBoundingBoxCorners_callee
    ComputeEntityBoundingBoxPlanes_callee["ComputeEntityBoundingBoxPlanes"]
    ComputeRouteRoundSmallCar -->|"call"| ComputeEntityBoundingBoxPlanes_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputeRouteRoundSmallCar -->|"call"| ComputeEntityHitSide_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputeRouteRoundSmallCar -->|"call"| ComputeEntityHitSide_callee
    ComputeRouteRoundEntityBoundingBox_callee["ComputeRouteRoundEntityBoundingBox"]
    ComputeRouteRoundSmallCar -->|"call"| ComputeRouteRoundEntityBoundingBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundCar` | `0x71d2a8` |
| `ComputeRouteRoundBigCar` | `CTaskComplexWalkRoundCar` | `0x71d7f8` |
| `ComputeRoute` | `CTaskComplexWalkRoundCar` | `0x71d56c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxCorners` | `CPedGeometryAnalyser` | `0x329370` | `0x71db34` | No | Yes | ComputeEntityBoundingBoxCorners |
| `ComputeEntityBoundingBoxPlanes` | `CPedGeometryAnalyser` | `0x323590` | `0x71db60` | No | Yes | ComputeEntityBoundingBoxPlanes |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x328d60` | `0x71db6c` | No | Yes | ComputeEntityHitSide |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x31c7a0` | `0x71dc7c` | No | Yes | ComputeEntityHitSide |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x32cd40` | `0x71dce0` | No | Yes | ComputeRouteRoundEntityBoundingBox |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881ad8` | — | — | INDIRECTION | No | Yes |
| `0x8f66b8` | — | — | DATA | No | Yes |
| `0x71d2e8` | CTaskComplexWalkRoundCar::CreateFirstSubTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d968` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d578` | CTaskComplexWalkRoundCar::ComputeRoute | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundCar`

```mermaid
classDiagram
    class CTaskComplexWalkRoundCar {
        CTaskComplex super_CTaskComplex
        int8 m_iMoveState
        uint8:1 m_bGoingForDoor
        uint8:1 m_bNewVehicle
        int8:4 m_iDirectionGoingRoundCar
        CreateTask()
        SetNewVehicle()
        CTaskComplexWalkRoundCar()
        GoingForDoor()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c68`
