# Function: `ComputeRouteToDoor`

> **Qualified Name:** `CTaskComplexGoToCarDoorAndStandStill::ComputeRouteToDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70d590` |
| **Signature** | `void ComputeRouteToDoor(CTaskComplexGoToCarDoorAndStandStill * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Class** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 144 |
| **Body Range** | `0x70d590` .. `0x70d7cf` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:300
DWARF DIE: f1cb56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeRouteToDoor(CTaskComplexGoToCarDoorAndStandStill * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70d590
 * Qualified namespace: CTaskComplexGoToCarDoorAndStandStill
 * Class / struct (namespace): CTaskComplexGoToCarDoorAndStandStill
 * Signature: void ComputeRouteToDoor(CTaskComplexGoToCarDoorAndStandStill * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * CALLEE: ComputeEntityHitSide @ 0x31c7a0 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityBoundingBoxPlanes @ 0x323590 | CPedGeometryAnalyser
 * CALLEE: ComputeRouteRoundEntityBoundingBox @ 0x322630 | CPedGeometryAnalyser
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
 * TYPE: int | int
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: /DWARF/Route.h/CPointRoute
pack()
Structure CPointRoute {
   0   int   4   m_iRouteSize   ""
   4    | /DWARF/Route.h/CPointRoute
pack()
Structure CPointRoute {
   0   int   4   m_iRouteSize   ""
   4   CVector[8]   96   m_routePoints   ""
}
Length: 100 Alignment: 4
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:300
   DWARF DIE: f1cb56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeRouteToDoor(CTaskComplexGoToCarDoorAndStandStill * this,
   CPed * ped) */

void __thiscall
CTaskComplexGoToCarDoorAndStandStill::ComputeRouteToDoor
          (CTaskComplexGoToCarDoorAndStandStill *this,CPed *ped)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  int iVar4;
  CPointRoute *pCVar5;
  CMatrix *pCVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CPointRoute local_118;
  CVector local_b0;
  CVector local_a0;
  float afStack_90 [4];
  CVector aCStack_80 [4];
  
                    /* Unresolved local var: CVector[4] normals@[DW_OP_fbreg: -112]
                       Unresolved local var: float[4] dists@[DW_OP_fbreg: -128]
                       Unresolved local var: int ped_side@[???]
                       Unresolved local var: int door_side@[???]
                       Unresolved local var: float d@[???]
                       Unresolved local var: CPointRoute tmproute@[???]
                       Unresolved local var: CVector proj_doorpos@[???]
                       Unresolved local var: CVector proj_pedpos@[???] */
  pCVar5 = this->m_RouteToDoor;
  if (pCVar5 == (CPointRoute *)0x0) {
    pCVar5 = CPointRoute::operator_new(100);
    pCVar5->m_iRouteSize = 0;
    this->m_RouteToDoor = pCVar5;
  }
  pCVar5->m_iRouteSize = 0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  iVar3 = CPedGeometryAnalyser::ComputeEntityHitSide
                    (&pCVar1->m_translate,(CEntity *)this->m_pTargetVehicle);
  iVar4 = CPedGeometryAnalyser::ComputeEntityHitSide
                    (&this->m_vTarget,(CEntity *)this->m_pTargetVehicle);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = pCVar2;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanes
            ((pCVar1->m_translate).super_RwV3d.z,(CEntity *)this->m_pTargetVehicle,aCStack_80,
             afStack_90);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar12 = aCStack_80[iVar3].super_RwV3d.x;
  fVar13 = aCStack_80[iVar3].super_RwV3d.y;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar6->tx;
  }
  local_a0.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
  local_a0.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y;
  fVar14 = aCStack_80[iVar3].super_RwV3d.z;
  local_a0.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
  fVar11 = afStack_90[iVar3] +
           fVar13 * local_a0.super_RwV3d.y + local_a0.super_RwV3d.x * fVar12 +
           local_a0.super_RwV3d.z * fVar14;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
  local_a0.super_RwV3d.x = local_a0.super_RwV3d.x - fVar11 * fVar12;
  local_a0.super_RwV3d.y = local_a0.super_RwV3d.y - fVar11 * fVar13;
  local_a0.super_RwV3d.z = local_a0.super_RwV3d.z - fVar11 * fVar14;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar13 = aCStack_80[iVar4].super_RwV3d.x;
  fVar14 = aCStack_80[iVar4].super_RwV3d.y;
  local_b0.super_RwV3d.x = (this->m_vTarget).super_RwV3d.x;
  local_b0.super_RwV3d.y = (this->m_vTarget).super_RwV3d.y;
  fVar12 = aCStack_80[iVar4].super_RwV3d.z;
  local_b0.super_RwV3d.z = (this->m_vTarget).super_RwV3d.z;
  fVar11 = afStack_90[iVar4] +
           fVar14 * local_b0.super_RwV3d.y + local_b0.super_RwV3d.x * fVar13 +
           local_b0.super_RwV3d.z * fVar12;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
  local_b0.super_RwV3d.x = local_b0.super_RwV3d.x - fVar11 * fVar13;
  local_b0.super_RwV3d.y = local_b0.super_RwV3d.y - fVar11 * fVar14;
  local_b0.super_RwV3d.z = local_b0.super_RwV3d.z - fVar11 * fVar12;
  local_118.m_iRouteSize = 0;
  CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox
            (ped,&local_a0,(CEntity *)this->m_pTargetVehicle,&local_b0,&local_118,0);
  pCVar5 = this->m_RouteToDoor;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
  iVar3 = pCVar5->m_iRouteSize;
  if (iVar3 < 8) {
    pCVar5->m_routePoints[iVar3].super_RwV3d.z = local_a0.super_RwV3d.z;
    pCVar5->m_routePoints[iVar3].super_RwV3d.x = local_a0.super_RwV3d.x;
    pCVar5->m_routePoints[iVar3].super_RwV3d.y = local_a0.super_RwV3d.y;
    pCVar5->m_iRouteSize = pCVar5->m_iRouteSize + 1;
    pCVar5 = this->m_RouteToDoor;
    iVar3 = pCVar5->m_iRouteSize;
  }
                    /* Begin: lexical_block_11
                       Unresolved local var: int i@[???] */
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
  bVar10 = iVar3 < 8;
  if (0 < local_118.m_iRouteSize) {
    lVar7 = 0;
    puVar9 = (undefined8 *)((ulong)&local_118 | 4);
    do {
      if (bVar10) {
        pCVar5->m_routePoints[iVar3].super_RwV3d.z = *(RwReal *)(puVar9 + 1);
        uVar8 = *puVar9;
        pCVar5->m_routePoints[iVar3].super_RwV3d.x = (RwReal)(int)uVar8;
        pCVar5->m_routePoints[iVar3].super_RwV3d.y = (RwReal)(int)((ulong)uVar8 >> 0x20);
        pCVar5->m_iRouteSize = pCVar5->m_iRouteSize + 1;
        pCVar5 = this->m_RouteToDoor;
      }
      iVar3 = pCVar5->m_iRouteSize;
      lVar7 = lVar7 + 1;
      puVar9 = (undefined8 *)((long)puVar9 + 0xc);
      bVar10 = iVar3 < 8;
    } while (lVar7 < local_118.m_iRouteSize);
  }
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
  if (bVar10) {
    pCVar5->m_routePoints[iVar3].super_RwV3d.z = local_b0.super_RwV3d.z;
    pCVar5->m_routePoints[iVar3].super_RwV3d.x = local_b0.super_RwV3d.x;
    pCVar5->m_routePoints[iVar3].super_RwV3d.y = local_b0.super_RwV3d.y;
    pCVar5->m_iRouteSize = pCVar5->m_iRouteSize + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70d5b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x70d5b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70d5b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x70d5b8` | **CBRANCH** | `` | `(ram, 0x70d5cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70d5c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 5 | `0x70d5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x70d5c4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70d5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 8 | `0x70d5c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70d5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x70d5cc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x70d5cc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70d5d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x70d5d0` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70d5d0` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70d5d0` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x10000474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70d5d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005fc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70d5d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x70d5d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70d5d8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70d5d8` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70d5d8` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70d5d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000060c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70d5dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70d5e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x70d5e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x70d5e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000844, 8), (unique, 0x1000084c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x70d5e4` | **COPY** | `(unique, 0x10000844, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x70d5e4` | **COPY** | `(unique, 0x1000084c, 8)` | `(unique, 0x10000854, 8)` | Direct copy/assignment of a value |
| 29 | `0x70d5e4` | **CAST** | `(unique, 0x10000854, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x70d5e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c7a0, 8), (unique, 0x1000085c, 8), (unique, 0x10000864, 8)` | Direct function call |
| 31 | `0x70d5e8` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x70d5e8` | **CAST** | `(unique, 0x10000864, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 33 | `0x70d5ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x70d5ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70d5f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70d5f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c7a0, 8), (unique, 0x23700, 8), (unique, 0x1000086c, 8)` | Direct function call |
| 37 | `0x70d5f8` | **CAST** | `(unique, 0x1000086c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x70d5fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x70d5fc` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70d5fc` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70d5fc` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x10000494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x70d5fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x70d604` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x70d608` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70d60c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70d610` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x70d614` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x70d614` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000834, 8), (unique, 0x1000083c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x70d614` | **COPY** | `(unique, 0x10000834, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x70d614` | **COPY** | `(unique, 0x1000083c, 8)` | `(unique, 0x10000874, 8)` | Direct copy/assignment of a value |
| 51 | `0x70d614` | **CAST** | `(unique, 0x10000874, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x70d618` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x70d618` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x70d618` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70d618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000073c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70d61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x70d61c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x70d62c` | **CALL** | `` | `(ram, 0x323590, 8), (register, 0x5000, 4), (unique, 0x1000087c, 8), (...` | Direct function call |
| 59 | `0x70d62c` | **CAST** | `(unique, 0x1000087c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 60 | `0x70d630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x70d630` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x70d630` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x70d630` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x100004ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x70d630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000062c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x70d638` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x70d638` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000019c, 8), (unique, 0x1000078c, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x70d638` | **INT_SEXT** | `(unique, 0x1000078c, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x70d638` | **INT_SEXT** | `(unique, 0x10000794, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x70d638` | **INT_SEXT** | `(unique, 0x1000079c, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x70d63c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070c, 8)` | Load value from memory address |
| 71 | `0x70d63c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 72 | `0x70d63c` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x70d63c` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x70d63c` | **PTRADD** | `(unique, 0x10000644, 8)` | `(unique, 0x100004d4, 8), (unique, 0x10000794, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x70d63c` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000644, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x70d63c` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x1000063c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x70d63c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000064c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x70d640` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x70d644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x70d648` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x70d648` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000824, 8), (unique, 0x1000082c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x70d648` | **COPY** | `(unique, 0x10000824, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 83 | `0x70d648` | **COPY** | `(unique, 0x1000082c, 8)` | `(unique, 0x10000884, 8)` | Direct copy/assignment of a value |
| 84 | `0x70d648` | **CAST** | `(unique, 0x10000884, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 85 | `0x70d64c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074c, 8)` | Load value from memory address |
| 86 | `0x70d64c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 87 | `0x70d64c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x70d64c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x70d64c` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x70d64c` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x70d64c` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x70d64c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000754, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x70d650` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x70d650` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x70d650` | **PTRADD** | `(unique, 0x1000065c, 8)` | `(unique, 0x10000504, 8), (unique, 0x1000079c, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x70d650` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x1000065c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x70d650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000664, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x70d654` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x70d654` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x70d654` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x70d654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000764, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x70d658` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 103 | `0x70d658` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 104 | `0x70d658` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x70d658` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001f4, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x70d65c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 107 | `0x70d660` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 108 | `0x70d660` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x70d664` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 110 | `0x70d664` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x70d668` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 112 | `0x70d66c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 113 | `0x70d66c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 114 | `0x70d670` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 115 | `0x70d670` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 116 | `0x70d674` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 117 | `0x70d674` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 118 | `0x70d678` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x70d678` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000020c, 8), (unique, 0x100007a4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x70d678` | **INT_SEXT** | `(unique, 0x100007a4, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 121 | `0x70d678` | **INT_SEXT** | `(unique, 0x100007ac, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x70d678` | **INT_SEXT** | `(unique, 0x100007b4, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x70d684` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000724, 8)` | Load value from memory address |
| 124 | `0x70d684` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 125 | `0x70d684` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x70d684` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x70d684` | **PTRADD** | `(unique, 0x1000067c, 8)` | `(unique, 0x1000053c, 8), (unique, 0x100007ac, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x70d684` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x1000067c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x70d684` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(unique, 0x10000674, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x70d684` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000684, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x70d688` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8)` | Load value from memory address |
| 132 | `0x70d688` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 133 | `0x70d688` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x70d688` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x70d688` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x70d688` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x70d688` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x70d688` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000554, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x70d68c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x70d68c` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x70d68c` | **PTRADD** | `(unique, 0x1000069c, 8)` | `(unique, 0x10000574, 8), (unique, 0x100007b4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x70d68c` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0x1000069c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x70d68c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x70d690` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x70d690` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x70d690` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x70d690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000584, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x70d694` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 149 | `0x70d694` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 150 | `0x70d694` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x70d694` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000264, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x70d698` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 153 | `0x70d69c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 154 | `0x70d69c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x70d6a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 156 | `0x70d6a0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x70d6a4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 158 | `0x70d6a8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 159 | `0x70d6a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 160 | `0x70d6ac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 161 | `0x70d6ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 162 | `0x70d6b0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 163 | `0x70d6b0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 164 | `0x70d6bc` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x70d6c0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x70d6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x70d6c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x70d6c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x70d6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x70d6d8` | **CALL** | `` | `(ram, 0x322630, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 171 | `0x70d6d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x70d6d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x70d6d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x70d6d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x70d6d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5020, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x70d6d8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5040, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x70d6d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x70d6d8` | **CAST** | `(unique, 0x1000088c, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 179 | `0x70d6dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x70d6dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x70d6e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 182 | `0x70d6e0` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x70d6e8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 184 | `0x70d6e8` | **CBRANCH** | `` | `(ram, 0x70d71c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 185 | `0x70d6f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 186 | `0x70d6f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 187 | `0x70d6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4)` | Store value to memory address |
| 188 | `0x70d6fc` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x70d6fc` | **PTRADD** | `(unique, 0x1000059c, 8)` | `(unique, 0x100002cc, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x70d6fc` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x1000059c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x70d6fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x70d704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c4, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 193 | `0x70d704` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x70d704` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100002e4, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x70d704` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x70d704` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x100007bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x70d704` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x70d704` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(unique, 0x100007cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x70d704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d4, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 200 | `0x70d708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8)` | Load value from memory address |
| 201 | `0x70d708` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x70d70c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 203 | `0x70d710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 204 | `0x70d710` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x70d714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x70d714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x70d718` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 208 | `0x70d718` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x70d71c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x70d71c` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x70d724` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 212 | `0x70d72c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffee8, 4)` | Signed integer less-than (<) |
| 213 | `0x70d72c` | **CBRANCH** | `` | `(ram, 0x70d78c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x70d730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x70d734` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 216 | `0x70d738` | **INT_OR** | `(unique, 0x1000089c, 8)` | `(unique, 0x10000894, 8), (const, 0x4, 8)` | Bitwise OR |
| 217 | `0x70d738` | **CAST** | `(unique, 0x10000894, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 218 | `0x70d738` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x1000089c, 8)` | Type cast without changing bit representation |
| 219 | `0x70d740` | **CBRANCH** | `` | `(ram, 0x70d770, 1), (register, 0x4070, 1)` | Conditional branch based on boolean condition |
| 220 | `0x70d740` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x70d740` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x70d740` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x70d740` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x70d740` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(unique, 0x5600, 1), (unique, 0x5600, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x70d744` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a4, 8)` | Load value from memory address |
| 226 | `0x70d744` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x70d744` | **CAST** | `(unique, 0x100008a4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 228 | `0x70d74c` | **INT_SEXT** | `(unique, 0x10000344, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 229 | `0x70d74c` | **INT_SEXT** | `(unique, 0x1000034c, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 230 | `0x70d750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 231 | `0x70d750` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x70d750` | **PTRADD** | `(unique, 0x100005bc, 8)` | `(unique, 0x1000035c, 8), (unique, 0x10000344, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x70d750` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x100005bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x70d750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x70d754` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 236 | `0x70d758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e4, 8), (unique, 0x100008b4, 4)` | Store value to memory address |
| 237 | `0x70d758` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x70d758` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000374, 8), (unique, 0x1000034c, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x70d758` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x70d758` | **SUBPIECE** | `(register, 0x405c, 4)` | `(unique, 0x100007fc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x70d758` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x70d758` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(unique, 0x100007dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x70d758` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x70d758` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(unique, 0x100007ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x70d758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f4, 8), (unique, 0x100008b8, 4)` | Store value to memory address |
| 246 | `0x70d758` | **INT_RIGHT** | `(unique, 0x100007fc, 8)` | `(unique, 0x100008ac, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 247 | `0x70d758` | **CAST** | `(unique, 0x100008ac, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 248 | `0x70d758` | **CAST** | `(unique, 0x100008b4, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 249 | `0x70d758` | **CAST** | `(unique, 0x100008b8, 4)` | `(register, 0x405c, 4)` | Type cast without changing bit representation |
| 250 | `0x70d75c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000384, 8)` | Load value from memory address |
| 251 | `0x70d75c` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x70d760` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 253 | `0x70d764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038c, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 254 | `0x70d764` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x70d76c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x70d76c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x70d770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8)` | Load value from memory address |
| 258 | `0x70d770` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x70d770` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x70d774` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 261 | `0x70d778` | **INT_ADD** | `(unique, 0x100008c4, 8)` | `(unique, 0x100008bc, 8), (const, 0xc, 8)` | Integer addition |
| 262 | `0x70d778` | **CAST** | `(unique, 0x100008bc, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 263 | `0x70d778` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008c4, 8)` | Type cast without changing bit representation |
| 264 | `0x70d780` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 265 | `0x70d784` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(stack, 0xfffffffffffffee8, 4)` | Sign-extend integer to a larger bit-width |
| 266 | `0x70d788` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 267 | `0x70d788` | **CBRANCH** | `` | `(ram, 0x70d740, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 268 | `0x70d78c` | **CBRANCH** | `` | `(ram, 0x70d7b4, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 269 | `0x70d78c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x70d78c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x70d78c` | **MULTIEQUAL** | `(unique, 0x1000007c, 1)` | `(unique, 0x5600, 1), (unique, 0x5600, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x70d798` | **INT_SEXT** | `(unique, 0x100003c4, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 273 | `0x70d798` | **INT_SEXT** | `(unique, 0x100003cc, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 274 | `0x70d79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 275 | `0x70d79c` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x70d79c` | **PTRADD** | `(unique, 0x100005dc, 8)` | `(unique, 0x100003dc, 8), (unique, 0x100003c4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x70d79c` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x100005dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x70d79c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x70d7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080c, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 280 | `0x70d7a4` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x70d7a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100003f4, 8), (unique, 0x100003cc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x70d7a4` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x70d7a4` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(unique, 0x10000804, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x70d7a4` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x70d7a4` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(unique, 0x10000814, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x70d7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081c, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 287 | `0x70d7a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000404, 8)` | Load value from memory address |
| 288 | `0x70d7a8` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x70d7ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 290 | `0x70d7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 291 | `0x70d7b0` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x70d7cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a0 | (register, 0x5000, 4) | ? | — | 233 | 1317 | 1084 |
| local_a0 | (register, 0x50c0, 4) | ? | — | 201 | 233 | 32 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 374 | 1317 | 943 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 663 | 1729 | 1066 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 662 | 1492 | 830 |
| pCVar1 | (unique, 0x10000834, 8) | ? | — | 662 | 1724 | 1062 |
| pCVar1 | (unique, 0x1000083c, 8) | ? | — | 662 | 1725 | 1063 |
| pCVar1 | (unique, 0x10000844, 8) | ? | — | 663 | 1726 | 1063 |
| pCVar1 | (unique, 0x1000084c, 8) | ? | — | 663 | 1727 | 1064 |
| iVar4 | (register, 0x4000, 4) | ? | — | 100 | 1699 | 1599 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 789 | 1478 | 689 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 40 | 789 | 749 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 46 | 1476 | 1430 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 827 | 1582 | 755 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 827 | 829 | 2 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 826 | 1568 | 742 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 826 | 1566 | 740 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 471 | 826 | 355 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 346 | 1548 | 1202 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 393 | 1550 | 1157 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1675 | 1726 | 51 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 661 | 1510 | 849 |
| pCVar2 | (unique, 0x10000824, 8) | ? | — | 661 | 1722 | 1061 |
| pCVar2 | (unique, 0x1000082c, 8) | ? | — | 661 | 1723 | 1062 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 410 | 1196 | 786 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 473 | 1185 | 712 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 348 | 1540 | 1192 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 395 | 1196 | 801 |
| iVar3 | (register, 0x4000, 4) | ? | — | 88 | 1696 | 1608 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1185 | 1558 | 373 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1184 | 1574 | 390 |
| uVar8 | (register, 0x4058, 8) | ? | — | 451 | 1739 | 1288 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 903 | 1743 | 840 |
| puVar9 | (register, 0x4060, 8) | ? | — | 451 | 1742 | 1291 |
| puVar9 | (register, 0x4060, 8) | ? | — | 903 | 1737 | 834 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 56 | 1484 | 1428 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 102 | 1491 | 1389 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 141 | 1505 | 1364 |
| this | (register, 0x4000, 8) | ? | — | 1475 | 1567 | 92 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 478 | 876 | 398 |
| lVar7 | (register, 0x4050, 8) | ? | — | 478 | 876 | 398 |
| lVar7 | (register, 0x4050, 8) | ? | — | 431 | 876 | 445 |
| fVar12 | (register, 0x5020, 4) | ? | — | 150 | 228 | 78 |
| fVar12 | (register, 0x5040, 4) | ? | — | 269 | 306 | 37 |
| fVar13 | (register, 0x5040, 4) | ? | — | 156 | 230 | 74 |
| fVar13 | (register, 0x5060, 4) | ? | — | 245 | 302 | 57 |
| bVar10 | (unique, 0x5600, 1) | ? | — | 410 | 1206 | 796 |
| bVar10 | (unique, 0x5600, 1) | ? | — | 499 | 1206 | 707 |
| bVar10 | (unique, 0x1000007c, 1) | ? | — | 516 | 1206 | 690 |
| bVar10 | (register, 0x4070, 1) | ? | — | 440 | 1204 | 764 |
| fVar11 | (register, 0x5000, 4) | ? | — | 223 | 232 | 9 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 297 | 306 | 9 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 195 | 232 | 37 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 251 | 304 | 53 |
| local_b0 | (register, 0x5000, 4) | ? | — | 303 | 1246 | 943 |
| local_b0 | (register, 0x5000, 4) | ? | — | 257 | 303 | 46 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 533 | 1246 | 713 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 316 | 1231 | 915 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 422 | 1231 | 809 |
| ped | (register, 0x4008, 8) | ? | — | 344 | 1499 | 1155 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToCarDoorAndStandStill * | 1 |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x70d5e4 | PTRSUB@0x70d5e8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x70d614 | PTRSUB@0x70d618 |
| pCVar5 | (register, 0x4000, 8) | 0x70d5cc | PTRSUB@0x70d5cc |
| pCVar5 | (register, 0x4040, 8) | 0x70d78c | PTRSUB@0x70d79c, PTRSUB@0x70d7a4, PTRSUB@0x70d7a8, PTRSUB@0x70d7b0 |
| pCVar5 | (register, 0x4040, 8) | 0x70d71c | MULTIEQUAL@0x70d740, MULTIEQUAL@0x70d78c |
| pCVar5 | (register, 0x4040, 8) | 0x70d770 | MULTIEQUAL@0x70d740, PTRSUB@0x70d770, MULTIEQUAL@0x70d78c |
| pCVar5 | (register, 0x4040, 8) | 0x70d740 | PTRSUB@0x70d750, PTRSUB@0x70d758, PTRSUB@0x70d75c, PTRSUB@0x70d764, MULTIEQUAL@0x70d770 |
| pCVar2 | (unique, 0x3b500, 8) | 0x70d648 | PTRSUB@0x70d64c, PTRSUB@0x70d64c, PTRSUB@0x70d654 |
| iVar3 | (unique, 0x48f00, 4) | 0x70d71c | INT_SLESS@0x70d724, MULTIEQUAL@0x70d740, MULTIEQUAL@0x70d78c |
| iVar3 | (register, 0x4048, 4) | 0x70d740 | INT_SEXT@0x70d74c, INT_SEXT@0x70d74c |
| iVar3 | (register, 0x4048, 4) | 0x70d78c | INT_SEXT@0x70d798, INT_SEXT@0x70d798 |
| puVar9 | (register, 0x4060, 8) | 0x70d740 | PTRADD@0x70d744, LOAD@0x70d754, CAST@0x70d778 |
| lVar7 | (register, 0x4050, 8) | 0x70d740 | INT_ADD@0x70d774 |
| bVar10 | (unique, 0x1000007c, 1) | 0x70d78c | CBRANCH@0x70d78c |
| bVar10 | (register, 0x4070, 1) | 0x70d740 | CBRANCH@0x70d740 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 194

## Decompiler AST

Nodes: 605 | Edges: 604

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70d590 | — |
| block_1 | BlockNode | B1 | 0x70d5bc | — |
| block_2 | BlockNode | B2 | 0x70d5cc | — |
| block_3 | BlockNode | B3 | 0x70d5e4 | — |
| block_4 | BlockNode | B4 | 0x70d5e4 | — |
| block_5 | BlockNode | B5 | 0x70d614 | — |
| block_6 | BlockNode | B6 | 0x70d614 | — |
| block_7 | BlockNode | B7 | 0x70d648 | — |
| block_8 | BlockNode | B8 | 0x70d648 | — |
| block_9 | BlockNode | B9 | 0x70d6ec | — |
| block_10 | BlockNode | B10 | 0x70d71c | — |
| block_11 | BlockNode | B11 | 0x70d730 | — |
| block_12 | BlockNode | B12 | 0x70d740 | — |
| block_13 | BlockNode | B13 | 0x70d744 | — |
| block_14 | BlockNode | B14 | 0x70d770 | — |
| block_15 | BlockNode | B15 | 0x70d78c | — |
| block_16 | BlockNode | B16 | 0x70d790 | — |
| block_17 | BlockNode | B17 | 0x70d7b4 | — |
| stmt_0 | StmtNode | load | 0x70d5b0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70d5b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70d5b8 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x70d5b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x70d5cc, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | call | 0x70d5c0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_10 | StmtNode | store | 0x70d5c4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x70d5c4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x70d5c8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70d5c8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_18 | StmtNode | store | 0x70d5cc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x70d5cc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70d5cc | 11 |
| expr_23 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x70d5d0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70d5d0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70d5d0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000474, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70d5d0 | 15 |
| expr_31 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x10000474, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70d5d0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005fc, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x70d5d4 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70d5d4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70d5d8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70d5d8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000484, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70d5d8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x10000484, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70d5d8 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000060c, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70d5dc | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70d5e0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x70d5e4 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x70d5e4 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000844, 8), (unique, 0x1000084c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70d5e4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000844, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70d5e4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000084c, 8) (unique, 0x10000854, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70d5e4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000854, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | call | 0x70d5e8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x31c7a0, 8), (unique, 0x1000085c, 8), (unique, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x70d5e8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000085c, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x70d5e8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000864, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | load | 0x70d5ec | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70d5ec | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70d5f4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | call | 0x70d5f8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x31c7a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_74 | StmtNode | assignment | 0x70d5f8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000086c, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | load | 0x70d5fc | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70d5fc | 39 |
| expr_79 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70d5fc | 40 |
| expr_81 | ExprNode | (unique, 0x10000494, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70d5fc | 41 |
| expr_83 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x10000494, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70d5fc | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000061c, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70d604 | 43 |
| expr_87 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70d608 | 44 |
| expr_89 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70d60c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70d610 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x70d614 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x70d614 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000834, 8), (unique, 0x1000083c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70d614 | 49 |
| expr_99 | ExprNode | (unique, 0x10000834, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70d614 | 50 |
| expr_101 | ExprNode | (unique, 0x1000083c, 8) (unique, 0x10000874, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70d614 | 51 |
| expr_103 | ExprNode | (unique, 0x10000874, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | load | 0x70d618 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70d618 | 53 |
| expr_107 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70d618 | 54 |
| expr_109 | ExprNode | (unique, 0x1000073c, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70d618 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000073c, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x70d61c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70d61c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | call | 0x70d62c | 58 |
| expr_117 | ExprNode | None (ram, 0x323590, 8), (register, 0x5000, 4), (unique, 0x1000087c, 8), (reg... | — | — |
| stmt_118 | StmtNode | assignment | 0x70d62c | 59 |
| expr_119 | ExprNode | (unique, 0x1000087c, 8) (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | load | 0x70d630 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70d630 | 61 |
| expr_123 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70d630 | 62 |
| expr_125 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70d630 | 63 |
| expr_127 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x100004ac, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70d630 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000062c, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70d638 | 65 |
| expr_131 | ExprNode | (unique, 0x1000019c, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70d638 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (unique, 0x1000019c, 8), (unique, 0x1000078c, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x70d638 | 67 |
| expr_135 | ExprNode | (unique, 0x1000078c, 8) (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x70d638 | 68 |
| expr_137 | ExprNode | (unique, 0x10000794, 8) (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x70d638 | 69 |
| expr_139 | ExprNode | (unique, 0x1000079c, 8) (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | load | 0x70d63c | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000070c, 8) | — | — |
| stmt_142 | StmtNode | load | 0x70d63c | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x70d63c | 72 |
| expr_145 | ExprNode | (unique, 0x100004d4, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70d63c | 73 |
| expr_147 | ExprNode | (unique, 0x1000063c, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70d63c | 74 |
| expr_149 | ExprNode | (unique, 0x10000644, 8) (unique, 0x100004d4, 8), (unique, 0x10000794, 8), (co... | — | — |
| stmt_150 | StmtNode | assignment | 0x70d63c | 75 |
| expr_151 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x10000644, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70d63c | 76 |
| expr_153 | ExprNode | (unique, 0x1000070c, 8) (unique, 0x1000063c, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70d63c | 77 |
| expr_155 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000064c, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x70d640 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70d644 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x70d648 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x70d648 | 81 |
| expr_163 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000824, 8), (unique, 0x1000082c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x70d648 | 82 |
| expr_165 | ExprNode | (unique, 0x10000824, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70d648 | 83 |
| expr_167 | ExprNode | (unique, 0x1000082c, 8) (unique, 0x10000884, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x70d648 | 84 |
| expr_169 | ExprNode | (unique, 0x10000884, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | load | 0x70d64c | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000074c, 8) | — | — |
| stmt_172 | StmtNode | load | 0x70d64c | 86 |
| expr_173 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70d64c | 87 |
| expr_175 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70d64c | 88 |
| expr_177 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x70d64c | 89 |
| expr_179 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x70d64c | 90 |
| expr_181 | ExprNode | (unique, 0x1000074c, 8) (unique, 0x100004e4, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70d64c | 91 |
| expr_183 | ExprNode | (unique, 0x10000754, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70d64c | 92 |
| expr_185 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000754, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | load | 0x70d650 | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x70d650 | 94 |
| expr_189 | ExprNode | (unique, 0x10000504, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x70d650 | 95 |
| expr_191 | ExprNode | (unique, 0x1000065c, 8) (unique, 0x10000504, 8), (unique, 0x1000079c, 8), (co... | — | — |
| stmt_192 | StmtNode | assignment | 0x70d650 | 96 |
| expr_193 | ExprNode | (unique, 0x10000664, 8) (unique, 0x1000065c, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x70d650 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000664, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x70d654 | 98 |
| expr_197 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x70d654 | 99 |
| expr_199 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x70d654 | 100 |
| expr_201 | ExprNode | (unique, 0x10000764, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x70d654 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000764, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x70d658 | 102 |
| expr_205 | ExprNode | (unique, 0x1a3900, 8) (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | load | 0x70d658 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x70d658 | 104 |
| expr_209 | ExprNode | (unique, 0x100001f4, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x70d658 | 105 |
| expr_211 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100001f4, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_212 | StmtNode | assignment | 0x70d65c | 106 |
| expr_213 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x70d660 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x70d660 | 108 |
| expr_217 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x70d664 | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x70d664 | 110 |
| expr_221 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x70d668 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x70d66c | 112 |
| expr_225 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x70d66c | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x70d670 | 114 |
| expr_229 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x70d670 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x70d674 | 116 |
| expr_233 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x70d674 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x70d678 | 118 |
| expr_237 | ExprNode | (unique, 0x1000020c, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x70d678 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (unique, 0x1000020c, 8), (unique, 0x100007a4, 8), (cons... | — | — |
| stmt_240 | StmtNode | assignment | 0x70d678 | 120 |
| expr_241 | ExprNode | (unique, 0x100007a4, 8) (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x70d678 | 121 |
| expr_243 | ExprNode | (unique, 0x100007ac, 8) (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x70d678 | 122 |
| expr_245 | ExprNode | (unique, 0x100007b4, 8) (register, 0x4000, 4) | — | — |
| stmt_246 | StmtNode | load | 0x70d684 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000724, 8) | — | — |
| stmt_248 | StmtNode | load | 0x70d684 | 124 |
| expr_249 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x70d684 | 125 |
| expr_251 | ExprNode | (unique, 0x1000053c, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x70d684 | 126 |
| expr_253 | ExprNode | (unique, 0x10000674, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x70d684 | 127 |
| expr_255 | ExprNode | (unique, 0x1000067c, 8) (unique, 0x1000053c, 8), (unique, 0x100007ac, 8), (co... | — | — |
| stmt_256 | StmtNode | assignment | 0x70d684 | 128 |
| expr_257 | ExprNode | (unique, 0x10000684, 8) (unique, 0x1000067c, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x70d684 | 129 |
| expr_259 | ExprNode | (unique, 0x10000724, 8) (unique, 0x10000674, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x70d684 | 130 |
| expr_261 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000684, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | load | 0x70d688 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000054c, 8) | — | — |
| stmt_264 | StmtNode | load | 0x70d688 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x70d688 | 133 |
| expr_267 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x70d688 | 134 |
| expr_269 | ExprNode | (unique, 0x1000022c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x70d688 | 135 |
| expr_271 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x70d688 | 136 |
| expr_273 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x70d688 | 137 |
| expr_275 | ExprNode | (unique, 0x10000554, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x70d688 | 138 |
| expr_277 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000554, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | load | 0x70d68c | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x70d68c | 140 |
| expr_281 | ExprNode | (unique, 0x10000574, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x70d68c | 141 |
| expr_283 | ExprNode | (unique, 0x1000069c, 8) (unique, 0x10000574, 8), (unique, 0x100007b4, 8), (co... | — | — |
| stmt_284 | StmtNode | assignment | 0x70d68c | 142 |
| expr_285 | ExprNode | (unique, 0x100006a4, 8) (unique, 0x1000069c, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x70d68c | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006a4, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | load | 0x70d690 | 144 |
| expr_289 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x70d690 | 145 |
| expr_291 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x70d690 | 146 |
| expr_293 | ExprNode | (unique, 0x10000584, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x70d690 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000584, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x70d694 | 148 |
| expr_297 | ExprNode | (unique, 0x1a3900, 8) (register, 0x4000, 4) | — | — |
| stmt_298 | StmtNode | load | 0x70d694 | 149 |
| expr_299 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x70d694 | 150 |
| expr_301 | ExprNode | (unique, 0x10000264, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x70d694 | 151 |
| expr_303 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000264, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_304 | StmtNode | assignment | 0x70d698 | 152 |
| expr_305 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x70d69c | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x70d69c | 154 |
| expr_309 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x70d6a0 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x70d6a0 | 156 |
| expr_313 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x70d6a4 | 157 |
| expr_315 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x70d6a8 | 158 |
| expr_317 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x70d6a8 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x70d6ac | 160 |
| expr_321 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x70d6ac | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x70d6b0 | 162 |
| expr_325 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x70d6b0 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x70d6bc | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffee8, 4) (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | load | 0x70d6c0 | 165 |
| expr_331 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x70d6c0 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x70d6c4 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x70d6c8 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x70d6cc | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | — | — |
| stmt_340 | StmtNode | call | 0x70d6d8 | 170 |
| expr_341 | ExprNode | None (ram, 0x322630, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_342 | StmtNode | assignment | 0x70d6d8 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x158, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x70d6d8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x158, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x70d6d8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4), (const, 0x158, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x70d6d8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4), (const, 0x158, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x70d6d8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5020, 4), (const, 0x158, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x70d6d8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5040, 4), (const, 0x158, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x70d6d8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5000, 4), (const, 0x158, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x70d6d8 | 178 |
| expr_357 | ExprNode | (unique, 0x1000088c, 8) (register, 0x4010, 8) | — | — |
| stmt_358 | StmtNode | load | 0x70d6dc | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x70d6dc | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_362 | StmtNode | load | 0x70d6e0 | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000029c, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x70d6e0 | 182 |
| expr_365 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x70d6e8 | 183 |
| expr_367 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x70d6e8 | 184 |
| expr_369 | ExprNode | None (ram, 0x70d71c, 1), (unique, 0x2800, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x70d6f0 | 185 |
| expr_371 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x70d6f0 | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_374 | StmtNode | store | 0x70d6fc | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x70d6fc | 188 |
| expr_377 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x70d6fc | 189 |
| expr_379 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x100002cc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_380 | StmtNode | assignment | 0x70d6fc | 190 |
| expr_381 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x1000059c, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x70d6fc | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a4, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | store | 0x70d704 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007c4, 8), (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x70d704 | 193 |
| expr_387 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x70d704 | 194 |
| expr_389 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002e4, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_390 | StmtNode | assignment | 0x70d704 | 195 |
| expr_391 | ExprNode | (unique, 0x100007bc, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x70d704 | 196 |
| expr_393 | ExprNode | (unique, 0x100007c4, 8) (unique, 0x100007bc, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x70d704 | 197 |
| expr_395 | ExprNode | (unique, 0x100007cc, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x70d704 | 198 |
| expr_397 | ExprNode | (unique, 0x100007d4, 8) (unique, 0x100007cc, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | store | 0x70d704 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007d4, 8), (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_400 | StmtNode | load | 0x70d708 | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002f4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x70d708 | 201 |
| expr_403 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x70d70c | 202 |
| expr_405 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_406 | StmtNode | store | 0x70d710 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fc, 8), (unique, 0x22f00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x70d710 | 204 |
| expr_409 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | load | 0x70d714 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x70d714 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_414 | StmtNode | load | 0x70d718 | 207 |
| expr_415 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000030c, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x70d718 | 208 |
| expr_417 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x70d71c | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x70d71c | 210 |
| expr_421 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x70d724 | 211 |
| expr_423 | ExprNode | (unique, 0x5600, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x70d72c | 212 |
| expr_425 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xfffffffffffffee8, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x70d72c | 213 |
| expr_427 | ExprNode | None (ram, 0x70d78c, 1), (unique, 0x2400, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x70d730 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x70d734 | 215 |
| expr_431 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x70d738 | 216 |
| expr_433 | ExprNode | (unique, 0x1000089c, 8) (unique, 0x10000894, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x70d738 | 217 |
| expr_435 | ExprNode | (unique, 0x10000894, 8) (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x70d738 | 218 |
| expr_437 | ExprNode | (register, 0x4060, 8) (unique, 0x1000089c, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x70d740 | 219 |
| expr_439 | ExprNode | None (ram, 0x70d770, 1), (register, 0x4070, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x70d740 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x70d740 | 221 |
| expr_443 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x70d740 | 222 |
| expr_445 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x70d740 | 223 |
| expr_447 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x70d740 | 224 |
| expr_449 | ExprNode | (register, 0x4070, 1) (unique, 0x5600, 1), (unique, 0x5600, 1) | — | — |
| stmt_450 | StmtNode | load | 0x70d744 | 225 |
| expr_451 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008a4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x70d744 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x70d744 | 227 |
| expr_455 | ExprNode | (unique, 0x100008a4, 8) (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x70d74c | 228 |
| expr_457 | ExprNode | (unique, 0x10000344, 8) (register, 0x4048, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x70d74c | 229 |
| expr_459 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4048, 4) | — | — |
| stmt_460 | StmtNode | store | 0x70d750 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x70d750 | 231 |
| expr_463 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x70d750 | 232 |
| expr_465 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x1000035c, 8), (unique, 0x10000344, 8), (co... | — | — |
| stmt_466 | StmtNode | assignment | 0x70d750 | 233 |
| expr_467 | ExprNode | (unique, 0x100005c4, 8) (unique, 0x100005bc, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x70d750 | 234 |
| expr_469 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005c4, 8), (const, 0x8, 8) | — | — |
| stmt_470 | StmtNode | load | 0x70d754 | 235 |
| expr_471 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_472 | StmtNode | store | 0x70d758 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007e4, 8), (unique, 0x100008b4, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x70d758 | 237 |
| expr_475 | ExprNode | (unique, 0x10000374, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x70d758 | 238 |
| expr_477 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000374, 8), (unique, 0x1000034c, 8), (const,... | — | — |
| stmt_478 | StmtNode | assignment | 0x70d758 | 239 |
| expr_479 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x70d758 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70d5b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x70d5b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 2 | 0x70d5b8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70d5b8 | if ((unique, 0x31400, 1)) goto (ram, 0x70d5cc, 1) |  | (ram, 0x70d5cc, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x70d5c0 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 5 | 0x70d5c4 | *((unique, 0x100000cc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 4) | exact |
| 6 | 0x70d5c4 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x70d5c8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 8 | 0x70d5c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 9 | 0x70d5cc | *((unique, 0x100000dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4) | exact |
| 10 | 0x70d5cc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x70d5cc | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x70d5d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x70d5d0 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70d5d0 | (unique, 0x10000474, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 15 | 0x70d5d0 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x10000474, 8), (const, 0x0, 8) | inferred |
| 16 | 0x70d5d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005fc, 8), (const, 0x18, 8) | inferred |
| 17 | 0x70d5d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x70d5d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x70d5d8 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x70d5d8 | (unique, 0x10000484, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70d5d8 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x10000484, 8), (const, 0x0, 8) | inferred |
| 22 | 0x70d5d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000060c, 8), (const, 0x8, 8) | inferred |
| 23 | 0x70d5dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x70d5e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70d5e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x70d5e4 | (unique, 0x3b500, 8) = phi((unique, 0x10000844, 8), (unique, 0x1000084c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000844, 8), (unique, 0x1000084c, 8) | inferred |
| 27 | 0x70d5e4 | (unique, 0x10000844, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000844, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x70d5e4 | (unique, 0x1000084c, 8) = copy((unique, 0x10000854, 8)) | (unique, 0x1000084c, 8) | (unique, 0x10000854, 8) | inferred |
| 29 | 0x70d5e4 | (unique, 0x10000854, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000854, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x70d5e8 | (register, 0x4000, 4) = (ram, 0x31c7a0, 8)((unique, 0x1000085c, 8), (unique, 0x10000864, 8)) | (register, 0x4000, 4) | (ram, 0x31c7a0, 8), (unique, 0x1000085c, 8), (unique, 0x10000864, 8) | inferred |
| 31 | 0x70d5e8 | (unique, 0x1000085c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000085c, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 32 | 0x70d5e8 | (unique, 0x10000864, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000864, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x70d5ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x70d5ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x70d5f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 36 | 0x70d5f8 | (register, 0x4000, 4) = (ram, 0x31c7a0, 8)((unique, 0x23700, 8), (unique, 0x1000086c, 8)) | (register, 0x4000, 4) | (ram, 0x31c7a0, 8), (unique, 0x23700, 8), (unique, 0x1000086c, 8) | inferred |
| 37 | 0x70d5f8 | (unique, 0x1000086c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000086c, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x70d5fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x70d5fc | (unique, 0x10000124, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x70d5fc | (unique, 0x10000494, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 41 | 0x70d5fc | (unique, 0x1000061c, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x0, 8)) | (unique, 0x1000061c, 8) | (unique, 0x10000494, 8), (const, 0x0, 8) | inferred |
| 42 | 0x70d5fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000061c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000061c, 8), (const, 0x18, 8) | inferred |
| 43 | 0x70d604 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 44 | 0x70d608 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 45 | 0x70d60c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 46 | 0x70d610 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x70d614 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x70d614 | (unique, 0x3b500, 8) = phi((unique, 0x10000834, 8), (unique, 0x1000083c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000834, 8), (unique, 0x1000083c, 8) | inferred |
| 49 | 0x70d614 | (unique, 0x10000834, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000834, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x70d614 | (unique, 0x1000083c, 8) = copy((unique, 0x10000874, 8)) | (unique, 0x1000083c, 8) | (unique, 0x10000874, 8) | inferred |
| 51 | 0x70d614 | (unique, 0x10000874, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000874, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x70d618 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x70d618 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x70d618 | (unique, 0x1000073c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x1000073c, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 55 | 0x70d618 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000073c, 8), (const, 0x8, 8) | inferred |
| 56 | 0x70d61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x70d61c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x70d62c | (ram, 0x323590, 8)((register, 0x5000, 4), (unique, 0x1000087c, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x323590, 8), (register, 0x5000, 4), (unique, 0x1000087c, 8),... | inferred |
| 59 | 0x70d62c | (unique, 0x1000087c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000087c, 8) | (register, 0x4040, 8) | inferred |
| 60 | 0x70d630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x70d630 | (unique, 0x10000184, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x70d630 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 63 | 0x70d630 | (unique, 0x1000062c, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x0, 8)) | (unique, 0x1000062c, 8) | (unique, 0x100004ac, 8), (const, 0x0, 8) | inferred |
| 64 | 0x70d630 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000062c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000062c, 8), (const, 0x18, 8) | inferred |
| 65 | 0x70d638 | (unique, 0x1000019c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x1000019c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 66 | 0x70d638 | (register, 0x4050, 8) = ptradd((unique, 0x1000019c, 8), (unique, 0x1000078c, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (unique, 0x1000019c, 8), (unique, 0x1000078c, 8), (const, 0xc, 8) | inferred |
| 67 | 0x70d638 | (unique, 0x1000078c, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000078c, 8) | (register, 0x4000, 4) | inferred |
| 68 | 0x70d638 | (unique, 0x10000794, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000794, 8) | (register, 0x4000, 4) | inferred |
| 69 | 0x70d638 | (unique, 0x1000079c, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000079c, 8) | (register, 0x4000, 4) | inferred |
| 70 | 0x70d63c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000070c, 8) | exact |
| 71 | 0x70d63c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 72 | 0x70d63c | (unique, 0x100004d4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100004d4, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 73 | 0x70d63c | (unique, 0x1000063c, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 74 | 0x70d63c | (unique, 0x10000644, 8) = ptradd((unique, 0x100004d4, 8), (unique, 0x10000794, 8), (const, 0xc, 8)) | (unique, 0x10000644, 8) | (unique, 0x100004d4, 8), (unique, 0x10000794, 8), (const, 0xc, 8) | inferred |
| 75 | 0x70d63c | (unique, 0x1000064c, 8) = ptrsub((unique, 0x10000644, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (unique, 0x10000644, 8), (const, 0x0, 8) | inferred |
| 76 | 0x70d63c | (unique, 0x1000070c, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x0, 8)) | (unique, 0x1000070c, 8) | (unique, 0x1000063c, 8), (const, 0x0, 8) | inferred |
| 77 | 0x70d63c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000064c, 8), (const, 0x4, 8) | inferred |
| 78 | 0x70d640 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x70d644 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 80 | 0x70d648 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 81 | 0x70d648 | (unique, 0x3b500, 8) = phi((unique, 0x10000824, 8), (unique, 0x1000082c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000824, 8), (unique, 0x1000082c, 8) | inferred |
| 82 | 0x70d648 | (unique, 0x10000824, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000824, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x70d648 | (unique, 0x1000082c, 8) = copy((unique, 0x10000884, 8)) | (unique, 0x1000082c, 8) | (unique, 0x10000884, 8) | inferred |
| 84 | 0x70d648 | (unique, 0x10000884, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000884, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x70d64c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000074c, 8) | exact |
| 86 | 0x70d64c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 87 | 0x70d64c | (unique, 0x100001bc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 88 | 0x70d64c | (unique, 0x100001c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x70d64c | (unique, 0x100004e4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 90 | 0x70d64c | (unique, 0x1000074c, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x1000074c, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 91 | 0x70d64c | (unique, 0x10000754, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 92 | 0x70d64c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000754, 8), (const, 0x4, 8) | inferred |
| 93 | 0x70d650 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x70d650 | (unique, 0x10000504, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000504, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 95 | 0x70d650 | (unique, 0x1000065c, 8) = ptradd((unique, 0x10000504, 8), (unique, 0x1000079c, 8), (const, 0xc, 8)) | (unique, 0x1000065c, 8) | (unique, 0x10000504, 8), (unique, 0x1000079c, 8), (const, 0xc, 8) | inferred |
| 96 | 0x70d650 | (unique, 0x10000664, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0x0, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000065c, 8), (const, 0x0, 8) | inferred |
| 97 | 0x70d650 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000664, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000664, 8), (const, 0x8, 8) | inferred |
| 98 | 0x70d654 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x70d654 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x70d654 | (unique, 0x10000764, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x10000764, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 101 | 0x70d654 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000764, 8), (const, 0x8, 8) | inferred |
| 102 | 0x70d658 | (unique, 0x1a3900, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1a3900, 8) | (register, 0x4000, 4) | inferred |
| 103 | 0x70d658 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 104 | 0x70d658 | (unique, 0x100001f4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100001f4, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 105 | 0x70d658 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001f4, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001f4, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 106 | 0x70d65c | (register, 0x50e0, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 107 | 0x70d660 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x70d660 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x70d664 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 110 | 0x70d664 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x70d668 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 112 | 0x70d66c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 113 | 0x70d66c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 114 | 0x70d670 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 115 | 0x70d670 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 116 | 0x70d674 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 117 | 0x70d674 | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 118 | 0x70d678 | (unique, 0x1000020c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x1000020c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 119 | 0x70d678 | (register, 0x4040, 8) = ptradd((unique, 0x1000020c, 8), (unique, 0x100007a4, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x1000020c, 8), (unique, 0x100007a4, 8), (const, 0xc, 8) | inferred |
| 120 | 0x70d678 | (unique, 0x100007a4, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100007a4, 8) | (register, 0x4000, 4) | inferred |
| 121 | 0x70d678 | (unique, 0x100007ac, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100007ac, 8) | (register, 0x4000, 4) | inferred |
| 122 | 0x70d678 | (unique, 0x100007b4, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100007b4, 8) | (register, 0x4000, 4) | inferred |
| 123 | 0x70d684 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000724, 8) | exact |
| 124 | 0x70d684 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 125 | 0x70d684 | (unique, 0x1000053c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x1000053c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 126 | 0x70d684 | (unique, 0x10000674, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000674, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 127 | 0x70d684 | (unique, 0x1000067c, 8) = ptradd((unique, 0x1000053c, 8), (unique, 0x100007ac, 8), (const, 0xc, 8)) | (unique, 0x1000067c, 8) | (unique, 0x1000053c, 8), (unique, 0x100007ac, 8), (const, 0xc, 8) | inferred |
| 128 | 0x70d684 | (unique, 0x10000684, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x0, 8)) | (unique, 0x10000684, 8) | (unique, 0x1000067c, 8), (const, 0x0, 8) | inferred |
| 129 | 0x70d684 | (unique, 0x10000724, 8) = ptrsub((unique, 0x10000674, 8), (const, 0x0, 8)) | (unique, 0x10000724, 8) | (unique, 0x10000674, 8), (const, 0x0, 8) | inferred |
| 130 | 0x70d684 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000684, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000684, 8), (const, 0x4, 8) | inferred |
| 131 | 0x70d688 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000054c, 8) | exact |
| 132 | 0x70d688 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 133 | 0x70d688 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 134 | 0x70d688 | (unique, 0x1000022c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 135 | 0x70d688 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 136 | 0x70d688 | (unique, 0x1000054c, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 137 | 0x70d688 | (unique, 0x10000554, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 138 | 0x70d688 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000554, 8), (const, 0x4, 8) | inferred |
| 139 | 0x70d68c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x70d68c | (unique, 0x10000574, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000574, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 141 | 0x70d68c | (unique, 0x1000069c, 8) = ptradd((unique, 0x10000574, 8), (unique, 0x100007b4, 8), (const, 0xc, 8)) | (unique, 0x1000069c, 8) | (unique, 0x10000574, 8), (unique, 0x100007b4, 8), (const, 0xc, 8) | inferred |
| 142 | 0x70d68c | (unique, 0x100006a4, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x0, 8)) | (unique, 0x100006a4, 8) | (unique, 0x1000069c, 8), (const, 0x0, 8) | inferred |
| 143 | 0x70d68c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a4, 8), (const, 0x8, 8) | inferred |
| 144 | 0x70d690 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x70d690 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 146 | 0x70d690 | (unique, 0x10000584, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 147 | 0x70d690 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000584, 8), (const, 0x8, 8) | inferred |
| 148 | 0x70d694 | (unique, 0x1a3900, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1a3900, 8) | (register, 0x4000, 4) | inferred |
| 149 | 0x70d694 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 150 | 0x70d694 | (unique, 0x10000264, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000264, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 151 | 0x70d694 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000264, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000264, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 152 | 0x70d698 | (register, 0x50c0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 153 | 0x70d69c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 154 | 0x70d69c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x70d6a0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 156 | 0x70d6a0 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x70d6a4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 158 | 0x70d6a8 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 159 | 0x70d6a8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 160 | 0x70d6ac | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 161 | 0x70d6ac | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 162 | 0x70d6b0 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 163 | 0x70d6b0 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 164 | 0x70d6bc | (stack, 0xfffffffffffffee8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffee8, 4) | (const, 0x0, 4) | inferred |
| 165 | 0x70d6c0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x70d6c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 167 | 0x70d6c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 168 | 0x70d6c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 169 | 0x70d6cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 170 | 0x70d6d8 | (ram, 0x322630, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x1000088c, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x322630, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 171 | 0x70d6d8 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x158, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x158, 4) | inferred |
| 172 | 0x70d6d8 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x158, 4) | inferred |
| 173 | 0x70d6d8 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x158, 4) | inferred |
| 174 | 0x70d6d8 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x158, 4) | inferred |
| 175 | 0x70d6d8 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5020, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5020, 4), (const, 0x158, 4) | inferred |
| 176 | 0x70d6d8 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5040, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5040, 4), (const, 0x158, 4) | inferred |
| 177 | 0x70d6d8 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x158, 4) | inferred |
| 178 | 0x70d6d8 | (unique, 0x1000088c, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000088c, 8) | (register, 0x4010, 8) | inferred |
| 179 | 0x70d6dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x70d6dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 181 | 0x70d6e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 182 | 0x70d6e0 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 183 | 0x70d6e8 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 184 | 0x70d6e8 | if ((unique, 0x2800, 1)) goto (ram, 0x70d71c, 1) |  | (ram, 0x70d71c, 1), (unique, 0x2800, 1) | inferred |
| 185 | 0x70d6f0 | (register, 0x4048, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 186 | 0x70d6f0 | (register, 0x4048, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 187 | 0x70d6fc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff68, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4) | exact |
| 188 | 0x70d6fc | (unique, 0x100002cc, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100002cc, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 189 | 0x70d6fc | (unique, 0x1000059c, 8) = ptradd((unique, 0x100002cc, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x1000059c, 8) | (unique, 0x100002cc, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 190 | 0x70d6fc | (unique, 0x100005a4, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0x1000059c, 8), (const, 0x0, 8) | inferred |
| 191 | 0x70d6fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a4, 8), (const, 0x8, 8) | inferred |
| 192 | 0x70d704 | *((unique, 0x100007c4, 8)) = (stack, 0xffffffffffffff60, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c4, 8), (stack, 0xfffffffffffff... | exact |
| 193 | 0x70d704 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100002e4, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 194 | 0x70d704 | (unique, 0xcb00, 8) = ptradd((unique, 0x100002e4, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002e4, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 195 | 0x70d704 | (unique, 0x100007bc, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100007bc, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 196 | 0x70d704 | (unique, 0x100007c4, 8) = ptrsub((unique, 0x100007bc, 8), (const, 0x0, 8)) | (unique, 0x100007c4, 8) | (unique, 0x100007bc, 8), (const, 0x0, 8) | inferred |
| 197 | 0x70d704 | (unique, 0x100007cc, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100007cc, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 198 | 0x70d704 | (unique, 0x100007d4, 8) = ptrsub((unique, 0x100007cc, 8), (const, 0x4, 8)) | (unique, 0x100007d4, 8) | (unique, 0x100007cc, 8), (const, 0x4, 8) | inferred |
| 199 | 0x70d704 | *((unique, 0x100007d4, 8)) = (stack, 0xffffffffffffff64, 4) |  | (const, 0x1b1, 4), (unique, 0x100007d4, 8), (stack, 0xfffffffffffff... | exact |
| 200 | 0x70d708 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002f4, 8) | exact |
| 201 | 0x70d708 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 202 | 0x70d70c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 203 | 0x70d710 | *((unique, 0x100002fc, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fc, 8), (unique, 0x22f00, 4) | exact |
| 204 | 0x70d710 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 205 | 0x70d714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x70d714 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 207 | 0x70d718 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 208 | 0x70d718 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 209 | 0x70d71c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 210 | 0x70d71c | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 211 | 0x70d724 | (unique, 0x5600, 1) = int_sless((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x5600, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 212 | 0x70d72c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xfffffffffffffee8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 213 | 0x70d72c | if ((unique, 0x2400, 1)) goto (ram, 0x70d78c, 1) |  | (ram, 0x70d78c, 1), (unique, 0x2400, 1) | inferred |
| 214 | 0x70d730 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 215 | 0x70d734 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 216 | 0x70d738 | (unique, 0x1000089c, 8) = int_or((unique, 0x10000894, 8), (const, 0x4, 8)) | (unique, 0x1000089c, 8) | (unique, 0x10000894, 8), (const, 0x4, 8) | inferred |
| 217 | 0x70d738 | (unique, 0x10000894, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000894, 8) | (unique, 0x23700, 8) | inferred |
| 218 | 0x70d738 | (register, 0x4060, 8) = cast((unique, 0x1000089c, 8)) | (register, 0x4060, 8) | (unique, 0x1000089c, 8) | inferred |
| 219 | 0x70d740 | if ((register, 0x4070, 1)) goto (ram, 0x70d770, 1) |  | (ram, 0x70d770, 1), (register, 0x4070, 1) | inferred |
| 220 | 0x70d740 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 221 | 0x70d740 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 222 | 0x70d740 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 223 | 0x70d740 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 224 | 0x70d740 | (register, 0x4070, 1) = phi((unique, 0x5600, 1), (unique, 0x5600, 1)) | (register, 0x4070, 1) | (unique, 0x5600, 1), (unique, 0x5600, 1) | inferred |
| 225 | 0x70d744 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008a4, 8) | exact |
| 226 | 0x70d744 | (unique, 0xc000, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 227 | 0x70d744 | (unique, 0x100008a4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008a4, 8) | (unique, 0xc000, 8) | inferred |
| 228 | 0x70d74c | (unique, 0x10000344, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x10000344, 8) | (register, 0x4048, 4) | inferred |
| 229 | 0x70d74c | (unique, 0x1000034c, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x1000034c, 8) | (register, 0x4048, 4) | inferred |
| 230 | 0x70d750 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 231 | 0x70d750 | (unique, 0x1000035c, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000035c, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 232 | 0x70d750 | (unique, 0x100005bc, 8) = ptradd((unique, 0x1000035c, 8), (unique, 0x10000344, 8), (const, 0xc, 8)) | (unique, 0x100005bc, 8) | (unique, 0x1000035c, 8), (unique, 0x10000344, 8), (const, 0xc, 8) | inferred |
| 233 | 0x70d750 | (unique, 0x100005c4, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (unique, 0x100005bc, 8), (const, 0x0, 8) | inferred |
| 234 | 0x70d750 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c4, 8), (const, 0x8, 8) | inferred |
| 235 | 0x70d754 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 236 | 0x70d758 | *((unique, 0x100007e4, 8)) = (unique, 0x100008b4, 4) |  | (const, 0x1b1, 4), (unique, 0x100007e4, 8), (unique, 0x100008b4, 4) | exact |
| 237 | 0x70d758 | (unique, 0x10000374, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000374, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 238 | 0x70d758 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000374, 8), (unique, 0x1000034c, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000374, 8), (unique, 0x1000034c, 8), (const, 0xc, 8) | inferred |
| 239 | 0x70d758 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 240 | 0x70d758 | (register, 0x405c, 4) = subpiece((unique, 0x100007fc, 8), (const, 0x0, 4)) | (register, 0x405c, 4) | (unique, 0x100007fc, 8), (const, 0x0, 4) | inferred |
| 241 | 0x70d758 | (unique, 0x100007dc, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100007dc, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 242 | 0x70d758 | (unique, 0x100007e4, 8) = ptrsub((unique, 0x100007dc, 8), (const, 0x0, 8)) | (unique, 0x100007e4, 8) | (unique, 0x100007dc, 8), (const, 0x0, 8) | inferred |
| 243 | 0x70d758 | (unique, 0x100007ec, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100007ec, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 244 | 0x70d758 | (unique, 0x100007f4, 8) = ptrsub((unique, 0x100007ec, 8), (const, 0x4, 8)) | (unique, 0x100007f4, 8) | (unique, 0x100007ec, 8), (const, 0x4, 8) | inferred |
| 245 | 0x70d758 | *((unique, 0x100007f4, 8)) = (unique, 0x100008b8, 4) |  | (const, 0x1b1, 4), (unique, 0x100007f4, 8), (unique, 0x100008b8, 4) | exact |
| 246 | 0x70d758 | (unique, 0x100007fc, 8) = int_right((unique, 0x100008ac, 8), (const, 0x20, 4)) | (unique, 0x100007fc, 8) | (unique, 0x100008ac, 8), (const, 0x20, 4) | inferred |
| 247 | 0x70d758 | (unique, 0x100008ac, 8) = cast((register, 0x4058, 8)) | (unique, 0x100008ac, 8) | (register, 0x4058, 8) | inferred |
| 248 | 0x70d758 | (unique, 0x100008b4, 4) = cast((register, 0x4058, 4)) | (unique, 0x100008b4, 4) | (register, 0x4058, 4) | inferred |
| 249 | 0x70d758 | (unique, 0x100008b8, 4) = cast((register, 0x405c, 4)) | (unique, 0x100008b8, 4) | (register, 0x405c, 4) | inferred |
| 250 | 0x70d75c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000384, 8) | exact |
| 251 | 0x70d75c | (unique, 0x10000384, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 252 | 0x70d760 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 253 | 0x70d764 | *((unique, 0x1000038c, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038c, 8), (unique, 0x22f00, 4) | exact |
| 254 | 0x70d764 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 255 | 0x70d76c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x70d76c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 257 | 0x70d770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000039c, 8) | exact |
| 258 | 0x70d770 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 259 | 0x70d770 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 260 | 0x70d774 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 261 | 0x70d778 | (unique, 0x100008c4, 8) = (unique, 0x100008bc, 8) + (const, 0xc, 8) | (unique, 0x100008c4, 8) | (unique, 0x100008bc, 8), (const, 0xc, 8) | exact |
| 262 | 0x70d778 | (unique, 0x100008bc, 8) = cast((register, 0x4060, 8)) | (unique, 0x100008bc, 8) | (register, 0x4060, 8) | inferred |
| 263 | 0x70d778 | (unique, 0x23700, 8) = cast((unique, 0x100008c4, 8)) | (unique, 0x23700, 8) | (unique, 0x100008c4, 8) | inferred |
| 264 | 0x70d780 | (unique, 0x5600, 1) = int_sless((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x5600, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 265 | 0x70d784 | (unique, 0xb700, 8) = int_sext((stack, 0xfffffffffffffee8, 4)) | (unique, 0xb700, 8) | (stack, 0xfffffffffffffee8, 4) | inferred |
| 266 | 0x70d788 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 267 | 0x70d788 | if ((unique, 0x2400, 1)) goto (ram, 0x70d740, 1) |  | (ram, 0x70d740, 1), (unique, 0x2400, 1) | inferred |
| 268 | 0x70d78c | if ((unique, 0x1000007c, 1)) goto (ram, 0x70d7b4, 1) |  | (ram, 0x70d7b4, 1), (unique, 0x1000007c, 1) | inferred |
| 269 | 0x70d78c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 270 | 0x70d78c | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 271 | 0x70d78c | (unique, 0x1000007c, 1) = phi((unique, 0x5600, 1), (unique, 0x5600, 1)) | (unique, 0x1000007c, 1) | (unique, 0x5600, 1), (unique, 0x5600, 1) | inferred |
| 272 | 0x70d798 | (unique, 0x100003c4, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x100003c4, 8) | (register, 0x4048, 4) | inferred |
| 273 | 0x70d798 | (unique, 0x100003cc, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x100003cc, 8) | (register, 0x4048, 4) | inferred |
| 274 | 0x70d79c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4) | exact |
| 275 | 0x70d79c | (unique, 0x100003dc, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100003dc, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 276 | 0x70d79c | (unique, 0x100005dc, 8) = ptradd((unique, 0x100003dc, 8), (unique, 0x100003c4, 8), (const, 0xc, 8)) | (unique, 0x100005dc, 8) | (unique, 0x100003dc, 8), (unique, 0x100003c4, 8), (const, 0xc, 8) | inferred |
| 277 | 0x70d79c | (unique, 0x100005e4, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x0, 8)) | (unique, 0x100005e4, 8) | (unique, 0x100005dc, 8), (const, 0x0, 8) | inferred |
| 278 | 0x70d79c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e4, 8), (const, 0x8, 8) | inferred |
| 279 | 0x70d7a4 | *((unique, 0x1000080c, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0x1000080c, 8), (stack, 0xfffffffffffff... | exact |
| 280 | 0x70d7a4 | (unique, 0x100003f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100003f4, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 281 | 0x70d7a4 | (unique, 0xcb00, 8) = ptradd((unique, 0x100003f4, 8), (unique, 0x100003cc, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003f4, 8), (unique, 0x100003cc, 8), (const, 0xc, 8) | inferred |
| 282 | 0x70d7a4 | (unique, 0x10000804, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000804, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 283 | 0x70d7a4 | (unique, 0x1000080c, 8) = ptrsub((unique, 0x10000804, 8), (const, 0x0, 8)) | (unique, 0x1000080c, 8) | (unique, 0x10000804, 8), (const, 0x0, 8) | inferred |
| 284 | 0x70d7a4 | (unique, 0x10000814, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000814, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 285 | 0x70d7a4 | (unique, 0x1000081c, 8) = ptrsub((unique, 0x10000814, 8), (const, 0x4, 8)) | (unique, 0x1000081c, 8) | (unique, 0x10000814, 8), (const, 0x4, 8) | inferred |
| 286 | 0x70d7a4 | *((unique, 0x1000081c, 8)) = (stack, 0xffffffffffffff54, 4) |  | (const, 0x1b1, 4), (unique, 0x1000081c, 8), (stack, 0xfffffffffffff... | exact |
| 287 | 0x70d7a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000404, 8) | exact |
| 288 | 0x70d7a8 | (unique, 0x10000404, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 289 | 0x70d7ac | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 290 | 0x70d7b0 | *((unique, 0x1000040c, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040c, 8), (unique, 0x22f00, 4) | exact |
| 291 | 0x70d7b0 | (unique, 0x1000040c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 292 | 0x70d7cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x70d590\n0x70d5b8"]
    BB1["Block 1\n0x70d5bc\n0x70d5c8"]
    BB2["Block 2\n0x70d5cc\n0x70d5e4"]
    BB3["Block 3\n0x70d5e4\n0x70d5e4"]
    BB4["Block 4\n0x70d5e4\n0x70d614"]
    BB5["Block 5\n0x70d614\n0x70d614"]
    BB6["Block 6\n0x70d614\n0x70d648"]
    BB7["Block 7\n0x70d648\n0x70d648"]
    BB8["Block 8\n0x70d648\n0x70d6e8"]
    BB9["Block 9\n0x70d6ec\n0x70d718"]
    BB10["Block 10\n0x70d71c\n0x70d72c"]
    BB11["Block 11\n0x70d730\n0x70d73c"]
    BB12["Block 12\n0x70d740\n0x70d740"]
    BB13["Block 13\n0x70d744\n0x70d76c"]
    BB14["Block 14\n0x70d770\n0x70d788"]
    BB15["Block 15\n0x70d78c\n0x70d78c"]
    BB16["Block 16\n0x70d790\n0x70d7b0"]
    BB17["Block 17\n0x70d7b4\n0x70d7cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70d590 | 0x70d5b8 | 0 | 2 |
| 1 | 0x70d5bc | 0x70d5c8 | 1 | 1 |
| 2 | 0x70d5cc | 0x70d5e4 | 2 | 2 |
| 3 | 0x70d5e4 | 0x70d5e4 | 1 | 1 |
| 4 | 0x70d5e4 | 0x70d614 | 2 | 2 |
| 5 | 0x70d614 | 0x70d614 | 1 | 1 |
| 6 | 0x70d614 | 0x70d648 | 2 | 2 |
| 7 | 0x70d648 | 0x70d648 | 1 | 1 |
| 8 | 0x70d648 | 0x70d6e8 | 2 | 2 |
| 9 | 0x70d6ec | 0x70d718 | 1 | 1 |
| 10 | 0x70d71c | 0x70d72c | 2 | 2 |
| 11 | 0x70d730 | 0x70d73c | 1 | 1 |
| 12 | 0x70d740 | 0x70d740 | 2 | 2 |
| 13 | 0x70d744 | 0x70d76c | 1 | 1 |
| 14 | 0x70d770 | 0x70d788 | 2 | 2 |
| 15 | 0x70d78c | 0x70d78c | 2 | 2 |
| 16 | 0x70d790 | 0x70d7b0 | 1 | 1 |
| 17 | 0x70d7b4 | 0x70d7cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x70d590\n0x70d5bb"]
    BB1["Block 1\n0x70d5bc\n0x70d5cb"]
    BB2["Block 2\n0x70d5cc\n0x70d6eb"]
    BB3["Block 3\n0x70d6ec\n0x70d71b"]
    BB4["Block 4\n0x70d71c\n0x70d72f"]
    BB5["Block 5\n0x70d730\n0x70d73f"]
    BB6["Block 6\n0x70d740\n0x70d743"]
    BB7["Block 7\n0x70d744\n0x70d76f"]
    BB8["Block 8\n0x70d770\n0x70d78b"]
    BB9["Block 9\n0x70d78c\n0x70d78f"]
    BB10["Block 10\n0x70d790\n0x70d7b3"]
    BB11["Block 11\n0x70d7b4\n0x70d7cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70d590 | 0x70d5bb | 11 |
| 1 | 0x70d5bc | 0x70d5cb | 4 |
| 2 | 0x70d5cc | 0x70d6eb | 72 |
| 3 | 0x70d6ec | 0x70d71b | 12 |
| 4 | 0x70d71c | 0x70d72f | 5 |
| 5 | 0x70d730 | 0x70d73f | 4 |
| 6 | 0x70d740 | 0x70d743 | 1 |
| 7 | 0x70d744 | 0x70d76f | 11 |
| 8 | 0x70d770 | 0x70d78b | 7 |
| 9 | 0x70d78c | 0x70d78f | 1 |
| 10 | 0x70d790 | 0x70d7b3 | 9 |
| 11 | 0x70d7b4 | 0x70d7cf | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToCarDoorAndStandStill * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| call_arg | callee: (ram, 0x31c7a0, 8) |
| call_arg | callee: (ram, 0x31c7a0, 8) |
| call_arg | callee: (ram, 0x323590, 8) |
| call_arg | callee: (ram, 0x322630, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007c4, 8) |
| global_write | addr: (unique, 0x100007d4, 8) |
| global_write | addr: (unique, 0x100002fc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007e4, 8) |
| global_write | addr: (unique, 0x100007f4, 8) |
| global_write | addr: (unique, 0x1000038c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000080c, 8) |
| global_write | addr: (unique, 0x1000081c, 8) |
| global_write | addr: (unique, 0x1000040c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeRouteToDoor["ComputeRouteToDoor"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeRouteToDoor
    operator_new_callee["operator_new"]
    ComputeRouteToDoor -->|"call"| operator_new_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputeRouteToDoor -->|"call"| ComputeEntityHitSide_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputeRouteToDoor -->|"call"| ComputeEntityHitSide_callee
    ComputeEntityBoundingBoxPlanes_callee["ComputeEntityBoundingBoxPlanes"]
    ComputeRouteToDoor -->|"call"| ComputeEntityBoundingBoxPlanes_callee
    ComputeRouteRoundEntityBoundingBox_callee["ComputeRouteRoundEntityBoundingBox"]
    ComputeRouteToDoor -->|"call"| ComputeRouteRoundEntityBoundingBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CPointRoute` | `0x325760` | `0x70d5c0` | No | Yes | operator_new |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x31c7a0` | `0x70d5e8` | No | Yes | ComputeEntityHitSide |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x31c7a0` | `0x70d5f8` | No | Yes | ComputeEntityHitSide |
| `ComputeEntityBoundingBoxPlanes` | `CPedGeometryAnalyser` | `0x323590` | `0x70d62c` | No | Yes | ComputeEntityBoundingBoxPlanes |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x322630` | `0x70d6d8` | No | Yes | ComputeRouteRoundEntityBoundingBox |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880e88` | — | — | INDIRECTION | No | Yes |
| `0x8f34e8` | — | — | DATA | No | Yes |
| `0x70d400` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d4e4` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexGoToCarDoorAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToCarDoorAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToCarDoorAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToCarDoorAndStandStill()
        virtual ~CTaskComplexGoToCarDoorAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c10`
