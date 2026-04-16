# Function: `CheckCameraCollisionVehicles`

> **Qualified Name:** `CCollision::CheckCameraCollisionVehicles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a1e64` |
| **Signature** | `bool CheckCameraCollisionVehicles(int32 X, int32 Y, CColBox * pBox, CColSphere * pSph, CColSphere * pA, CColSphere * pB, CVector * pMyVel)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 153 |
| **Body Range** | `0x4a1e64` .. `0x4a20c7` |

## Function Metadata

**Comment:**

Collision.cpp:7034
DWARF DIE: 49956e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a1e64
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool CheckCameraCollisionVehicles(int32 X, int32 Y, CColBox * pBox, CColSphere * pSph, CColSphere * pA, CColSphere * pB, CVector * pMyVel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: SphereCastVsEntity @ 0x4a1660 | CCollision
 * TYPE: undefined4 | undefined4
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
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   "" | /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   ""
   16   ColData   3   m_data   ""
}
Length: 20 Alignment: 4
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CColSphere * | CColSphere
 * TYPE: CColBox * | CColBox
 * TYPE: int | int
 * TYPE: CVector * | CVector
 */

/* Collision.cpp:7034
   DWARF DIE: 49956e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::CheckCameraCollisionVehicles
               (int32 X,int32 Y,CColBox *pBox,CColSphere *pSph,CColSphere *pA,CColSphere *pB,
               CVector *pMyVel)

{
  int iVar1;
  bool bVar2;
  CEntity *pCVar3;
  CEntity *this;
  bool bVar4;
  CPtrNode *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  CVector CVar16;
  CVector local_98;
  CColSphere local_88;
  
                    /* Unresolved local var: int32 gFramesToConsiderSittingOnStillTrue@[???]
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CColSphere sph@[???]
                       Unresolved local var: bool bCollided@[???]
                       Unresolved local var: CRepeatSector * SectorR@[???]
                       Unresolved local var: CPtrListDoubleLink * List@[???]
                       Unresolved local var: CEntity * pLastSittingOnEntity@[???] */
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                    /* Begin: inline CPtrListDoubleLink * GetOverlapVehiclePtrList(CRepeatSector *
                       this) */
                    /* Begin: inline CPtrNodeDoubleLink * GetHeadPtr(CPtrListDoubleLink * this) */
  pCVar5 = CWorld::ms_aRepeatSectors[X & 0xfU | (Y & 0xfU) << 4].m_ptrListArray[0].super_CPtrList.
           m_pHead;
  bVar4 = false;
joined_r0x004a1eb8:
  if (pCVar5 == (CPtrNode *)0x0) {
    return bVar4;
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
  this = pCVar5->m_pVoid;
  if ((this->m_nScanCode != CWorld::ms_nCurrentScanCode) &&
     (this->m_nScanCode = CWorld::ms_nCurrentScanCode, CWorld::pIgnoreEntity != this)) {
                    /* Begin: lexical_block_3_4 - Disjoint
                       Unresolved local var: bool bIsPossiblySittingOnMyVehicle@[???]
                       Begin: inline bool IsThisVehicleSittingOnMe(CVehicle * pVehicleMe, CVehicle *
                       pVehicleTest) */
    if (CWorld::pIgnoreEntity != (CEntity *)0x0) {
      fVar6 = this[0x13].super_CPlaceable.m_transform.m_heading;
      if (fVar6 == 0.0) {
        if (((this[0x1d].m_nFlags != (CFlags)CWorld::pIgnoreEntity) &&
            (*(CEntity **)&this[0x1d].RandomSeed != CWorld::pIgnoreEntity)) &&
           ((CEntity *)this[0x1d].pReferences != CWorld::pIgnoreEntity)) {
          pCVar3 = (CEntity *)this[0x1d].m_pLastRenderedLink;
joined_r0x004a1f6c:
          if (pCVar3 != CWorld::pIgnoreEntity) goto LAB_004a1f70;
        }
      }
      else {
        if (fVar6 != 1.26117e-44) goto LAB_004a1f70;
        if (((this[0x19].m_pLod != CWorld::pIgnoreEntity) &&
            (*(CEntity **)&this[0x19].numLodChildren != CWorld::pIgnoreEntity)) &&
           ((CEntity *)this[0x1a].super_CPlaceable._vptr_CPlaceable != CWorld::pIgnoreEntity)) {
          pCVar3 = *(CEntity **)&this[0x1a].super_CPlaceable.m_transform.m_translate.super_RwV3d;
          goto joined_r0x004a1f6c;
        }
      }
      CheckCameraCollisionVehicles::gFramesSittingOnTimeOut = 0x1e;
      pCVar5 = pCVar5->m_pNext;
      CheckCameraCollisionVehicles::gpLastSittingOnEntity = this;
      goto joined_r0x004a1eb8;
    }
LAB_004a1f70:
    if (CheckCameraCollisionVehicles::gpLastSittingOnEntity == this) {
      iVar1 = CheckCameraCollisionVehicles::gFramesSittingOnTimeOut + -1;
      bVar2 = CheckCameraCollisionVehicles::gFramesSittingOnTimeOut != 0;
      CheckCameraCollisionVehicles::gFramesSittingOnTimeOut = iVar1;
      if (bVar2) goto LAB_004a2088;
      CheckCameraCollisionVehicles::gpLastSittingOnEntity = (CEntity *)0x0;
      pCVar5 = pCVar5->m_pNext;
      goto joined_r0x004a1eb8;
    }
                    /* Begin: lexical_block_3_4_1
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CVector relVel@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((pMyVel == (CVector *)0x0) ||
       (uVar9 = (pMyVel->super_RwV3d).y, uVar12 = (pMyVel->super_RwV3d).z,
       uVar14 = this[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y,
       uVar15 = this[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z,
       fVar6 = (pMyVel->super_RwV3d).x -
               this[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x,
       ((float)uVar9 - (float)uVar14) * ((float)uVar9 - (float)uVar14) + fVar6 * fVar6 +
       ((float)uVar12 - (float)uVar15) * ((float)uVar12 - (float)uVar15) <
       relVelCamCollisionVehiclesSqr)) {
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline float GetBoundRadius(CBoundingBox * this) */
      fVar6 = (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox).
              m_sphereBound.m_fRadius;
      CVar16 = CEntity::GetBoundCentre(this);
      local_98.super_RwV3d.z = CVar16.super_RwV3d.z;
      local_98.super_RwV3d.y = CVar16.super_RwV3d.y;
      local_98.super_RwV3d.x = CVar16.super_RwV3d.x;
      CColSphere::Set(&local_88,fVar6,&local_98,'\0','\0',0xff);
                    /* Begin: inline bool TestSphereSphere(CColSphere * sphereA, CColSphere *
                       sphereB)
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar10 = (pSph->super_CSphere).m_vecCentre.super_RwV3d.y;
      uVar13 = (pSph->super_CSphere).m_vecCentre.super_RwV3d.z;
      fVar6 = (pSph->super_CSphere).m_vecCentre.super_RwV3d.x -
              local_88.super_CSphere.m_vecCentre.super_RwV3d.x;
      fVar7 = (float)uVar10 - local_88.super_CSphere.m_vecCentre.super_RwV3d.y;
      fVar8 = (float)uVar13 - local_88.super_CSphere.m_vecCentre.super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar11 = (pSph->super_CSphere).m_fRadius + local_88.super_CSphere.m_fRadius;
                    /* Begin: inline float Sqr(float f) */
      if (fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8 < fVar11 * fVar11) {
        bVar2 = SphereCastVsEntity(pA,pB,this);
        bVar4 = (bool)(bVar4 | bVar2);
                    /* Begin: inline CPtrNode * GetNextPtr(CPtrNode * this) */
        pCVar5 = pCVar5->m_pNext;
        goto joined_r0x004a1eb8;
      }
    }
  }
LAB_004a2088:
  pCVar5 = pCVar5->m_pNext;
  goto joined_r0x004a1eb8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a1e88` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 1 | `0x4a1e90` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x10000033, 4)` | Bitwise OR |
| 2 | `0x4a1e90` | **INT_LEFT** | `(unique, 0x10000033, 4)` | `(unique, 0x1000009d, 4), (const, 0x4, 4)` | Left bit shift |
| 3 | `0x4a1e90` | **INT_AND** | `(unique, 0x1000009d, 4)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Bitwise AND |
| 4 | `0x4a1e98` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4a1eb0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041e, 8)` | Load value from memory address |
| 6 | `0x4a1eb0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a1eb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bc, 8), (unique, 0x85000, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4a1eb0` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a1eb0` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a1eb0` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a1eb4` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x4a1eb8` | **INT_EQUAL** | `(unique, 0x10000461, 1)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x4a1eb8` | **CBRANCH** | `` | `(ram, 0x4a20a0, 1), (unique, 0x10000461, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4a1eb8` | **MULTIEQUAL** | `(unique, 0x10000459, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4a1eb8` | **MULTIEQUAL** | `(unique, 0x10000462, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x10000462, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4a1eb8` | **MULTIEQUAL** | `(unique, 0x10000466, 8)` | `(stack, 0xffffffffffffff7c, 8), (unique, 0x10000466, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4a1eb8` | **MULTIEQUAL** | `(unique, 0x1000046e, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x1000046e, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4a1eb8` | **MULTIEQUAL** | `(unique, 0x10000472, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000472, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4a1eb8` | **MULTIEQUAL** | `(unique, 0x10000476, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000476, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4a1eb8` | **MULTIEQUAL** | `(unique, 0x1000047a, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x1000047a, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4a1eb8` | **MULTIEQUAL** | `(unique, 0x1000047e, 4)` | `(unique, 0x10000550, 4), (unique, 0x1000054c, 4), (ram, 0xa76070, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4a1eb8` | **MULTIEQUAL** | `(unique, 0x10000482, 8)` | `(unique, 0x10000558, 8), (unique, 0x10000560, 8), (unique, 0x10000568...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4a1eb8` | **MULTIEQUAL** | `(unique, 0x1000048a, 1)` | `(register, 0x40c0, 1), (unique, 0x1000048a, 1), (unique, 0x1000048a, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4a1eb8` | **MULTIEQUAL** | `(unique, 0x1000048b, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4a1eb8` | **MULTIEQUAL** | `(unique, 0x1000048d, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4a1eb8` | **MULTIEQUAL** | `(unique, 0x10000495, 4)` | `(ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4a1eb8` | **COPY** | `(unique, 0x10000550, 4)` | `(ram, 0xa76070, 4)` | Direct copy/assignment of a value |
| 28 | `0x4a1eb8` | **COPY** | `(unique, 0x10000558, 8)` | `(ram, 0xa76068, 8)` | Direct copy/assignment of a value |
| 29 | `0x4a1ed4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8)` | Load value from memory address |
| 30 | `0x4a1ed4` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a1edc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x4a1edc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a1ee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x1000048b, 2)` | Integer inequality comparison (!=) |
| 34 | `0x4a1ee4` | **CBRANCH** | `` | `(ram, 0x4a2088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4a1ee4` | **COPY** | `(unique, 0x1000053c, 4)` | `(unique, 0x1000047e, 4)` | Direct copy/assignment of a value |
| 36 | `0x4a1ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000048b, 2)` | Store value to memory address |
| 37 | `0x4a1ee8` | **INDIRECT** | `(ram, 0xa76068, 8)` | `(unique, 0x10000482, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4a1ee8` | **INDIRECT** | `(ram, 0xa76070, 4)` | `(unique, 0x1000047e, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4a1ee8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(unique, 0x10000495, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4a1ee8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x1000048d, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4a1ee8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x1000048b, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4a1ee8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4a1ef0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdcaf8, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 44 | `0x4a1ef4` | **CBRANCH** | `` | `(ram, 0x4a2088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4a1ef4` | **COPY** | `(unique, 0x10000540, 4)` | `(ram, 0xa76070, 4)` | Direct copy/assignment of a value |
| 46 | `0x4a1ef8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdcaf8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x4a1ef8` | **CBRANCH** | `` | `(ram, 0x4a1f70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4a1efc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x4a1efc` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x40b8, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4a1efc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4a1efc` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4a1efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a1f00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x4a1f00` | **CBRANCH** | `` | `(ram, 0x4a1f40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4a1f04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 56 | `0x4a1f08` | **CBRANCH** | `` | `(ram, 0x4a1f70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4a1f0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x4a1f0c` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(register, 0x40b8, 8), (const, 0x19, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4a1f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4a1f10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (ram, 0xcdcaf8, 8)` | Integer inequality comparison (!=) |
| 61 | `0x4a1f14` | **CBRANCH** | `` | `(ram, 0x4a2060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4a1f18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000598, 8)` | Load value from memory address |
| 63 | `0x4a1f18` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x40b8, 8), (const, 0x19, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4a1f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a1f18` | **CAST** | `(unique, 0x10000598, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 66 | `0x4a1f1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (ram, 0xcdcaf8, 8)` | Integer inequality comparison (!=) |
| 67 | `0x4a1f20` | **CBRANCH** | `` | `(ram, 0x4a2060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4a1f24` | **LOAD** | `(unique, 0x100005a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 69 | `0x4a1f24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x1a, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4a1f24` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a1f24` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4a1f24` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100005a0, 8)` | Type cast without changing bit representation |
| 73 | `0x4a1f28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (ram, 0xcdcaf8, 8)` | Integer inequality comparison (!=) |
| 74 | `0x4a1f2c` | **CBRANCH** | `` | `(ram, 0x4a2060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4a1f30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8)` | Load value from memory address |
| 76 | `0x4a1f30` | **PTRADD** | `(unique, 0x10000124, 8)` | `(register, 0x40b8, 8), (const, 0x1a, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4a1f30` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4a1f30` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4a1f30` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4a1f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4a1f30` | **CAST** | `(unique, 0x100005a8, 8)` | `(unique, 0x100002a2, 8)` | Type cast without changing bit representation |
| 82 | `0x4a1f40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x4a1f40` | **PTRADD** | `(unique, 0x10000144, 8)` | `(register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4a1f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000144, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4a1f44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x10000578, 8)` | Integer inequality comparison (!=) |
| 86 | `0x4a1f44` | **CAST** | `(unique, 0x10000578, 8)` | `(ram, 0xcdcaf8, 8)` | Type cast without changing bit representation |
| 87 | `0x4a1f48` | **CBRANCH** | `` | `(ram, 0x4a2060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x4a1f4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000580, 8)` | Load value from memory address |
| 89 | `0x4a1f4c` | **PTRADD** | `(unique, 0x10000154, 8)` | `(register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4a1f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000154, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4a1f4c` | **CAST** | `(unique, 0x10000580, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 92 | `0x4a1f50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (ram, 0xcdcaf8, 8)` | Integer inequality comparison (!=) |
| 93 | `0x4a1f54` | **CBRANCH** | `` | `(ram, 0x4a2060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4a1f58` | **LOAD** | `(unique, 0x10000588, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x4a1f58` | **PTRADD** | `(unique, 0x10000164, 8)` | `(register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4a1f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4a1f58` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000588, 8)` | Type cast without changing bit representation |
| 98 | `0x4a1f5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (ram, 0xcdcaf8, 8)` | Integer inequality comparison (!=) |
| 99 | `0x4a1f60` | **CBRANCH** | `` | `(ram, 0x4a2060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4a1f64` | **LOAD** | `(unique, 0x10000590, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x4a1f64` | **PTRADD** | `(unique, 0x10000174, 8)` | `(register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4a1f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000174, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4a1f64` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000590, 8)` | Type cast without changing bit representation |
| 104 | `0x4a1f68` | **INT_NOTEQUAL** | `(unique, 0x1000044e, 1)` | `(register, 0x4048, 8), (ram, 0xcdcaf8, 8)` | Integer inequality comparison (!=) |
| 105 | `0x4a1f6c` | **CBRANCH** | `` | `(ram, 0x4a2060, 1), (unique, 0x1000044e, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4a1f6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4a1f74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76068, 8), (register, 0x40b8, 8)` | Integer equality comparison (==) |
| 108 | `0x4a1f78` | **CBRANCH** | `` | `(ram, 0x4a2078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x4a1f7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 110 | `0x4a1f7c` | **CBRANCH** | `` | `(ram, 0x4a1fbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4a1f84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 112 | `0x4a1f84` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4a1f84` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4a1f88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8)` | Load value from memory address |
| 115 | `0x4a1f88` | **PTRADD** | `(unique, 0x1000018c, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4a1f88` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4a1f88` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4a1f88` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4a1f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000194, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4a1f88` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4a1f8c` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4a1f8c` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000049c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4a1f8c` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4a1f8c` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x100004ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4a1f8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a4, 8)` | Load value from memory address |
| 126 | `0x4a1f8c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b4, 8)` | Load value from memory address |
| 127 | `0x4a1f90` | **PTRADD** | `(unique, 0x100001bc, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4a1f90` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4a1f90` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x100001c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4a1f90` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x100004bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4a1f90` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4a1f90` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x100004cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4a1f90` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x100001c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4a1f90` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4a1f90` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4a1f90` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x100004ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4a1f90` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d4, 8)` | Load value from memory address |
| 138 | `0x4a1f90` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f4, 8)` | Load value from memory address |
| 139 | `0x4a1f98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 140 | `0x4a1f9c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100005b0, 4), (unique, 0x100005b4, 4)` | Floating-point subtraction |
| 141 | `0x4a1f9c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100005b8, 4), (unique, 0x100005bc, 4)` | Floating-point subtraction |
| 142 | `0x4a1f9c` | **CAST** | `(unique, 0x100005b0, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 143 | `0x4a1f9c` | **CAST** | `(unique, 0x100005b4, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 144 | `0x4a1f9c` | **CAST** | `(unique, 0x100005b8, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 145 | `0x4a1f9c` | **CAST** | `(unique, 0x100005bc, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 146 | `0x4a1fa4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 147 | `0x4a1fa4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 148 | `0x4a1fa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 149 | `0x4a1fa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x4a1fb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 151 | `0x4a1fb4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (ram, 0x95ebf0, 4)` | Floating-point less-than |
| 152 | `0x4a1fb8` | **CBRANCH** | `` | `(ram, 0x4a2088, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 153 | `0x4a1fb8` | **COPY** | `(unique, 0x10000544, 4)` | `(ram, 0xa76070, 4)` | Direct copy/assignment of a value |
| 154 | `0x4a1fc0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 155 | `0x4a1fc0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 156 | `0x4a1fc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4a1fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 158 | `0x4a1fcc` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4a1fcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x4a1fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x4a1fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4a1fd4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x4a1fd4` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4a1fd4` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x100002ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4a1fd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000392, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4a1fd8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (register, 0x40b8, 8)` | Direct function call |
| 167 | `0x4a1fd8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x4a1fd8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x4a1fd8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 170 | `0x4a1fd8` | **INDIRECT** | `(ram, 0xa76068, 8)` | `(ram, 0xa76068, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4a1fd8` | **INDIRECT** | `(ram, 0xa76070, 4)` | `(ram, 0xa76070, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4a1fd8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000047a, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4a1fd8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000476, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4a1fd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000472, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4a1fd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000046e, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4a1fd8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(unique, 0x10000466, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4a1fd8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000462, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4a1fd8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4a1fd8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4a1fd8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4a1fe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4a1fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4a1ffc` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (uni...` | Direct function call |
| 184 | `0x4a1ffc` | **INDIRECT** | `(ram, 0xa76068, 8)` | `(ram, 0xa76068, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4a1ffc` | **INDIRECT** | `(ram, 0xa76070, 4)` | `(ram, 0xa76070, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4a1ffc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4a1ffc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5020, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4a1ffc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4a1ffc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4a1ffc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4a1ffc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4a1ffc` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4a1ffc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4a1ffc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4a2000` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8)` | Load value from memory address |
| 196 | `0x4a2000` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4a2000` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4a2000` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4a2000` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4a2008` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4a2008` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x100004fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4a2008` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x10000504, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4a2008` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x1000050c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4a2008` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4a2008` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4a2008` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x10000524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4a2008` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x1000052c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4a2008` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000514, 8)` | Load value from memory address |
| 209 | `0x4a2008` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000534, 8)` | Load value from memory address |
| 210 | `0x4a2010` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x4a2010` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4a2010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4a2018` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| 214 | `0x4a201c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100005c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 215 | `0x4a201c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100005c4, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 216 | `0x4a201c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x4a201c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x4a201c` | **CAST** | `(unique, 0x100005c0, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 219 | `0x4a201c` | **CAST** | `(unique, 0x100005c4, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 220 | `0x4a2020` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 221 | `0x4a2020` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 222 | `0x4a2024` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point addition |
| 223 | `0x4a2028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 224 | `0x4a2028` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x4a2030` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 226 | `0x4a2034` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 227 | `0x4a2038` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 228 | `0x4a203c` | **CBRANCH** | `` | `(ram, 0x4a2088, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 229 | `0x4a203c` | **COPY** | `(unique, 0x10000548, 4)` | `(ram, 0xa76070, 4)` | Direct copy/assignment of a value |
| 230 | `0x4a204c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a1660, 8), (register, 0x4020, 8), (register, 0x4028, 8), (re...` | Direct function call |
| 231 | `0x4a204c` | **INDIRECT** | `(ram, 0xa76068, 8)` | `(ram, 0xa76068, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4a204c` | **INDIRECT** | `(ram, 0xa76070, 4)` | `(ram, 0xa76070, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4a204c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4a204c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4a204c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4a204c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4a204c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4a204c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4a204c` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4a204c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4a204c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4a2050` | **INT_OR** | `(unique, 0x100005c8, 1)` | `(unique, 0x1000048a, 1), (register, 0x4000, 1)` | Bitwise OR |
| 243 | `0x4a2050` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x100005c8, 1)` | Type cast without changing bit representation |
| 244 | `0x4a2054` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x4a2054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000459, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4a2068` | **COPY** | `(ram, 0xa76070, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 247 | `0x4a206c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x4a206c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000459, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4a2070` | **COPY** | `(unique, 0x10000570, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 250 | `0x4a207c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa76070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 251 | `0x4a2084` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 252 | `0x4a2084` | **CBRANCH** | `` | `(ram, 0x4a2094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 253 | `0x4a2084` | **COPY** | `(unique, 0x1000054c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 254 | `0x4a2088` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x4a2088` | **MULTIEQUAL** | `(ram, 0xa76068, 8)` | `(unique, 0x10000482, 8), (ram, 0xa76068, 8), (ram, 0xa76068, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4a2088` | **MULTIEQUAL** | `(ram, 0xa76070, 4)` | `(unique, 0x1000053c, 4), (unique, 0x10000540, 4), (unique, 0x10000544...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4a2088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000047a, 4), (unique, 0x1000047a, 4), (unique, 0x1000047a...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x4a2088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000476, 4), (unique, 0x10000476, 4), (unique, 0x10000476...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4a2088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000472, 4), (unique, 0x10000472, 4), (unique, 0x10000472...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4a2088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000046e, 4), (unique, 0x1000046e, 4), (unique, 0x1000046e...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4a2088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 8)` | `(unique, 0x10000466, 8), (unique, 0x10000466, 8), (unique, 0x10000466...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4a2088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000462, 4), (unique, 0x10000462, 4), (unique, 0x10000462...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4a2088` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(unique, 0x10000495, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4a2088` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x1000048d, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4a2088` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x1000048b, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4a2088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000459, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4a208c` | **COPY** | `(unique, 0x10000568, 8)` | `(ram, 0xa76068, 8)` | Direct copy/assignment of a value |
| 268 | `0x4a2094` | **COPY** | `(ram, 0xa76068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 269 | `0x4a2098` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x4a2098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000459, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4a209c` | **COPY** | `(unique, 0x10000560, 8)` | `(ram, 0xa76068, 8)` | Direct copy/assignment of a value |
| 272 | `0x4a20a0` | **COPY** | `(ram, 0xa76068, 8)` | `(unique, 0x10000482, 8)` | Direct copy/assignment of a value |
| 273 | `0x4a20a0` | **COPY** | `(ram, 0xa76070, 4)` | `(unique, 0x1000047e, 4)` | Direct copy/assignment of a value |
| 274 | `0x4a20a0` | **COPY** | `(ram, 0x95ebf0, 4)` | `(unique, 0x10000495, 4)` | Direct copy/assignment of a value |
| 275 | `0x4a20a0` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x1000048d, 8)` | Direct copy/assignment of a value |
| 276 | `0x4a20a0` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x1000048b, 2)` | Direct copy/assignment of a value |
| 277 | `0x4a20c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 278 | `0x4a20c4` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000048a, 1)` | Direct copy/assignment of a value |
| 279 | `0x4a20c4` | **COPY** | `(ram, 0xa76068, 8)` | `(ram, 0xa76068, 8)` | Direct copy/assignment of a value |
| 280 | `0x4a20c4` | **COPY** | `(ram, 0xa76070, 4)` | `(ram, 0xa76070, 4)` | Direct copy/assignment of a value |
| 281 | `0x4a20c4` | **COPY** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4)` | Direct copy/assignment of a value |
| 282 | `0x4a20c4` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 283 | `0x4a20c4` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (register, 0x5040, 4) | ? | — | 1596 | 1638 | 42 |
| uVar10 | (register, 0x5040, 4) | ? | — | 1618 | 1642 | 24 |
| fVar11 | (register, 0x5040, 4) | ? | — | 451 | 468 | 17 |
| uVar12 | (register, 0x5044, 4) | ? | — | 1597 | 1640 | 43 |
| uVar13 | (register, 0x5044, 4) | ? | — | 1619 | 1643 | 24 |
| uVar14 | (register, 0x5060, 4) | ? | — | 1607 | 1639 | 32 |
| uVar15 | (register, 0x5064, 4) | ? | — | 1608 | 1641 | 33 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 369 | 581 | 212 |
| bVar2 | (unique, 0x31500, 1) | ? | — | 512 | 513 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 492 | 1388 | 896 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 563 | 1572 | 1009 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 1572 | 1634 | 62 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 185 | 1572 | 1387 |
| this | (register, 0x40b8, 8) | ? | — | 97 | 1630 | 1533 |
| bVar4 | (unique, 0x5a100, 1) | ? | — | 1584 | 1644 | 60 |
| bVar4 | (unique, 0x1000048a, 1) | ? | — | 795 | 1584 | 789 |
| bVar4 | (register, 0x40c0, 1) | ? | — | 1390 | 1584 | 194 |
| pCVar5 | (unique, 0x10000459, 8) | ? | — | 86 | 1574 | 1488 |
| pCVar5 | (register, 0x40c8, 8) | ? | — | 83 | 1574 | 1491 |
| pCVar5 | (register, 0x40c8, 8) | ? | — | 518 | 1574 | 1056 |
| pCVar5 | (register, 0x40c8, 8) | ? | — | 501 | 1574 | 1073 |
| pCVar5 | (register, 0x40c8, 8) | ? | — | 206 | 1574 | 1368 |
| pCVar5 | (register, 0x40c8, 8) | ? | — | 496 | 1574 | 1078 |
| fVar6 | (unique, 0x48f00, 4) | ? | — | 132 | 141 | 9 |
| fVar6 | (register, 0x5000, 4) | ? | — | 301 | 322 | 21 |
| fVar6 | (register, 0x5000, 4) | ? | — | 436 | 456 | 20 |
| fVar6 | (register, 0x5100, 4) | ? | — | 363 | 401 | 38 |
| fVar7 | (register, 0x5020, 4) | ? | — | 441 | 446 | 5 |
| fVar8 | (register, 0x5024, 4) | ? | — | 442 | 447 | 5 |
| local_98 | (unique, 0x10000472, 4) | ? | — | 1262 | 1579 | 317 |
| local_98 | (register, 0x5040, 4) | ? | — | 578 | 1263 | 685 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 1579 | 1579 | 0 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 1262 | 1262 | 0 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 1263 | 1267 | 4 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 1264 | 1579 | 315 |
| local_98 | (stack, 0xffffffffffffff70, 4) | ? | — | 1267 | 1579 | 312 |
| local_88 | (unique, 0x10000466, 8) | ? | — | 1274 | 1577 | 303 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | ? | — | 1577 | 1577 | 0 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | ? | — | 1274 | 1275 | 1 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | ? | — | 1049 | 1279 | 230 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | ? | — | 1276 | 1577 | 301 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | ? | — | 1279 | 1577 | 298 |
| Y | (register, 0x4008, 4) | ? | — | 1233 | 1233 | 0 |
| X | (register, 0x4000, 4) | ? | — | 46 | 46 | 0 |
| pSph | (register, 0x4018, 8) | ? | — | 1460 | 1613 | 153 |
| pBox | (register, 0x4010, 8) | ? | — | — | — | — |
| pB | (register, 0x4028, 8) | ? | — | 492 | 492 | 0 |
| pA | (register, 0x4020, 8) | ? | — | 492 | 492 | 0 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 508 | 1624 | 1116 |
| pMyVel | (register, 0x4030, 8) | ? | — | 274 | 1593 | 1319 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Y | typedef int32 sdword | 1 |
| X | typedef int32 sdword | 1 |
| pSph | CColSphere * | 1 |
| pBox | CColBox * | 1 |
| pB | CColSphere * | 1 |
| pA | CColSphere * | 1 |
| pMyVel | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4048, 8) | 0x4a1f6c | INT_NOTEQUAL@0x4a1f68 |
| bVar4 | (unique, 0x1000048a, 1) | 0x4a1eb8 | MULTIEQUAL@0x4a1eb8, MULTIEQUAL@0x4a1eb8, MULTIEQUAL@0x4a1eb8, COPY@0x4a20c4, INT_OR@0x... |
| pCVar5 | (unique, 0x10000459, 8) | 0x4a1eb8 | INT_EQUAL@0x4a1eb8, PTRSUB@0x4a1ed4, PTRSUB@0x4a206c, PTRSUB@0x4a2054, PTRSUB@0x4a2088,... |
| local_98 | (unique, 0x10000472, 4) | 0x4a1eb8 | MULTIEQUAL@0x4a1eb8, MULTIEQUAL@0x4a1eb8, INDIRECT@0x4a1fd8, MULTIEQUAL@0x4a2088, MULTI... |
| local_98 | (stack, 0xffffffffffffff70, 4) | 0x4a2088 | MULTIEQUAL@0x4a1eb8 |
| local_88 | (unique, 0x10000466, 8) | 0x4a1eb8 | MULTIEQUAL@0x4a1eb8, MULTIEQUAL@0x4a1eb8, INDIRECT@0x4a1fd8, MULTIEQUAL@0x4a2088, MULTI... |
| local_88 | (stack, 0xffffffffffffff7c, 8) | 0x4a2088 | MULTIEQUAL@0x4a1eb8 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 146

## Decompiler AST

Nodes: 595 | Edges: 594

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a1e64 | — |
| block_1 | BlockNode | B1 | 0x4a1eb8 | — |
| block_2 | BlockNode | B2 | 0x4a20a0 | — |
| block_3 | BlockNode | B3 | 0x4a1ed4 | — |
| block_4 | BlockNode | B4 | 0x4a1ee8 | — |
| block_5 | BlockNode | B5 | 0x4a1ef8 | — |
| block_6 | BlockNode | B6 | 0x4a1efc | — |
| block_7 | BlockNode | B7 | 0x4a1f40 | — |
| block_8 | BlockNode | B8 | 0x4a1f4c | — |
| block_9 | BlockNode | B9 | 0x4a1f58 | — |
| block_10 | BlockNode | B10 | 0x4a1f64 | — |
| block_11 | BlockNode | B11 | 0x4a1f04 | — |
| block_12 | BlockNode | B12 | 0x4a1f0c | — |
| block_13 | BlockNode | B13 | 0x4a1f18 | — |
| block_14 | BlockNode | B14 | 0x4a1f24 | — |
| block_15 | BlockNode | B15 | 0x4a1f30 | — |
| block_16 | BlockNode | B16 | 0x4a1f6c | — |
| block_17 | BlockNode | B17 | 0x4a2060 | — |
| block_18 | BlockNode | B18 | 0x4a1f70 | — |
| block_19 | BlockNode | B19 | 0x4a1f7c | — |
| block_20 | BlockNode | B20 | 0x4a1f80 | — |
| block_21 | BlockNode | B21 | 0x4a1fbc | — |
| block_22 | BlockNode | B22 | 0x4a2040 | — |
| block_23 | BlockNode | B23 | 0x4a2078 | — |
| block_24 | BlockNode | B24 | 0x4a2088 | — |
| block_25 | BlockNode | B25 | 0x4a2094 | — |
| stmt_0 | StmtNode | assignment | 0x4a1e88 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a1e90 | 1 |
| expr_3 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x10000033, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a1e90 | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 4) (unique, 0x1000009d, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a1e90 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009d, 4) (register, 0x4008, 4), (const, 0xf, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a1e98 | 4 |
| expr_9 | ExprNode | (unique, 0x85000, 8) (unique, 0x28400, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4a1eb0 | 5 |
| expr_11 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x1000041e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a1eb0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a1eb0 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bc, 8), (unique, 0x85000, 8), (const, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x4a1eb0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000282, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a1eb0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000362, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a1eb0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a1eb4 | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a1eb8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000461, 1) (unique, 0x10000459, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4a1eb8 | 13 |
| expr_27 | ExprNode | None (ram, 0x4a20a0, 1), (unique, 0x10000461, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a1eb8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000459, 8) (register, 0x40c8, 8), (register, 0x40c8, 8), (regist... | — | — |
| stmt_30 | StmtNode | assignment | 0x4a1eb8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000462, 4) (stack, 0xffffffffffffff84, 4), (unique, 0x10000462, ... | — | — |
| stmt_32 | StmtNode | assignment | 0x4a1eb8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000466, 8) (stack, 0xffffffffffffff7c, 8), (unique, 0x10000466, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x4a1eb8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000046e, 4) (stack, 0xffffffffffffff78, 4), (unique, 0x1000046e, ... | — | — |
| stmt_36 | StmtNode | assignment | 0x4a1eb8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000472, 4) (stack, 0xffffffffffffff70, 4), (unique, 0x10000472, ... | — | — |
| stmt_38 | StmtNode | assignment | 0x4a1eb8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000476, 4) (stack, 0xffffffffffffff6c, 4), (unique, 0x10000476, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x4a1eb8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000047a, 4) (stack, 0xffffffffffffff68, 4), (unique, 0x1000047a, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x4a1eb8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000047e, 4) (unique, 0x10000550, 4), (unique, 0x1000054c, 4), (ra... | — | — |
| stmt_44 | StmtNode | assignment | 0x4a1eb8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000482, 8) (unique, 0x10000558, 8), (unique, 0x10000560, 8), (un... | — | — |
| stmt_46 | StmtNode | assignment | 0x4a1eb8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000048a, 1) (register, 0x40c0, 1), (unique, 0x1000048a, 1), (uniq... | — | — |
| stmt_48 | StmtNode | assignment | 0x4a1eb8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000048b, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd1835... | — | — |
| stmt_50 | StmtNode | assignment | 0x4a1eb8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000048d, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf... | — | — |
| stmt_52 | StmtNode | assignment | 0x4a1eb8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000495, 4) (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf... | — | — |
| stmt_54 | StmtNode | assignment | 0x4a1eb8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000550, 4) (ram, 0xa76070, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a1eb8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000558, 8) (ram, 0xa76068, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4a1ed4 | 29 |
| expr_59 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000036a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a1ed4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x10000459, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4a1edc | 31 |
| expr_63 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a1edc | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b8, 8), (const, 0x48, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a1ee0 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x1000048b, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x4a1ee4 | 34 |
| expr_69 | ExprNode | None (ram, 0x4a2088, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a1ee4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000053c, 4) (unique, 0x1000047e, 4) | — | — |
| stmt_72 | StmtNode | store | 0x4a1ee8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000048b, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a1ee8 | 37 |
| expr_75 | ExprNode | (ram, 0xa76068, 8) (unique, 0x10000482, 8), (const, 0x74, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a1ee8 | 38 |
| expr_77 | ExprNode | (ram, 0xa76070, 4) (unique, 0x1000047e, 4), (const, 0x74, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a1ee8 | 39 |
| expr_79 | ExprNode | (ram, 0x95ebf0, 4) (unique, 0x10000495, 4), (const, 0x74, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a1ee8 | 40 |
| expr_81 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x1000048d, 8), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a1ee8 | 41 |
| expr_83 | ExprNode | (ram, 0xd18350, 2) (unique, 0x1000048b, 2), (const, 0x74, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a1ee8 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b8, 8), (const, 0x48, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a1ef0 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (ram, 0xcdcaf8, 8), (register, 0x40b8, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x4a1ef4 | 44 |
| expr_89 | ExprNode | None (ram, 0x4a2088, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a1ef4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000540, 4) (ram, 0xa76070, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a1ef8 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdcaf8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4a1ef8 | 47 |
| expr_95 | ExprNode | None (ram, 0x4a1f70, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | load | 0x4a1efc | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a1efc | 49 |
| expr_99 | ExprNode | (unique, 0x100000dc, 8) (register, 0x40b8, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_100 | StmtNode | assignment | 0x4a1efc | 50 |
| expr_101 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a1efc | 51 |
| expr_103 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a1efc | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028a, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a1f00 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4a1f00 | 54 |
| expr_109 | ExprNode | None (ram, 0x4a1f40, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a1f04 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4a1f08 | 56 |
| expr_113 | ExprNode | None (ram, 0x4a1f70, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x4a1f0c | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a1f0c | 58 |
| expr_117 | ExprNode | (unique, 0x100000f4, 8) (register, 0x40b8, 8), (const, 0x19, 8), (const, 0x60... | — | — |
| stmt_118 | StmtNode | assignment | 0x4a1f0c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0x50, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a1f10 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x4a1f14 | 61 |
| expr_123 | ExprNode | None (ram, 0x4a2060, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x4a1f18 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000598, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a1f18 | 63 |
| expr_127 | ExprNode | (unique, 0x10000104, 8) (register, 0x40b8, 8), (const, 0x19, 8), (const, 0x60... | — | — |
| stmt_128 | StmtNode | assignment | 0x4a1f18 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x58, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a1f18 | 65 |
| expr_131 | ExprNode | (unique, 0x10000598, 8) (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a1f1c | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x4a1f20 | 67 |
| expr_135 | ExprNode | None (ram, 0x4a2060, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x4a1f24 | 68 |
| expr_137 | ExprNode | (unique, 0x100005a0, 8) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a1f24 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x1a, 8), (const, 0x60, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a1f24 | 70 |
| expr_141 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a1f24 | 71 |
| expr_143 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a1f24 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (unique, 0x100005a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a1f28 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x4a1f2c | 74 |
| expr_149 | ExprNode | None (ram, 0x4a2060, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x4a1f30 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100005a8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a1f30 | 76 |
| expr_153 | ExprNode | (unique, 0x10000124, 8) (register, 0x40b8, 8), (const, 0x1a, 8), (const, 0x60... | — | — |
| stmt_154 | StmtNode | assignment | 0x4a1f30 | 77 |
| expr_155 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a1f30 | 78 |
| expr_157 | ExprNode | (unique, 0x1000013c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a1f30 | 79 |
| expr_159 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a1f30 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a1f30 | 81 |
| expr_163 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x100002a2, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4a1f40 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a1f40 | 83 |
| expr_167 | ExprNode | (unique, 0x10000144, 8) (register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60... | — | — |
| stmt_168 | StmtNode | assignment | 0x4a1f40 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000144, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a1f44 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x10000578, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a1f44 | 86 |
| expr_173 | ExprNode | (unique, 0x10000578, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x4a1f48 | 87 |
| expr_175 | ExprNode | None (ram, 0x4a2060, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | load | 0x4a1f4c | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000580, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a1f4c | 89 |
| expr_179 | ExprNode | (unique, 0x10000154, 8) (register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60... | — | — |
| stmt_180 | StmtNode | assignment | 0x4a1f4c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000154, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a1f4c | 91 |
| expr_183 | ExprNode | (unique, 0x10000580, 8) (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a1f50 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x4a1f54 | 93 |
| expr_187 | ExprNode | None (ram, 0x4a2060, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4a1f58 | 94 |
| expr_189 | ExprNode | (unique, 0x10000588, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a1f58 | 95 |
| expr_191 | ExprNode | (unique, 0x10000164, 8) (register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60... | — | — |
| stmt_192 | StmtNode | assignment | 0x4a1f58 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (const, 0x38, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a1f58 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (unique, 0x10000588, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a1f5c | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x4a1f60 | 99 |
| expr_199 | ExprNode | None (ram, 0x4a2060, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | load | 0x4a1f64 | 100 |
| expr_201 | ExprNode | (unique, 0x10000590, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a1f64 | 101 |
| expr_203 | ExprNode | (unique, 0x10000174, 8) (register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60... | — | — |
| stmt_204 | StmtNode | assignment | 0x4a1f64 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000174, 8), (const, 0x40, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a1f64 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (unique, 0x10000590, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a1f68 | 104 |
| expr_209 | ExprNode | (unique, 0x1000044e, 1) (register, 0x4048, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x4a1f6c | 105 |
| expr_211 | ExprNode | None (ram, 0x4a2060, 1), (unique, 0x1000044e, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a1f6c | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a1f74 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (ram, 0xa76068, 8), (register, 0x40b8, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x4a1f78 | 108 |
| expr_217 | ExprNode | None (ram, 0x4a2078, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a1f7c | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x4a1f7c | 110 |
| expr_221 | ExprNode | None (ram, 0x4a1fbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | load | 0x4a1f84 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002b2, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a1f84 | 112 |
| expr_225 | ExprNode | (unique, 0x10000184, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a1f84 | 113 |
| expr_227 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4a1f88 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000037a, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a1f88 | 115 |
| expr_231 | ExprNode | (unique, 0x1000018c, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a1f88 | 116 |
| expr_233 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a1f88 | 117 |
| expr_235 | ExprNode | (unique, 0x100001a4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a1f88 | 118 |
| expr_237 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a1f88 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000194, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a1f88 | 120 |
| expr_241 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a1f8c | 121 |
| expr_243 | ExprNode | (unique, 0x1000049c, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a1f8c | 122 |
| expr_245 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x1000049c, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a1f8c | 123 |
| expr_247 | ExprNode | (unique, 0x100004ac, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a1f8c | 124 |
| expr_249 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100004ac, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | load | 0x4a1f8c | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004a4, 8) | — | — |
| stmt_252 | StmtNode | load | 0x4a1f8c | 126 |
| expr_253 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100004b4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a1f90 | 127 |
| expr_255 | ExprNode | (unique, 0x100001bc, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a1f90 | 128 |
| expr_257 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a1f90 | 129 |
| expr_259 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x100001c4, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a1f90 | 130 |
| expr_261 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x100004bc, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a1f90 | 131 |
| expr_263 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x100004c4, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a1f90 | 132 |
| expr_265 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x100004cc, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a1f90 | 133 |
| expr_267 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x100001c4, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a1f90 | 134 |
| expr_269 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x100004dc, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a1f90 | 135 |
| expr_271 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x100004e4, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a1f90 | 136 |
| expr_273 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x100004ec, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4a1f90 | 137 |
| expr_275 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100004d4, 8) | — | — |
| stmt_276 | StmtNode | load | 0x4a1f90 | 138 |
| expr_277 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100004f4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a1f98 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a1f9c | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (unique, 0x100005b0, 4), (unique, 0x100005b4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a1f9c | 141 |
| expr_283 | ExprNode | (register, 0x5024, 4) (unique, 0x100005b8, 4), (unique, 0x100005bc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a1f9c | 142 |
| expr_285 | ExprNode | (unique, 0x100005b0, 4) (register, 0x5040, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a1f9c | 143 |
| expr_287 | ExprNode | (unique, 0x100005b4, 4) (register, 0x5060, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a1f9c | 144 |
| expr_289 | ExprNode | (unique, 0x100005b8, 4) (register, 0x5044, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a1f9c | 145 |
| expr_291 | ExprNode | (unique, 0x100005bc, 4) (register, 0x5064, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a1fa4 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a1fa4 | 147 |
| expr_295 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a1fa8 | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a1fa8 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a1fb0 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4a1fb4 | 151 |
| expr_303 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (ram, 0x95ebf0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x4a1fb8 | 152 |
| expr_305 | ExprNode | None (ram, 0x4a2088, 1), (register, 0x100, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a1fb8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000544, 4) (ram, 0xa76070, 4) | — | — |
| stmt_308 | StmtNode | load | 0x4a1fc0 | 154 |
| expr_309 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a1fc0 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x4a1fc0 | 156 |
| expr_313 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b8, 8), (const, 0x32, 8) | — | — |
| stmt_314 | StmtNode | load | 0x4a1fcc | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a1fcc | 158 |
| expr_317 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a1fcc | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_320 | StmtNode | load | 0x4a1fd0 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4a1fd0 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_324 | StmtNode | load | 0x4a1fd4 | 162 |
| expr_325 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a1fd4 | 163 |
| expr_327 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a1fd4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000392, 8) (unique, 0x100002ea, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4a1fd4 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000392, 8), (const, 0xc, 8) | — | — |
| stmt_332 | StmtNode | call | 0x4a1fd8 | 166 |
| expr_333 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (register, 0x40b8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a1fd8 | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4a1fd8 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4a1fd8 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4a1fd8 | 170 |
| expr_341 | ExprNode | (ram, 0xa76068, 8) (ram, 0xa76068, 8), (const, 0x171, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a1fd8 | 171 |
| expr_343 | ExprNode | (ram, 0xa76070, 4) (ram, 0xa76070, 4), (const, 0x171, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4a1fd8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x1000047a, 4), (const, 0x171, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a1fd8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff6c, 4) (unique, 0x10000476, 4), (const, 0x171, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a1fd8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000472, 4), (const, 0x171, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4a1fd8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x1000046e, 4), (const, 0x171, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a1fd8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff7c, 8) (unique, 0x10000466, 8), (const, 0x171, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4a1fd8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x10000462, 4), (const, 0x171, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4a1fd8 | 178 |
| expr_357 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (const, 0x171, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a1fd8 | 179 |
| expr_359 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x171, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4a1fd8 | 180 |
| expr_361 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x171, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a1fe0 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a1fe4 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_366 | StmtNode | call | 0x4a1ffc | 183 |
| expr_367 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (unique... | — | — |
| stmt_368 | StmtNode | assignment | 0x4a1ffc | 184 |
| expr_369 | ExprNode | (ram, 0xa76068, 8) (ram, 0xa76068, 8), (const, 0x191, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4a1ffc | 185 |
| expr_371 | ExprNode | (ram, 0xa76070, 4) (ram, 0xa76070, 4), (const, 0x191, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4a1ffc | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5000, 4), (const, 0x191, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4a1ffc | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5020, 4), (const, 0x191, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4a1ffc | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5040, 4), (const, 0x191, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4a1ffc | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x191, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4a1ffc | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0x191, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4a1ffc | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x191, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4a1ffc | 192 |
| expr_385 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (const, 0x191, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4a1ffc | 193 |
| expr_387 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x191, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4a1ffc | 194 |
| expr_389 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x191, 4) | — | — |
| stmt_390 | StmtNode | load | 0x4a2000 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000043e, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4a2000 | 196 |
| expr_393 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4a2000 | 197 |
| expr_395 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4a2000 | 198 |
| expr_397 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4a2000 | 199 |
| expr_399 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x100003a2, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4a2008 | 200 |
| expr_401 | ExprNode | (unique, 0x100004fc, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4a2008 | 201 |
| expr_403 | ExprNode | (unique, 0x10000504, 8) (unique, 0x100004fc, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4a2008 | 202 |
| expr_405 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x10000504, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4a2008 | 203 |
| expr_407 | ExprNode | (unique, 0x10000514, 8) (unique, 0x1000050c, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4a2008 | 204 |
| expr_409 | ExprNode | (unique, 0x1000051c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4a2008 | 205 |
| expr_411 | ExprNode | (unique, 0x10000524, 8) (unique, 0x1000051c, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4a2008 | 206 |
| expr_413 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x10000524, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4a2008 | 207 |
| expr_415 | ExprNode | (unique, 0x10000534, 8) (unique, 0x1000052c, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | load | 0x4a2008 | 208 |
| expr_417 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000514, 8) | — | — |
| stmt_418 | StmtNode | load | 0x4a2008 | 209 |
| expr_419 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000534, 8) | — | — |
| stmt_420 | StmtNode | load | 0x4a2010 | 210 |
| expr_421 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4a2010 | 211 |
| expr_423 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4a2010 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020c, 8), (const, 0xc, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4a2018 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4a201c | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (unique, 0x100005c0, 4), (register, 0x5060, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4a201c | 215 |
| expr_431 | ExprNode | (register, 0x5024, 4) (unique, 0x100005c4, 4), (register, 0x5064, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4a201c | 216 |
| expr_433 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff7c, 8), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4a201c | 217 |
| expr_435 | ExprNode | (register, 0x5064, 4) (stack, 0xffffffffffffff7c, 8), (const, 0x4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4a201c | 218 |
| expr_437 | ExprNode | (unique, 0x100005c0, 4) (register, 0x5040, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4a201c | 219 |
| expr_439 | ExprNode | (unique, 0x100005c4, 4) (register, 0x5044, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4a2020 | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4a2020 | 221 |
| expr_443 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4a2024 | 222 |
| expr_445 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4a2028 | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4a2028 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4a2030 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4a2034 | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4a2038 | 227 |
| expr_455 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_456 | StmtNode | branch | 0x4a203c | 228 |
| expr_457 | ExprNode | None (ram, 0x4a2088, 1), (register, 0x100, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x4a203c | 229 |
| expr_459 | ExprNode | (unique, 0x10000548, 4) (ram, 0xa76070, 4) | — | — |
| stmt_460 | StmtNode | call | 0x4a204c | 230 |
| expr_461 | ExprNode | (register, 0x4000, 1) (ram, 0x4a1660, 8), (register, 0x4020, 8), (register, 0... | — | — |
| stmt_462 | StmtNode | assignment | 0x4a204c | 231 |
| expr_463 | ExprNode | (ram, 0xa76068, 8) (ram, 0xa76068, 8), (const, 0x1ec, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4a204c | 232 |
| expr_465 | ExprNode | (ram, 0xa76070, 4) (ram, 0xa76070, 4), (const, 0x1ec, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4a204c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1ec, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4a204c | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1ec, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4a204c | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1ec, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4a204c | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a1e88 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 1 | 0x4a1e90 | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x10000033, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x10000033, 4) | inferred |
| 2 | 0x4a1e90 | (unique, 0x10000033, 4) = int_left((unique, 0x1000009d, 4), (const, 0x4, 4)) | (unique, 0x10000033, 4) | (unique, 0x1000009d, 4), (const, 0x4, 4) | inferred |
| 3 | 0x4a1e90 | (unique, 0x1000009d, 4) = int_and((register, 0x4008, 4), (const, 0xf, 4)) | (unique, 0x1000009d, 4) | (register, 0x4008, 4), (const, 0xf, 4) | inferred |
| 4 | 0x4a1e98 | (unique, 0x85000, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x85000, 8) | (unique, 0x28400, 4) | inferred |
| 5 | 0x4a1eb0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x1000041e, 8) | exact |
| 6 | 0x4a1eb0 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 7 | 0x4a1eb0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bc, 8), (unique, 0x85000, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bc, 8), (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x4a1eb0 | (unique, 0x10000282, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a1eb0 | (unique, 0x10000362, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a1eb0 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a1eb4 | (register, 0x40c0, 1) = copy((const, 0x0, 1)) | (register, 0x40c0, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x4a1eb8 | (unique, 0x10000461, 1) = int_equal((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000461, 1) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a1eb8 | if ((unique, 0x10000461, 1)) goto (ram, 0x4a20a0, 1) |  | (ram, 0x4a20a0, 1), (unique, 0x10000461, 1) | inferred |
| 14 | 0x4a1eb8 | (unique, 0x10000459, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)) | (unique, 0x10000459, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)... | inferred |
| 15 | 0x4a1eb8 | (unique, 0x10000462, 4) = phi((stack, 0xffffffffffffff84, 4), (unique, 0x10000462, 4), (stack, 0xffffffffffffff84, 4), (unique, 0x10000462, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x10000462, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x10000462, 4), (stack, 0x... | inferred |
| 16 | 0x4a1eb8 | (unique, 0x10000466, 8) = phi((stack, 0xffffffffffffff7c, 8), (unique, 0x10000466, 8), (stack, 0xffffffffffffff7c, 8), (unique, 0x10000466, 8), (stack, 0xffffffffffffff7c, 8)) | (unique, 0x10000466, 8) | (stack, 0xffffffffffffff7c, 8), (unique, 0x10000466, 8), (stack, 0x... | inferred |
| 17 | 0x4a1eb8 | (unique, 0x1000046e, 4) = phi((stack, 0xffffffffffffff78, 4), (unique, 0x1000046e, 4), (stack, 0xffffffffffffff78, 4), (unique, 0x1000046e, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x1000046e, 4) | (stack, 0xffffffffffffff78, 4), (unique, 0x1000046e, 4), (stack, 0x... | inferred |
| 18 | 0x4a1eb8 | (unique, 0x10000472, 4) = phi((stack, 0xffffffffffffff70, 4), (unique, 0x10000472, 4), (stack, 0xffffffffffffff70, 4), (unique, 0x10000472, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x10000472, 4) | (stack, 0xffffffffffffff70, 4), (unique, 0x10000472, 4), (stack, 0x... | inferred |
| 19 | 0x4a1eb8 | (unique, 0x10000476, 4) = phi((stack, 0xffffffffffffff6c, 4), (unique, 0x10000476, 4), (stack, 0xffffffffffffff6c, 4), (unique, 0x10000476, 4), (stack, 0xffffffffffffff6c, 4)) | (unique, 0x10000476, 4) | (stack, 0xffffffffffffff6c, 4), (unique, 0x10000476, 4), (stack, 0x... | inferred |
| 20 | 0x4a1eb8 | (unique, 0x1000047a, 4) = phi((stack, 0xffffffffffffff68, 4), (unique, 0x1000047a, 4), (stack, 0xffffffffffffff68, 4), (unique, 0x1000047a, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x1000047a, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x1000047a, 4), (stack, 0x... | inferred |
| 21 | 0x4a1eb8 | (unique, 0x1000047e, 4) = phi((unique, 0x10000550, 4), (unique, 0x1000054c, 4), (ram, 0xa76070, 4), (ram, 0xa76070, 4), (ram, 0xa76070, 4)) | (unique, 0x1000047e, 4) | (unique, 0x10000550, 4), (unique, 0x1000054c, 4), (ram, 0xa76070, 4... | inferred |
| 22 | 0x4a1eb8 | (unique, 0x10000482, 8) = phi((unique, 0x10000558, 8), (unique, 0x10000560, 8), (unique, 0x10000568, 8), (unique, 0x10000570, 8), (ram, 0xa76068, 8)) | (unique, 0x10000482, 8) | (unique, 0x10000558, 8), (unique, 0x10000560, 8), (unique, 0x100005... | inferred |
| 23 | 0x4a1eb8 | (unique, 0x1000048a, 1) = phi((register, 0x40c0, 1), (unique, 0x1000048a, 1), (unique, 0x1000048a, 1), (unique, 0x1000048a, 1), (unique, 0x5a100, 1)) | (unique, 0x1000048a, 1) | (register, 0x40c0, 1), (unique, 0x1000048a, 1), (unique, 0x1000048a... | inferred |
| 24 | 0x4a1eb8 | (unique, 0x1000048b, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x1000048b, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 25 | 0x4a1eb8 | (unique, 0x1000048d, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (unique, 0x1000048d, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 26 | 0x4a1eb8 | (unique, 0x10000495, 4) = phi((ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)) | (unique, 0x10000495, 4) | (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0... | inferred |
| 27 | 0x4a1eb8 | (unique, 0x10000550, 4) = copy((ram, 0xa76070, 4)) | (unique, 0x10000550, 4) | (ram, 0xa76070, 4) | inferred |
| 28 | 0x4a1eb8 | (unique, 0x10000558, 8) = copy((ram, 0xa76068, 8)) | (unique, 0x10000558, 8) | (ram, 0xa76068, 8) | inferred |
| 29 | 0x4a1ed4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000036a, 8) | exact |
| 30 | 0x4a1ed4 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a1edc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x4a1edc | (unique, 0xbe00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x48, 8) | inferred |
| 33 | 0x4a1ee0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x1000048b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x1000048b, 2) | inferred |
| 34 | 0x4a1ee4 | if ((register, 0x108, 1)) goto (ram, 0x4a2088, 1) |  | (ram, 0x4a2088, 1), (register, 0x108, 1) | inferred |
| 35 | 0x4a1ee4 | (unique, 0x1000053c, 4) = copy((unique, 0x1000047e, 4)) | (unique, 0x1000053c, 4) | (unique, 0x1000047e, 4) | inferred |
| 36 | 0x4a1ee8 | *((unique, 0xbe00, 8)) = (unique, 0x1000048b, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000048b, 2) | exact |
| 37 | 0x4a1ee8 | (ram, 0xa76068, 8) = indirect((unique, 0x10000482, 8), (const, 0x74, 4)) | (ram, 0xa76068, 8) | (unique, 0x10000482, 8), (const, 0x74, 4) | inferred |
| 38 | 0x4a1ee8 | (ram, 0xa76070, 4) = indirect((unique, 0x1000047e, 4), (const, 0x74, 4)) | (ram, 0xa76070, 4) | (unique, 0x1000047e, 4), (const, 0x74, 4) | inferred |
| 39 | 0x4a1ee8 | (ram, 0x95ebf0, 4) = indirect((unique, 0x10000495, 4), (const, 0x74, 4)) | (ram, 0x95ebf0, 4) | (unique, 0x10000495, 4), (const, 0x74, 4) | inferred |
| 40 | 0x4a1ee8 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x1000048d, 8), (const, 0x74, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x1000048d, 8), (const, 0x74, 4) | inferred |
| 41 | 0x4a1ee8 | (ram, 0xd18350, 2) = indirect((unique, 0x1000048b, 2), (const, 0x74, 4)) | (ram, 0xd18350, 2) | (unique, 0x1000048b, 2), (const, 0x74, 4) | inferred |
| 42 | 0x4a1ee8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x48, 8) | inferred |
| 43 | 0x4a1ef0 | (register, 0x108, 1) = int_notequal((ram, 0xcdcaf8, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (ram, 0xcdcaf8, 8), (register, 0x40b8, 8) | inferred |
| 44 | 0x4a1ef4 | if ((register, 0x108, 1)) goto (ram, 0x4a2088, 1) |  | (ram, 0x4a2088, 1), (register, 0x108, 1) | inferred |
| 45 | 0x4a1ef4 | (unique, 0x10000540, 4) = copy((ram, 0xa76070, 4)) | (unique, 0x10000540, 4) | (ram, 0xa76070, 4) | inferred |
| 46 | 0x4a1ef8 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdcaf8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdcaf8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4a1ef8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a1f70, 1) |  | (ram, 0x4a1f70, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x4a1efc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x4a1efc | (unique, 0x100000dc, 8) = ptradd((register, 0x40b8, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x100000dc, 8) | (register, 0x40b8, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 50 | 0x4a1efc | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4a1efc | (unique, 0x1000028a, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0x1000028a, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 52 | 0x4a1efc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028a, 8), (const, 0xc, 8) | inferred |
| 53 | 0x4a1f00 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x4a1f00 | if ((unique, 0x31500, 1)) goto (ram, 0x4a1f40, 1) |  | (ram, 0x4a1f40, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x4a1f04 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 56 | 0x4a1f08 | if ((register, 0x108, 1)) goto (ram, 0x4a1f70, 1) |  | (ram, 0x4a1f70, 1), (register, 0x108, 1) | inferred |
| 57 | 0x4a1f0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x4a1f0c | (unique, 0x100000f4, 8) = ptradd((register, 0x40b8, 8), (const, 0x19, 8), (const, 0x60, 8)) | (unique, 0x100000f4, 8) | (register, 0x40b8, 8), (const, 0x19, 8), (const, 0x60, 8) | inferred |
| 59 | 0x4a1f0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0x50, 8) | inferred |
| 60 | 0x4a1f10 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (ram, 0xcdcaf8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (ram, 0xcdcaf8, 8) | inferred |
| 61 | 0x4a1f14 | if ((register, 0x108, 1)) goto (ram, 0x4a2060, 1) |  | (ram, 0x4a2060, 1), (register, 0x108, 1) | inferred |
| 62 | 0x4a1f18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000598, 8) | exact |
| 63 | 0x4a1f18 | (unique, 0x10000104, 8) = ptradd((register, 0x40b8, 8), (const, 0x19, 8), (const, 0x60, 8)) | (unique, 0x10000104, 8) | (register, 0x40b8, 8), (const, 0x19, 8), (const, 0x60, 8) | inferred |
| 64 | 0x4a1f18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x58, 8) | inferred |
| 65 | 0x4a1f18 | (unique, 0x10000598, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000598, 8) | (unique, 0xc200, 8) | inferred |
| 66 | 0x4a1f1c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (ram, 0xcdcaf8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (ram, 0xcdcaf8, 8) | inferred |
| 67 | 0x4a1f20 | if ((register, 0x108, 1)) goto (ram, 0x4a2060, 1) |  | (ram, 0x4a2060, 1), (register, 0x108, 1) | inferred |
| 68 | 0x4a1f24 | (unique, 0x100005a0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005a0, 8) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 69 | 0x4a1f24 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x1a, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x1a, 8), (const, 0x60, 8) | inferred |
| 70 | 0x4a1f24 | (unique, 0x1000011c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4a1f24 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4a1f24 | (register, 0x4048, 8) = cast((unique, 0x100005a0, 8)) | (register, 0x4048, 8) | (unique, 0x100005a0, 8) | inferred |
| 73 | 0x4a1f28 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (ram, 0xcdcaf8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (ram, 0xcdcaf8, 8) | inferred |
| 74 | 0x4a1f2c | if ((register, 0x108, 1)) goto (ram, 0x4a2060, 1) |  | (ram, 0x4a2060, 1), (register, 0x108, 1) | inferred |
| 75 | 0x4a1f30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100005a8, 8) | exact |
| 76 | 0x4a1f30 | (unique, 0x10000124, 8) = ptradd((register, 0x40b8, 8), (const, 0x1a, 8), (const, 0x60, 8)) | (unique, 0x10000124, 8) | (register, 0x40b8, 8), (const, 0x1a, 8), (const, 0x60, 8) | inferred |
| 77 | 0x4a1f30 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4a1f30 | (unique, 0x1000013c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4a1f30 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4a1f30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 81 | 0x4a1f30 | (unique, 0x100005a8, 8) = cast((unique, 0x100002a2, 8)) | (unique, 0x100005a8, 8) | (unique, 0x100002a2, 8) | inferred |
| 82 | 0x4a1f40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x4a1f40 | (unique, 0x10000144, 8) = ptradd((register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60, 8)) | (unique, 0x10000144, 8) | (register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60, 8) | inferred |
| 84 | 0x4a1f40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000144, 8), (const, 0x28, 8) | inferred |
| 85 | 0x4a1f44 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x10000578, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x10000578, 8) | inferred |
| 86 | 0x4a1f44 | (unique, 0x10000578, 8) = cast((ram, 0xcdcaf8, 8)) | (unique, 0x10000578, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 87 | 0x4a1f48 | if ((register, 0x108, 1)) goto (ram, 0x4a2060, 1) |  | (ram, 0x4a2060, 1), (register, 0x108, 1) | inferred |
| 88 | 0x4a1f4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000580, 8) | exact |
| 89 | 0x4a1f4c | (unique, 0x10000154, 8) = ptradd((register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60, 8)) | (unique, 0x10000154, 8) | (register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60, 8) | inferred |
| 90 | 0x4a1f4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000154, 8), (const, 0x30, 8) | inferred |
| 91 | 0x4a1f4c | (unique, 0x10000580, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000580, 8) | (unique, 0xc200, 8) | inferred |
| 92 | 0x4a1f50 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (ram, 0xcdcaf8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (ram, 0xcdcaf8, 8) | inferred |
| 93 | 0x4a1f54 | if ((register, 0x108, 1)) goto (ram, 0x4a2060, 1) |  | (ram, 0x4a2060, 1), (register, 0x108, 1) | inferred |
| 94 | 0x4a1f58 | (unique, 0x10000588, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000588, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x4a1f58 | (unique, 0x10000164, 8) = ptradd((register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60, 8)) | (unique, 0x10000164, 8) | (register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60, 8) | inferred |
| 96 | 0x4a1f58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (const, 0x38, 8) | inferred |
| 97 | 0x4a1f58 | (register, 0x4048, 8) = cast((unique, 0x10000588, 8)) | (register, 0x4048, 8) | (unique, 0x10000588, 8) | inferred |
| 98 | 0x4a1f5c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (ram, 0xcdcaf8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (ram, 0xcdcaf8, 8) | inferred |
| 99 | 0x4a1f60 | if ((register, 0x108, 1)) goto (ram, 0x4a2060, 1) |  | (ram, 0x4a2060, 1), (register, 0x108, 1) | inferred |
| 100 | 0x4a1f64 | (unique, 0x10000590, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000590, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x4a1f64 | (unique, 0x10000174, 8) = ptradd((register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60, 8)) | (unique, 0x10000174, 8) | (register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x60, 8) | inferred |
| 102 | 0x4a1f64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000174, 8), (const, 0x40, 8) | inferred |
| 103 | 0x4a1f64 | (register, 0x4048, 8) = cast((unique, 0x10000590, 8)) | (register, 0x4048, 8) | (unique, 0x10000590, 8) | inferred |
| 104 | 0x4a1f68 | (unique, 0x1000044e, 1) = int_notequal((register, 0x4048, 8), (ram, 0xcdcaf8, 8)) | (unique, 0x1000044e, 1) | (register, 0x4048, 8), (ram, 0xcdcaf8, 8) | inferred |
| 105 | 0x4a1f6c | if ((unique, 0x1000044e, 1)) goto (ram, 0x4a2060, 1) |  | (ram, 0x4a2060, 1), (unique, 0x1000044e, 1) | inferred |
| 106 | 0x4a1f6c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 107 | 0x4a1f74 | (register, 0x108, 1) = int_equal((ram, 0xa76068, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (ram, 0xa76068, 8), (register, 0x40b8, 8) | inferred |
| 108 | 0x4a1f78 | if ((register, 0x108, 1)) goto (ram, 0x4a2078, 1) |  | (ram, 0x4a2078, 1), (register, 0x108, 1) | inferred |
| 109 | 0x4a1f7c | (unique, 0x31600, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4a1f7c | if ((unique, 0x31600, 1)) goto (ram, 0x4a1fbc, 1) |  | (ram, 0x4a1fbc, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x4a1f84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002b2, 8) | exact |
| 112 | 0x4a1f84 | (unique, 0x10000184, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4a1f84 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4a1f88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000037a, 8) | exact |
| 115 | 0x4a1f88 | (unique, 0x1000018c, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000018c, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 116 | 0x4a1f88 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4a1f88 | (unique, 0x100001a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4a1f88 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4a1f88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000194, 8), (const, 0x8, 8) | inferred |
| 120 | 0x4a1f88 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4a1f8c | (unique, 0x1000049c, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4a1f8c | (unique, 0x100004a4, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x4, 8)) | (unique, 0x100004a4, 8) | (unique, 0x1000049c, 8), (const, 0x4, 8) | inferred |
| 123 | 0x4a1f8c | (unique, 0x100004ac, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4a1f8c | (unique, 0x100004b4, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x8, 8)) | (unique, 0x100004b4, 8) | (unique, 0x100004ac, 8), (const, 0x8, 8) | inferred |
| 125 | 0x4a1f8c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004a4, 8) | exact |
| 126 | 0x4a1f8c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100004b4, 8) | exact |
| 127 | 0x4a1f90 | (unique, 0x100001bc, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001bc, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 128 | 0x4a1f90 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4a1f90 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x8, 8)) | (unique, 0x100004bc, 8) | (unique, 0x100001c4, 8), (const, 0x8, 8) | inferred |
| 130 | 0x4a1f90 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x100004bc, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4a1f90 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4a1f90 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x4, 8)) | (unique, 0x100004d4, 8) | (unique, 0x100004cc, 8), (const, 0x4, 8) | inferred |
| 133 | 0x4a1f90 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x8, 8)) | (unique, 0x100004dc, 8) | (unique, 0x100001c4, 8), (const, 0x8, 8) | inferred |
| 134 | 0x4a1f90 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x100004dc, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4a1f90 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4a1f90 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x8, 8)) | (unique, 0x100004f4, 8) | (unique, 0x100004ec, 8), (const, 0x8, 8) | inferred |
| 137 | 0x4a1f90 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004d4, 8) | exact |
| 138 | 0x4a1f90 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100004f4, 8) | exact |
| 139 | 0x4a1f98 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x4a1f9c | (register, 0x5020, 4) = float_sub((unique, 0x100005b0, 4), (unique, 0x100005b4, 4)) | (register, 0x5020, 4) | (unique, 0x100005b0, 4), (unique, 0x100005b4, 4) | inferred |
| 141 | 0x4a1f9c | (register, 0x5024, 4) = float_sub((unique, 0x100005b8, 4), (unique, 0x100005bc, 4)) | (register, 0x5024, 4) | (unique, 0x100005b8, 4), (unique, 0x100005bc, 4) | inferred |
| 142 | 0x4a1f9c | (unique, 0x100005b0, 4) = cast((register, 0x5040, 4)) | (unique, 0x100005b0, 4) | (register, 0x5040, 4) | inferred |
| 143 | 0x4a1f9c | (unique, 0x100005b4, 4) = cast((register, 0x5060, 4)) | (unique, 0x100005b4, 4) | (register, 0x5060, 4) | inferred |
| 144 | 0x4a1f9c | (unique, 0x100005b8, 4) = cast((register, 0x5044, 4)) | (unique, 0x100005b8, 4) | (register, 0x5044, 4) | inferred |
| 145 | 0x4a1f9c | (unique, 0x100005bc, 4) = cast((register, 0x5064, 4)) | (unique, 0x100005bc, 4) | (register, 0x5064, 4) | inferred |
| 146 | 0x4a1fa4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 147 | 0x4a1fa4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 148 | 0x4a1fa8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x4a1fa8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x4a1fb0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 151 | 0x4a1fb4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (ram, 0x95ebf0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (ram, 0x95ebf0, 4) | inferred |
| 152 | 0x4a1fb8 | if ((register, 0x100, 1)) goto (ram, 0x4a2088, 1) |  | (ram, 0x4a2088, 1), (register, 0x100, 1) | inferred |
| 153 | 0x4a1fb8 | (unique, 0x10000544, 4) = copy((ram, 0xa76070, 4)) | (unique, 0x10000544, 4) | (ram, 0xa76070, 4) | inferred |
| 154 | 0x4a1fc0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 155 | 0x4a1fc0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 156 | 0x4a1fc0 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x32, 8) | inferred |
| 157 | 0x4a1fcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 158 | 0x4a1fcc | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 159 | 0x4a1fcc | (unique, 0xe300, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 160 | 0x4a1fd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x4a1fd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 162 | 0x4a1fd4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x4a1fd4 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4a1fd4 | (unique, 0x10000392, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x18, 8)) | (unique, 0x10000392, 8) | (unique, 0x100002ea, 8), (const, 0x18, 8) | inferred |
| 165 | 0x4a1fd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000392, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000392, 8), (const, 0xc, 8) | inferred |
| 166 | 0x4a1fd8 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((register, 0x40b8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (register, 0x40b8, 8) | inferred |
| 167 | 0x4a1fd8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 168 | 0x4a1fd8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 169 | 0x4a1fd8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 170 | 0x4a1fd8 | (ram, 0xa76068, 8) = indirect((ram, 0xa76068, 8), (const, 0x171, 4)) | (ram, 0xa76068, 8) | (ram, 0xa76068, 8), (const, 0x171, 4) | inferred |
| 171 | 0x4a1fd8 | (ram, 0xa76070, 4) = indirect((ram, 0xa76070, 4), (const, 0x171, 4)) | (ram, 0xa76070, 4) | (ram, 0xa76070, 4), (const, 0x171, 4) | inferred |
| 172 | 0x4a1fd8 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x1000047a, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x1000047a, 4), (const, 0x171, 4) | inferred |
| 173 | 0x4a1fd8 | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x10000476, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x10000476, 4), (const, 0x171, 4) | inferred |
| 174 | 0x4a1fd8 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000472, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000472, 4), (const, 0x171, 4) | inferred |
| 175 | 0x4a1fd8 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x1000046e, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000046e, 4), (const, 0x171, 4) | inferred |
| 176 | 0x4a1fd8 | (stack, 0xffffffffffffff7c, 8) = indirect((unique, 0x10000466, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff7c, 8) | (unique, 0x10000466, 8), (const, 0x171, 4) | inferred |
| 177 | 0x4a1fd8 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000462, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000462, 4), (const, 0x171, 4) | inferred |
| 178 | 0x4a1fd8 | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x171, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x171, 4) | inferred |
| 179 | 0x4a1fd8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x171, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x171, 4) | inferred |
| 180 | 0x4a1fd8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x171, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x171, 4) | inferred |
| 181 | 0x4a1fe0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 182 | 0x4a1fe4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 183 | 0x4a1ffc | (ram, 0x32b450, 8)((unique, 0x23700, 8), (register, 0x5100, 4), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (u... | inferred |
| 184 | 0x4a1ffc | (ram, 0xa76068, 8) = indirect((ram, 0xa76068, 8), (const, 0x191, 4)) | (ram, 0xa76068, 8) | (ram, 0xa76068, 8), (const, 0x191, 4) | inferred |
| 185 | 0x4a1ffc | (ram, 0xa76070, 4) = indirect((ram, 0xa76070, 4), (const, 0x191, 4)) | (ram, 0xa76070, 4) | (ram, 0xa76070, 4), (const, 0x191, 4) | inferred |
| 186 | 0x4a1ffc | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x191, 4) | inferred |
| 187 | 0x4a1ffc | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x5020, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5020, 4), (const, 0x191, 4) | inferred |
| 188 | 0x4a1ffc | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5040, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5040, 4), (const, 0x191, 4) | inferred |
| 189 | 0x4a1ffc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x191, 4) | inferred |
| 190 | 0x4a1ffc | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x191, 4) | inferred |
| 191 | 0x4a1ffc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x191, 4) | inferred |
| 192 | 0x4a1ffc | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x191, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x191, 4) | inferred |
| 193 | 0x4a1ffc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x191, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x191, 4) | inferred |
| 194 | 0x4a1ffc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x191, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x191, 4) | inferred |
| 195 | 0x4a2000 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000043e, 8) | exact |
| 196 | 0x4a2000 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4a2000 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4a2000 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4a2000 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 200 | 0x4a2008 | (unique, 0x100004fc, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 201 | 0x4a2008 | (unique, 0x10000504, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0x100004fc, 8), (const, 0x0, 8) | inferred |
| 202 | 0x4a2008 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0x10000504, 8), (const, 0x0, 8) | inferred |
| 203 | 0x4a2008 | (unique, 0x10000514, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x4, 8)) | (unique, 0x10000514, 8) | (unique, 0x1000050c, 8), (const, 0x4, 8) | inferred |
| 204 | 0x4a2008 | (unique, 0x1000051c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4a2008 | (unique, 0x10000524, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x1000051c, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4a2008 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (unique, 0x10000524, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4a2008 | (unique, 0x10000534, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x8, 8)) | (unique, 0x10000534, 8) | (unique, 0x1000052c, 8), (const, 0x8, 8) | inferred |
| 208 | 0x4a2008 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000514, 8) | exact |
| 209 | 0x4a2008 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000534, 8) | exact |
| 210 | 0x4a2010 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x4a2010 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 212 | 0x4a2010 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020c, 8), (const, 0xc, 8) | inferred |
| 213 | 0x4a2018 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 214 | 0x4a201c | (register, 0x5020, 4) = float_sub((unique, 0x100005c0, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x100005c0, 4), (register, 0x5060, 4) | inferred |
| 215 | 0x4a201c | (register, 0x5024, 4) = float_sub((unique, 0x100005c4, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x100005c4, 4), (register, 0x5064, 4) | inferred |
| 216 | 0x4a201c | (register, 0x5060, 4) = subpiece((stack, 0xffffffffffffff7c, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff7c, 8), (const, 0x0, 4) | inferred |
| 217 | 0x4a201c | (register, 0x5064, 4) = subpiece((stack, 0xffffffffffffff7c, 8), (const, 0x4, 4)) | (register, 0x5064, 4) | (stack, 0xffffffffffffff7c, 8), (const, 0x4, 4) | inferred |
| 218 | 0x4a201c | (unique, 0x100005c0, 4) = cast((register, 0x5040, 4)) | (unique, 0x100005c0, 4) | (register, 0x5040, 4) | inferred |
| 219 | 0x4a201c | (unique, 0x100005c4, 4) = cast((register, 0x5044, 4)) | (unique, 0x100005c4, 4) | (register, 0x5044, 4) | inferred |
| 220 | 0x4a2020 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 221 | 0x4a2020 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 222 | 0x4a2024 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 223 | 0x4a2028 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 224 | 0x4a2028 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x4a2030 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 226 | 0x4a2034 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 227 | 0x4a2038 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 228 | 0x4a203c | if ((register, 0x100, 1)) goto (ram, 0x4a2088, 1) |  | (ram, 0x4a2088, 1), (register, 0x100, 1) | inferred |
| 229 | 0x4a203c | (unique, 0x10000548, 4) = copy((ram, 0xa76070, 4)) | (unique, 0x10000548, 4) | (ram, 0xa76070, 4) | inferred |
| 230 | 0x4a204c | (register, 0x4000, 1) = (ram, 0x4a1660, 8)((register, 0x4020, 8), (register, 0x4028, 8), (register, 0x40b8, 8)) | (register, 0x4000, 1) | (ram, 0x4a1660, 8), (register, 0x4020, 8), (register, 0x4028, 8), (... | inferred |
| 231 | 0x4a204c | (ram, 0xa76068, 8) = indirect((ram, 0xa76068, 8), (const, 0x1ec, 4)) | (ram, 0xa76068, 8) | (ram, 0xa76068, 8), (const, 0x1ec, 4) | inferred |
| 232 | 0x4a204c | (ram, 0xa76070, 4) = indirect((ram, 0xa76070, 4), (const, 0x1ec, 4)) | (ram, 0xa76070, 4) | (ram, 0xa76070, 4), (const, 0x1ec, 4) | inferred |
| 233 | 0x4a204c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1ec, 4) | inferred |
| 234 | 0x4a204c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1ec, 4) | inferred |
| 235 | 0x4a204c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1ec, 4) | inferred |
| 236 | 0x4a204c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ec, 4) | inferred |
| 237 | 0x4a204c | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x1ec, 4) | inferred |
| 238 | 0x4a204c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1ec, 4) | inferred |
| 239 | 0x4a204c | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x1ec, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x1ec, 4) | inferred |
| 240 | 0x4a204c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1ec, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1ec, 4) | inferred |
| 241 | 0x4a204c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1ec, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1ec, 4) | inferred |
| 242 | 0x4a2050 | (unique, 0x100005c8, 1) = int_or((unique, 0x1000048a, 1), (register, 0x4000, 1)) | (unique, 0x100005c8, 1) | (unique, 0x1000048a, 1), (register, 0x4000, 1) | inferred |
| 243 | 0x4a2050 | (unique, 0x5a100, 1) = cast((unique, 0x100005c8, 1)) | (unique, 0x5a100, 1) | (unique, 0x100005c8, 1) | inferred |
| 244 | 0x4a2054 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x4a2054 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000459, 8), (const, 0x8, 8) | inferred |
| 246 | 0x4a2068 | (ram, 0xa76070, 4) = copy((const, 0x1e, 4)) | (ram, 0xa76070, 4) | (const, 0x1e, 4) | inferred |
| 247 | 0x4a206c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x4a206c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000459, 8), (const, 0x8, 8) | inferred |
| 249 | 0x4a2070 | (unique, 0x10000570, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000570, 8) | (register, 0x40b8, 8) | inferred |
| 250 | 0x4a207c | (unique, 0x78c00, 4) = (ram, 0xa76070, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa76070, 4), (const, 0xffffffff, 4) | exact |
| 251 | 0x4a2084 | (unique, 0x31500, 1) = int_notequal((ram, 0xa76070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa76070, 4), (const, 0x0, 4) | inferred |
| 252 | 0x4a2084 | if ((unique, 0x31500, 1)) goto (ram, 0x4a2094, 1) |  | (ram, 0x4a2094, 1), (unique, 0x31500, 1) | inferred |
| 253 | 0x4a2084 | (unique, 0x1000054c, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000054c, 4) | (unique, 0x78c00, 4) | inferred |
| 254 | 0x4a2088 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x4a2088 | (ram, 0xa76068, 8) = phi((unique, 0x10000482, 8), (ram, 0xa76068, 8), (ram, 0xa76068, 8), (ram, 0xa76068, 8), (ram, 0xa76068, 8)) | (ram, 0xa76068, 8) | (unique, 0x10000482, 8), (ram, 0xa76068, 8), (ram, 0xa76068, 8), (r... | inferred |
| 256 | 0x4a2088 | (ram, 0xa76070, 4) = phi((unique, 0x1000053c, 4), (unique, 0x10000540, 4), (unique, 0x10000544, 4), (unique, 0x10000548, 4), (unique, 0x1000054c, 4)) | (ram, 0xa76070, 4) | (unique, 0x1000053c, 4), (unique, 0x10000540, 4), (unique, 0x100005... | inferred |
| 257 | 0x4a2088 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x1000047a, 4), (unique, 0x1000047a, 4), (unique, 0x1000047a, 4), (stack, 0xffffffffffffff68, 4), (unique, 0x1000047a, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x1000047a, 4), (unique, 0x1000047a, 4), (unique, 0x100004... | inferred |
| 258 | 0x4a2088 | (stack, 0xffffffffffffff6c, 4) = phi((unique, 0x10000476, 4), (unique, 0x10000476, 4), (unique, 0x10000476, 4), (stack, 0xffffffffffffff6c, 4), (unique, 0x10000476, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x10000476, 4), (unique, 0x10000476, 4), (unique, 0x100004... | inferred |
| 259 | 0x4a2088 | (stack, 0xffffffffffffff70, 4) = phi((unique, 0x10000472, 4), (unique, 0x10000472, 4), (unique, 0x10000472, 4), (stack, 0xffffffffffffff70, 4), (unique, 0x10000472, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000472, 4), (unique, 0x10000472, 4), (unique, 0x100004... | inferred |
| 260 | 0x4a2088 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x1000046e, 4), (unique, 0x1000046e, 4), (unique, 0x1000046e, 4), (stack, 0xffffffffffffff78, 4), (unique, 0x1000046e, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000046e, 4), (unique, 0x1000046e, 4), (unique, 0x100004... | inferred |
| 261 | 0x4a2088 | (stack, 0xffffffffffffff7c, 8) = phi((unique, 0x10000466, 8), (unique, 0x10000466, 8), (unique, 0x10000466, 8), (stack, 0xffffffffffffff7c, 8), (unique, 0x10000466, 8)) | (stack, 0xffffffffffffff7c, 8) | (unique, 0x10000466, 8), (unique, 0x10000466, 8), (unique, 0x100004... | inferred |
| 262 | 0x4a2088 | (stack, 0xffffffffffffff84, 4) = phi((unique, 0x10000462, 4), (unique, 0x10000462, 4), (unique, 0x10000462, 4), (stack, 0xffffffffffffff84, 4), (unique, 0x10000462, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000462, 4), (unique, 0x10000462, 4), (unique, 0x100004... | inferred |
| 263 | 0x4a2088 | (ram, 0x95ebf0, 4) = phi((unique, 0x10000495, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4)) | (ram, 0x95ebf0, 4) | (unique, 0x10000495, 4), (ram, 0x95ebf0, 4), (ram, 0x95ebf0, 4), (r... | inferred |
| 264 | 0x4a2088 | (ram, 0xcdcaf8, 8) = phi((unique, 0x1000048d, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (unique, 0x1000048d, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (r... | inferred |
| 265 | 0x4a2088 | (ram, 0xd18350, 2) = phi((unique, 0x1000048b, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x1000048b, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (r... | inferred |
| 266 | 0x4a2088 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000459, 8), (const, 0x8, 8) | inferred |
| 267 | 0x4a208c | (unique, 0x10000568, 8) = copy((ram, 0xa76068, 8)) | (unique, 0x10000568, 8) | (ram, 0xa76068, 8) | inferred |
| 268 | 0x4a2094 | (ram, 0xa76068, 8) = copy((const, 0x0, 8)) | (ram, 0xa76068, 8) | (const, 0x0, 8) | inferred |
| 269 | 0x4a2098 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x4a2098 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000459, 8), (const, 0x8, 8) | inferred |
| 271 | 0x4a209c | (unique, 0x10000560, 8) = copy((ram, 0xa76068, 8)) | (unique, 0x10000560, 8) | (ram, 0xa76068, 8) | inferred |
| 272 | 0x4a20a0 | (ram, 0xa76068, 8) = copy((unique, 0x10000482, 8)) | (ram, 0xa76068, 8) | (unique, 0x10000482, 8) | inferred |
| 273 | 0x4a20a0 | (ram, 0xa76070, 4) = copy((unique, 0x1000047e, 4)) | (ram, 0xa76070, 4) | (unique, 0x1000047e, 4) | inferred |
| 274 | 0x4a20a0 | (ram, 0x95ebf0, 4) = copy((unique, 0x10000495, 4)) | (ram, 0x95ebf0, 4) | (unique, 0x10000495, 4) | inferred |
| 275 | 0x4a20a0 | (ram, 0xcdcaf8, 8) = copy((unique, 0x1000048d, 8)) | (ram, 0xcdcaf8, 8) | (unique, 0x1000048d, 8) | inferred |
| 276 | 0x4a20a0 | (ram, 0xd18350, 2) = copy((unique, 0x1000048b, 2)) | (ram, 0xd18350, 2) | (unique, 0x1000048b, 2) | inferred |
| 277 | 0x4a20c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 278 | 0x4a20c4 | (register, 0x4000, 1) = copy((unique, 0x1000048a, 1)) | (register, 0x4000, 1) | (unique, 0x1000048a, 1) | inferred |
| 279 | 0x4a20c4 | (ram, 0xa76068, 8) = copy((ram, 0xa76068, 8)) | (ram, 0xa76068, 8) | (ram, 0xa76068, 8) | inferred |
| 280 | 0x4a20c4 | (ram, 0xa76070, 4) = copy((ram, 0xa76070, 4)) | (ram, 0xa76070, 4) | (ram, 0xa76070, 4) | inferred |
| 281 | 0x4a20c4 | (ram, 0x95ebf0, 4) = copy((ram, 0x95ebf0, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4) | inferred |
| 282 | 0x4a20c4 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 283 | 0x4a20c4 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined8 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x4a1e64\n0x4a1eb8"]
    BB1["Block 1\n0x4a1eb8\n0x4a1eb8"]
    BB2["Block 2\n0x4a20a0\n0x4a20c4"]
    BB3["Block 3\n0x4a1ed4\n0x4a1ee4"]
    BB4["Block 4\n0x4a1ee8\n0x4a1ef4"]
    BB5["Block 5\n0x4a1ef8\n0x4a1ef8"]
    BB6["Block 6\n0x4a1efc\n0x4a1f00"]
    BB7["Block 7\n0x4a1f40\n0x4a1f48"]
    BB8["Block 8\n0x4a1f4c\n0x4a1f54"]
    BB9["Block 9\n0x4a1f58\n0x4a1f60"]
    BB10["Block 10\n0x4a1f64\n0x4a1f6c"]
    BB11["Block 11\n0x4a1f04\n0x4a1f08"]
    BB12["Block 12\n0x4a1f0c\n0x4a1f14"]
    BB13["Block 13\n0x4a1f18\n0x4a1f20"]
    BB14["Block 14\n0x4a1f24\n0x4a1f2c"]
    BB15["Block 15\n0x4a1f30\n0x4a1f38"]
    BB16["Block 16\n0x4a1f6c\n0x4a1f6c"]
    BB17["Block 17\n0x4a2060\n0x4a2070"]
    BB18["Block 18\n0x4a1f70\n0x4a1f78"]
    BB19["Block 19\n0x4a1f7c\n0x4a1f7c"]
    BB20["Block 20\n0x4a1f80\n0x4a1fb8"]
    BB21["Block 21\n0x4a1fbc\n0x4a203c"]
    BB22["Block 22\n0x4a2040\n0x4a2058"]
    BB23["Block 23\n0x4a2078\n0x4a2084"]
    BB24["Block 24\n0x4a2088\n0x4a208c"]
    BB25["Block 25\n0x4a2094\n0x4a209c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB24
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB1
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB1
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB1
    BB25 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a1e64 | 0x4a1eb8 | 0 | 1 |
| 1 | 0x4a1eb8 | 0x4a1eb8 | 5 | 2 |
| 2 | 0x4a20a0 | 0x4a20c4 | 1 | 0 |
| 3 | 0x4a1ed4 | 0x4a1ee4 | 1 | 2 |
| 4 | 0x4a1ee8 | 0x4a1ef4 | 1 | 2 |
| 5 | 0x4a1ef8 | 0x4a1ef8 | 1 | 2 |
| 6 | 0x4a1efc | 0x4a1f00 | 1 | 2 |
| 7 | 0x4a1f40 | 0x4a1f48 | 1 | 2 |
| 8 | 0x4a1f4c | 0x4a1f54 | 1 | 2 |
| 9 | 0x4a1f58 | 0x4a1f60 | 1 | 2 |
| 10 | 0x4a1f64 | 0x4a1f6c | 1 | 1 |
| 11 | 0x4a1f04 | 0x4a1f08 | 1 | 2 |
| 12 | 0x4a1f0c | 0x4a1f14 | 1 | 2 |
| 13 | 0x4a1f18 | 0x4a1f20 | 1 | 2 |
| 14 | 0x4a1f24 | 0x4a1f2c | 1 | 2 |
| 15 | 0x4a1f30 | 0x4a1f38 | 1 | 1 |
| 16 | 0x4a1f6c | 0x4a1f6c | 2 | 2 |
| 17 | 0x4a2060 | 0x4a2070 | 7 | 1 |
| 18 | 0x4a1f70 | 0x4a1f78 | 3 | 2 |
| 19 | 0x4a1f7c | 0x4a1f7c | 1 | 2 |
| 20 | 0x4a1f80 | 0x4a1fb8 | 1 | 2 |
| 21 | 0x4a1fbc | 0x4a203c | 2 | 2 |
| 22 | 0x4a2040 | 0x4a2058 | 1 | 1 |
| 23 | 0x4a2078 | 0x4a2084 | 1 | 2 |
| 24 | 0x4a2088 | 0x4a208c | 5 | 1 |
| 25 | 0x4a2094 | 0x4a209c | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x4a1e64\n0x4a1ebb"]
    BB1["Block 1\n0x4a1ebc\n0x4a1ed3"]
    BB2["Block 2\n0x4a1ed4\n0x4a1ee7"]
    BB3["Block 3\n0x4a1ee8\n0x4a1ef7"]
    BB4["Block 4\n0x4a1ef8\n0x4a1efb"]
    BB5["Block 5\n0x4a1efc\n0x4a1f03"]
    BB6["Block 6\n0x4a1f04\n0x4a1f0b"]
    BB7["Block 7\n0x4a1f0c\n0x4a1f17"]
    BB8["Block 8\n0x4a1f18\n0x4a1f23"]
    BB9["Block 9\n0x4a1f24\n0x4a1f2f"]
    BB10["Block 10\n0x4a1f30\n0x4a1f3b"]
    BB11["Block 11\n0x4a1f3c\n0x4a1f3f"]
    BB12["Block 12\n0x4a1f40\n0x4a1f4b"]
    BB13["Block 13\n0x4a1f4c\n0x4a1f57"]
    BB14["Block 14\n0x4a1f58\n0x4a1f63"]
    BB15["Block 15\n0x4a1f64\n0x4a1f6f"]
    BB16["Block 16\n0x4a1f70\n0x4a1f7b"]
    BB17["Block 17\n0x4a1f7c\n0x4a1f7f"]
    BB18["Block 18\n0x4a1f80\n0x4a1fbb"]
    BB19["Block 19\n0x4a1fbc\n0x4a203f"]
    BB20["Block 20\n0x4a2040\n0x4a205b"]
    BB21["Block 21\n0x4a205c\n0x4a205f"]
    BB22["Block 22\n0x4a2060\n0x4a2073"]
    BB23["Block 23\n0x4a2074\n0x4a2077"]
    BB24["Block 24\n0x4a2078\n0x4a2087"]
    BB25["Block 25\n0x4a2088\n0x4a208f"]
    BB26["Block 26\n0x4a2090\n0x4a2093"]
    BB27["Block 27\n0x4a2094\n0x4a209f"]
    BB28["Block 28\n0x4a20a0\n0x4a20c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB25
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB22
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB2
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB28
    BB22 -->|"CONDITIONAL JUMP"| BB2
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB28
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB2
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"CONDITIONAL JUMP"| BB2
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a1e64 | 0x4a1ebb | 22 |
| 1 | 0x4a1ebc | 0x4a1ed3 | 6 |
| 2 | 0x4a1ed4 | 0x4a1ee7 | 5 |
| 3 | 0x4a1ee8 | 0x4a1ef7 | 4 |
| 4 | 0x4a1ef8 | 0x4a1efb | 1 |
| 5 | 0x4a1efc | 0x4a1f03 | 2 |
| 6 | 0x4a1f04 | 0x4a1f0b | 2 |
| 7 | 0x4a1f0c | 0x4a1f17 | 3 |
| 8 | 0x4a1f18 | 0x4a1f23 | 3 |
| 9 | 0x4a1f24 | 0x4a1f2f | 3 |
| 10 | 0x4a1f30 | 0x4a1f3b | 3 |
| 11 | 0x4a1f3c | 0x4a1f3f | 1 |
| 12 | 0x4a1f40 | 0x4a1f4b | 3 |
| 13 | 0x4a1f4c | 0x4a1f57 | 3 |
| 14 | 0x4a1f58 | 0x4a1f63 | 3 |
| 15 | 0x4a1f64 | 0x4a1f6f | 3 |
| 16 | 0x4a1f70 | 0x4a1f7b | 3 |
| 17 | 0x4a1f7c | 0x4a1f7f | 1 |
| 18 | 0x4a1f80 | 0x4a1fbb | 15 |
| 19 | 0x4a1fbc | 0x4a203f | 33 |
| 20 | 0x4a2040 | 0x4a205b | 7 |
| 21 | 0x4a205c | 0x4a205f | 1 |
| 22 | 0x4a2060 | 0x4a2073 | 5 |
| 23 | 0x4a2074 | 0x4a2077 | 1 |
| 24 | 0x4a2078 | 0x4a2087 | 4 |
| 25 | 0x4a2088 | 0x4a208f | 2 |
| 26 | 0x4a2090 | 0x4a2093 | 1 |
| 27 | 0x4a2094 | 0x4a209f | 3 |
| 28 | 0x4a20a0 | 0x4a20c7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 6 | 16 |
| 6 | 17 |
| 5 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 18 | 23 |
| 3 | 24 |
| 23 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Y | typedef int32 sdword |
| parameter | X | typedef int32 sdword |
| parameter | pSph | CColSphere * |
| parameter | pBox | CColBox * |
| parameter | pB | CColSphere * |
| parameter | pA | CColSphere * |
| parameter | pMyVel | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x4a1660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckCameraCollisionVehicles["CheckCameraCollisionVehicles"]
    BuildCacheOfCameraCollision_caller["BuildCacheOfCameraCollision"]
    BuildCacheOfCameraCollision_caller --> CheckCameraCollisionVehicles
    GetBoundCentre_callee["GetBoundCentre"]
    CheckCameraCollisionVehicles -->|"call"| GetBoundCentre_callee
    Set_callee["Set"]
    CheckCameraCollisionVehicles -->|"call"| Set_callee
    SphereCastVsEntity_callee["SphereCastVsEntity"]
    CheckCameraCollisionVehicles -->|"call"| SphereCastVsEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildCacheOfCameraCollision` | `CCollision` | `0x4a23d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4a1fd8` | No | Yes | GetBoundCentre |
| `Set` | `CColSphere` | `0x32b450` | `0x4a1ffc` | No | Yes | Set |
| `SphereCastVsEntity` | `CCollision` | `0x4a1660` | `0x4a204c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870e90` | — | — | INDIRECTION | No | Yes |
| `0x8b12e8` | — | — | DATA | No | Yes |
| `0x4a2698` | CCollision::BuildCacheOfCameraCollision | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

