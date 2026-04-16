# Function: `CheckCameraCollisionPeds`

> **Qualified Name:** `CCollision::CheckCameraCollisionPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a2230` |
| **Signature** | `bool CheckCameraCollisionPeds(int32 X, int32 Y, CVector * pPos, CVector * pNorm, float * pNearestDist)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x4a2230` .. `0x4a23d7` |

## Function Metadata

**Comment:**

Collision.cpp:7136
DWARF DIE: 4998af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a2230
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool CheckCameraCollisionPeds(int32 X, int32 Y, CVector * pPos, CVector * pNorm, float * pNearestDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: GetNearestDistanceOfPedSphereToCameraNearClip @ 0x31ecc0 | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetTaskHold @ 0x31f5d0 | CPedIntelligence
 * TYPE: long | long
 * TYPE: float * | float
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: bool | bool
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
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Collision.cpp:7136
   DWARF DIE: 4998af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::CheckCameraCollisionPeds
               (int32 X,int32 Y,CVector *pPos,CVector *pNorm,float *pNearestDist)

{
  float fVar1;
  bool bVar2;
  CTaskSimpleHoldEntity *pCVar3;
  CEntity *this;
  long lVar4;
  CFlags CVar5;
  CPed *this_00;
  CPtrNode *pCVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  CVector CVar10;
  RwV3d local_70;
  
  fVar1 = gPedCylinderWidth;
                    /* Unresolved local var: float nomul@[???]
                       Unresolved local var: bool bCollided@[???]
                       Unresolved local var: CVector norm@[???]
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float pedCylWidthSqr@[???]
                       Unresolved local var: CRepeatSector * SectorR@[???]
                       Unresolved local var: CPtrListDoubleLink * List@[???]
                       Unresolved local var: float pedHeight@[???]
                       Unresolved local var: CVector planePos@[???]
                       Unresolved local var: float normalOffset@[???] */
                    /* Begin: inline CPtrListDoubleLink * GetOverlapPedPtrList(CRepeatSector * this)
                        */
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
  local_70.x = (pNorm->super_RwV3d).x;
  local_70.y = (pNorm->super_RwV3d).y;
  pCVar6 = CWorld::ms_aRepeatSectors[X & 0xfU | (Y & 0xfU) << 4].m_ptrListArray[1].super_CPtrList.
           m_pHead;
  local_70.z = 0.0;
  CVector::Normalise((CVector *)&local_70);
  bVar7 = false;
  if (pCVar6 != (CPtrNode *)0x0) {
    bVar7 = false;
    do {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
                    /* Begin: lexical_block_3_4
                       Unresolved local var: CPed * pPed@[???] */
                    /* Begin: lexical_block_3_4_0
                       Unresolved local var: CVector d@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: lexical_block_3_4_0_1
                       Unresolved local var: float delta@[???] */
                    /* Begin: lexical_block_3_4_0_1_0
                       Unresolved local var: float distanceToPed@[???] */
      while (((((this_00 = pCVar6->m_pVoid,
                (this_00->super_CPhysical).super_CEntity.m_nScanCode != CWorld::ms_nCurrentScanCode
                && (CVar5 = (this_00->super_CPhysical).super_CEntity.m_nFlags,
                   (this_00->super_CPhysical).super_CEntity.m_nScanCode =
                        CWorld::ms_nCurrentScanCode, (CVar5._0_4_ >> 7 & 1) != 0)) &&
               ((CPed *)CWorld::pIgnoreEntity != this_00)) &&
              ((bVar2 = CPed::IsPlayer(this_00), !bVar2 &&
               (CVar10 = CEntity::GetBoundCentre((CEntity *)this_00),
               fVar9 = (pPos->super_RwV3d).y - CVar10.super_RwV3d.y,
               fVar8 = (pPos->super_RwV3d).x - CVar10.super_RwV3d.x,
               fVar9 * fVar9 + fVar8 * fVar8 < fVar1 * fVar1)))) &&
             (fVar8 = GetNearestDistanceOfPedSphereToCameraNearClip(this_00), fVar8 <= 0.0))) {
                    /* Begin: lexical_block_3_4_0_1_0_0
                       Unresolved local var: CTaskSimpleHoldEntity * pTaskHold@[???] */
        lVar4 = (long)gNumEntitiesSetInvisible;
        gpMadeInvisibleEntities[lVar4] = (CEntity *)this_00;
        CEntity::RegisterReference((CEntity *)this_00,gpMadeInvisibleEntities + lVar4);
        gNumEntitiesSetInvisible = gNumEntitiesSetInvisible + 1;
        pCVar3 = CPedIntelligence::GetTaskHold(this_00->m_pPedIntelligence,false);
                    /* Begin: lexical_block_3_4_0_1_0_0_2
                       Unresolved local var: CEntity * pHeld@[???] */
        if (((pCVar3 != (CTaskSimpleHoldEntity *)0x0) &&
            (this = pCVar3->m_pHoldEntity, this != (CEntity *)0x0)) &&
           ((SUB84(this->m_nFlags,0) >> 7 & 1) != 0)) {
                    /* Begin: inline void SetIsVisible(CEntity * this, bool bIsVisible) */
          this->m_nFlags = (CFlags)((ulong)this->m_nFlags & 0xffffffffffffff7f);
          lVar4 = (long)gNumEntitiesSetInvisible;
          gpMadeInvisibleEntities[lVar4] = this;
          CEntity::RegisterReference(this,gpMadeInvisibleEntities + lVar4);
          gNumEntitiesSetInvisible = gNumEntitiesSetInvisible + 1;
        }
                    /* Begin: inline void SetIsVisible(CEntity * this, bool bIsVisible) */
        bVar7 = true;
        (this_00->super_CPhysical).super_CEntity.m_nFlags =
             (CFlags)((ulong)(this_00->super_CPhysical).super_CEntity.m_nFlags & 0xffffffffffffff7f)
        ;
        pCVar6 = pCVar6->m_pNext;
        if (pCVar6 == (CPtrNode *)0x0) {
          return true;
        }
      }
                    /* Begin: inline CPtrNode * GetNextPtr(CPtrNode * this) */
      pCVar6 = pCVar6->m_pNext;
    } while (pCVar6 != (CPtrNode *)0x0);
  }
  return bVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a2230` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4a2230` | **COPY** | `(unique, 0x10000260, 4)` | `(ram, 0x985c38, 4)` | Direct copy/assignment of a value |
| 2 | `0x4a2260` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 3 | `0x4a2268` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x10000057, 4)` | Bitwise OR |
| 4 | `0x4a2268` | **INT_LEFT** | `(unique, 0x10000057, 4)` | `(unique, 0x10000074, 4), (const, 0x4, 4)` | Left bit shift |
| 5 | `0x4a2268` | **INT_AND** | `(unique, 0x10000074, 4)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Bitwise AND |
| 6 | `0x4a226c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a226c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a226c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a226c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a226c` | **PIECE** | `(register, 0x4060, 8)` | `(register, 0x4064, 4), (register, 0x4060, 4)` | Concatenate two values into a larger one |
| 11 | `0x4a226c` | **LOAD** | `(register, 0x4060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 12 | `0x4a226c` | **LOAD** | `(register, 0x4064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 13 | `0x4a2274` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4a2278` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 15 | `0x4a2278` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a2278` | **PTRADD** | `(unique, 0x10000164, 8)` | `(unique, 0x10000094, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4a2278` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a2278` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a2278` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4a2278` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a228c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x4a2290` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000265, 8)` | Direct function call |
| 23 | `0x4a2290` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4060, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4a2290` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4a2290` | **INDIRECT** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4a2290` | **INDIRECT** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4a2290` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4a2290` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4a2290` | **CAST** | `(unique, 0x10000265, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 30 | `0x4a2294` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x4a2294` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x4a2298` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x4a2298` | **CBRANCH** | `` | `(ram, 0x4a23b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4a22bc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(unique, 0x10000260, 4), (unique, 0x10000260, 4)` | Floating-point multiplication |
| 35 | `0x4a22bc` | **COPY** | `(unique, 0x10000264, 1)` | `(register, 0x40d0, 1)` | Direct copy/assignment of a value |
| 36 | `0x4a22c0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000190, 8)` | Load value from memory address |
| 37 | `0x4a22c0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4a22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4a22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4a22c0` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(unique, 0x10000264, 1), (register, 0x40d0, 1), (register, 0x40d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4a22c0` | **MULTIEQUAL** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4a22c0` | **MULTIEQUAL** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa76004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4a22c0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4a22c0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4a22c0` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4a22c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 47 | `0x4a22c8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4a22c8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4a22c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000198, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4a22cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 51 | `0x4a22d0` | **CBRANCH** | `` | `(ram, 0x4a22e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4a22d4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x4a22d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4a22d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4a22d4` | **MULTIEQUAL** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4a22d4` | **MULTIEQUAL** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4a22d4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4a22d4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4a22d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4a22d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x4a22d8` | **CBRANCH** | `` | `(ram, 0x4a22c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4a22e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x4a22e0` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a22e0` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a22e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a22e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 67 | `0x4a22e4` | **INDIRECT** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4a22e4` | **INDIRECT** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4a22e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4a22e4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4a22e4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4a22e4` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4a22e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4a22e8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x4a22e8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 76 | `0x4a22e8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x4a22e8` | **CBRANCH** | `` | `(ram, 0x4a22d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4a22e8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x4a22f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000026d, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x4a22f0` | **CAST** | `(unique, 0x1000026d, 8)` | `(ram, 0xcdcaf8, 8)` | Type cast without changing bit representation |
| 81 | `0x4a22f4` | **CBRANCH** | `` | `(ram, 0x4a22d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4a22fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a0, 8)` | Direct function call |
| 83 | `0x4a22fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4a22fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4a22fc` | **INDIRECT** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4a22fc` | **INDIRECT** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4a22fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4a22fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4a2300` | **CBRANCH** | `` | `(ram, 0x4a22d4, 1), (unique, 0x1000020c, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4a2300` | **BOOL_NEGATE** | `(unique, 0x1000020c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 91 | `0x4a2308` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x10000275, 8)` | Direct function call |
| 92 | `0x4a2308` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x4a2308` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x4a2308` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4a2308` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4a2308` | **INDIRECT** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4a2308` | **INDIRECT** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4a2308` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4a2308` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4a2308` | **CAST** | `(unique, 0x10000275, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 101 | `0x4a230c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 102 | `0x4a230c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x4a230c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4a230c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4a230c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4a230c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4a2310` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 108 | `0x4a2314` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 109 | `0x4a2318` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 110 | `0x4a231c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 111 | `0x4a231c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x4a2320` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 113 | `0x4a2324` | **CBRANCH** | `` | `(ram, 0x4a22d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4a232c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ecc0, 8), (register, 0x40a0, 8)` | Direct function call |
| 115 | `0x4a232c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4a232c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4a232c` | **INDIRECT** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4a232c` | **INDIRECT** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4a232c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4a232c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4a2334` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 122 | `0x4a2334` | **CBRANCH** | `` | `(ram, 0x4a22d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4a2338` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa76004, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x4a2340` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xa76008, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4a2340` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000084, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4a2344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000027d, 8)` | Store value to memory address |
| 127 | `0x4a2344` | **INDIRECT** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4a2344` | **INDIRECT** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4a2344` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4a2344` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4a2344` | **CAST** | `(unique, 0x1000027d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 132 | `0x4a2348` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000285, 8), (unique, 0x24100, 8)` | Direct function call |
| 133 | `0x4a2348` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4a2348` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4a2348` | **INDIRECT** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4a2348` | **INDIRECT** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4a2348` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4a2348` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4a2348` | **CAST** | `(unique, 0x10000285, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 140 | `0x4a2354` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa76004, 4), (const, 0x1, 4)` | Integer addition |
| 141 | `0x4a235c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x4a235c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4a2360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 144 | `0x4a2360` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4a2360` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4a2360` | **INDIRECT** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4a2360` | **INDIRECT** | `(ram, 0xa76004, 4)` | `(unique, 0x22f00, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4a2360` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4a2360` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4a2364` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x4a2364` | **CBRANCH** | `` | `(ram, 0x4a239c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x4a2368` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x4a2368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4a236c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x4a236c` | **CBRANCH** | `` | `(ram, 0x4a239c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x4a2370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x4a2370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4a2374` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x4a2374` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 160 | `0x4a2374` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 161 | `0x4a2374` | **CBRANCH** | `` | `(ram, 0x4a239c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x4a2374` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x4a2378` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000028d, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 164 | `0x4a2378` | **CAST** | `(unique, 0x1000028d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 165 | `0x4a237c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000295, 8)` | Store value to memory address |
| 166 | `0x4a237c` | **INDIRECT** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4a237c` | **INDIRECT** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4a237c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4a237c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4a237c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4a237c` | **CAST** | `(unique, 0x10000295, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 172 | `0x4a2380` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa76004, 4)` | Sign-extend integer to a larger bit-width |
| 173 | `0x4a2384` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xa76008, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4a2384` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x4a2388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 176 | `0x4a2388` | **INDIRECT** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4a2388` | **INDIRECT** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4a2388` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4a2388` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4a238c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 181 | `0x4a238c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4a238c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4a238c` | **INDIRECT** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4a238c` | **INDIRECT** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4a238c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4a238c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4a2394` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa76004, 4), (const, 0x1, 4)` | Integer addition |
| 188 | `0x4a239c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x4a239c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4a239c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4a239c` | **MULTIEQUAL** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4a239c` | **MULTIEQUAL** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa76004, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4a239c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4a239c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4a239c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4a239c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4a239c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4a23a0` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 199 | `0x4a23a4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000029d, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 200 | `0x4a23a4` | **CAST** | `(unique, 0x1000029d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 201 | `0x4a23a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002a5, 8)` | Store value to memory address |
| 202 | `0x4a23a8` | **INDIRECT** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4a23a8` | **INDIRECT** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4a23a8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4a23a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4a23a8` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4a23a8` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4a23a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4a23a8` | **CAST** | `(unique, 0x100002a5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 210 | `0x4a23ac` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x4a23ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4a23b0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 213 | `0x4a23b0` | **CBRANCH** | `` | `(ram, 0x4a22c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x4a23b4` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (register, 0x40d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4a23b4` | **MULTIEQUAL** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4), (ram, 0x985c38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4a23b4` | **MULTIEQUAL** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4), (ram, 0xa76004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4a23b4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4a23b4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4a23d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 220 | `0x4a23d4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40d0, 1)` | Direct copy/assignment of a value |
| 221 | `0x4a23d4` | **COPY** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4)` | Direct copy/assignment of a value |
| 222 | `0x4a23d4` | **COPY** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4)` | Direct copy/assignment of a value |
| 223 | `0x4a23d4` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 224 | `0x4a23d4` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 225 | `0x4a23d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 226 | `0x4a23d4` | **COPY** | `(ram, 0x985c38, 4)` | `(ram, 0x985c38, 4)` | Direct copy/assignment of a value |
| 227 | `0x4a23d4` | **COPY** | `(ram, 0xa76004, 4)` | `(ram, 0xa76004, 4)` | Direct copy/assignment of a value |
| 228 | `0x4a23d4` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 229 | `0x4a23d4` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 230 | `0x4a23d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | ? | — | 280 | 1308 | 1028 |
| lVar4 | (register, 0x4040, 8) | ? | — | 330 | 1313 | 983 |
| pNearestDist | (register, 0x4020, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 315 | 1312 | 997 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 311 | 1310 | 999 |
| bVar2 | (register, 0x4000, 1) | ? | — | 206 | 1347 | 1141 |
| fVar1 | (unique, 0x10000260, 4) | ? | — | 107 | 1375 | 1268 |
| local_70 | (register, 0x4060, 8) | ? | — | 1058 | 1372 | 314 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1058 | 1067 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1059 | 1068 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1067 | 1068 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1059 | 1068 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1060 | 1068 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1061 | 1068 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1062 | 1063 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1063 | 1065 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1064 | 1065 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1065 | 1067 | 2 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 214 | 385 | 171 |
| fVar9 | (register, 0x5020, 4) | ? | — | 227 | 237 | 10 |
| fVar8 | (register, 0x5000, 4) | ? | — | 232 | 242 | 10 |
| fVar8 | (register, 0x5000, 4) | ? | — | 260 | 276 | 16 |
| Y | (register, 0x4008, 4) | ? | — | 1057 | 1057 | 0 |
| bVar7 | (unique, 0x10000264, 1) | ? | — | 1219 | 1376 | 157 |
| bVar7 | (register, 0x40d0, 1) | ? | — | 600 | 1218 | 618 |
| bVar7 | (register, 0x40d0, 1) | ? | — | 1215 | 1218 | 3 |
| bVar7 | (register, 0x40d0, 1) | ? | — | 1218 | 1219 | 1 |
| bVar7 | (register, 0x40d0, 1) | ? | — | 1219 | 1221 | 2 |
| X | (register, 0x4000, 4) | ? | — | 46 | 46 | 0 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 741 | 1342 | 601 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 75 | 741 | 666 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 132 | 741 | 609 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 362 | 741 | 379 |
| pNorm | (register, 0x4018, 8) | ? | — | 1368 | 1370 | 2 |
| this_00 | (register, 0x40a0, 8) | ? | — | 113 | 1381 | 1268 |
| CVar5 | (register, 0x4048, 8) | ? | — | 183 | 692 | 509 |
| pPos | (register, 0x4010, 8) | ? | — | 1305 | 1306 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNearestDist | float * | 1 |
| Y | typedef int32 sdword | 1 |
| X | typedef int32 sdword | 1 |
| pNorm | CVector * | 1 |
| pPos | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x4a22c0 | INDIRECT@0x4a22fc, MULTIEQUAL@0x4a22d4, MULTIEQUAL@0x4a22d4, MULTIEQUAL@0x4a22d4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x4a22d4 | MULTIEQUAL@0x4a22c0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x4a239c | MULTIEQUAL@0x4a22c0 |
| bVar7 | (register, 0x40d0, 1) | 0x4a23b4 | COPY@0x4a23d4 |
| bVar7 | (register, 0x40d0, 1) | 0x4a22c0 | MULTIEQUAL@0x4a22c0, MULTIEQUAL@0x4a23b4 |
| pCVar6 | (register, 0x40a8, 8) | 0x4a22c0 | PTRSUB@0x4a22c0, PTRSUB@0x4a23ac, PTRSUB@0x4a22d4 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 105

## Decompiler AST

Nodes: 479 | Edges: 478

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a2230 | — |
| block_1 | BlockNode | B1 | 0x4a229c | — |
| block_2 | BlockNode | B2 | 0x4a22c0 | — |
| block_3 | BlockNode | B3 | 0x4a22e0 | — |
| block_4 | BlockNode | B4 | 0x4a22ec | — |
| block_5 | BlockNode | B5 | 0x4a22f8 | — |
| block_6 | BlockNode | B6 | 0x4a2304 | — |
| block_7 | BlockNode | B7 | 0x4a2328 | — |
| block_8 | BlockNode | B8 | 0x4a2338 | — |
| block_9 | BlockNode | B9 | 0x4a2368 | — |
| block_10 | BlockNode | B10 | 0x4a2370 | — |
| block_11 | BlockNode | B11 | 0x4a2378 | — |
| block_12 | BlockNode | B12 | 0x4a239c | — |
| block_13 | BlockNode | B13 | 0x4a23b4 | — |
| block_14 | BlockNode | B14 | 0x4a22d4 | — |
| block_15 | BlockNode | B15 | 0x4a23b4 | — |
| stmt_0 | StmtNode | assignment | 0x4a2230 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a2230 | 1 |
| expr_3 | ExprNode | (unique, 0x10000260, 4) (ram, 0x985c38, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a2260 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a2268 | 3 |
| expr_7 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x10000057, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a2268 | 4 |
| expr_9 | ExprNode | (unique, 0x10000057, 4) (unique, 0x10000074, 4), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a2268 | 5 |
| expr_11 | ExprNode | (unique, 0x10000074, 4) (register, 0x4008, 4), (const, 0xf, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a226c | 6 |
| expr_13 | ExprNode | (unique, 0x10000240, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a226c | 7 |
| expr_15 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a226c | 8 |
| expr_17 | ExprNode | (unique, 0x10000250, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a226c | 9 |
| expr_19 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a226c | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (register, 0x4064, 4), (register, 0x4060, 4) | — | — |
| stmt_22 | StmtNode | load | 0x4a226c | 11 |
| expr_23 | ExprNode | (register, 0x4060, 4) (const, 0x1b1, 4), (unique, 0x10000248, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4a226c | 12 |
| expr_25 | ExprNode | (register, 0x4064, 4) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a2274 | 13 |
| expr_27 | ExprNode | (unique, 0x83300, 8) (unique, 0x28400, 4) | — | — |
| stmt_28 | StmtNode | load | 0x4a2278 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a2278 | 15 |
| expr_31 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a2278 | 16 |
| expr_33 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000094, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_34 | StmtNode | assignment | 0x4a2278 | 17 |
| expr_35 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a2278 | 18 |
| expr_37 | ExprNode | (unique, 0x10000180, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a2278 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a2278 | 20 |
| expr_41 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a228c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x4a2290 | 22 |
| expr_45 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x10000265, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a2290 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4060, 8), (const, 0x5a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a2290 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a2290 | 25 |
| expr_51 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (const, 0x5a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a2290 | 26 |
| expr_53 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a2290 | 27 |
| expr_55 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a2290 | 28 |
| expr_57 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a2290 | 29 |
| expr_59 | ExprNode | (unique, 0x10000265, 8) (register, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a2294 | 30 |
| expr_61 | ExprNode | (register, 0x40d0, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a2294 | 31 |
| expr_63 | ExprNode | (register, 0x40d0, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a2298 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4a2298 | 33 |
| expr_67 | ExprNode | None (ram, 0x4a23b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a22bc | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (unique, 0x10000260, 4), (unique, 0x10000260, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a22bc | 35 |
| expr_71 | ExprNode | (unique, 0x10000264, 1) (register, 0x40d0, 1) | — | — |
| stmt_72 | StmtNode | load | 0x4a22c0 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000190, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a22c0 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x4a22c0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x4a22c0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x4a22c0 | 40 |
| expr_81 | ExprNode | (register, 0x40d0, 1) (unique, 0x10000264, 1), (register, 0x40d0, 1), (regist... | — | — |
| stmt_82 | StmtNode | assignment | 0x4a22c0 | 41 |
| expr_83 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a22c0 | 42 |
| expr_85 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa76004, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a22c0 | 43 |
| expr_87 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a22c0 | 44 |
| expr_89 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a22c0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000190, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4a22c8 | 46 |
| expr_93 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a22c8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000bc, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a22c8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a22c8 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000198, 8), (const, 0x48, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a22cc | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x4a22d0 | 51 |
| expr_103 | ExprNode | None (ram, 0x4a22e0, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4a22d4 | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a22d4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x4a22d4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x4a22d4 | 55 |
| expr_111 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4)... | — | — |
| stmt_112 | StmtNode | assignment | 0x4a22d4 | 56 |
| expr_113 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa76004, 4)... | — | — |
| stmt_114 | StmtNode | assignment | 0x4a22d4 | 57 |
| expr_115 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)... | — | — |
| stmt_116 | StmtNode | assignment | 0x4a22d4 | 58 |
| expr_117 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_118 | StmtNode | assignment | 0x4a22d4 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a22d8 | 60 |
| expr_121 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x4a22d8 | 61 |
| expr_123 | ExprNode | None (ram, 0x4a22c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_124 | StmtNode | load | 0x4a22e0 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a22e0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000d4, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a22e0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a22e0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b0, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | store | 0x4a22e4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a22e4 | 67 |
| expr_135 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (const, 0xba, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a22e4 | 68 |
| expr_137 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (const, 0xba, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a22e4 | 69 |
| expr_139 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xba, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a22e4 | 70 |
| expr_141 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xba, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a22e4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e4, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a22e4 | 72 |
| expr_145 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a22e4 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c0, 8), (const, 0x48, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a22e8 | 74 |
| expr_149 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a22e8 | 75 |
| expr_151 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a22e8 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x4a22e8 | 77 |
| expr_155 | ExprNode | None (ram, 0x4a22d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a22e8 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a22f0 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x1000026d, 8), (register, 0x40a0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a22f0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000026d, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x4a22f4 | 81 |
| expr_163 | ExprNode | None (ram, 0x4a22d4, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | call | 0x4a22fc | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x40a0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a22fc | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xce, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a22fc | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a22fc | 85 |
| expr_171 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (const, 0xce, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a22fc | 86 |
| expr_173 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (const, 0xce, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a22fc | 87 |
| expr_175 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xce, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a22fc | 88 |
| expr_177 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xce, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x4a2300 | 89 |
| expr_179 | ExprNode | None (ram, 0x4a22d4, 1), (unique, 0x1000020c, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a2300 | 90 |
| expr_181 | ExprNode | (unique, 0x1000020c, 1) (register, 0x4000, 1) | — | — |
| stmt_182 | StmtNode | call | 0x4a2308 | 91 |
| expr_183 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (unique, 0x10000275, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a2308 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a2308 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a2308 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a2308 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a2308 | 96 |
| expr_193 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (const, 0xd6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a2308 | 97 |
| expr_195 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (const, 0xd6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a2308 | 98 |
| expr_197 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xd6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a2308 | 99 |
| expr_199 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xd6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a2308 | 100 |
| expr_201 | ExprNode | (unique, 0x10000275, 8) (register, 0x40a0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4a230c | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4a230c | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a230c | 103 |
| expr_207 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a230c | 104 |
| expr_209 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a230c | 105 |
| expr_211 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a230c | 106 |
| expr_213 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000fc, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a2310 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a2314 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a2318 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a231c | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a231c | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a2320 | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x4a2324 | 113 |
| expr_227 | ExprNode | None (ram, 0x4a22d4, 1), (register, 0x100, 1) | — | — |
| stmt_228 | StmtNode | call | 0x4a232c | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (ram, 0x31ecc0, 8), (register, 0x40a0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a232c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x104, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a232c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x104, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a232c | 117 |
| expr_235 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (const, 0x104, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a232c | 118 |
| expr_237 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (const, 0x104, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a232c | 119 |
| expr_239 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x104, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a232c | 120 |
| expr_241 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x104, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a2334 | 121 |
| expr_243 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x4a2334 | 122 |
| expr_245 | ExprNode | None (ram, 0x4a22d4, 1), (unique, 0x2800, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a2338 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (ram, 0xa76004, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a2340 | 124 |
| expr_249 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xa76008, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a2340 | 125 |
| expr_251 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000084, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_252 | StmtNode | store | 0x4a2344 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000027d, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a2344 | 127 |
| expr_255 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (const, 0x123, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a2344 | 128 |
| expr_257 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (const, 0x123, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a2344 | 129 |
| expr_259 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x123, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a2344 | 130 |
| expr_261 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x123, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a2344 | 131 |
| expr_263 | ExprNode | (unique, 0x1000027d, 8) (register, 0x40a0, 8) | — | — |
| stmt_264 | StmtNode | call | 0x4a2348 | 132 |
| expr_265 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000285, 8), (unique, 0x24100, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a2348 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x125, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a2348 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x125, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a2348 | 135 |
| expr_271 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (const, 0x125, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a2348 | 136 |
| expr_273 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (const, 0x125, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a2348 | 137 |
| expr_275 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x125, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a2348 | 138 |
| expr_277 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x125, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a2348 | 139 |
| expr_279 | ExprNode | (unique, 0x10000285, 8) (register, 0x40a0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a2354 | 140 |
| expr_281 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa76004, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | load | 0x4a235c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a235c | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x538, 8) | — | — |
| stmt_286 | StmtNode | call | 0x4a2360 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a2360 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x137, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a2360 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x137, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a2360 | 146 |
| expr_293 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (const, 0x137, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a2360 | 147 |
| expr_295 | ExprNode | (ram, 0xa76004, 4) (unique, 0x22f00, 4), (const, 0x137, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a2360 | 148 |
| expr_297 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x137, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a2360 | 149 |
| expr_299 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x137, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a2364 | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x4a2364 | 151 |
| expr_303 | ExprNode | None (ram, 0x4a239c, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | load | 0x4a2368 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a2368 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a236c | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x4a236c | 155 |
| expr_311 | ExprNode | None (ram, 0x4a239c, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | load | 0x4a2370 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a2370 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a2374 | 158 |
| expr_317 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a2374 | 159 |
| expr_319 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a2374 | 160 |
| expr_321 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x4a2374 | 161 |
| expr_323 | ExprNode | None (ram, 0x4a239c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a2374 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a2378 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (unique, 0x1000028d, 8), (const, 0xffffffffffffff7f, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a2378 | 164 |
| expr_329 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4040, 8) | — | — |
| stmt_330 | StmtNode | store | 0x4a237c | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000295, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4a237c | 166 |
| expr_333 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (const, 0x147, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a237c | 167 |
| expr_335 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (const, 0x147, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4a237c | 168 |
| expr_337 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x147, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4a237c | 169 |
| expr_339 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x147, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4a237c | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a237c | 171 |
| expr_343 | ExprNode | (unique, 0x10000295, 8) (register, 0x4040, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4a2380 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (ram, 0xa76004, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a2384 | 173 |
| expr_347 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xa76008, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a2384 | 174 |
| expr_349 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000008c, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_350 | StmtNode | store | 0x4a2388 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a2388 | 176 |
| expr_353 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (const, 0x154, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4a2388 | 177 |
| expr_355 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (const, 0x154, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4a2388 | 178 |
| expr_357 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x154, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a2388 | 179 |
| expr_359 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x154, 4) | — | — |
| stmt_360 | StmtNode | call | 0x4a238c | 180 |
| expr_361 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a238c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x156, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a238c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x156, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4a238c | 183 |
| expr_367 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (const, 0x156, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4a238c | 184 |
| expr_369 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (const, 0x156, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4a238c | 185 |
| expr_371 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x156, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4a238c | 186 |
| expr_373 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x156, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4a2394 | 187 |
| expr_375 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa76004, 4), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | load | 0x4a239c | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4a239c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x4a239c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x4a239c | 191 |
| expr_383 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4)... | — | — |
| stmt_384 | StmtNode | assignment | 0x4a239c | 192 |
| expr_385 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa76004, 4)... | — | — |
| stmt_386 | StmtNode | assignment | 0x4a239c | 193 |
| expr_387 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)... | — | — |
| stmt_388 | StmtNode | assignment | 0x4a239c | 194 |
| expr_389 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_390 | StmtNode | assignment | 0x4a239c | 195 |
| expr_391 | ExprNode | (unique, 0x1000013c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4a239c | 196 |
| expr_393 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4a239c | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e0, 8), (const, 0x28, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4a23a0 | 198 |
| expr_397 | ExprNode | (register, 0x40d0, 1) (const, 0x1, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x4a23a4 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (unique, 0x1000029d, 8), (const, 0xffffffffffffff7f, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4a23a4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4040, 8) | — | — |
| stmt_402 | StmtNode | store | 0x4a23a8 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002a5, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4a23a8 | 202 |
| expr_405 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (const, 0x168, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4a23a8 | 203 |
| expr_407 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (const, 0x168, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4a23a8 | 204 |
| expr_409 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x168, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4a23a8 | 205 |
| expr_411 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x168, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4a23a8 | 206 |
| expr_413 | ExprNode | (unique, 0x1000014c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4a23a8 | 207 |
| expr_415 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4a23a8 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f0, 8), (const, 0x28, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4a23a8 | 209 |
| expr_419 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4040, 8) | — | — |
| stmt_420 | StmtNode | load | 0x4a23ac | 210 |
| expr_421 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4a23ac | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4a23b0 | 212 |
| expr_425 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x4a23b0 | 213 |
| expr_427 | ExprNode | None (ram, 0x4a22c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4a23b4 | 214 |
| expr_429 | ExprNode | (register, 0x40d0, 1) (register, 0x40d0, 1), (register, 0x40d0, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x4a23b4 | 215 |
| expr_431 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4), (ram, 0x985c38, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4a23b4 | 216 |
| expr_433 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4), (ram, 0xa76004, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4a23b4 | 217 |
| expr_435 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4a23b4 | 218 |
| expr_437 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_438 | StmtNode | return | 0x4a23d4 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x4a23d4 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 1) (register, 0x40d0, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x4a23d4 | 221 |
| expr_443 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4a23d4 | 222 |
| expr_445 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4a23d4 | 223 |
| expr_447 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4a23d4 | 224 |
| expr_449 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x4a23d4 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x4a23d4 | 226 |
| expr_453 | ExprNode | (ram, 0x985c38, 4) (ram, 0x985c38, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4a23d4 | 227 |
| expr_455 | ExprNode | (ram, 0xa76004, 4) (ram, 0xa76004, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4a23d4 | 228 |
| expr_457 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4a23d4 | 229 |
| expr_459 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_460 | StmtNode | return | 0x4a23d4 | 230 |
| expr_461 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a2230 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x4a2230 | (unique, 0x10000260, 4) = copy((ram, 0x985c38, 4)) | (unique, 0x10000260, 4) | (ram, 0x985c38, 4) | inferred |
| 2 | 0x4a2260 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 3 | 0x4a2268 | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x10000057, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x10000057, 4) | inferred |
| 4 | 0x4a2268 | (unique, 0x10000057, 4) = int_left((unique, 0x10000074, 4), (const, 0x4, 4)) | (unique, 0x10000057, 4) | (unique, 0x10000074, 4), (const, 0x4, 4) | inferred |
| 5 | 0x4a2268 | (unique, 0x10000074, 4) = int_and((register, 0x4008, 4), (const, 0xf, 4)) | (unique, 0x10000074, 4) | (register, 0x4008, 4), (const, 0xf, 4) | inferred |
| 6 | 0x4a226c | (unique, 0x10000240, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a226c | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a226c | (unique, 0x10000250, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a226c | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x4, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4a226c | (register, 0x4060, 8) = piece((register, 0x4064, 4), (register, 0x4060, 4)) | (register, 0x4060, 8) | (register, 0x4064, 4), (register, 0x4060, 4) | inferred |
| 11 | 0x4a226c | (register, 0x4060, 4) = *((const, 0x1b1, 4)) | (register, 0x4060, 4) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 12 | 0x4a226c | (register, 0x4064, 4) = *((const, 0x1b1, 4)) | (register, 0x4064, 4) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 13 | 0x4a2274 | (unique, 0x83300, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x83300, 8) | (unique, 0x28400, 4) | inferred |
| 14 | 0x4a2278 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 15 | 0x4a2278 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 16 | 0x4a2278 | (unique, 0x10000164, 8) = ptradd((unique, 0x10000094, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000094, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 17 | 0x4a2278 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a2278 | (unique, 0x10000180, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a2278 | (unique, 0xc200, 8) = ptradd((unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4a2278 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a228c | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x4a2290 | (ram, 0x32b8a0, 8)((unique, 0x10000265, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000265, 8) | inferred |
| 23 | 0x4a2290 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4060, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4060, 8), (const, 0x5a, 4) | inferred |
| 24 | 0x4a2290 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5a, 4) | inferred |
| 25 | 0x4a2290 | (ram, 0x985c38, 4) = indirect((ram, 0x985c38, 4), (const, 0x5a, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (const, 0x5a, 4) | inferred |
| 26 | 0x4a2290 | (ram, 0xa76004, 4) = indirect((ram, 0xa76004, 4), (const, 0x5a, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (const, 0x5a, 4) | inferred |
| 27 | 0x4a2290 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x5a, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x5a, 4) | inferred |
| 28 | 0x4a2290 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5a, 4) | inferred |
| 29 | 0x4a2290 | (unique, 0x10000265, 8) = cast((register, 0x8, 8)) | (unique, 0x10000265, 8) | (register, 0x8, 8) | inferred |
| 30 | 0x4a2294 | (register, 0x40d0, 1) = copy((const, 0x0, 1)) | (register, 0x40d0, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x4a2294 | (register, 0x40d0, 1) = copy((const, 0x0, 1)) | (register, 0x40d0, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x4a2298 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4a2298 | if ((unique, 0x31600, 1)) goto (ram, 0x4a23b4, 1) |  | (ram, 0x4a23b4, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x4a22bc | (register, 0x5100, 4) = float_mult((unique, 0x10000260, 4), (unique, 0x10000260, 4)) | (register, 0x5100, 4) | (unique, 0x10000260, 4), (unique, 0x10000260, 4) | inferred |
| 35 | 0x4a22bc | (unique, 0x10000264, 1) = copy((register, 0x40d0, 1)) | (unique, 0x10000264, 1) | (register, 0x40d0, 1) | inferred |
| 36 | 0x4a22c0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000190, 8) | exact |
| 37 | 0x4a22c0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 38 | 0x4a22c0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 39 | 0x4a22c0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 40 | 0x4a22c0 | (register, 0x40d0, 1) = phi((unique, 0x10000264, 1), (register, 0x40d0, 1), (register, 0x40d0, 1)) | (register, 0x40d0, 1) | (unique, 0x10000264, 1), (register, 0x40d0, 1), (register, 0x40d0, 1) | inferred |
| 41 | 0x4a22c0 | (ram, 0x985c38, 4) = phi((ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4) | inferred |
| 42 | 0x4a22c0 | (ram, 0xa76004, 4) = phi((ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa76004, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa76004, 4) | inferred |
| 43 | 0x4a22c0 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 44 | 0x4a22c0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 45 | 0x4a22c0 | (unique, 0x10000190, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4a22c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 47 | 0x4a22c8 | (unique, 0x100000bc, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4a22c8 | (unique, 0x10000198, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4a22c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000198, 8), (const, 0x48, 8) | inferred |
| 50 | 0x4a22cc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 51 | 0x4a22d0 | if ((register, 0x108, 1)) goto (ram, 0x4a22e0, 1) |  | (ram, 0x4a22e0, 1), (register, 0x108, 1) | inferred |
| 52 | 0x4a22d4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x4a22d4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 54 | 0x4a22d4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 55 | 0x4a22d4 | (ram, 0x985c38, 4) = phi((ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0... | inferred |
| 56 | 0x4a22d4 | (ram, 0xa76004, 4) = phi((ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa76004, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0... | inferred |
| 57 | 0x4a22d4 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 58 | 0x4a22d4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 59 | 0x4a22d4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 60 | 0x4a22d8 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4a22d8 | if ((unique, 0x31400, 1)) goto (ram, 0x4a22c0, 1) |  | (ram, 0x4a22c0, 1), (unique, 0x31400, 1) | inferred |
| 62 | 0x4a22e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x4a22e0 | (unique, 0x100000d4, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4a22e0 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4a22e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b0, 8), (const, 0x28, 8) | inferred |
| 66 | 0x4a22e4 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 67 | 0x4a22e4 | (ram, 0x985c38, 4) = indirect((ram, 0x985c38, 4), (const, 0xba, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (const, 0xba, 4) | inferred |
| 68 | 0x4a22e4 | (ram, 0xa76004, 4) = indirect((ram, 0xa76004, 4), (const, 0xba, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (const, 0xba, 4) | inferred |
| 69 | 0x4a22e4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xba, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xba, 4) | inferred |
| 70 | 0x4a22e4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xba, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xba, 4) | inferred |
| 71 | 0x4a22e4 | (unique, 0x100000e4, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4a22e4 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4a22e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c0, 8), (const, 0x48, 8) | inferred |
| 74 | 0x4a22e8 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x7, 4) | inferred |
| 75 | 0x4a22e8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 76 | 0x4a22e8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 77 | 0x4a22e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a22d4, 1) |  | (ram, 0x4a22d4, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x4a22e8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 79 | 0x4a22f0 | (register, 0x108, 1) = int_notequal((unique, 0x1000026d, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (unique, 0x1000026d, 8), (register, 0x40a0, 8) | inferred |
| 80 | 0x4a22f0 | (unique, 0x1000026d, 8) = cast((ram, 0xcdcaf8, 8)) | (unique, 0x1000026d, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 81 | 0x4a22f4 | if ((register, 0x108, 1)) goto (ram, 0x4a22d4, 1) |  | (ram, 0x4a22d4, 1), (register, 0x108, 1) | inferred |
| 82 | 0x4a22fc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a0, 8) | inferred |
| 83 | 0x4a22fc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xce, 4) | inferred |
| 84 | 0x4a22fc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | inferred |
| 85 | 0x4a22fc | (ram, 0x985c38, 4) = indirect((ram, 0x985c38, 4), (const, 0xce, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (const, 0xce, 4) | inferred |
| 86 | 0x4a22fc | (ram, 0xa76004, 4) = indirect((ram, 0xa76004, 4), (const, 0xce, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (const, 0xce, 4) | inferred |
| 87 | 0x4a22fc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xce, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xce, 4) | inferred |
| 88 | 0x4a22fc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xce, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xce, 4) | inferred |
| 89 | 0x4a2300 | if ((unique, 0x1000020c, 1)) goto (ram, 0x4a22d4, 1) |  | (ram, 0x4a22d4, 1), (unique, 0x1000020c, 1) | inferred |
| 90 | 0x4a2300 | (unique, 0x1000020c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000020c, 1) | (register, 0x4000, 1) | inferred |
| 91 | 0x4a2308 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x10000275, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x10000275, 8) | inferred |
| 92 | 0x4a2308 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 93 | 0x4a2308 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 94 | 0x4a2308 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd6, 4) | inferred |
| 95 | 0x4a2308 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd6, 4) | inferred |
| 96 | 0x4a2308 | (ram, 0x985c38, 4) = indirect((ram, 0x985c38, 4), (const, 0xd6, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (const, 0xd6, 4) | inferred |
| 97 | 0x4a2308 | (ram, 0xa76004, 4) = indirect((ram, 0xa76004, 4), (const, 0xd6, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (const, 0xd6, 4) | inferred |
| 98 | 0x4a2308 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xd6, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xd6, 4) | inferred |
| 99 | 0x4a2308 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xd6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xd6, 4) | inferred |
| 100 | 0x4a2308 | (unique, 0x10000275, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000275, 8) | (register, 0x40a0, 8) | inferred |
| 101 | 0x4a230c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 102 | 0x4a230c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x4a230c | (unique, 0x100000f4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4a230c | (unique, 0x100000fc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4a230c | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4a230c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000fc, 8), (const, 0x4, 8) | inferred |
| 107 | 0x4a2310 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x4a2314 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x4a2318 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x4a231c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x4a231c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x4a2320 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 113 | 0x4a2324 | if ((register, 0x100, 1)) goto (ram, 0x4a22d4, 1) |  | (ram, 0x4a22d4, 1), (register, 0x100, 1) | inferred |
| 114 | 0x4a232c | (register, 0x5000, 4) = (ram, 0x31ecc0, 8)((register, 0x40a0, 8)) | (register, 0x5000, 4) | (ram, 0x31ecc0, 8), (register, 0x40a0, 8) | inferred |
| 115 | 0x4a232c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x104, 4) | inferred |
| 116 | 0x4a232c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x104, 4) | inferred |
| 117 | 0x4a232c | (ram, 0x985c38, 4) = indirect((ram, 0x985c38, 4), (const, 0x104, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (const, 0x104, 4) | inferred |
| 118 | 0x4a232c | (ram, 0xa76004, 4) = indirect((ram, 0xa76004, 4), (const, 0x104, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (const, 0x104, 4) | inferred |
| 119 | 0x4a232c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x104, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x104, 4) | inferred |
| 120 | 0x4a232c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x104, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x104, 4) | inferred |
| 121 | 0x4a2334 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 122 | 0x4a2334 | if ((unique, 0x2800, 1)) goto (ram, 0x4a22d4, 1) |  | (ram, 0x4a22d4, 1), (unique, 0x2800, 1) | inferred |
| 123 | 0x4a2338 | (register, 0x4040, 8) = int_sext((ram, 0xa76004, 4)) | (register, 0x4040, 8) | (ram, 0xa76004, 4) | inferred |
| 124 | 0x4a2340 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xa76008, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xa76008, 8) | inferred |
| 125 | 0x4a2340 | (unique, 0x24100, 8) = ptradd((unique, 0x10000084, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000084, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 126 | 0x4a2344 | *((unique, 0x24100, 8)) = (unique, 0x1000027d, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000027d, 8) | exact |
| 127 | 0x4a2344 | (ram, 0x985c38, 4) = indirect((ram, 0x985c38, 4), (const, 0x123, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (const, 0x123, 4) | inferred |
| 128 | 0x4a2344 | (ram, 0xa76004, 4) = indirect((ram, 0xa76004, 4), (const, 0x123, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (const, 0x123, 4) | inferred |
| 129 | 0x4a2344 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x123, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x123, 4) | inferred |
| 130 | 0x4a2344 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x123, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x123, 4) | inferred |
| 131 | 0x4a2344 | (unique, 0x1000027d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000027d, 8) | (register, 0x40a0, 8) | inferred |
| 132 | 0x4a2348 | (ram, 0x325aa0, 8)((unique, 0x10000285, 8), (unique, 0x24100, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000285, 8), (unique, 0x24100, 8) | inferred |
| 133 | 0x4a2348 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x125, 4) | inferred |
| 134 | 0x4a2348 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x125, 4) | inferred |
| 135 | 0x4a2348 | (ram, 0x985c38, 4) = indirect((ram, 0x985c38, 4), (const, 0x125, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (const, 0x125, 4) | inferred |
| 136 | 0x4a2348 | (ram, 0xa76004, 4) = indirect((ram, 0xa76004, 4), (const, 0x125, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (const, 0x125, 4) | inferred |
| 137 | 0x4a2348 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x125, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x125, 4) | inferred |
| 138 | 0x4a2348 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x125, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x125, 4) | inferred |
| 139 | 0x4a2348 | (unique, 0x10000285, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000285, 8) | (register, 0x40a0, 8) | inferred |
| 140 | 0x4a2354 | (unique, 0x22f00, 4) = (ram, 0xa76004, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa76004, 4), (const, 0x1, 4) | exact |
| 141 | 0x4a235c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x4a235c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x538, 8) | inferred |
| 143 | 0x4a2360 | (register, 0x4000, 8) = (ram, 0x31f5d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 144 | 0x4a2360 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x137, 4) | inferred |
| 145 | 0x4a2360 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x137, 4) | inferred |
| 146 | 0x4a2360 | (ram, 0x985c38, 4) = indirect((ram, 0x985c38, 4), (const, 0x137, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (const, 0x137, 4) | inferred |
| 147 | 0x4a2360 | (ram, 0xa76004, 4) = indirect((unique, 0x22f00, 4), (const, 0x137, 4)) | (ram, 0xa76004, 4) | (unique, 0x22f00, 4), (const, 0x137, 4) | inferred |
| 148 | 0x4a2360 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x137, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x137, 4) | inferred |
| 149 | 0x4a2360 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x137, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x137, 4) | inferred |
| 150 | 0x4a2364 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4a2364 | if ((unique, 0x31600, 1)) goto (ram, 0x4a239c, 1) |  | (ram, 0x4a239c, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x4a2368 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x4a2368 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 154 | 0x4a236c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4a236c | if ((unique, 0x31600, 1)) goto (ram, 0x4a239c, 1) |  | (ram, 0x4a239c, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x4a2370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x4a2370 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 158 | 0x4a2374 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 159 | 0x4a2374 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 160 | 0x4a2374 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 161 | 0x4a2374 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a239c, 1) |  | (ram, 0x4a239c, 1), (unique, 0x30c00, 1) | inferred |
| 162 | 0x4a2374 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 163 | 0x4a2378 | (register, 0x4040, 8) = int_and((unique, 0x1000028d, 8), (const, 0xffffffffffffff7f, 8)) | (register, 0x4040, 8) | (unique, 0x1000028d, 8), (const, 0xffffffffffffff7f, 8) | inferred |
| 164 | 0x4a2378 | (unique, 0x1000028d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000028d, 8) | (register, 0x4040, 8) | inferred |
| 165 | 0x4a237c | *((unique, 0xc200, 8)) = (unique, 0x10000295, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000295, 8) | exact |
| 166 | 0x4a237c | (ram, 0x985c38, 4) = indirect((ram, 0x985c38, 4), (const, 0x147, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (const, 0x147, 4) | inferred |
| 167 | 0x4a237c | (ram, 0xa76004, 4) = indirect((ram, 0xa76004, 4), (const, 0x147, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (const, 0x147, 4) | inferred |
| 168 | 0x4a237c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x147, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x147, 4) | inferred |
| 169 | 0x4a237c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x147, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x147, 4) | inferred |
| 170 | 0x4a237c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 171 | 0x4a237c | (unique, 0x10000295, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000295, 8) | (register, 0x4040, 8) | inferred |
| 172 | 0x4a2380 | (register, 0x4040, 8) = int_sext((ram, 0xa76004, 4)) | (register, 0x4040, 8) | (ram, 0xa76004, 4) | inferred |
| 173 | 0x4a2384 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xa76008, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xa76008, 8) | inferred |
| 174 | 0x4a2384 | (unique, 0x24100, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 175 | 0x4a2388 | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 176 | 0x4a2388 | (ram, 0x985c38, 4) = indirect((ram, 0x985c38, 4), (const, 0x154, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (const, 0x154, 4) | inferred |
| 177 | 0x4a2388 | (ram, 0xa76004, 4) = indirect((ram, 0xa76004, 4), (const, 0x154, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (const, 0x154, 4) | inferred |
| 178 | 0x4a2388 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x154, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x154, 4) | inferred |
| 179 | 0x4a2388 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x154, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x154, 4) | inferred |
| 180 | 0x4a238c | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 181 | 0x4a238c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x156, 4) | inferred |
| 182 | 0x4a238c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x156, 4) | inferred |
| 183 | 0x4a238c | (ram, 0x985c38, 4) = indirect((ram, 0x985c38, 4), (const, 0x156, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (const, 0x156, 4) | inferred |
| 184 | 0x4a238c | (ram, 0xa76004, 4) = indirect((ram, 0xa76004, 4), (const, 0x156, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (const, 0x156, 4) | inferred |
| 185 | 0x4a238c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x156, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x156, 4) | inferred |
| 186 | 0x4a238c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x156, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x156, 4) | inferred |
| 187 | 0x4a2394 | (unique, 0x22f00, 4) = (ram, 0xa76004, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa76004, 4), (const, 0x1, 4) | exact |
| 188 | 0x4a239c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x4a239c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 190 | 0x4a239c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 191 | 0x4a239c | (ram, 0x985c38, 4) = phi((ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0x985c38, 4), (ram, 0... | inferred |
| 192 | 0x4a239c | (ram, 0xa76004, 4) = phi((ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa76004, 4), (unique, 0x22f00, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (ram, 0xa76004, 4), (ram, 0xa76004, 4), (unique... | inferred |
| 193 | 0x4a239c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 194 | 0x4a239c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 195 | 0x4a239c | (unique, 0x1000013c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4a239c | (unique, 0x100001e0, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4a239c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e0, 8), (const, 0x28, 8) | inferred |
| 198 | 0x4a23a0 | (register, 0x40d0, 1) = copy((const, 0x1, 1)) | (register, 0x40d0, 1) | (const, 0x1, 1) | inferred |
| 199 | 0x4a23a4 | (register, 0x4040, 8) = int_and((unique, 0x1000029d, 8), (const, 0xffffffffffffff7f, 8)) | (register, 0x4040, 8) | (unique, 0x1000029d, 8), (const, 0xffffffffffffff7f, 8) | inferred |
| 200 | 0x4a23a4 | (unique, 0x1000029d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000029d, 8) | (register, 0x4040, 8) | inferred |
| 201 | 0x4a23a8 | *((unique, 0xc200, 8)) = (unique, 0x100002a5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002a5, 8) | exact |
| 202 | 0x4a23a8 | (ram, 0x985c38, 4) = indirect((ram, 0x985c38, 4), (const, 0x168, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (const, 0x168, 4) | inferred |
| 203 | 0x4a23a8 | (ram, 0xa76004, 4) = indirect((ram, 0xa76004, 4), (const, 0x168, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (const, 0x168, 4) | inferred |
| 204 | 0x4a23a8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x168, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x168, 4) | inferred |
| 205 | 0x4a23a8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x168, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x168, 4) | inferred |
| 206 | 0x4a23a8 | (unique, 0x1000014c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4a23a8 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 208 | 0x4a23a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f0, 8), (const, 0x28, 8) | inferred |
| 209 | 0x4a23a8 | (unique, 0x100002a5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002a5, 8) | (register, 0x4040, 8) | inferred |
| 210 | 0x4a23ac | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x4a23ac | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 212 | 0x4a23b0 | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 213 | 0x4a23b0 | if ((unique, 0x31400, 1)) goto (ram, 0x4a22c0, 1) |  | (ram, 0x4a22c0, 1), (unique, 0x31400, 1) | inferred |
| 214 | 0x4a23b4 | (register, 0x40d0, 1) = phi((register, 0x40d0, 1), (register, 0x40d0, 1)) | (register, 0x40d0, 1) | (register, 0x40d0, 1), (register, 0x40d0, 1) | inferred |
| 215 | 0x4a23b4 | (ram, 0x985c38, 4) = phi((ram, 0x985c38, 4), (ram, 0x985c38, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4), (ram, 0x985c38, 4) | inferred |
| 216 | 0x4a23b4 | (ram, 0xa76004, 4) = phi((ram, 0xa76004, 4), (ram, 0xa76004, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4), (ram, 0xa76004, 4) | inferred |
| 217 | 0x4a23b4 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 218 | 0x4a23b4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 219 | 0x4a23d4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 220 | 0x4a23d4 | (register, 0x4000, 1) = copy((register, 0x40d0, 1)) | (register, 0x4000, 1) | (register, 0x40d0, 1) | inferred |
| 221 | 0x4a23d4 | (ram, 0x985c38, 4) = copy((ram, 0x985c38, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4) | inferred |
| 222 | 0x4a23d4 | (ram, 0xa76004, 4) = copy((ram, 0xa76004, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4) | inferred |
| 223 | 0x4a23d4 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 224 | 0x4a23d4 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 225 | 0x4a23d4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 226 | 0x4a23d4 | (ram, 0x985c38, 4) = copy((ram, 0x985c38, 4)) | (ram, 0x985c38, 4) | (ram, 0x985c38, 4) | inferred |
| 227 | 0x4a23d4 | (ram, 0xa76004, 4) = copy((ram, 0xa76004, 4)) | (ram, 0xa76004, 4) | (ram, 0xa76004, 4) | inferred |
| 228 | 0x4a23d4 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 229 | 0x4a23d4 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 230 | 0x4a23d4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4a2230\n0x4a2298"]
    BB1["Block 1\n0x4a229c\n0x4a22bc"]
    BB2["Block 2\n0x4a22c0\n0x4a22d0"]
    BB3["Block 3\n0x4a22e0\n0x4a22e8"]
    BB4["Block 4\n0x4a22ec\n0x4a22f4"]
    BB5["Block 5\n0x4a22f8\n0x4a2300"]
    BB6["Block 6\n0x4a2304\n0x4a2324"]
    BB7["Block 7\n0x4a2328\n0x4a2334"]
    BB8["Block 8\n0x4a2338\n0x4a2364"]
    BB9["Block 9\n0x4a2368\n0x4a236c"]
    BB10["Block 10\n0x4a2370\n0x4a2374"]
    BB11["Block 11\n0x4a2378\n0x4a2398"]
    BB12["Block 12\n0x4a239c\n0x4a23b0"]
    BB13["Block 13\n0x4a23b4\n0x4a23d4"]
    BB14["Block 14\n0x4a22d4\n0x4a22d8"]
    BB15["Block 15\n0x4a23b4\n0x4a23d4"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB2
    BB12 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a2230 | 0x4a2298 | 0 | 2 |
| 1 | 0x4a229c | 0x4a22bc | 1 | 1 |
| 2 | 0x4a22c0 | 0x4a22d0 | 3 | 2 |
| 3 | 0x4a22e0 | 0x4a22e8 | 1 | 2 |
| 4 | 0x4a22ec | 0x4a22f4 | 1 | 2 |
| 5 | 0x4a22f8 | 0x4a2300 | 1 | 2 |
| 6 | 0x4a2304 | 0x4a2324 | 1 | 2 |
| 7 | 0x4a2328 | 0x4a2334 | 1 | 2 |
| 8 | 0x4a2338 | 0x4a2364 | 1 | 2 |
| 9 | 0x4a2368 | 0x4a236c | 1 | 2 |
| 10 | 0x4a2370 | 0x4a2374 | 1 | 2 |
| 11 | 0x4a2378 | 0x4a2398 | 1 | 1 |
| 12 | 0x4a239c | 0x4a23b0 | 4 | 2 |
| 13 | 0x4a23b4 | 0x4a23d4 | 1 | 0 |
| 14 | 0x4a22d4 | 0x4a22d8 | 6 | 2 |
| 15 | 0x4a23b4 | 0x4a23d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4a2230\n0x4a229b"]
    BB1["Block 1\n0x4a229c\n0x4a22bf"]
    BB2["Block 2\n0x4a22c0\n0x4a22d3"]
    BB3["Block 3\n0x4a22d4\n0x4a22db"]
    BB4["Block 4\n0x4a22dc\n0x4a22df"]
    BB5["Block 5\n0x4a22e0\n0x4a22eb"]
    BB6["Block 6\n0x4a22ec\n0x4a22f7"]
    BB7["Block 7\n0x4a22f8\n0x4a2303"]
    BB8["Block 8\n0x4a2304\n0x4a2327"]
    BB9["Block 9\n0x4a2328\n0x4a2337"]
    BB10["Block 10\n0x4a2338\n0x4a2367"]
    BB11["Block 11\n0x4a2368\n0x4a236f"]
    BB12["Block 12\n0x4a2370\n0x4a2377"]
    BB13["Block 13\n0x4a2378\n0x4a239b"]
    BB14["Block 14\n0x4a239c\n0x4a23b3"]
    BB15["Block 15\n0x4a23b4\n0x4a23d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB15
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a2230 | 0x4a229b | 27 |
| 1 | 0x4a229c | 0x4a22bf | 9 |
| 2 | 0x4a22c0 | 0x4a22d3 | 5 |
| 3 | 0x4a22d4 | 0x4a22db | 2 |
| 4 | 0x4a22dc | 0x4a22df | 1 |
| 5 | 0x4a22e0 | 0x4a22eb | 3 |
| 6 | 0x4a22ec | 0x4a22f7 | 3 |
| 7 | 0x4a22f8 | 0x4a2303 | 3 |
| 8 | 0x4a2304 | 0x4a2327 | 9 |
| 9 | 0x4a2328 | 0x4a2337 | 4 |
| 10 | 0x4a2338 | 0x4a2367 | 12 |
| 11 | 0x4a2368 | 0x4a236f | 2 |
| 12 | 0x4a2370 | 0x4a2377 | 2 |
| 13 | 0x4a2378 | 0x4a239b | 9 |
| 14 | 0x4a239c | 0x4a23b3 | 6 |
| 15 | 0x4a23b4 | 0x4a23d7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 2 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNearestDist | float * |
| parameter | Y | typedef int32 sdword |
| parameter | X | typedef int32 sdword |
| parameter | pNorm | CVector * |
| parameter | pPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x31ecc0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x31f5d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckCameraCollisionPeds["CheckCameraCollisionPeds"]
    CheckPeds_caller["CheckPeds"]
    CheckPeds_caller --> CheckCameraCollisionPeds
    Normalise_callee["Normalise"]
    CheckCameraCollisionPeds -->|"call"| Normalise_callee
    IsPlayer_callee["IsPlayer"]
    CheckCameraCollisionPeds -->|"call"| IsPlayer_callee
    GetBoundCentre_callee["GetBoundCentre"]
    CheckCameraCollisionPeds -->|"call"| GetBoundCentre_callee
    GetNearestDistanceOfPedSphereToCameraNearClip_callee["GetNearestDistanceOfPedSphereToCameraNearClip"]
    CheckCameraCollisionPeds -->|"call"| GetNearestDistanceOfPedSphereToCameraNearClip_callee
    RegisterReference_callee["RegisterReference"]
    CheckCameraCollisionPeds -->|"call"| RegisterReference_callee
    GetTaskHold_callee["GetTaskHold"]
    CheckCameraCollisionPeds -->|"call"| GetTaskHold_callee
    RegisterReference_callee["RegisterReference"]
    CheckCameraCollisionPeds -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckPeds` | `CCollision` | `0x4a271c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4a2290` | No | Yes | Normalise |
| `IsPlayer` | `CPed` | `0x328750` | `0x4a22fc` | No | Yes | IsPlayer |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4a2308` | No | Yes | GetBoundCentre |
| `GetNearestDistanceOfPedSphereToCameraNearClip` | `—` | `0x31ecc0` | `0x4a232c` | No | Yes | GetNearestDistanceOfPedSphereToCameraNearClip |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4a2348` | No | Yes | RegisterReference |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x4a2360` | No | Yes | GetTaskHold |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4a238c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870ea0` | — | — | INDIRECTION | No | Yes |
| `0x8b1348` | — | — | DATA | No | Yes |
| `0x4a27ac` | CCollision::CheckPeds | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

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

