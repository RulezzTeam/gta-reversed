# Function: `ComputeRouteRoundBigCar`

> **Qualified Name:** `CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71d7f8` |
| **Signature** | `float ComputeRouteRoundBigCar(CTaskComplexWalkRoundCar * this, CPed * pPed)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskComplexWalkRoundCar` |
| **Class** | `CTaskComplexWalkRoundCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 190 |
| **Body Range** | `0x71d7f8` .. `0x71daef` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1419
DWARF DIE: f57808
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float ComputeRouteRoundBigCar(CTaskComplexWalkRoundCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71d7f8
 * Qualified namespace: CTaskComplexWalkRoundCar
 * Class / struct (namespace): CTaskComplexWalkRoundCar
 * Signature: float ComputeRouteRoundBigCar(CTaskComplexWalkRoundCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityHitSide @ 0x328d60 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityHitSide @ 0x31c7a0 | CPedGeometryAnalyser
 * CALLEE: ComputeClosestSurfacePoint @ 0x31cc00 | CPedGeometryAnalyser
 * CALLEE: ComputeClosestSurfacePoint @ 0x31d440 | CPedGeometryAnalyser
 * CALLEE: ComputeRouteRoundSmallCar @ 0x71daf0 | CTaskComplexWalkRoundCar
 * TYPE: undefined8 | undefined8
 * TYPE: CVector * | CVector
 * TYPE: CVector[8] | CVector[8
 * TYPE: CPed * | CPed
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
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:1419
   DWARF DIE: f57808
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float ComputeRouteRoundBigCar(CTaskComplexWalkRoundCar * this, CPed *
   pPed) */

float __thiscall
CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar(CTaskComplexWalkRoundCar *this,CPed *pPed)

{
  CVector *vPos;
  CSimpleTransform *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  CPointRoute *pCVar8;
  long lVar9;
  undefined8 *puVar10;
  CMatrix *pCVar11;
  CVector *pCVar12;
  undefined8 uVar13;
  CVector local_e8 [8];
  ulonglong local_80;
  RwReal local_78;
  RwV3d local_70;
  CVector local_60;
  
                    /* Unresolved local var: int iSide@[???]
                       Unresolved local var: int iTargetSide@[???] */
  iVar6 = CPedGeometryAnalyser::ComputeEntityHitSide(pPed,(CEntity *)this->m_pVehicle);
  vPos = &this->m_vTargetPos;
  iVar7 = CPedGeometryAnalyser::ComputeEntityHitSide(vPos,(CEntity *)this->m_pVehicle);
  fVar5 = CPedGeometryAnalyser::ms_fPedNominalRadius;
  if (iVar6 == iVar7) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float f@[???]
                       Unresolved local var: CVector v0@[???]
                       Unresolved local var: CVector v1@[???] */
    CPedGeometryAnalyser::ms_fPedNominalRadius = 0.7;
    CPedGeometryAnalyser::ComputeClosestSurfacePoint(pPed,(CEntity *)this->m_pVehicle,local_e8);
    CPedGeometryAnalyser::ComputeClosestSurfacePoint(vPos,(CEntity *)this->m_pVehicle,&local_60);
    pCVar8 = this->m_pPointRoute;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
    iVar6 = pCVar8->m_iRouteSize;
    if (7 < iVar6) {
      CPedGeometryAnalyser::ms_fPedNominalRadius = fVar5;
      return 0.0;
    }
    CPedGeometryAnalyser::ms_fPedNominalRadius = fVar5;
    pCVar8->m_routePoints[iVar6].super_RwV3d.z = local_e8[0].super_RwV3d.z;
    pCVar8->m_routePoints[iVar6].super_RwV3d.x = local_e8[0].super_RwV3d.x;
    pCVar8->m_routePoints[iVar6].super_RwV3d.y = local_e8[0].super_RwV3d.y;
    pCVar8->m_iRouteSize = pCVar8->m_iRouteSize + 1;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: float f@[???]
                       Unresolved local var: CVector v0@[???]
                       Unresolved local var: CVector vTargetPos@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPointRoute route@[???]
                       Unresolved local var: CVector vPedPos@[???]
                       Unresolved local var: CVector v1@[???] */
    CPedGeometryAnalyser::ms_fPedNominalRadius = 0.7;
    CPedGeometryAnalyser::ComputeClosestSurfacePoint(pPed,(CEntity *)this->m_pVehicle,&local_60);
    CPedGeometryAnalyser::ComputeClosestSurfacePoint
              (vPos,(CEntity *)this->m_pVehicle,(CVector *)&local_70);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar11->tx;
    }
    fVar2 = (pCVar1->m_translate).super_RwV3d.x;
    fVar3 = (pCVar1->m_translate).super_RwV3d.y;
    fVar4 = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    if (pCVar11 == (CMatrix *)0x0) {
      CPedGeometryAnalyser::ms_fPedNominalRadius = fVar5;
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           local_60.super_RwV3d.x;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           local_60.super_RwV3d.y;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           local_60.super_RwV3d.z;
    }
    else {
      CPedGeometryAnalyser::ms_fPedNominalRadius = fVar5;
      pCVar11->tx = local_60.super_RwV3d.x;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_60.super_RwV3d.y;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_60.super_RwV3d.z;
    }
    local_78 = (this->m_vTargetPos).super_RwV3d.z;
    local_80._0_4_ = (vPos->super_RwV3d).x;
    local_80._4_4_ = (vPos->super_RwV3d).y;
    (this->m_vTargetPos).super_RwV3d.z = local_70.z;
    (vPos->super_RwV3d).x = local_70.x;
    (vPos->super_RwV3d).y = local_70.y;
    ComputeRouteRoundSmallCar(this,pPed);
    (this->m_vTargetPos).super_RwV3d.z = local_78;
    (vPos->super_RwV3d).x = (RwReal)(undefined4)local_80;
    (vPos->super_RwV3d).y = (RwReal)local_80._4_4_;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar11 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           fVar2;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           fVar3;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           fVar4;
    }
    else {
      pCVar11->tx = fVar2;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar3;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar4;
    }
    pCVar8 = this->m_pPointRoute;
                    /* Begin: inline void CPointRoute(CPointRoute * this, CPointRoute * src)
                       Begin: inline void From(CPointRoute * this, CPointRoute * src)
                       Unresolved local var: int i@[???] */
    local_e8[0].super_RwV3d.x = (RwReal)pCVar8->m_iRouteSize;
    if (0 < (int)local_e8[0].super_RwV3d.x) {
      lVar9 = 0;
      puVar10 = (undefined8 *)((ulong)local_e8 | 4);
      pCVar12 = pCVar8->m_routePoints;
      do {
        lVar9 = lVar9 + 1;
        *(RwReal *)(puVar10 + 1) = (pCVar12->super_RwV3d).z;
        *puVar10 = *(undefined8 *)&pCVar12->super_RwV3d;
        puVar10 = (undefined8 *)((long)puVar10 + 0xc);
        pCVar12 = pCVar12 + 1;
      } while (lVar9 < (int)local_e8[0].super_RwV3d.x);
    }
    pCVar8->m_iRouteSize = 0;
    pCVar8 = this->m_pPointRoute;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
    iVar6 = pCVar8->m_iRouteSize;
    if (iVar6 < 8) {
      pCVar8->m_routePoints[iVar6].super_RwV3d.z = local_60.super_RwV3d.z;
      pCVar8->m_routePoints[iVar6].super_RwV3d.x = local_60.super_RwV3d.x;
      pCVar8->m_routePoints[iVar6].super_RwV3d.y = local_60.super_RwV3d.y;
      pCVar8->m_iRouteSize = pCVar8->m_iRouteSize + 1;
    }
    if (0 < (int)local_e8[0].super_RwV3d.x) {
      lVar9 = 0;
      puVar10 = (undefined8 *)((ulong)local_e8 | 4);
      do {
        pCVar8 = this->m_pPointRoute;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
        iVar6 = pCVar8->m_iRouteSize;
        if (iVar6 < 8) {
          pCVar8->m_routePoints[iVar6].super_RwV3d.z = *(RwReal *)(puVar10 + 1);
          uVar13 = *puVar10;
          pCVar8->m_routePoints[iVar6].super_RwV3d.x = (RwReal)(int)uVar13;
          pCVar8->m_routePoints[iVar6].super_RwV3d.y = (RwReal)(int)((ulong)uVar13 >> 0x20);
          pCVar8->m_iRouteSize = pCVar8->m_iRouteSize + 1;
        }
        lVar9 = lVar9 + 1;
        puVar10 = (undefined8 *)((long)puVar10 + 0xc);
      } while (lVar9 < (int)local_e8[0].super_RwV3d.x);
    }
    fVar5 = CPedGeometryAnalyser::ms_fPedNominalRadius;
    CPedGeometryAnalyser::ms_fPedNominalRadius = 0.7;
    CPedGeometryAnalyser::ComputeClosestSurfacePoint(vPos,(CEntity *)this->m_pVehicle,&local_60);
    CPedGeometryAnalyser::ms_fPedNominalRadius = fVar5;
  }
  pCVar8 = this->m_pPointRoute;
  iVar6 = pCVar8->m_iRouteSize;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
  if (iVar6 < 8) {
    pCVar8->m_routePoints[iVar6].super_RwV3d.z = local_60.super_RwV3d.z;
    pCVar8->m_routePoints[iVar6].super_RwV3d.x = local_60.super_RwV3d.x;
    pCVar8->m_routePoints[iVar6].super_RwV3d.y = local_60.super_RwV3d.y;
    pCVar8->m_iRouteSize = pCVar8->m_iRouteSize + 1;
  }
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71d818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71d818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71d828` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d60, 8), (register, 0x4008, 8), (unique, 0x10000a42, 8)` | Direct function call |
| 3 | `0x71d828` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x71d828` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x71d828` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x71d828` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x71d828` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x71d828` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x71d828` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x71d828` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x71d828` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x71d828` | **CAST** | `(unique, 0x10000a42, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x71d82c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x71d82c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71d830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71d83c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c7a0, 8), (unique, 0x23700, 8), (unique, 0x10000a4a, 8)` | Direct function call |
| 17 | `0x71d83c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x71d83c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x71d83c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x71d83c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x71d83c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x71d83c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x71d83c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x71d83c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x71d83c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x71d83c` | **COPY** | `(unique, 0x100009f2, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 27 | `0x71d83c` | **CAST** | `(unique, 0x10000a4a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x71d840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 29 | `0x71d844` | **CBRANCH** | `` | `(ram, 0x71d8bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x71d858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71d860` | **COPY** | `(ram, 0x98c1b0, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 32 | `0x71d864` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x71d864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71d86c` | **CALL** | `` | `(ram, 0x31cc00, 8), (register, 0x4008, 8), (unique, 0x10000afa, 8), (...` | Direct function call |
| 35 | `0x71d86c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x71d86c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x71d86c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x71d86c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x71d86c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x71d86c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x71d86c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x71d86c` | **CAST** | `(unique, 0x10000afa, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 43 | `0x71d870` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x71d870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x71d874` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x71d87c` | **CALL** | `` | `(ram, 0x31d440, 8), (unique, 0x23700, 8), (unique, 0x10000b02, 8), (r...` | Direct function call |
| 47 | `0x71d87c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x71d87c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x71d87c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x71d87c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x71d87c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x71d87c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x71d87c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x71d87c` | **CAST** | `(unique, 0x10000b02, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 55 | `0x71d884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x71d884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71d888` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 58 | `0x71d888` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x71d888` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x71d888` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x71d890` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x7, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 62 | `0x71d890` | **CBRANCH** | `` | `(ram, 0x71dad0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 63 | `0x71d8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff20, 4)` | Store value to memory address |
| 64 | `0x71d8a0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(unique, 0x10000a2a, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x71d8a0` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x71d8a0` | **PTRADD** | `(unique, 0x100004d2, 8)` | `(unique, 0x10000132, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x71d8a0` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x71d8a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x71d8a0` | **COPY** | `(unique, 0x10000a2a, 4)` | `(unique, 0x100009f2, 4)` | Direct copy/assignment of a value |
| 70 | `0x71d8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000912, 8), (stack, 0xffffffffffffff1...` | Store value to memory address |
| 71 | `0x71d8a8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x71d8a8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71d8a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x71d8a8` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x71d8a8` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(unique, 0x1000090a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71d8a8` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x71d8a8` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0x1000091a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x71d8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000922, 8), (stack, 0xffffffffffffff1...` | Store value to memory address |
| 79 | `0x71d8ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 80 | `0x71d8ac` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x71d8b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x71d8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 83 | `0x71d8b4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x71d8b4` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x71d8b8` | **BRANCH** | `` | `(ram, 0x71da9c, 1)` | Unconditional jump to target address |
| 86 | `0x71d8b8` | **COPY** | `(unique, 0x10000a36, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 87 | `0x71d8cc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x71d8d4` | **COPY** | `(ram, 0x98c1b0, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 89 | `0x71d8d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x71d8d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x71d8e0` | **CALL** | `` | `(ram, 0x31cc00, 8), (register, 0x4008, 8), (unique, 0x10000a52, 8), (...` | Direct function call |
| 92 | `0x71d8e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x71d8e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x71d8e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x71d8e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x71d8e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x71d8e0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x71d8e0` | **CAST** | `(unique, 0x10000a52, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 99 | `0x71d8e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x71d8e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x71d8e8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x71d8f0` | **CALL** | `` | `(ram, 0x31d440, 8), (unique, 0x23700, 8), (unique, 0x10000a5a, 8), (u...` | Direct function call |
| 103 | `0x71d8f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x71d8f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x71d8f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x71d8f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x71d8f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x71d8f0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x71d8f0` | **CAST** | `(unique, 0x10000a5a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 110 | `0x71d8f0` | **CAST** | `(unique, 0x10000a62, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 111 | `0x71d8f8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x71d8f8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x71d8f8` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x71d8f8` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x71d8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x71d8fc` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x71d8fc` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x71d8fc` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x71d8fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x71d904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x71d908` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x71d90c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x71d90c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009fa, 8), (unique, 0x10000a02, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x71d90c` | **COPY** | `(unique, 0x100009fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 125 | `0x71d90c` | **COPY** | `(unique, 0x10000a02, 8)` | `(unique, 0x10000a6a, 8)` | Direct copy/assignment of a value |
| 126 | `0x71d90c` | **CAST** | `(unique, 0x10000a6a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 127 | `0x71d910` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c2, 8)` | Load value from memory address |
| 128 | `0x71d910` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 129 | `0x71d910` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x71d910` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x71d910` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x71d910` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x71d910` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x71d910` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000051a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x71d914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x71d914` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x71d914` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x71d914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x71d91c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 140 | `0x71d91c` | **CBRANCH** | `` | `(ram, 0x71d938, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x71d920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 142 | `0x71d920` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(unique, 0x10000a2e, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x71d920` | **COPY** | `(unique, 0x10000a2e, 4)` | `(unique, 0x100009f2, 4)` | Direct copy/assignment of a value |
| 144 | `0x71d924` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x71d924` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x71d924` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x71d924` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(unique, 0x1000053a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x71d924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x71d928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 150 | `0x71d928` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x71d928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x71d92c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x71d92c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x71d92c` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x71d92c` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x1000054a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x71d92c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x71d930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 158 | `0x71d930` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x71d930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x71d934` | **BRANCH** | `` | `(ram, 0x71d940, 1)` | Unconditional jump to target address |
| 161 | `0x71d938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fa, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 162 | `0x71d938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 163 | `0x71d938` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(unique, 0x10000a32, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x71d938` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x71d938` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x71d938` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x71d938` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x71d938` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x71d938` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x71d938` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x71d938` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x1000055a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x71d938` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x10000562, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x71d938` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x10000572, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x71d938` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000702, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x71d938` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x10000712, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x71d938` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(unique, 0x1000080a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x71d938` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x1000086a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x71d938` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100008aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x71d938` | **COPY** | `(unique, 0x10000a32, 4)` | `(unique, 0x100009f2, 4)` | Direct copy/assignment of a value |
| 180 | `0x71d93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 181 | `0x71d93c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x71d93c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x71d93c` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x71d93c` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x10000582, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x71d93c` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x10000722, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x71d93c` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(unique, 0x1000081a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x71d93c` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(unique, 0x1000087a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x71d93c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x71d940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x71d940` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x71d940` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x71d940` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x71d940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000592, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x71d954` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x71d954` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(unique, 0x1000092a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x71d954` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x71d954` | **PTRSUB** | `(unique, 0x10000942, 8)` | `(unique, 0x1000093a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x71d954` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 199 | `0x71d954` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000932, 8)` | Load value from memory address |
| 200 | `0x71d954` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000942, 8)` | Load value from memory address |
| 201 | `0x71d95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 202 | `0x71d95c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x71d95c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x71d95c` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x71d95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x71d964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000952, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 207 | `0x71d964` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x71d964` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x71d964` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x71d964` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x71d964` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(unique, 0x1000094a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x71d964` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x71d964` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(unique, 0x1000095a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x71d964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000962, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 215 | `0x71d968` | **CALL** | `` | `(ram, 0x71daf0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 216 | `0x71d968` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x71d968` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x71d968` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x71d968` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x71d968` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x71d968` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x71d970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 223 | `0x71d970` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x71d970` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x71d970` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x71d970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x71d978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000972, 8), (unique, 0x10000a72, 4)` | Store value to memory address |
| 228 | `0x71d978` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x71d978` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x71d978` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x71d978` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x71d978` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0x1000096a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x71d978` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x71d978` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(unique, 0x1000097a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x71d978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000982, 8), (unique, 0x10000a76, 4)` | Store value to memory address |
| 236 | `0x71d978` | **CAST** | `(unique, 0x10000a72, 4)` | `(stack, 0xffffffffffffff80, 4)` | Type cast without changing bit representation |
| 237 | `0x71d978` | **CAST** | `(unique, 0x10000a76, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 238 | `0x71d97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x71d97c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x71d97c` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x71d97c` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x100005c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x71d97c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000074a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x71d980` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 244 | `0x71d980` | **CBRANCH** | `` | `(ram, 0x71d99c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x71d984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 246 | `0x71d984` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x71d984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x71d988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x71d988` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x71d988` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x71d988` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x100005d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x71d988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000075a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x71d98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 254 | `0x71d98c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x71d98c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x71d990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x71d990` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x71d990` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x71d990` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x100005e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x71d990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000076a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x71d994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 262 | `0x71d994` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x71d994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x71d998` | **BRANCH** | `` | `(ram, 0x71d9a4, 1)` | Unconditional jump to target address |
| 265 | `0x71d99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077a, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 266 | `0x71d99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 267 | `0x71d99c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x71d99c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x71d99c` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x71d99c` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x71d99c` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x71d99c` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x71d99c` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x71d99c` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x71d99c` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x100005f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x71d99c` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x100005fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x71d99c` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x1000060a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x71d99c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000782, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x71d99c` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x10000792, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x71d99c` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(unique, 0x1000084a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x71d99c` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0x1000088a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x71d99c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100008ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x71d9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 284 | `0x71d9a0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x71d9a0` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x71d9a0` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x71d9a0` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x1000061a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x71d9a0` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(unique, 0x100007a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x71d9a0` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x1000085a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x71d9a0` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0x1000089a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x71d9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x71d9a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x71d9a4` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x71d9a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x71d9a8` | **LOAD** | `(unique, 0x10000a7a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8)` | Load value from memory address |
| 296 | `0x71d9a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000a7e, 4)` | Sign-extend integer to a larger bit-width |
| 297 | `0x71d9a8` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x71d9a8` | **CAST** | `(unique, 0x4cd00, 4)` | `(unique, 0x10000a7a, 4)` | Type cast without changing bit representation |
| 299 | `0x71d9a8` | **CAST** | `(unique, 0x10000a7e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 300 | `0x71d9b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a82, 4)` | Signed integer less-than (<) |
| 301 | `0x71d9b4` | **CBRANCH** | `` | `(ram, 0x71d9e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 302 | `0x71d9b4` | **CAST** | `(unique, 0x10000a82, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 303 | `0x71d9b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x71d9bc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 305 | `0x71d9c0` | **INT_OR** | `(unique, 0x10000a8e, 8)` | `(unique, 0x10000a86, 8), (const, 0x4, 8)` | Bitwise OR |
| 306 | `0x71d9c0` | **CAST** | `(unique, 0x10000a86, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 307 | `0x71d9c0` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10000a8e, 8)` | Type cast without changing bit representation |
| 308 | `0x71d9c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x71d9c4` | **COPY** | `(unique, 0x10000a0a, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 310 | `0x71d9c4` | **COPY** | `(unique, 0x10000a1a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 311 | `0x71d9c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x71d9c8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x71d9c8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000a0a, 8), (unique, 0x10000a12, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x71d9c8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000a1a, 8), (unique, 0x10000a22, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x71d9c8` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x71d9c8` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x71d9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000332, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x71d9cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 319 | `0x71d9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a96, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 320 | `0x71d9d4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x71d9d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x71d9d4` | **CAST** | `(unique, 0x10000a96, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 323 | `0x71d9d8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a9e, 8)` | Load value from memory address |
| 324 | `0x71d9d8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x71d9d8` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x71d9d8` | **CAST** | `(unique, 0x10000a9e, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 327 | `0x71d9dc` | **INT_ADD** | `(unique, 0x10000aae, 8)` | `(unique, 0x10000aa6, 8), (const, 0xc, 8)` | Integer addition |
| 328 | `0x71d9dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4068, 8)` | Store value to memory address |
| 329 | `0x71d9dc` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x71d9dc` | **CAST** | `(unique, 0x10000aa6, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 331 | `0x71d9dc` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10000aae, 8)` | Type cast without changing bit representation |
| 332 | `0x71d9e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 333 | `0x71d9e0` | **CBRANCH** | `` | `(ram, 0x71d9c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 334 | `0x71d9e0` | **COPY** | `(unique, 0x10000a12, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 335 | `0x71d9e0` | **COPY** | `(unique, 0x10000a22, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 336 | `0x71d9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0x0, 4)` | Store value to memory address |
| 337 | `0x71d9e4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x71d9e4` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x71d9e4` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x71d9e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x71d9e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x71d9ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8)` | Load value from memory address |
| 343 | `0x71d9ec` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x71d9ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 345 | `0x71d9ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 346 | `0x71d9f4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 347 | `0x71d9f4` | **CBRANCH** | `` | `(ram, 0x71da1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 348 | `0x71da04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 349 | `0x71da04` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x71da04` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x71da04` | **PTRADD** | `(unique, 0x10000632, 8)` | `(unique, 0x1000039a, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x71da04` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x71da04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x71da0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000992, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 355 | `0x71da0c` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x71da0c` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x71da0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100003b2, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x71da0c` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x71da0c` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(unique, 0x1000098a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x71da0c` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x71da0c` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(unique, 0x1000099a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x71da0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a2, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 363 | `0x71da10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8)` | Load value from memory address |
| 364 | `0x71da10` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x71da14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 366 | `0x71da18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 367 | `0x71da18` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x71da18` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x71da1c` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x71da20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000ab6, 4)` | Signed integer less-than (<) |
| 371 | `0x71da20` | **CBRANCH** | `` | `(ram, 0x71da78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 372 | `0x71da20` | **CAST** | `(unique, 0x10000ab6, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 373 | `0x71da24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x71da28` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 375 | `0x71da2c` | **INT_OR** | `(unique, 0x10000ac2, 8)` | `(unique, 0x10000aba, 8), (const, 0x4, 8)` | Bitwise OR |
| 376 | `0x71da2c` | **CAST** | `(unique, 0x10000aba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 377 | `0x71da2c` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000ac2, 8)` | Type cast without changing bit representation |
| 378 | `0x71da34` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x71da34` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x71da34` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x71da34` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x71da34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x71da38` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8)` | Load value from memory address |
| 384 | `0x71da38` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x71da38` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 386 | `0x71da38` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 387 | `0x71da40` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 388 | `0x71da40` | **CBRANCH** | `` | `(ram, 0x71da68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 389 | `0x71da44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aca, 8)` | Load value from memory address |
| 390 | `0x71da44` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x71da44` | **CAST** | `(unique, 0x10000aca, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 392 | `0x71da50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 393 | `0x71da50` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x71da50` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x71da50` | **PTRADD** | `(unique, 0x10000652, 8)` | `(unique, 0x1000041a, 8), (register, 0x4068, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x71da50` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000652, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x71da50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000065a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x71da54` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 399 | `0x71da58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b2, 8), (unique, 0x10000ada, 4)` | Store value to memory address |
| 400 | `0x71da58` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x71da58` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x71da58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000432, 8), (register, 0x4068, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x71da58` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 404 | `0x71da58` | **SUBPIECE** | `(register, 0x4074, 4)` | `(unique, 0x100009ca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 405 | `0x71da58` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x71da58` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(unique, 0x100009aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x71da58` | **PTRSUB** | `(unique, 0x100009ba, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x71da58` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(unique, 0x100009ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x71da58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c2, 8), (unique, 0x10000ade, 4)` | Store value to memory address |
| 410 | `0x71da58` | **INT_RIGHT** | `(unique, 0x100009ca, 8)` | `(unique, 0x10000ad2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 411 | `0x71da58` | **CAST** | `(unique, 0x10000ad2, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 412 | `0x71da58` | **CAST** | `(unique, 0x10000ada, 4)` | `(register, 0x4070, 4)` | Type cast without changing bit representation |
| 413 | `0x71da58` | **CAST** | `(unique, 0x10000ade, 4)` | `(register, 0x4074, 4)` | Type cast without changing bit representation |
| 414 | `0x71da5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000442, 8)` | Load value from memory address |
| 415 | `0x71da5c` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x71da60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 417 | `0x71da64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044a, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 418 | `0x71da64` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x71da64` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x71da68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 421 | `0x71da68` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x71da70` | **INT_ADD** | `(unique, 0x10000aea, 8)` | `(unique, 0x10000ae2, 8), (const, 0xc, 8)` | Integer addition |
| 423 | `0x71da70` | **CAST** | `(unique, 0x10000ae2, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 424 | `0x71da70` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000aea, 8)` | Type cast without changing bit representation |
| 425 | `0x71da74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 426 | `0x71da74` | **CBRANCH** | `` | `(ram, 0x71da34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 427 | `0x71da78` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x71da78` | **COPY** | `(unique, 0x100009f6, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 429 | `0x71da84` | **COPY** | `(ram, 0x98c1b0, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 430 | `0x71da88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 431 | `0x71da88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x71da8c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x71da94` | **CALL** | `` | `(ram, 0x31d440, 8), (unique, 0x23700, 8), (unique, 0x10000af2, 8), (r...` | Direct function call |
| 434 | `0x71da94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x4cd00, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x71da94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x71da94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x71da94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x71da94` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x71da94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x71da94` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x71da94` | **CAST** | `(unique, 0x10000af2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 442 | `0x71da98` | **COPY** | `(unique, 0x10000a3a, 4)` | `(unique, 0x100009f6, 4)` | Direct copy/assignment of a value |
| 443 | `0x71da9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 444 | `0x71da9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x71da9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x71da9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x71da9c` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(unique, 0x10000a36, 4), (unique, 0x10000a3a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x71da9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x71daa0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8)` | Load value from memory address |
| 450 | `0x71daa0` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x71daa0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 452 | `0x71daa0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 453 | `0x71daa8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 454 | `0x71daa8` | **CBRANCH** | `` | `(ram, 0x71dad0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 455 | `0x71dab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 456 | `0x71dab8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x71dab8` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x71dab8` | **PTRADD** | `(unique, 0x10000672, 8)` | `(unique, 0x1000049a, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x71dab8` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x10000672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x71dab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x71dac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009da, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 462 | `0x71dac0` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x71dac0` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x71dac0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100004b2, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x71dac0` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x71dac0` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(unique, 0x100009d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x71dac0` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x71dac0` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(unique, 0x100009e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x71dac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ea, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 470 | `0x71dac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8)` | Load value from memory address |
| 471 | `0x71dac4` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x71dac8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 473 | `0x71dacc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ca, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 474 | `0x71dacc` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x71dacc` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x71dad0` | **MULTIEQUAL** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x71dae4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 478 | `0x71dae4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 479 | `0x71daec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 480 | `0x71daec` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 481 | `0x71daec` | **COPY** | `(ram, 0x98c1b0, 4)` | `(unique, 0x100009f2, 4)` | Direct copy/assignment of a value |
| 482 | `0x71daec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar13 | (register, 0x4070, 8) | ? | — | 534 | 1877 | 1343 |
| pCVar12 | (unique, 0x10000a1a, 8) | ? | — | 1103 | 1848 | 745 |
| pCVar12 | (unique, 0x10000a22, 8) | ? | — | 1103 | 1849 | 746 |
| pCVar12 | (register, 0x4060, 8) | ? | — | 1103 | 1603 | 500 |
| local_e8 | (unique, 0x4cd00, 4) | ? | — | 1272 | 1873 | 601 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1267 | 1267 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1267 | 1268 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1268 | 1273 | 5 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1273 | 1274 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 131 | 1274 | 1143 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1272 | 1272 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 41 | 1593 | 1552 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1317 | 1317 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1317 | 1318 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1318 | 1319 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1319 | 1320 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1320 | 1807 | 487 |
| this | (register, 0x4000, 8) | ? | — | 344 | 1641 | 1297 |
| local_78 | (unique, 0x48f00, 4) | ? | — | 324 | 1311 | 987 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 349 | 1312 | 963 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1312 | 1312 | 0 |
| local_80 | (register, 0x4040, 8) | ? | — | 1301 | 1803 | 502 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1301 | 1814 | 513 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1302 | 1302 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 743 | 1554 | 811 |
| pCVar1 | (unique, 0x100009fa, 8) | ? | — | 743 | 1844 | 1101 |
| pCVar1 | (unique, 0x10000a02, 8) | ? | — | 743 | 1845 | 1102 |
| vPos | (unique, 0x23700, 8) | ? | — | 54 | 1817 | 1763 |
| fVar3 | (unique, 0x48000, 4) | ? | — | 300 | 597 | 297 |
| fVar2 | (unique, 0x47c00, 4) | ? | — | 297 | 595 | 298 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1339 | 1339 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1339 | 1340 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1340 | 1345 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1345 | 1346 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1346 | 1347 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1341 | 1342 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 313 | 1343 | 1030 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 470 | 1344 | 874 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1344 | 1347 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 178 | 1347 | 1169 |
| fVar5 | (unique, 0x100009f2, 4) | ? | — | 1517 | 1852 | 335 |
| fVar5 | (unique, 0x100009f6, 4) | ? | — | 1843 | 1854 | 11 |
| fVar4 | (unique, 0x48f00, 4) | ? | — | 305 | 599 | 294 |
| iVar7 | (register, 0x4000, 4) | ? | — | 54 | 59 | 5 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 440 | 1612 | 1172 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 510 | 1630 | 1120 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 101 | 1533 | 1432 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 148 | 1648 | 1500 |
| iVar6 | (register, 0x4000, 4) | ? | — | 41 | 59 | 18 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 410 | 1072 | 662 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 553 | 1045 | 492 |
| lVar9 | (register, 0x4048, 8) | ? | — | 553 | 1045 | 492 |
| lVar9 | (register, 0x4048, 8) | ? | — | 502 | 1045 | 543 |
| lVar9 | (register, 0x4050, 8) | ? | — | 410 | 1072 | 662 |
| lVar9 | (register, 0x4050, 8) | ? | — | 395 | 1072 | 677 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 99 | 1541 | 1442 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 146 | 1656 | 1510 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 370 | 1604 | 1234 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 438 | 1620 | 1182 |
| pCVar8 | (register, 0x4060, 8) | ? | — | 508 | 1638 | 1130 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 355 | 1581 | 1226 |
| pCVar11 | (register, 0x4060, 8) | ? | — | 259 | 1550 | 1291 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 1068 | 1881 | 813 |
| puVar10 | (unique, 0x10000a0a, 8) | ? | — | 1088 | 1846 | 758 |
| puVar10 | (unique, 0x10000a12, 8) | ? | — | 1088 | 1847 | 759 |
| puVar10 | (register, 0x4050, 8) | ? | — | 534 | 1880 | 1346 |
| puVar10 | (register, 0x4050, 8) | ? | — | 1068 | 1875 | 807 |
| puVar10 | (register, 0x4058, 8) | ? | — | 431 | 1871 | 1440 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWalkRoundCar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar12 | (register, 0x4060, 8) | 0x71d9c8 | PTRSUB@0x71d9c8, PTRADD@0x71d9d8, PTRSUB@0x71d9d8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x71d90c | PTRSUB@0x71d910, PTRSUB@0x71d910, PTRSUB@0x71d914 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x71da9c | STORE@0x71dac0 |
| lVar9 | (register, 0x4048, 8) | 0x71da34 | INT_ADD@0x71da68 |
| lVar9 | (register, 0x4050, 8) | 0x71d9c8 | INT_ADD@0x71d9cc |
| puVar10 | (register, 0x4050, 8) | 0x71da34 | PTRADD@0x71da44, LOAD@0x71da54, CAST@0x71da70 |
| puVar10 | (register, 0x4058, 8) | 0x71d9c8 | PTRADD@0x71d9d4, CAST@0x71d9dc, STORE@0x71d9dc |

### SSA Def-Use Graph

Nodes: 68 | Edges: 226

## Decompiler AST

Nodes: 993 | Edges: 992

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71d7f8 | — |
| block_1 | BlockNode | B1 | 0x71d8bc | — |
| block_2 | BlockNode | B2 | 0x71d90c | — |
| block_3 | BlockNode | B3 | 0x71d90c | — |
| block_4 | BlockNode | B4 | 0x71d938 | — |
| block_5 | BlockNode | B5 | 0x71d920 | — |
| block_6 | BlockNode | B6 | 0x71d940 | — |
| block_7 | BlockNode | B7 | 0x71d99c | — |
| block_8 | BlockNode | B8 | 0x71d984 | — |
| block_9 | BlockNode | B9 | 0x71d9a4 | — |
| block_10 | BlockNode | B10 | 0x71d9b8 | — |
| block_11 | BlockNode | B11 | 0x71d9c8 | — |
| block_12 | BlockNode | B12 | 0x71d9e4 | — |
| block_13 | BlockNode | B13 | 0x71d9f8 | — |
| block_14 | BlockNode | B14 | 0x71da1c | — |
| block_15 | BlockNode | B15 | 0x71da24 | — |
| block_16 | BlockNode | B16 | 0x71da34 | — |
| block_17 | BlockNode | B17 | 0x71da44 | — |
| block_18 | BlockNode | B18 | 0x71da68 | — |
| block_19 | BlockNode | B19 | 0x71da78 | — |
| block_20 | BlockNode | B20 | 0x71d848 | — |
| block_21 | BlockNode | B21 | 0x71dad0 | — |
| block_22 | BlockNode | B22 | 0x71d894 | — |
| block_23 | BlockNode | B23 | 0x71da9c | — |
| block_24 | BlockNode | B24 | 0x71daac | — |
| block_25 | BlockNode | B25 | 0x71dad0 | — |
| stmt_0 | StmtNode | load | 0x71d818 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71d818 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | call | 0x71d828 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x328d60, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_6 | StmtNode | assignment | 0x71d828 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x71d828 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x71d828 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x71d828 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x71d828 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x71d828 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x71d828 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x71d828 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x71d828 | 11 |
| expr_23 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x71d828 | 12 |
| expr_25 | ExprNode | (unique, 0x10000a42, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | load | 0x71d82c | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71d82c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71d830 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | call | 0x71d83c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x31c7a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_34 | StmtNode | assignment | 0x71d83c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x71d83c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x71d83c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x36, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x71d83c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x36, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x71d83c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x71d83c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x36, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x71d83c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x71d83c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x36, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x71d83c | 25 |
| expr_51 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x36, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x71d83c | 26 |
| expr_53 | ExprNode | (unique, 0x100009f2, 4) (ram, 0x98c1b0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x71d83c | 27 |
| expr_55 | ExprNode | (unique, 0x10000a4a, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71d840 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x71d844 | 29 |
| expr_59 | ExprNode | None (ram, 0x71d8bc, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x71d858 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71d860 | 31 |
| expr_63 | ExprNode | (ram, 0x98c1b0, 4) (const, 0x3f333333, 4) | — | — |
| stmt_64 | StmtNode | load | 0x71d864 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71d864 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | call | 0x71d86c | 34 |
| expr_69 | ExprNode | None (ram, 0x31cc00, 8), (register, 0x4008, 8), (unique, 0x10000afa, 8), (uni... | — | — |
| stmt_70 | StmtNode | assignment | 0x71d86c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x59, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x71d86c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x59, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x71d86c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x59, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x71d86c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x59, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x71d86c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x59, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x71d86c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x71d86c | 41 |
| expr_83 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x59, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x71d86c | 42 |
| expr_85 | ExprNode | (unique, 0x10000afa, 8) (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | load | 0x71d870 | 43 |
| expr_87 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71d870 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71d874 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_92 | StmtNode | call | 0x71d87c | 46 |
| expr_93 | ExprNode | None (ram, 0x31d440, 8), (unique, 0x23700, 8), (unique, 0x10000b02, 8), (regi... | — | — |
| stmt_94 | StmtNode | assignment | 0x71d87c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x5f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x71d87c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x5f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x71d87c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x5f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x71d87c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x5f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x71d87c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x5f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x71d87c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x5f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x71d87c | 53 |
| expr_107 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x5f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x71d87c | 54 |
| expr_109 | ExprNode | (unique, 0x10000b02, 8) (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | load | 0x71d884 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71d884 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | load | 0x71d888 | 57 |
| expr_115 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x71d888 | 58 |
| expr_117 | ExprNode | (unique, 0x10000102, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71d888 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x71d888 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x71d890 | 61 |
| expr_123 | ExprNode | (unique, 0x2800, 1) (const, 0x7, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x71d890 | 62 |
| expr_125 | ExprNode | None (ram, 0x71dad0, 1), (unique, 0x2800, 1) | — | — |
| stmt_126 | StmtNode | store | 0x71d8a0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff20, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x71d8a0 | 64 |
| expr_129 | ExprNode | (ram, 0x98c1b0, 4) (unique, 0x10000a2a, 4), (const, 0x7e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x71d8a0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000132, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x71d8a0 | 66 |
| expr_133 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x10000132, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x71d8a0 | 67 |
| expr_135 | ExprNode | (unique, 0x100004da, 8) (unique, 0x100004d2, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71d8a0 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004da, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x71d8a0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000a2a, 4) (unique, 0x100009f2, 4) | — | — |
| stmt_140 | StmtNode | store | 0x71d8a8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000912, 8), (stack, 0xffffffffffffff18, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x71d8a8 | 71 |
| expr_143 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x83, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x71d8a8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x71d8a8 | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x71d8a8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000090a, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71d8a8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000912, 8) (unique, 0x1000090a, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71d8a8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000091a, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71d8a8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000922, 8) (unique, 0x1000091a, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x71d8a8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000922, 8), (stack, 0xffffffffffffff1c, 4) | — | — |
| stmt_158 | StmtNode | load | 0x71d8ac | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71d8ac | 80 |
| expr_161 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71d8b0 | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | store | 0x71d8b4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x22f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x71d8b4 | 83 |
| expr_167 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x8f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x71d8b4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000162, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x71d8b8 | 85 |
| expr_171 | ExprNode | None (ram, 0x71da9c, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x71d8b8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000a36, 4) (ram, 0x98c1b0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x71d8cc | 87 |
| expr_175 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x71d8d4 | 88 |
| expr_177 | ExprNode | (ram, 0x98c1b0, 4) (const, 0x3f333333, 4) | — | — |
| stmt_178 | StmtNode | load | 0x71d8d8 | 89 |
| expr_179 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x71d8d8 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | call | 0x71d8e0 | 91 |
| expr_183 | ExprNode | None (ram, 0x31cc00, 8), (register, 0x4008, 8), (unique, 0x10000a52, 8), (reg... | — | — |
| stmt_184 | StmtNode | assignment | 0x71d8e0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xf9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x71d8e0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x71d8e0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x71d8e0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xf9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x71d8e0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x71d8e0 | 97 |
| expr_195 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0xf9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x71d8e0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000a52, 8) (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | load | 0x71d8e4 | 99 |
| expr_199 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x71d8e4 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x71d8e8 | 101 |
| expr_203 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_204 | StmtNode | call | 0x71d8f0 | 102 |
| expr_205 | ExprNode | None (ram, 0x31d440, 8), (unique, 0x23700, 8), (unique, 0x10000a5a, 8), (uniq... | — | — |
| stmt_206 | StmtNode | assignment | 0x71d8f0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xff, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x71d8f0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x71d8f0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xff, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x71d8f0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xff, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x71d8f0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xff, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x71d8f0 | 108 |
| expr_217 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0xff, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x71d8f0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000a5a, 8) (register, 0x4008, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x71d8f0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000a62, 8) (register, 0x4010, 8) | — | — |
| stmt_222 | StmtNode | load | 0x71d8f8 | 111 |
| expr_223 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x71d8f8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x71d8f8 | 113 |
| expr_227 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x71d8f8 | 114 |
| expr_229 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x100004f2, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x71d8f8 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006a2, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x71d8fc | 116 |
| expr_233 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x71d8fc | 117 |
| expr_235 | ExprNode | (unique, 0x10000502, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x71d8fc | 118 |
| expr_237 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x10000502, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x71d8fc | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006b2, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x71d904 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x71d908 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x71d90c | 122 |
| expr_245 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x71d90c | 123 |
| expr_247 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009fa, 8), (unique, 0x10000a02, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x71d90c | 124 |
| expr_249 | ExprNode | (unique, 0x100009fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x71d90c | 125 |
| expr_251 | ExprNode | (unique, 0x10000a02, 8) (unique, 0x10000a6a, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x71d90c | 126 |
| expr_253 | ExprNode | (unique, 0x10000a6a, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | load | 0x71d910 | 127 |
| expr_255 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100006c2, 8) | — | — |
| stmt_256 | StmtNode | load | 0x71d910 | 128 |
| expr_257 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x71d910 | 129 |
| expr_259 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x71d910 | 130 |
| expr_261 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x71d910 | 131 |
| expr_263 | ExprNode | (unique, 0x10000512, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x71d910 | 132 |
| expr_265 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x71d910 | 133 |
| expr_267 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x10000512, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x71d910 | 134 |
| expr_269 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000051a, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | load | 0x71d914 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x71d914 | 136 |
| expr_273 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x71d914 | 137 |
| expr_275 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x71d914 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000052a, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x71d91c | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x71d91c | 140 |
| expr_281 | ExprNode | None (ram, 0x71d938, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | store | 0x71d920 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x71d920 | 142 |
| expr_285 | ExprNode | (ram, 0x98c1b0, 4) (unique, 0x10000a2e, 4), (const, 0x139, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x71d920 | 143 |
| expr_287 | ExprNode | (unique, 0x10000a2e, 4) (unique, 0x100009f2, 4) | — | — |
| stmt_288 | StmtNode | load | 0x71d924 | 144 |
| expr_289 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x71d924 | 145 |
| expr_291 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x71d924 | 146 |
| expr_293 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x71d924 | 147 |
| expr_295 | ExprNode | (unique, 0x100006da, 8) (unique, 0x1000053a, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x71d924 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006da, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | store | 0x71d928 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x71d928 | 150 |
| expr_301 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x13d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x71d928 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_304 | StmtNode | load | 0x71d92c | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x71d92c | 153 |
| expr_307 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x71d92c | 154 |
| expr_309 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x71d92c | 155 |
| expr_311 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x1000054a, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x71d92c | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ea, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | store | 0x71d930 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x71d930 | 158 |
| expr_317 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x141, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x71d930 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x71d934 | 160 |
| expr_321 | ExprNode | None (ram, 0x71d940, 1) | — | — |
| stmt_322 | StmtNode | store | 0x71d938 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006fa, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_324 | StmtNode | store | 0x71d938 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x71d938 | 163 |
| expr_327 | ExprNode | (ram, 0x98c1b0, 4) (unique, 0x10000a32, 4), (const, 0x25b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x71d938 | 164 |
| expr_329 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x25d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x71d938 | 165 |
| expr_331 | ExprNode | (unique, 0x10000212, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x71d938 | 166 |
| expr_333 | ExprNode | (unique, 0x10000222, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x71d938 | 167 |
| expr_335 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x71d938 | 168 |
| expr_337 | ExprNode | (unique, 0x1000055a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x71d938 | 169 |
| expr_339 | ExprNode | (unique, 0x10000562, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x71d938 | 170 |
| expr_341 | ExprNode | (unique, 0x10000572, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x71d938 | 171 |
| expr_343 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x1000055a, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x71d938 | 172 |
| expr_345 | ExprNode | (unique, 0x10000702, 8) (unique, 0x10000562, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x71d938 | 173 |
| expr_347 | ExprNode | (unique, 0x10000712, 8) (unique, 0x10000572, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x71d938 | 174 |
| expr_349 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000702, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x71d938 | 175 |
| expr_351 | ExprNode | (unique, 0x1000080a, 8) (unique, 0x10000712, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x71d938 | 176 |
| expr_353 | ExprNode | (unique, 0x1000086a, 8) (unique, 0x1000080a, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x71d938 | 177 |
| expr_355 | ExprNode | (unique, 0x100008aa, 8) (unique, 0x1000086a, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x71d938 | 178 |
| expr_357 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100008aa, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x71d938 | 179 |
| expr_359 | ExprNode | (unique, 0x10000a32, 4) (unique, 0x100009f2, 4) | — | — |
| stmt_360 | StmtNode | store | 0x71d93c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x71d93c | 181 |
| expr_363 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x25f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x71d93c | 182 |
| expr_365 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x71d93c | 183 |
| expr_367 | ExprNode | (unique, 0x10000582, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x71d93c | 184 |
| expr_369 | ExprNode | (unique, 0x10000722, 8) (unique, 0x10000582, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x71d93c | 185 |
| expr_371 | ExprNode | (unique, 0x1000081a, 8) (unique, 0x10000722, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x71d93c | 186 |
| expr_373 | ExprNode | (unique, 0x1000087a, 8) (unique, 0x1000081a, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x71d93c | 187 |
| expr_375 | ExprNode | (unique, 0x100008ba, 8) (unique, 0x1000087a, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x71d93c | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008ba, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | load | 0x71d940 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x71d940 | 190 |
| expr_381 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x71d940 | 191 |
| expr_383 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x71d940 | 192 |
| expr_385 | ExprNode | (unique, 0x10000592, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x71d940 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000592, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x71d954 | 194 |
| expr_389 | ExprNode | (unique, 0x1000092a, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x71d954 | 195 |
| expr_391 | ExprNode | (unique, 0x10000932, 8) (unique, 0x1000092a, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x71d954 | 196 |
| expr_393 | ExprNode | (unique, 0x1000093a, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x71d954 | 197 |
| expr_395 | ExprNode | (unique, 0x10000942, 8) (unique, 0x1000093a, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x71d954 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_398 | StmtNode | load | 0x71d954 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000932, 8) | — | — |
| stmt_400 | StmtNode | load | 0x71d954 | 200 |
| expr_401 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000942, 8) | — | — |
| stmt_402 | StmtNode | store | 0x71d95c | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x71d95c | 202 |
| expr_405 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x152, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x71d95c | 203 |
| expr_407 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x71d95c | 204 |
| expr_409 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x71d95c | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a2, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | store | 0x71d964 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000952, 8), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x71d964 | 207 |
| expr_415 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x156, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x71d964 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x71d964 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x71d964 | 210 |
| expr_421 | ExprNode | (unique, 0x1000094a, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x71d964 | 211 |
| expr_423 | ExprNode | (unique, 0x10000952, 8) (unique, 0x1000094a, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x71d964 | 212 |
| expr_425 | ExprNode | (unique, 0x1000095a, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x71d964 | 213 |
| expr_427 | ExprNode | (unique, 0x10000962, 8) (unique, 0x1000095a, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | store | 0x71d964 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000962, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_430 | StmtNode | call | 0x71d968 | 215 |
| expr_431 | ExprNode | None (ram, 0x71daf0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x71d968 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (const, 0x158, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x71d968 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (const, 0x158, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x71d968 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x158, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x71d968 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x158, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x71d968 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x158, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x71d968 | 221 |
| expr_443 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x158, 4) | — | — |
| stmt_444 | StmtNode | store | 0x71d970 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x71d970 | 223 |
| expr_447 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x15d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x71d970 | 224 |
| expr_449 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x71d970 | 225 |
| expr_451 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x71d970 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b2, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | store | 0x71d978 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000972, 8), (unique, 0x10000a72, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x71d978 | 228 |
| expr_457 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x161, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x71d978 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x71d978 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x71d978 | 231 |
| expr_463 | ExprNode | (unique, 0x1000096a, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x71d978 | 232 |
| expr_465 | ExprNode | (unique, 0x10000972, 8) (unique, 0x1000096a, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x71d978 | 233 |
| expr_467 | ExprNode | (unique, 0x1000097a, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x71d978 | 234 |
| expr_469 | ExprNode | (unique, 0x10000982, 8) (unique, 0x1000097a, 8), (const, 0x4, 8) | — | — |
| stmt_470 | StmtNode | store | 0x71d978 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000982, 8), (unique, 0x10000a76, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x71d978 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71d818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71d818 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x71d828 | (register, 0x4000, 4) = (ram, 0x328d60, 8)((register, 0x4008, 8), (unique, 0x10000a42, 8)) | (register, 0x4000, 4) | (ram, 0x328d60, 8), (register, 0x4008, 8), (unique, 0x10000a42, 8) | inferred |
| 3 | 0x71d828 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x29, 4) | inferred |
| 4 | 0x71d828 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x29, 4) | inferred |
| 5 | 0x71d828 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x29, 4) | inferred |
| 6 | 0x71d828 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x29, 4) | inferred |
| 7 | 0x71d828 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x29, 4) | inferred |
| 8 | 0x71d828 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x29, 4) | inferred |
| 9 | 0x71d828 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x29, 4) | inferred |
| 10 | 0x71d828 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x29, 4) | inferred |
| 11 | 0x71d828 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x29, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x29, 4) | inferred |
| 12 | 0x71d828 | (unique, 0x10000a42, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a42, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x71d82c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x71d82c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x71d830 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x71d83c | (register, 0x4000, 4) = (ram, 0x31c7a0, 8)((unique, 0x23700, 8), (unique, 0x10000a4a, 8)) | (register, 0x4000, 4) | (ram, 0x31c7a0, 8), (unique, 0x23700, 8), (unique, 0x10000a4a, 8) | inferred |
| 17 | 0x71d83c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x36, 4) | inferred |
| 18 | 0x71d83c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x36, 4) | inferred |
| 19 | 0x71d83c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x36, 4) | inferred |
| 20 | 0x71d83c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x36, 4) | inferred |
| 21 | 0x71d83c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x36, 4) | inferred |
| 22 | 0x71d83c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x36, 4) | inferred |
| 23 | 0x71d83c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x36, 4) | inferred |
| 24 | 0x71d83c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x36, 4) | inferred |
| 25 | 0x71d83c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x36, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x36, 4) | inferred |
| 26 | 0x71d83c | (unique, 0x100009f2, 4) = copy((ram, 0x98c1b0, 4)) | (unique, 0x100009f2, 4) | (ram, 0x98c1b0, 4) | inferred |
| 27 | 0x71d83c | (unique, 0x10000a4a, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a4a, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x71d840 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x71d844 | if ((register, 0x108, 1)) goto (ram, 0x71d8bc, 1) |  | (ram, 0x71d8bc, 1), (register, 0x108, 1) | inferred |
| 30 | 0x71d858 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 31 | 0x71d860 | (ram, 0x98c1b0, 4) = copy((const, 0x3f333333, 4)) | (ram, 0x98c1b0, 4) | (const, 0x3f333333, 4) | inferred |
| 32 | 0x71d864 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x71d864 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x71d86c | (ram, 0x31cc00, 8)((register, 0x4008, 8), (unique, 0x10000afa, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cc00, 8), (register, 0x4008, 8), (unique, 0x10000afa, 8),... | inferred |
| 35 | 0x71d86c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x59, 4) | inferred |
| 36 | 0x71d86c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x59, 4) | inferred |
| 37 | 0x71d86c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x59, 4) | inferred |
| 38 | 0x71d86c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x59, 4) | inferred |
| 39 | 0x71d86c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x59, 4) | inferred |
| 40 | 0x71d86c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x59, 4) | inferred |
| 41 | 0x71d86c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x59, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x59, 4) | inferred |
| 42 | 0x71d86c | (unique, 0x10000afa, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000afa, 8) | (register, 0x4008, 8) | inferred |
| 43 | 0x71d870 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x71d870 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 45 | 0x71d874 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 46 | 0x71d87c | (ram, 0x31d440, 8)((unique, 0x23700, 8), (unique, 0x10000b02, 8), (register, 0x4010, 8)) |  | (ram, 0x31d440, 8), (unique, 0x23700, 8), (unique, 0x10000b02, 8), ... | inferred |
| 47 | 0x71d87c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x5f, 4) | inferred |
| 48 | 0x71d87c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x5f, 4) | inferred |
| 49 | 0x71d87c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x5f, 4) | inferred |
| 50 | 0x71d87c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x5f, 4) | inferred |
| 51 | 0x71d87c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x5f, 4) | inferred |
| 52 | 0x71d87c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x5f, 4) | inferred |
| 53 | 0x71d87c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x5f, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x5f, 4) | inferred |
| 54 | 0x71d87c | (unique, 0x10000b02, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b02, 8) | (register, 0x4008, 8) | inferred |
| 55 | 0x71d884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x71d884 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 57 | 0x71d888 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 58 | 0x71d888 | (unique, 0x10000102, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x71d888 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 60 | 0x71d888 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 61 | 0x71d890 | (unique, 0x2800, 1) = int_sless((const, 0x7, 4), (unique, 0x4cd00, 4)) | (unique, 0x2800, 1) | (const, 0x7, 4), (unique, 0x4cd00, 4) | inferred |
| 62 | 0x71d890 | if ((unique, 0x2800, 1)) goto (ram, 0x71dad0, 1) |  | (ram, 0x71dad0, 1), (unique, 0x2800, 1) | inferred |
| 63 | 0x71d8a0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff20, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff20, 4) | exact |
| 64 | 0x71d8a0 | (ram, 0x98c1b0, 4) = indirect((unique, 0x10000a2a, 4), (const, 0x7e, 4)) | (ram, 0x98c1b0, 4) | (unique, 0x10000a2a, 4), (const, 0x7e, 4) | inferred |
| 65 | 0x71d8a0 | (unique, 0x10000132, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000132, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 66 | 0x71d8a0 | (unique, 0x100004d2, 8) = ptradd((unique, 0x10000132, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100004d2, 8) | (unique, 0x10000132, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 67 | 0x71d8a0 | (unique, 0x100004da, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 68 | 0x71d8a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004da, 8), (const, 0x8, 8) | inferred |
| 69 | 0x71d8a0 | (unique, 0x10000a2a, 4) = copy((unique, 0x100009f2, 4)) | (unique, 0x10000a2a, 4) | (unique, 0x100009f2, 4) | inferred |
| 70 | 0x71d8a8 | *((unique, 0x10000912, 8)) = (stack, 0xffffffffffffff18, 4) |  | (const, 0x1b1, 4), (unique, 0x10000912, 8), (stack, 0xfffffffffffff... | exact |
| 71 | 0x71d8a8 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x83, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x83, 4) | inferred |
| 72 | 0x71d8a8 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000014a, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 73 | 0x71d8a8 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 74 | 0x71d8a8 | (unique, 0x1000090a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000090a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x71d8a8 | (unique, 0x10000912, 8) = ptrsub((unique, 0x1000090a, 8), (const, 0x0, 8)) | (unique, 0x10000912, 8) | (unique, 0x1000090a, 8), (const, 0x0, 8) | inferred |
| 76 | 0x71d8a8 | (unique, 0x1000091a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000091a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x71d8a8 | (unique, 0x10000922, 8) = ptrsub((unique, 0x1000091a, 8), (const, 0x4, 8)) | (unique, 0x10000922, 8) | (unique, 0x1000091a, 8), (const, 0x4, 8) | inferred |
| 78 | 0x71d8a8 | *((unique, 0x10000922, 8)) = (stack, 0xffffffffffffff1c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000922, 8), (stack, 0xfffffffffffff... | exact |
| 79 | 0x71d8ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 80 | 0x71d8ac | (unique, 0x1000015a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x71d8b0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 82 | 0x71d8b4 | *((unique, 0x10000162, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x22f00, 4) | exact |
| 83 | 0x71d8b4 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x8f, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x8f, 4) | inferred |
| 84 | 0x71d8b4 | (unique, 0x10000162, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x71d8b8 | branch((ram, 0x71da9c, 1)) |  | (ram, 0x71da9c, 1) | inferred |
| 86 | 0x71d8b8 | (unique, 0x10000a36, 4) = copy((ram, 0x98c1b0, 4)) | (unique, 0x10000a36, 4) | (ram, 0x98c1b0, 4) | inferred |
| 87 | 0x71d8cc | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 88 | 0x71d8d4 | (ram, 0x98c1b0, 4) = copy((const, 0x3f333333, 4)) | (ram, 0x98c1b0, 4) | (const, 0x3f333333, 4) | inferred |
| 89 | 0x71d8d8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x71d8d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 91 | 0x71d8e0 | (ram, 0x31cc00, 8)((register, 0x4008, 8), (unique, 0x10000a52, 8), (register, 0x4010, 8)) |  | (ram, 0x31cc00, 8), (register, 0x4008, 8), (unique, 0x10000a52, 8),... | inferred |
| 92 | 0x71d8e0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xf9, 4) | inferred |
| 93 | 0x71d8e0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf9, 4) | inferred |
| 94 | 0x71d8e0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4) | inferred |
| 95 | 0x71d8e0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf9, 4) | inferred |
| 96 | 0x71d8e0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4) | inferred |
| 97 | 0x71d8e0 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xf9, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xf9, 4) | inferred |
| 98 | 0x71d8e0 | (unique, 0x10000a52, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a52, 8) | (register, 0x4008, 8) | inferred |
| 99 | 0x71d8e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x71d8e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 101 | 0x71d8e8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 102 | 0x71d8f0 | (ram, 0x31d440, 8)((unique, 0x23700, 8), (unique, 0x10000a5a, 8), (unique, 0x10000a62, 8)) |  | (ram, 0x31d440, 8), (unique, 0x23700, 8), (unique, 0x10000a5a, 8), ... | inferred |
| 103 | 0x71d8f0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xff, 4) | inferred |
| 104 | 0x71d8f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xff, 4) | inferred |
| 105 | 0x71d8f0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xff, 4) | inferred |
| 106 | 0x71d8f0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xff, 4) | inferred |
| 107 | 0x71d8f0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xff, 4) | inferred |
| 108 | 0x71d8f0 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xff, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xff, 4) | inferred |
| 109 | 0x71d8f0 | (unique, 0x10000a5a, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a5a, 8) | (register, 0x4008, 8) | inferred |
| 110 | 0x71d8f0 | (unique, 0x10000a62, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000a62, 8) | (register, 0x4010, 8) | inferred |
| 111 | 0x71d8f8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x71d8f8 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 113 | 0x71d8f8 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 114 | 0x71d8f8 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0x100004f2, 8), (const, 0x0, 8) | inferred |
| 115 | 0x71d8f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a2, 8), (const, 0x18, 8) | inferred |
| 116 | 0x71d8fc | (unique, 0x1000019a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 117 | 0x71d8fc | (unique, 0x10000502, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 118 | 0x71d8fc | (unique, 0x100006b2, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x10000502, 8), (const, 0x0, 8) | inferred |
| 119 | 0x71d8fc | (unique, 0x23700, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006b2, 8), (const, 0x8, 8) | inferred |
| 120 | 0x71d904 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 121 | 0x71d908 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 122 | 0x71d90c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 123 | 0x71d90c | (unique, 0x3b500, 8) = phi((unique, 0x100009fa, 8), (unique, 0x10000a02, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009fa, 8), (unique, 0x10000a02, 8) | inferred |
| 124 | 0x71d90c | (unique, 0x100009fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009fa, 8) | (unique, 0x23700, 8) | inferred |
| 125 | 0x71d90c | (unique, 0x10000a02, 8) = copy((unique, 0x10000a6a, 8)) | (unique, 0x10000a02, 8) | (unique, 0x10000a6a, 8) | inferred |
| 126 | 0x71d90c | (unique, 0x10000a6a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a6a, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x71d910 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100006c2, 8) | exact |
| 128 | 0x71d910 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 129 | 0x71d910 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 130 | 0x71d910 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 131 | 0x71d910 | (unique, 0x10000512, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 132 | 0x71d910 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 133 | 0x71d910 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x10000512, 8), (const, 0x0, 8) | inferred |
| 134 | 0x71d910 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000051a, 8), (const, 0x4, 8) | inferred |
| 135 | 0x71d914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x71d914 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 137 | 0x71d914 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 138 | 0x71d914 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052a, 8), (const, 0x8, 8) | inferred |
| 139 | 0x71d91c | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 140 | 0x71d91c | if ((unique, 0x31600, 1)) goto (ram, 0x71d938, 1) |  | (ram, 0x71d938, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x71d920 | *((unique, 0x23700, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (stack, 0xffffffffffffffa0... | exact |
| 142 | 0x71d920 | (ram, 0x98c1b0, 4) = indirect((unique, 0x10000a2e, 4), (const, 0x139, 4)) | (ram, 0x98c1b0, 4) | (unique, 0x10000a2e, 4), (const, 0x139, 4) | inferred |
| 143 | 0x71d920 | (unique, 0x10000a2e, 4) = copy((unique, 0x100009f2, 4)) | (unique, 0x10000a2e, 4) | (unique, 0x100009f2, 4) | inferred |
| 144 | 0x71d924 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x71d924 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 146 | 0x71d924 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 147 | 0x71d924 | (unique, 0x100006da, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x0, 8)) | (unique, 0x100006da, 8) | (unique, 0x1000053a, 8), (const, 0x0, 8) | inferred |
| 148 | 0x71d924 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006da, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006da, 8), (const, 0x18, 8) | inferred |
| 149 | 0x71d928 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 150 | 0x71d928 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x13d, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x13d, 4) | inferred |
| 151 | 0x71d928 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 152 | 0x71d92c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x71d92c | (unique, 0x100001fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 154 | 0x71d92c | (unique, 0x1000054a, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 155 | 0x71d92c | (unique, 0x100006ea, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x0, 8)) | (unique, 0x100006ea, 8) | (unique, 0x1000054a, 8), (const, 0x0, 8) | inferred |
| 156 | 0x71d92c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ea, 8), (const, 0x18, 8) | inferred |
| 157 | 0x71d930 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 158 | 0x71d930 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x141, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x141, 4) | inferred |
| 159 | 0x71d930 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 160 | 0x71d934 | branch((ram, 0x71d940, 1)) |  | (ram, 0x71d940, 1) | inferred |
| 161 | 0x71d938 | *((unique, 0x100006fa, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006fa, 8), (stack, 0xfffffffffffff... | exact |
| 162 | 0x71d938 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffa4... | exact |
| 163 | 0x71d938 | (ram, 0x98c1b0, 4) = indirect((unique, 0x10000a32, 4), (const, 0x25b, 4)) | (ram, 0x98c1b0, 4) | (unique, 0x10000a32, 4), (const, 0x25b, 4) | inferred |
| 164 | 0x71d938 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x25d, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x25d, 4) | inferred |
| 165 | 0x71d938 | (unique, 0x10000212, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 166 | 0x71d938 | (unique, 0x10000222, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 167 | 0x71d938 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 168 | 0x71d938 | (unique, 0x1000055a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 169 | 0x71d938 | (unique, 0x10000562, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 170 | 0x71d938 | (unique, 0x10000572, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 171 | 0x71d938 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x1000055a, 8), (const, 0x0, 8) | inferred |
| 172 | 0x71d938 | (unique, 0x10000702, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x10000562, 8), (const, 0x0, 8) | inferred |
| 173 | 0x71d938 | (unique, 0x10000712, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x10000572, 8), (const, 0x0, 8) | inferred |
| 174 | 0x71d938 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000702, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000702, 8), (const, 0x8, 8) | inferred |
| 175 | 0x71d938 | (unique, 0x1000080a, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x8, 8)) | (unique, 0x1000080a, 8) | (unique, 0x10000712, 8), (const, 0x8, 8) | inferred |
| 176 | 0x71d938 | (unique, 0x1000086a, 8) = ptrsub((unique, 0x1000080a, 8), (const, 0x0, 8)) | (unique, 0x1000086a, 8) | (unique, 0x1000080a, 8), (const, 0x0, 8) | inferred |
| 177 | 0x71d938 | (unique, 0x100008aa, 8) = ptrsub((unique, 0x1000086a, 8), (const, 0x0, 8)) | (unique, 0x100008aa, 8) | (unique, 0x1000086a, 8), (const, 0x0, 8) | inferred |
| 178 | 0x71d938 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100008aa, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100008aa, 8), (const, 0x4, 8) | inferred |
| 179 | 0x71d938 | (unique, 0x10000a32, 4) = copy((unique, 0x100009f2, 4)) | (unique, 0x10000a32, 4) | (unique, 0x100009f2, 4) | inferred |
| 180 | 0x71d93c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 181 | 0x71d93c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x25f, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x25f, 4) | inferred |
| 182 | 0x71d93c | (unique, 0x1000023a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 183 | 0x71d93c | (unique, 0x10000582, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x10000582, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 184 | 0x71d93c | (unique, 0x10000722, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (unique, 0x10000582, 8), (const, 0x0, 8) | inferred |
| 185 | 0x71d93c | (unique, 0x1000081a, 8) = ptrsub((unique, 0x10000722, 8), (const, 0x8, 8)) | (unique, 0x1000081a, 8) | (unique, 0x10000722, 8), (const, 0x8, 8) | inferred |
| 186 | 0x71d93c | (unique, 0x1000087a, 8) = ptrsub((unique, 0x1000081a, 8), (const, 0x0, 8)) | (unique, 0x1000087a, 8) | (unique, 0x1000081a, 8), (const, 0x0, 8) | inferred |
| 187 | 0x71d93c | (unique, 0x100008ba, 8) = ptrsub((unique, 0x1000087a, 8), (const, 0x0, 8)) | (unique, 0x100008ba, 8) | (unique, 0x1000087a, 8), (const, 0x0, 8) | inferred |
| 188 | 0x71d93c | (unique, 0xc000, 8) = ptrsub((unique, 0x100008ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008ba, 8), (const, 0x8, 8) | inferred |
| 189 | 0x71d940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x71d940 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 191 | 0x71d940 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 192 | 0x71d940 | (unique, 0x10000592, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 193 | 0x71d940 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000592, 8), (const, 0x8, 8) | inferred |
| 194 | 0x71d954 | (unique, 0x1000092a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000092a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 195 | 0x71d954 | (unique, 0x10000932, 8) = ptrsub((unique, 0x1000092a, 8), (const, 0x0, 8)) | (unique, 0x10000932, 8) | (unique, 0x1000092a, 8), (const, 0x0, 8) | inferred |
| 196 | 0x71d954 | (unique, 0x1000093a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000093a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 197 | 0x71d954 | (unique, 0x10000942, 8) = ptrsub((unique, 0x1000093a, 8), (const, 0x4, 8)) | (unique, 0x10000942, 8) | (unique, 0x1000093a, 8), (const, 0x4, 8) | inferred |
| 198 | 0x71d954 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 199 | 0x71d954 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000932, 8) | exact |
| 200 | 0x71d954 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000942, 8) | exact |
| 201 | 0x71d95c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 202 | 0x71d95c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x152, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x152, 4) | inferred |
| 203 | 0x71d95c | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 204 | 0x71d95c | (unique, 0x100005a2, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 205 | 0x71d95c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a2, 8), (const, 0x8, 8) | inferred |
| 206 | 0x71d964 | *((unique, 0x10000952, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0x10000952, 8), (stack, 0xfffffffffffff... | exact |
| 207 | 0x71d964 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x156, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x156, 4) | inferred |
| 208 | 0x71d964 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | inferred |
| 209 | 0x71d964 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | inferred |
| 210 | 0x71d964 | (unique, 0x1000094a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000094a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 211 | 0x71d964 | (unique, 0x10000952, 8) = ptrsub((unique, 0x1000094a, 8), (const, 0x0, 8)) | (unique, 0x10000952, 8) | (unique, 0x1000094a, 8), (const, 0x0, 8) | inferred |
| 212 | 0x71d964 | (unique, 0x1000095a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000095a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 213 | 0x71d964 | (unique, 0x10000962, 8) = ptrsub((unique, 0x1000095a, 8), (const, 0x4, 8)) | (unique, 0x10000962, 8) | (unique, 0x1000095a, 8), (const, 0x4, 8) | inferred |
| 214 | 0x71d964 | *((unique, 0x10000962, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0x10000962, 8), (stack, 0xfffffffffffff... | exact |
| 215 | 0x71d968 | (ram, 0x71daf0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x71daf0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 216 | 0x71d968 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0x158, 4) | inferred |
| 217 | 0x71d968 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0x158, 4) | inferred |
| 218 | 0x71d968 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x158, 4) | inferred |
| 219 | 0x71d968 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x158, 4) | inferred |
| 220 | 0x71d968 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x158, 4) | inferred |
| 221 | 0x71d968 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x158, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x158, 4) | inferred |
| 222 | 0x71d970 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | exact |
| 223 | 0x71d970 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x15d, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x15d, 4) | inferred |
| 224 | 0x71d970 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 225 | 0x71d970 | (unique, 0x100005b2, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x100005b2, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 226 | 0x71d970 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b2, 8), (const, 0x8, 8) | inferred |
| 227 | 0x71d978 | *((unique, 0x10000972, 8)) = (unique, 0x10000a72, 4) |  | (const, 0x1b1, 4), (unique, 0x10000972, 8), (unique, 0x10000a72, 4) | exact |
| 228 | 0x71d978 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x161, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x161, 4) | inferred |
| 229 | 0x71d978 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | inferred |
| 230 | 0x71d978 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | inferred |
| 231 | 0x71d978 | (unique, 0x1000096a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000096a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 232 | 0x71d978 | (unique, 0x10000972, 8) = ptrsub((unique, 0x1000096a, 8), (const, 0x0, 8)) | (unique, 0x10000972, 8) | (unique, 0x1000096a, 8), (const, 0x0, 8) | inferred |
| 233 | 0x71d978 | (unique, 0x1000097a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000097a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 234 | 0x71d978 | (unique, 0x10000982, 8) = ptrsub((unique, 0x1000097a, 8), (const, 0x4, 8)) | (unique, 0x10000982, 8) | (unique, 0x1000097a, 8), (const, 0x4, 8) | inferred |
| 235 | 0x71d978 | *((unique, 0x10000982, 8)) = (unique, 0x10000a76, 4) |  | (const, 0x1b1, 4), (unique, 0x10000982, 8), (unique, 0x10000a76, 4) | exact |
| 236 | 0x71d978 | (unique, 0x10000a72, 4) = cast((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000a72, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 237 | 0x71d978 | (unique, 0x10000a76, 4) = cast((stack, 0xffffffffffffff84, 4)) | (unique, 0x10000a76, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 238 | 0x71d97c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x71d97c | (unique, 0x10000292, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 240 | 0x71d97c | (unique, 0x100005c2, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100005c2, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 241 | 0x71d97c | (unique, 0x1000074a, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x0, 8)) | (unique, 0x1000074a, 8) | (unique, 0x100005c2, 8), (const, 0x0, 8) | inferred |
| 242 | 0x71d97c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000074a, 8), (const, 0x18, 8) | inferred |
| 243 | 0x71d980 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 244 | 0x71d980 | if ((unique, 0x31600, 1)) goto (ram, 0x71d99c, 1) |  | (ram, 0x71d99c, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x71d984 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 246 | 0x71d984 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x167, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x167, 4) | inferred |
| 247 | 0x71d984 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 248 | 0x71d988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x71d988 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 250 | 0x71d988 | (unique, 0x100005d2, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100005d2, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 251 | 0x71d988 | (unique, 0x1000075a, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x0, 8)) | (unique, 0x1000075a, 8) | (unique, 0x100005d2, 8), (const, 0x0, 8) | inferred |
| 252 | 0x71d988 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000075a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000075a, 8), (const, 0x18, 8) | inferred |
| 253 | 0x71d98c | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 254 | 0x71d98c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x16b, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x16b, 4) | inferred |
| 255 | 0x71d98c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 256 | 0x71d990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x71d990 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 258 | 0x71d990 | (unique, 0x100005e2, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100005e2, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 259 | 0x71d990 | (unique, 0x1000076a, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x0, 8)) | (unique, 0x1000076a, 8) | (unique, 0x100005e2, 8), (const, 0x0, 8) | inferred |
| 260 | 0x71d990 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000076a, 8), (const, 0x18, 8) | inferred |
| 261 | 0x71d994 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 262 | 0x71d994 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x16f, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x16f, 4) | inferred |
| 263 | 0x71d994 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 264 | 0x71d998 | branch((ram, 0x71d9a4, 1)) |  | (ram, 0x71d9a4, 1) | inferred |
| 265 | 0x71d99c | *((unique, 0x1000077a, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000077a, 8), (unique, 0x47c00, 4) | exact |
| 266 | 0x71d99c | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 267 | 0x71d99c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x253, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x253, 4) | inferred |
| 268 | 0x71d99c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x255, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x255, 4) | inferred |
| 269 | 0x71d99c | (unique, 0x100002da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 270 | 0x71d99c | (unique, 0x100002ea, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 271 | 0x71d99c | (unique, 0x100002f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 272 | 0x71d99c | (unique, 0x100005f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100005f2, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 273 | 0x71d99c | (unique, 0x100005fa, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 274 | 0x71d99c | (unique, 0x1000060a, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x1000060a, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 275 | 0x71d99c | (unique, 0x1000077a, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (unique, 0x100005f2, 8), (const, 0x0, 8) | inferred |
| 276 | 0x71d99c | (unique, 0x10000782, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x0, 8)) | (unique, 0x10000782, 8) | (unique, 0x100005fa, 8), (const, 0x0, 8) | inferred |
| 277 | 0x71d99c | (unique, 0x10000792, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (unique, 0x1000060a, 8), (const, 0x0, 8) | inferred |
| 278 | 0x71d99c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000782, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000782, 8), (const, 0x8, 8) | inferred |
| 279 | 0x71d99c | (unique, 0x1000084a, 8) = ptrsub((unique, 0x10000792, 8), (const, 0x8, 8)) | (unique, 0x1000084a, 8) | (unique, 0x10000792, 8), (const, 0x8, 8) | inferred |
| 280 | 0x71d99c | (unique, 0x1000088a, 8) = ptrsub((unique, 0x1000084a, 8), (const, 0x0, 8)) | (unique, 0x1000088a, 8) | (unique, 0x1000084a, 8), (const, 0x0, 8) | inferred |
| 281 | 0x71d99c | (unique, 0x100008ca, 8) = ptrsub((unique, 0x1000088a, 8), (const, 0x0, 8)) | (unique, 0x100008ca, 8) | (unique, 0x1000088a, 8), (const, 0x0, 8) | inferred |
| 282 | 0x71d99c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100008ca, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100008ca, 8), (const, 0x4, 8) | inferred |
| 283 | 0x71d9a0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 284 | 0x71d9a0 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x257, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x257, 4) | inferred |
| 285 | 0x71d9a0 | (unique, 0x10000302, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 286 | 0x71d9a0 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 287 | 0x71d9a0 | (unique, 0x100007a2, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x0, 8)) | (unique, 0x100007a2, 8) | (unique, 0x1000061a, 8), (const, 0x0, 8) | inferred |
| 288 | 0x71d9a0 | (unique, 0x1000085a, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x8, 8)) | (unique, 0x1000085a, 8) | (unique, 0x100007a2, 8), (const, 0x8, 8) | inferred |
| 289 | 0x71d9a0 | (unique, 0x1000089a, 8) = ptrsub((unique, 0x1000085a, 8), (const, 0x0, 8)) | (unique, 0x1000089a, 8) | (unique, 0x1000085a, 8), (const, 0x0, 8) | inferred |
| 290 | 0x71d9a0 | (unique, 0x100008da, 8) = ptrsub((unique, 0x1000089a, 8), (const, 0x0, 8)) | (unique, 0x100008da, 8) | (unique, 0x1000089a, 8), (const, 0x0, 8) | inferred |
| 291 | 0x71d9a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008da, 8), (const, 0x8, 8) | inferred |
| 292 | 0x71d9a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x71d9a4 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 294 | 0x71d9a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 295 | 0x71d9a8 | (unique, 0x10000a7a, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a7a, 4) | (const, 0x1b1, 4), (unique, 0x1000031a, 8) | exact |
| 296 | 0x71d9a8 | (register, 0x4040, 8) = int_sext((unique, 0x10000a7e, 4)) | (register, 0x4040, 8) | (unique, 0x10000a7e, 4) | inferred |
| 297 | 0x71d9a8 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 298 | 0x71d9a8 | (unique, 0x4cd00, 4) = cast((unique, 0x10000a7a, 4)) | (unique, 0x4cd00, 4) | (unique, 0x10000a7a, 4) | inferred |
| 299 | 0x71d9a8 | (unique, 0x10000a7e, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a7e, 4) | (unique, 0x4cd00, 4) | inferred |
| 300 | 0x71d9b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a82, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a82, 4) | inferred |
| 301 | 0x71d9b4 | if ((unique, 0x2400, 1)) goto (ram, 0x71d9e4, 1) |  | (ram, 0x71d9e4, 1), (unique, 0x2400, 1) | inferred |
| 302 | 0x71d9b4 | (unique, 0x10000a82, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a82, 4) | (unique, 0x4cd00, 4) | inferred |
| 303 | 0x71d9b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 304 | 0x71d9bc | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 305 | 0x71d9c0 | (unique, 0x10000a8e, 8) = int_or((unique, 0x10000a86, 8), (const, 0x4, 8)) | (unique, 0x10000a8e, 8) | (unique, 0x10000a86, 8), (const, 0x4, 8) | inferred |
| 306 | 0x71d9c0 | (unique, 0x10000a86, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a86, 8) | (unique, 0x23700, 8) | inferred |
| 307 | 0x71d9c0 | (register, 0x4058, 8) = cast((unique, 0x10000a8e, 8)) | (register, 0x4058, 8) | (unique, 0x10000a8e, 8) | inferred |
| 308 | 0x71d9c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 309 | 0x71d9c4 | (unique, 0x10000a0a, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000a0a, 8) | (register, 0x4058, 8) | inferred |
| 310 | 0x71d9c4 | (unique, 0x10000a1a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a1a, 8) | (unique, 0x23700, 8) | inferred |
| 311 | 0x71d9c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x71d9c8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 313 | 0x71d9c8 | (register, 0x4058, 8) = phi((unique, 0x10000a0a, 8), (unique, 0x10000a12, 8)) | (register, 0x4058, 8) | (unique, 0x10000a0a, 8), (unique, 0x10000a12, 8) | inferred |
| 314 | 0x71d9c8 | (register, 0x4060, 8) = phi((unique, 0x10000a1a, 8), (unique, 0x10000a22, 8)) | (register, 0x4060, 8) | (unique, 0x10000a1a, 8), (unique, 0x10000a22, 8) | inferred |
| 315 | 0x71d9c8 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 316 | 0x71d9c8 | (unique, 0x10000332, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 317 | 0x71d9c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000332, 8), (const, 0x8, 8) | inferred |
| 318 | 0x71d9cc | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 319 | 0x71d9d4 | *((unique, 0x10000a96, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a96, 8), (unique, 0x48f00, 4) | exact |
| 320 | 0x71d9d4 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x1a8, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x1a8, 4) | inferred |
| 321 | 0x71d9d4 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 322 | 0x71d9d4 | (unique, 0x10000a96, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a96, 8) | (unique, 0xc000, 8) | inferred |
| 323 | 0x71d9d8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x10000a9e, 8) | exact |
| 324 | 0x71d9d8 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 325 | 0x71d9d8 | (unique, 0x10000352, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 326 | 0x71d9d8 | (unique, 0x10000a9e, 8) = cast((unique, 0x10000352, 8)) | (unique, 0x10000a9e, 8) | (unique, 0x10000352, 8) | inferred |
| 327 | 0x71d9dc | (unique, 0x10000aae, 8) = (unique, 0x10000aa6, 8) + (const, 0xc, 8) | (unique, 0x10000aae, 8) | (unique, 0x10000aa6, 8), (const, 0xc, 8) | exact |
| 328 | 0x71d9dc | *((register, 0x4058, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4068, 8) | exact |
| 329 | 0x71d9dc | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x1af, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x1af, 4) | inferred |
| 330 | 0x71d9dc | (unique, 0x10000aa6, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000aa6, 8) | (register, 0x4058, 8) | inferred |
| 331 | 0x71d9dc | (register, 0x4058, 8) = cast((unique, 0x10000aae, 8)) | (register, 0x4058, 8) | (unique, 0x10000aae, 8) | inferred |
| 332 | 0x71d9e0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 333 | 0x71d9e0 | if ((unique, 0x2400, 1)) goto (ram, 0x71d9c8, 1) |  | (ram, 0x71d9c8, 1), (unique, 0x2400, 1) | inferred |
| 334 | 0x71d9e0 | (unique, 0x10000a12, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000a12, 8) | (register, 0x4058, 8) | inferred |
| 335 | 0x71d9e0 | (unique, 0x10000a22, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000a22, 8) | (register, 0x4060, 8) | inferred |
| 336 | 0x71d9e4 | *((unique, 0x1000035a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0x0, 4) | exact |
| 337 | 0x71d9e4 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x1b4, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x1b4, 4) | inferred |
| 338 | 0x71d9e4 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 339 | 0x71d9e4 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 340 | 0x71d9e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x71d9e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 342 | 0x71d9ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000036a, 8) | exact |
| 343 | 0x71d9ec | (unique, 0x1000036a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 344 | 0x71d9ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 345 | 0x71d9ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 346 | 0x71d9f4 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x8, 4) | inferred |
| 347 | 0x71d9f4 | if ((unique, 0x2800, 1)) goto (ram, 0x71da1c, 1) |  | (ram, 0x71da1c, 1), (unique, 0x2800, 1) | inferred |
| 348 | 0x71da04 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 349 | 0x71da04 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x1d1, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x1d1, 4) | inferred |
| 350 | 0x71da04 | (unique, 0x1000039a, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1000039a, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 351 | 0x71da04 | (unique, 0x10000632, 8) = ptradd((unique, 0x1000039a, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x10000632, 8) | (unique, 0x1000039a, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 352 | 0x71da04 | (unique, 0x1000063a, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x10000632, 8), (const, 0x0, 8) | inferred |
| 353 | 0x71da04 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000063a, 8), (const, 0x8, 8) | inferred |
| 354 | 0x71da0c | *((unique, 0x10000992, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000992, 8), (stack, 0xfffffffffffff... | exact |
| 355 | 0x71da0c | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x1d6, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x1d6, 4) | inferred |
| 356 | 0x71da0c | (unique, 0x100003b2, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x100003b2, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 357 | 0x71da0c | (unique, 0xcb00, 8) = ptradd((unique, 0x100003b2, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003b2, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 358 | 0x71da0c | (unique, 0x1000098a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000098a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 359 | 0x71da0c | (unique, 0x10000992, 8) = ptrsub((unique, 0x1000098a, 8), (const, 0x0, 8)) | (unique, 0x10000992, 8) | (unique, 0x1000098a, 8), (const, 0x0, 8) | inferred |
| 360 | 0x71da0c | (unique, 0x1000099a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000099a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 361 | 0x71da0c | (unique, 0x100009a2, 8) = ptrsub((unique, 0x1000099a, 8), (const, 0x4, 8)) | (unique, 0x100009a2, 8) | (unique, 0x1000099a, 8), (const, 0x4, 8) | inferred |
| 362 | 0x71da0c | *((unique, 0x100009a2, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x100009a2, 8), (stack, 0xfffffffffffff... | exact |
| 363 | 0x71da10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003c2, 8) | exact |
| 364 | 0x71da10 | (unique, 0x100003c2, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 365 | 0x71da14 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 366 | 0x71da18 | *((unique, 0x100003ca, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ca, 8), (unique, 0x22f00, 4) | exact |
| 367 | 0x71da18 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x1e2, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x1e2, 4) | inferred |
| 368 | 0x71da18 | (unique, 0x100003ca, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 369 | 0x71da1c | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 370 | 0x71da20 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000ab6, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000ab6, 4) | inferred |
| 371 | 0x71da20 | if ((unique, 0x2400, 1)) goto (ram, 0x71da78, 1) |  | (ram, 0x71da78, 1), (unique, 0x2400, 1) | inferred |
| 372 | 0x71da20 | (unique, 0x10000ab6, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000ab6, 4) | (unique, 0x4cd00, 4) | inferred |
| 373 | 0x71da24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 374 | 0x71da28 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 375 | 0x71da2c | (unique, 0x10000ac2, 8) = int_or((unique, 0x10000aba, 8), (const, 0x4, 8)) | (unique, 0x10000ac2, 8) | (unique, 0x10000aba, 8), (const, 0x4, 8) | inferred |
| 376 | 0x71da2c | (unique, 0x10000aba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aba, 8) | (unique, 0x23700, 8) | inferred |
| 377 | 0x71da2c | (register, 0x4050, 8) = cast((unique, 0x10000ac2, 8)) | (register, 0x4050, 8) | (unique, 0x10000ac2, 8) | inferred |
| 378 | 0x71da34 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x71da34 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 380 | 0x71da34 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 381 | 0x71da34 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 382 | 0x71da34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 383 | 0x71da38 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100003e2, 8) | exact |
| 384 | 0x71da38 | (unique, 0x100003e2, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 385 | 0x71da38 | (register, 0x4068, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4068, 8) | (unique, 0x4cd00, 4) | inferred |
| 386 | 0x71da38 | (register, 0x4068, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4068, 8) | (unique, 0x4cd00, 4) | inferred |
| 387 | 0x71da40 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x8, 4) | inferred |
| 388 | 0x71da40 | if ((unique, 0x2800, 1)) goto (ram, 0x71da68, 1) |  | (ram, 0x71da68, 1), (unique, 0x2800, 1) | inferred |
| 389 | 0x71da44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000aca, 8) | exact |
| 390 | 0x71da44 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 391 | 0x71da44 | (unique, 0x10000aca, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000aca, 8) | (unique, 0xc000, 8) | inferred |
| 392 | 0x71da50 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 393 | 0x71da50 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x214, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x214, 4) | inferred |
| 394 | 0x71da50 | (unique, 0x1000041a, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x1000041a, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 395 | 0x71da50 | (unique, 0x10000652, 8) = ptradd((unique, 0x1000041a, 8), (register, 0x4068, 8), (const, 0xc, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000041a, 8), (register, 0x4068, 8), (const, 0xc, 8) | inferred |
| 396 | 0x71da50 | (unique, 0x1000065a, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x0, 8)) | (unique, 0x1000065a, 8) | (unique, 0x10000652, 8), (const, 0x0, 8) | inferred |
| 397 | 0x71da50 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000065a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000065a, 8), (const, 0x8, 8) | inferred |
| 398 | 0x71da54 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 399 | 0x71da58 | *((unique, 0x100009b2, 8)) = (unique, 0x10000ada, 4) |  | (const, 0x1b1, 4), (unique, 0x100009b2, 8), (unique, 0x10000ada, 4) | exact |
| 400 | 0x71da58 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x219, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x219, 4) | inferred |
| 401 | 0x71da58 | (unique, 0x10000432, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x10000432, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 402 | 0x71da58 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000432, 8), (register, 0x4068, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000432, 8), (register, 0x4068, 8), (const, 0xc, 8) | inferred |
| 403 | 0x71da58 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 404 | 0x71da58 | (register, 0x4074, 4) = subpiece((unique, 0x100009ca, 8), (const, 0x0, 4)) | (register, 0x4074, 4) | (unique, 0x100009ca, 8), (const, 0x0, 4) | inferred |
| 405 | 0x71da58 | (unique, 0x100009aa, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100009aa, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 406 | 0x71da58 | (unique, 0x100009b2, 8) = ptrsub((unique, 0x100009aa, 8), (const, 0x0, 8)) | (unique, 0x100009b2, 8) | (unique, 0x100009aa, 8), (const, 0x0, 8) | inferred |
| 407 | 0x71da58 | (unique, 0x100009ba, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100009ba, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 408 | 0x71da58 | (unique, 0x100009c2, 8) = ptrsub((unique, 0x100009ba, 8), (const, 0x4, 8)) | (unique, 0x100009c2, 8) | (unique, 0x100009ba, 8), (const, 0x4, 8) | inferred |
| 409 | 0x71da58 | *((unique, 0x100009c2, 8)) = (unique, 0x10000ade, 4) |  | (const, 0x1b1, 4), (unique, 0x100009c2, 8), (unique, 0x10000ade, 4) | exact |
| 410 | 0x71da58 | (unique, 0x100009ca, 8) = int_right((unique, 0x10000ad2, 8), (const, 0x20, 4)) | (unique, 0x100009ca, 8) | (unique, 0x10000ad2, 8), (const, 0x20, 4) | inferred |
| 411 | 0x71da58 | (unique, 0x10000ad2, 8) = cast((register, 0x4070, 8)) | (unique, 0x10000ad2, 8) | (register, 0x4070, 8) | inferred |
| 412 | 0x71da58 | (unique, 0x10000ada, 4) = cast((register, 0x4070, 4)) | (unique, 0x10000ada, 4) | (register, 0x4070, 4) | inferred |
| 413 | 0x71da58 | (unique, 0x10000ade, 4) = cast((register, 0x4074, 4)) | (unique, 0x10000ade, 4) | (register, 0x4074, 4) | inferred |
| 414 | 0x71da5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000442, 8) | exact |
| 415 | 0x71da5c | (unique, 0x10000442, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 416 | 0x71da60 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 417 | 0x71da64 | *((unique, 0x1000044a, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044a, 8), (unique, 0x22f00, 4) | exact |
| 418 | 0x71da64 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x225, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x225, 4) | inferred |
| 419 | 0x71da64 | (unique, 0x1000044a, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 420 | 0x71da68 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 421 | 0x71da68 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 422 | 0x71da70 | (unique, 0x10000aea, 8) = (unique, 0x10000ae2, 8) + (const, 0xc, 8) | (unique, 0x10000aea, 8) | (unique, 0x10000ae2, 8), (const, 0xc, 8) | exact |
| 423 | 0x71da70 | (unique, 0x10000ae2, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000ae2, 8) | (register, 0x4050, 8) | inferred |
| 424 | 0x71da70 | (unique, 0x23700, 8) = cast((unique, 0x10000aea, 8)) | (unique, 0x23700, 8) | (unique, 0x10000aea, 8) | inferred |
| 425 | 0x71da74 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 426 | 0x71da74 | if ((unique, 0x2400, 1)) goto (ram, 0x71da34, 1) |  | (ram, 0x71da34, 1), (unique, 0x2400, 1) | inferred |
| 427 | 0x71da78 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 428 | 0x71da78 | (unique, 0x100009f6, 4) = copy((ram, 0x98c1b0, 4)) | (unique, 0x100009f6, 4) | (ram, 0x98c1b0, 4) | inferred |
| 429 | 0x71da84 | (ram, 0x98c1b0, 4) = copy((const, 0x3f333333, 4)) | (ram, 0x98c1b0, 4) | (const, 0x3f333333, 4) | inferred |
| 430 | 0x71da88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 431 | 0x71da88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 432 | 0x71da8c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 433 | 0x71da94 | (ram, 0x31d440, 8)((unique, 0x23700, 8), (unique, 0x10000af2, 8), (register, 0x4010, 8)) |  | (ram, 0x31d440, 8), (unique, 0x23700, 8), (unique, 0x10000af2, 8), ... | inferred |
| 434 | 0x71da94 | (stack, 0xffffffffffffff18, 4) = indirect((unique, 0x4cd00, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x4cd00, 4), (const, 0x24d, 4) | inferred |
| 435 | 0x71da94 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x24d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x24d, 4) | inferred |
| 436 | 0x71da94 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x24d, 4) | inferred |
| 437 | 0x71da94 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x24d, 4) | inferred |
| 438 | 0x71da94 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x24d, 4) | inferred |
| 439 | 0x71da94 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x24d, 4) | inferred |
| 440 | 0x71da94 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x24d, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x24d, 4) | inferred |
| 441 | 0x71da94 | (unique, 0x10000af2, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000af2, 8) | (register, 0x4008, 8) | inferred |
| 442 | 0x71da98 | (unique, 0x10000a3a, 4) = copy((unique, 0x100009f6, 4)) | (unique, 0x10000a3a, 4) | (unique, 0x100009f6, 4) | inferred |
| 443 | 0x71da9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 444 | 0x71da9c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 445 | 0x71da9c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 446 | 0x71da9c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 447 | 0x71da9c | (ram, 0x98c1b0, 4) = phi((unique, 0x10000a36, 4), (unique, 0x10000a3a, 4)) | (ram, 0x98c1b0, 4) | (unique, 0x10000a36, 4), (unique, 0x10000a3a, 4) | inferred |
| 448 | 0x71da9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 449 | 0x71daa0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000046a, 8) | exact |
| 450 | 0x71daa0 | (unique, 0x1000046a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 451 | 0x71daa0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 452 | 0x71daa0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 453 | 0x71daa8 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x8, 4) | inferred |
| 454 | 0x71daa8 | if ((unique, 0x2800, 1)) goto (ram, 0x71dad0, 1) |  | (ram, 0x71dad0, 1), (unique, 0x2800, 1) | inferred |
| 455 | 0x71dab8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 456 | 0x71dab8 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xad, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xad, 4) | inferred |
| 457 | 0x71dab8 | (unique, 0x1000049a, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000049a, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 458 | 0x71dab8 | (unique, 0x10000672, 8) = ptradd((unique, 0x1000049a, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000049a, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 459 | 0x71dab8 | (unique, 0x1000067a, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (unique, 0x10000672, 8), (const, 0x0, 8) | inferred |
| 460 | 0x71dab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067a, 8), (const, 0x8, 8) | inferred |
| 461 | 0x71dac0 | *((unique, 0x100009da, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009da, 8), (stack, 0xfffffffffffff... | exact |
| 462 | 0x71dac0 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xb2, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xb2, 4) | inferred |
| 463 | 0x71dac0 | (unique, 0x100004b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100004b2, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 464 | 0x71dac0 | (unique, 0xcb00, 8) = ptradd((unique, 0x100004b2, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004b2, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 465 | 0x71dac0 | (unique, 0x100009d2, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100009d2, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 466 | 0x71dac0 | (unique, 0x100009da, 8) = ptrsub((unique, 0x100009d2, 8), (const, 0x0, 8)) | (unique, 0x100009da, 8) | (unique, 0x100009d2, 8), (const, 0x0, 8) | inferred |
| 467 | 0x71dac0 | (unique, 0x100009e2, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100009e2, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 468 | 0x71dac0 | (unique, 0x100009ea, 8) = ptrsub((unique, 0x100009e2, 8), (const, 0x4, 8)) | (unique, 0x100009ea, 8) | (unique, 0x100009e2, 8), (const, 0x4, 8) | inferred |
| 469 | 0x71dac0 | *((unique, 0x100009ea, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x100009ea, 8), (stack, 0xfffffffffffff... | exact |
| 470 | 0x71dac4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004c2, 8) | exact |
| 471 | 0x71dac4 | (unique, 0x100004c2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 472 | 0x71dac8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 473 | 0x71dacc | *((unique, 0x100004ca, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ca, 8), (unique, 0x22f00, 4) | exact |
| 474 | 0x71dacc | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0xbe, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0xbe, 4) | inferred |
| 475 | 0x71dacc | (unique, 0x100004ca, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 476 | 0x71dad0 | (ram, 0x98c1b0, 4) = phi((ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (ram, 0x98c1b0, 4) | inferred |
| 477 | 0x71dae4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 478 | 0x71dae4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 479 | 0x71daec | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 480 | 0x71daec | (ram, 0x98c1b0, 4) = copy((ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4) | inferred |
| 481 | 0x71daec | (ram, 0x98c1b0, 4) = copy((unique, 0x100009f2, 4)) | (ram, 0x98c1b0, 4) | (unique, 0x100009f2, 4) | inferred |
| 482 | 0x71daec | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x71d7f8\n0x71d844"]
    BB1["Block 1\n0x71d8bc\n0x71d90c"]
    BB2["Block 2\n0x71d90c\n0x71d90c"]
    BB3["Block 3\n0x71d90c\n0x71d91c"]
    BB4["Block 4\n0x71d938\n0x71d93c"]
    BB5["Block 5\n0x71d920\n0x71d934"]
    BB6["Block 6\n0x71d940\n0x71d980"]
    BB7["Block 7\n0x71d99c\n0x71d9a0"]
    BB8["Block 8\n0x71d984\n0x71d998"]
    BB9["Block 9\n0x71d9a4\n0x71d9b4"]
    BB10["Block 10\n0x71d9b8\n0x71d9c4"]
    BB11["Block 11\n0x71d9c8\n0x71d9e0"]
    BB12["Block 12\n0x71d9e4\n0x71d9f4"]
    BB13["Block 13\n0x71d9f8\n0x71da18"]
    BB14["Block 14\n0x71da1c\n0x71da20"]
    BB15["Block 15\n0x71da24\n0x71da30"]
    BB16["Block 16\n0x71da34\n0x71da40"]
    BB17["Block 17\n0x71da44\n0x71da64"]
    BB18["Block 18\n0x71da68\n0x71da74"]
    BB19["Block 19\n0x71da78\n0x71da98"]
    BB20["Block 20\n0x71d848\n0x71d890"]
    BB21["Block 21\n0x71dad0\n0x71daec"]
    BB22["Block 22\n0x71d894\n0x71d8b8"]
    BB23["Block 23\n0x71da9c\n0x71daa8"]
    BB24["Block 24\n0x71daac\n0x71dacc"]
    BB25["Block 25\n0x71dad0\n0x71daec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB20
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71d7f8 | 0x71d844 | 0 | 2 |
| 1 | 0x71d8bc | 0x71d90c | 1 | 2 |
| 2 | 0x71d90c | 0x71d90c | 1 | 1 |
| 3 | 0x71d90c | 0x71d91c | 2 | 2 |
| 4 | 0x71d938 | 0x71d93c | 1 | 1 |
| 5 | 0x71d920 | 0x71d934 | 1 | 1 |
| 6 | 0x71d940 | 0x71d980 | 2 | 2 |
| 7 | 0x71d99c | 0x71d9a0 | 1 | 1 |
| 8 | 0x71d984 | 0x71d998 | 1 | 1 |
| 9 | 0x71d9a4 | 0x71d9b4 | 2 | 2 |
| 10 | 0x71d9b8 | 0x71d9c4 | 1 | 1 |
| 11 | 0x71d9c8 | 0x71d9e0 | 2 | 2 |
| 12 | 0x71d9e4 | 0x71d9f4 | 2 | 2 |
| 13 | 0x71d9f8 | 0x71da18 | 1 | 1 |
| 14 | 0x71da1c | 0x71da20 | 2 | 2 |
| 15 | 0x71da24 | 0x71da30 | 1 | 1 |
| 16 | 0x71da34 | 0x71da40 | 2 | 2 |
| 17 | 0x71da44 | 0x71da64 | 1 | 1 |
| 18 | 0x71da68 | 0x71da74 | 2 | 2 |
| 19 | 0x71da78 | 0x71da98 | 2 | 1 |
| 20 | 0x71d848 | 0x71d890 | 1 | 2 |
| 21 | 0x71dad0 | 0x71daec | 1 | 0 |
| 22 | 0x71d894 | 0x71d8b8 | 1 | 1 |
| 23 | 0x71da9c | 0x71daa8 | 2 | 2 |
| 24 | 0x71daac | 0x71dacc | 1 | 1 |
| 25 | 0x71dad0 | 0x71daec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x71d7f8\n0x71d847"]
    BB1["Block 1\n0x71d848\n0x71d893"]
    BB2["Block 2\n0x71d894\n0x71d8bb"]
    BB3["Block 3\n0x71d8bc\n0x71d91f"]
    BB4["Block 4\n0x71d920\n0x71d937"]
    BB5["Block 5\n0x71d938\n0x71d93f"]
    BB6["Block 6\n0x71d940\n0x71d983"]
    BB7["Block 7\n0x71d984\n0x71d99b"]
    BB8["Block 8\n0x71d99c\n0x71d9a3"]
    BB9["Block 9\n0x71d9a4\n0x71d9b7"]
    BB10["Block 10\n0x71d9b8\n0x71d9c7"]
    BB11["Block 11\n0x71d9c8\n0x71d9e3"]
    BB12["Block 12\n0x71d9e4\n0x71d9f7"]
    BB13["Block 13\n0x71d9f8\n0x71da1b"]
    BB14["Block 14\n0x71da1c\n0x71da23"]
    BB15["Block 15\n0x71da24\n0x71da33"]
    BB16["Block 16\n0x71da34\n0x71da43"]
    BB17["Block 17\n0x71da44\n0x71da67"]
    BB18["Block 18\n0x71da68\n0x71da77"]
    BB19["Block 19\n0x71da78\n0x71da9b"]
    BB20["Block 20\n0x71da9c\n0x71daab"]
    BB21["Block 21\n0x71daac\n0x71dacf"]
    BB22["Block 22\n0x71dad0\n0x71daef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB20
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB16
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71d7f8 | 0x71d847 | 20 |
| 1 | 0x71d848 | 0x71d893 | 19 |
| 2 | 0x71d894 | 0x71d8bb | 10 |
| 3 | 0x71d8bc | 0x71d91f | 25 |
| 4 | 0x71d920 | 0x71d937 | 6 |
| 5 | 0x71d938 | 0x71d93f | 2 |
| 6 | 0x71d940 | 0x71d983 | 17 |
| 7 | 0x71d984 | 0x71d99b | 6 |
| 8 | 0x71d99c | 0x71d9a3 | 2 |
| 9 | 0x71d9a4 | 0x71d9b7 | 5 |
| 10 | 0x71d9b8 | 0x71d9c7 | 4 |
| 11 | 0x71d9c8 | 0x71d9e3 | 7 |
| 12 | 0x71d9e4 | 0x71d9f7 | 5 |
| 13 | 0x71d9f8 | 0x71da1b | 9 |
| 14 | 0x71da1c | 0x71da23 | 2 |
| 15 | 0x71da24 | 0x71da33 | 4 |
| 16 | 0x71da34 | 0x71da43 | 4 |
| 17 | 0x71da44 | 0x71da67 | 9 |
| 18 | 0x71da68 | 0x71da77 | 4 |
| 19 | 0x71da78 | 0x71da9b | 9 |
| 20 | 0x71da9c | 0x71daab | 4 |
| 21 | 0x71daac | 0x71dacf | 9 |
| 22 | 0x71dad0 | 0x71daef | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 14 | 19 |
| 0 | 20 |
| 20 | 22 |
| 23 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWalkRoundCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328d60, 8) |
| call_arg | callee: (ram, 0x31c7a0, 8) |
| call_arg | callee: (ram, 0x31cc00, 8) |
| call_arg | callee: (ram, 0x31d440, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000912, 8) |
| global_write | addr: (unique, 0x10000922, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| call_arg | callee: (ram, 0x31cc00, 8) |
| call_arg | callee: (ram, 0x31d440, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006fa, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000952, 8) |
| global_write | addr: (unique, 0x10000962, 8) |
| call_arg | callee: (ram, 0x71daf0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000972, 8) |
| global_write | addr: (unique, 0x10000982, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000077a, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000a96, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeRouteRoundBigCar["ComputeRouteRoundBigCar"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeRouteRoundBigCar
    ComputeRoute_caller["ComputeRoute"]
    ComputeRoute_caller --> ComputeRouteRoundBigCar
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputeRouteRoundBigCar -->|"call"| ComputeEntityHitSide_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputeRouteRoundBigCar -->|"call"| ComputeEntityHitSide_callee
    ComputeClosestSurfacePoint_callee["ComputeClosestSurfacePoint"]
    ComputeRouteRoundBigCar -->|"call"| ComputeClosestSurfacePoint_callee
    ComputeClosestSurfacePoint_callee["ComputeClosestSurfacePoint"]
    ComputeRouteRoundBigCar -->|"call"| ComputeClosestSurfacePoint_callee
    ComputeClosestSurfacePoint_callee["ComputeClosestSurfacePoint"]
    ComputeRouteRoundBigCar -->|"call"| ComputeClosestSurfacePoint_callee
    ComputeClosestSurfacePoint_callee["ComputeClosestSurfacePoint"]
    ComputeRouteRoundBigCar -->|"call"| ComputeClosestSurfacePoint_callee
    ComputeRouteRoundSmallCar_callee["ComputeRouteRoundSmallCar"]
    ComputeRouteRoundBigCar -->|"call"| ComputeRouteRoundSmallCar_callee
    ComputeClosestSurfacePoint_callee["ComputeClosestSurfacePoint"]
    ComputeRouteRoundBigCar -->|"call"| ComputeClosestSurfacePoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundCar` | `0x71d2a8` |
| `ComputeRoute` | `CTaskComplexWalkRoundCar` | `0x71d56c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x328d60` | `0x71d828` | No | Yes | ComputeEntityHitSide |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x31c7a0` | `0x71d83c` | No | Yes | ComputeEntityHitSide |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x31cc00` | `0x71d86c` | No | Yes | ComputeClosestSurfacePoint |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x31d440` | `0x71d87c` | No | Yes | ComputeClosestSurfacePoint |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x31cc00` | `0x71d8e0` | No | Yes | ComputeClosestSurfacePoint |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x31d440` | `0x71d8f0` | No | Yes | ComputeClosestSurfacePoint |
| `ComputeRouteRoundSmallCar` | `CTaskComplexWalkRoundCar` | `0x71daf0` | `0x71d968` | No | No |  |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x31d440` | `0x71da94` | No | Yes | ComputeClosestSurfacePoint |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881ad0` | — | — | INDIRECTION | No | Yes |
| `0x8f6690` | — | — | DATA | No | Yes |
| `0x71d2f0` | CTaskComplexWalkRoundCar::CreateFirstSubTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d584` | CTaskComplexWalkRoundCar::ComputeRoute | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |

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
