# Function: `PlaceOnRoadProperly`

> **Qualified Name:** `CBike::PlaceOnRoadProperly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7881f0` |
| **Signature** | `void PlaceOnRoadProperly(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 182 |
| **Body Range** | `0x7881f0` .. `0x7884c7` |

## Function Metadata

**Comment:**

Bike.cpp:5297
DWARF DIE: 10f6fd6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlaceOnRoadProperly(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7881f0
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void PlaceOnRoadProperly(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: atanf @ 0x32a460 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: CBike * | CBike
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: CEntity * | CEntity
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
 * TYPE: ulong | ulong
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CColModel * | CColModel
 * TYPE: bool | bool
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
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:5297
   DWARF DIE: 10f6fd6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlaceOnRoadProperly(CBike * this) */

void __thiscall CBike::PlaceOnRoadProperly(CBike *this)

{
  ulong uVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  bool bVar4;
  CColModel *pCVar5;
  CMatrix *pCVar6;
  CFlags CVar7;
  float fVar8;
  float extraout_s0;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  RwReal RVar14;
  float fVar15;
  RwReal RVar16;
  CVector CVar17;
  CVector local_b0;
  CColPoint CStack_a0;
  CEntity *local_28;
  
                    /* Unresolved local var: float CarLengthFront@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector HighPoint@[???]
                       Unresolved local var: float Elevation@[???]
                       Unresolved local var: float CosElevation@[???]
                       Unresolved local var: float SinElevation@[???]
                       Unresolved local var: CVector FrontPoint@[???]
                       Unresolved local var: CVector RearPoint@[???]
                       Unresolved local var: CVector VecAlongLength@[???]
                       Unresolved local var: CVector ResultCoors@[???]
                       Unresolved local var: CVector Up@[???]
                       Unresolved local var: float CarLengthRear@[???] */
  pCVar5 = CEntity::GetColModel((CEntity *)this);
  fVar11 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  pCVar5 = CEntity::GetColModel((CEntity *)this);
  pCVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  fVar12 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  pCVar2 = pCVar3;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar6->tx;
  }
  fVar8 = (pCVar2->m_translate).super_RwV3d.x;
  fVar9 = (pCVar2->m_translate).super_RwV3d.y;
  fVar10 = (pCVar2->m_translate).super_RwV3d.z;
  fVar15 = fVar8 + fVar12 * pCVar6->xy;
  fVar8 = fVar8 + pCVar6->xy * fVar11;
  fVar13 = fVar9 + pCVar6->yy * fVar11;
  local_b0.super_RwV3d.z = fVar10 + 5.0;
  fVar9 = fVar9 + fVar12 * pCVar6->yy;
  local_b0.super_RwV3d.x = fVar8;
  local_b0.super_RwV3d.y = fVar13;
  bVar4 = CWorld::ProcessVerticalLine
                    (&local_b0,fVar10 + -5.0,&CStack_a0,&local_28,true,false,false,false,false,false
                     ,(CStoredCollPoly *)0x0);
  if (bVar4) {
    CVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags;
    (this->super_CVehicle).StoredCollPolys[0].lighting = (uint)CStack_a0.m_dataB.m_lighting;
    (this->super_CVehicle).pEntityWeAreOnForVisibilityCheck = local_28;
    uVar1 = (ulong)CVar7 & 0x3fffffff | ((ulong)local_28->m_nFlags >> 0x1e & 1) << 0x1e;
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)CVar7 & 0xffffffff80000000 | uVar1);
    pCVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)CVar7 & 0xffffffff00000000 |
                 uVar1 | ((ulong)local_28->m_nFlags >> 0x1f & 1) << 0x1f);
    RVar14 = CStack_a0.m_vecPosition.super_RwV3d.z;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = pCVar3;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    RVar14 = (pCVar2->m_translate).super_RwV3d.z;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = pCVar3;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar6->tx;
  }
  fVar10 = (pCVar2->m_translate).super_RwV3d.z;
  local_b0.super_RwV3d.z = fVar10 + 5.0;
  local_b0.super_RwV3d.x = fVar15;
  local_b0.super_RwV3d.y = fVar9;
  bVar4 = CWorld::ProcessVerticalLine
                    (&local_b0,fVar10 + -5.0,&CStack_a0,&local_28,true,false,false,false,false,false
                     ,(CStoredCollPoly *)0x0);
  if (bVar4) {
    CVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags;
    pCVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    (this->super_CVehicle).StoredCollPolys[1].lighting = (uint)CStack_a0.m_dataB.m_lighting;
    (this->super_CVehicle).pEntityWeAreOnForVisibilityCheck = local_28;
    uVar1 = (ulong)CVar7 & 0x3fffffff | ((ulong)local_28->m_nFlags >> 0x1e & 1) << 0x1e;
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)CVar7 & 0xffffffff80000000 | uVar1);
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)CVar7 & 0xffffffff00000000 |
                 uVar1 | ((ulong)local_28->m_nFlags >> 0x1f & 1) << 0x1f);
    RVar16 = CStack_a0.m_vecPosition.super_RwV3d.z;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar6->tx;
    }
    RVar16 = (pCVar3->m_translate).super_RwV3d.z;
  }
  fVar11 = fVar11 - fVar12;
                    /* Begin: inline float ATan(float x) */
  fVar12 = atanf((RVar14 - RVar16) / fVar11);
                    /* Begin: inline float Cos(float f) */
  fVar10 = cosf(fVar12);
                    /* Begin: inline float Sin(float f) */
  fVar12 = sinf(fVar12);
  pCVar6->xx = (fVar13 - fVar9) / fVar11;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yx =
       -(fVar8 - fVar15) / fVar11;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zx = 0.0;
  pCVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar6->xy = -(fVar10 * pCVar6->yx);
  pCVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar6->yy = fVar10 * pCVar6->xx;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zy = fVar12;
  pCVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  CVar17 = CrossProduct((CVector *)pCVar6,(CVector *)&pCVar6->xy);
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xz =
       CVar17.super_RwV3d.x;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar8 = (fVar8 + fVar15) * 0.5;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yz =
       CVar17.super_RwV3d.y;
  fVar12 = (fVar13 + fVar9) * 0.5;
  ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zz =
       CVar17.super_RwV3d.z;
  (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x36])
            (this);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  fVar11 = extraout_s0 + (RVar14 + RVar16) * 0.5;
  if (pCVar6 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
    super_RwV3d.x = fVar8;
    (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
    super_RwV3d.y = fVar12;
    (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
    super_RwV3d.z = fVar11;
  }
  else {
    pCVar6->tx = fVar8;
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty = fVar12;
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz = fVar11;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x788218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000cdd, 8)` | Direct function call |
| 1 | `0x788218` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x788218` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x788218` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x788218` | **CAST** | `(unique, 0x10000cdd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x78821c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x78821c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78821c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78821c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001c5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x78821c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78821c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x788224` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000ce5, 8)` | Direct function call |
| 12 | `0x788224` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x788224` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x788224` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x788224` | **CAST** | `(unique, 0x10000ce5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x788228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x788228` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x788228` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x788228` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x788228` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x788228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x78822c` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x78822c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x78822c` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x78822c` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x78822c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000275, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x788230` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x788230` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x788230` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x788230` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x788230` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x788230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x788238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x78823c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x788240` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x788240` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cb5, 8), (unique, 0x10000cbd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x788240` | **COPY** | `(unique, 0x10000cb5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x788240` | **COPY** | `(unique, 0x10000cbd, 8)` | `(unique, 0x10000ced, 8)` | Direct copy/assignment of a value |
| 39 | `0x788240` | **CAST** | `(unique, 0x10000ced, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x788244` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c55, 8)` | Load value from memory address |
| 41 | `0x788244` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 42 | `0x788244` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x788244` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x788244` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x788244` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x788244` | **PTRSUB** | `(unique, 0x10000c3d, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x788244` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000c3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x788248` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 49 | `0x788248` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x788248` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x788248` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x78824c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x78824c` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x78824c` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x78824c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x788254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x788258` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 58 | `0x788258` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x78825c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 60 | `0x78825c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x788260` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 62 | `0x788260` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x788264` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 64 | `0x788268` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 65 | `0x78826c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x788270` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x788288` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 68 | `0x788288` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x78829c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 70 | `0x78829c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000ccd, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x78829c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000cd5, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x78829c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5020, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x78829c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x78829c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x78829c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x78829c` | **COPY** | `(unique, 0x10000ccd, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 77 | `0x78829c` | **COPY** | `(unique, 0x10000cd5, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 78 | `0x7882a0` | **CBRANCH** | `` | `(ram, 0x7882e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7882ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x7882ac` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7882ac` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7882ac` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7882ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7882b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 85 | `0x7882b0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff85, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x7882b0` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7882b0` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000395, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7882b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7882b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffd8, 8)` | Store value to memory address |
| 90 | `0x7882b8` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7882b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bd, 8), (const, 0x5f0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7882bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x7882bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7882c0` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10000cfd, 8), (const, 0x1e, 8)` | Unsigned (logical) right bit shift |
| 95 | `0x7882c0` | **CAST** | `(unique, 0x10000cfd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 96 | `0x7882c4` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x10000139, 8), (const, 0x1e, 8)` | Left bit shift |
| 97 | `0x7882c4` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x10000d05, 8), (const, 0xffffffff80000000, 8)` | Bitwise AND |
| 98 | `0x7882c4` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x100000d1, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 99 | `0x7882c4` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 100 | `0x7882c4` | **INT_AND** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000d0d, 8), (const, 0x3fffffff, 8)` | Bitwise AND |
| 101 | `0x7882c4` | **INT_AND** | `(unique, 0x10000139, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 102 | `0x7882c4` | **CAST** | `(unique, 0x10000d05, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 103 | `0x7882c4` | **CAST** | `(unique, 0x10000d0d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 104 | `0x7882c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d15, 8)` | Store value to memory address |
| 105 | `0x7882c8` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7882c8` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7882c8` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7882c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7882c8` | **CAST** | `(unique, 0x10000d15, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 110 | `0x7882cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x7882cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7882d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x7882d0` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7882d0` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7882d0` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7882d0` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7882d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7882d4` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10000d1d, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 119 | `0x7882d4` | **CAST** | `(unique, 0x10000d1d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 120 | `0x7882d8` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x10000159, 8), (const, 0x1f, 8)` | Left bit shift |
| 121 | `0x7882d8` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 122 | `0x7882d8` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x10000161, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 123 | `0x7882d8` | **INT_AND** | `(unique, 0x10000159, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 124 | `0x7882d8` | **INT_AND** | `(unique, 0x10000161, 8)` | `(unique, 0x10000d25, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 125 | `0x7882d8` | **CAST** | `(unique, 0x10000d25, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 126 | `0x7882dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d2d, 8)` | Store value to memory address |
| 127 | `0x7882dc` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7882dc` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7882dc` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7882dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000485, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7882dc` | **CAST** | `(unique, 0x10000d2d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 132 | `0x7882e0` | **BRANCH** | `` | `(ram, 0x7882f8, 1)` | Unconditional jump to target address |
| 133 | `0x7882e0` | **COPY** | `(unique, 0x10000cc5, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 134 | `0x7882e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x7882e4` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7882e4` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7882e4` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x100004ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7882e4` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7882e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7882e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7882ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x7882f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7882f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ca5, 8), (unique, 0x10000cad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7882f0` | **COPY** | `(unique, 0x10000ca5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 145 | `0x7882f0` | **COPY** | `(unique, 0x10000cad, 8)` | `(unique, 0x10000cf5, 8)` | Direct copy/assignment of a value |
| 146 | `0x7882f0` | **CAST** | `(unique, 0x10000cf5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x7882f4` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x7882f4` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7882f4` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x100004ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7882f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7882f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7882f8` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000cc5, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7882f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7882fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x788300` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x788300` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c95, 8), (unique, 0x10000c9d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x788300` | **COPY** | `(unique, 0x10000c95, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 158 | `0x788300` | **COPY** | `(unique, 0x10000c9d, 8)` | `(unique, 0x10000d35, 8)` | Direct copy/assignment of a value |
| 159 | `0x788300` | **CAST** | `(unique, 0x10000d35, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 160 | `0x788304` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x788304` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x788304` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(unique, 0x1000051d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x788304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x78830c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x788310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x788314` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 167 | `0x788318` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 168 | `0x78831c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x788344` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 170 | `0x788344` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000cd1, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x788344` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000cd9, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x788344` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5020, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x788344` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x788344` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x788344` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x788344` | **COPY** | `(unique, 0x10000cd1, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 177 | `0x788344` | **COPY** | `(unique, 0x10000cd9, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 178 | `0x788358` | **CBRANCH** | `` | `(ram, 0x78839c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 179 | `0x788364` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x788364` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x788364` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x1000055d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x788364` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x1000056d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x788364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000057d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x788368` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x788368` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x788368` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x10000595, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x788368` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(unique, 0x100005a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x788368` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x788368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x78836c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 191 | `0x78836c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff85, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x78836c` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x78836c` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x100005dd, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x78836c` | **PTRADD** | `(unique, 0x100005fd, 8)` | `(unique, 0x100005ed, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x78836c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005fd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x788374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffd8, 8)` | Store value to memory address |
| 197 | `0x788374` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x788374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060d, 8), (const, 0x5f0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x788378` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x788378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x78837c` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10000d45, 8), (const, 0x1e, 8)` | Unsigned (logical) right bit shift |
| 202 | `0x78837c` | **CAST** | `(unique, 0x10000d45, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 203 | `0x788380` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x10000179, 8), (const, 0x1e, 8)` | Left bit shift |
| 204 | `0x788380` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x10000d4d, 8), (const, 0xffffffff80000000, 8)` | Bitwise AND |
| 205 | `0x788380` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000101, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 206 | `0x788380` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 207 | `0x788380` | **INT_AND** | `(unique, 0x10000101, 8)` | `(unique, 0x10000d55, 8), (const, 0x3fffffff, 8)` | Bitwise AND |
| 208 | `0x788380` | **INT_AND** | `(unique, 0x10000179, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 209 | `0x788380` | **CAST** | `(unique, 0x10000d4d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 210 | `0x788380` | **CAST** | `(unique, 0x10000d55, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 211 | `0x788384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d5d, 8)` | Store value to memory address |
| 212 | `0x788384` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x788384` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x1000062d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x788384` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x1000063d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x788384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000064d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x788384` | **CAST** | `(unique, 0x10000d5d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 217 | `0x788388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x788388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x78838c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000d65, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 220 | `0x78838c` | **CAST** | `(unique, 0x10000d65, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 221 | `0x788390` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x10000199, 8), (const, 0x1f, 8)` | Left bit shift |
| 222 | `0x788390` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 223 | `0x788390` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x100001a1, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 224 | `0x788390` | **INT_AND** | `(unique, 0x10000199, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 225 | `0x788390` | **INT_AND** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000d6d, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 226 | `0x788390` | **CAST** | `(unique, 0x10000d6d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 227 | `0x788394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d75, 8)` | Store value to memory address |
| 228 | `0x788394` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x788394` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(unique, 0x1000066d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x788394` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(unique, 0x1000067d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x788394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000068d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x788394` | **CAST** | `(unique, 0x10000d75, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 233 | `0x788398` | **BRANCH** | `` | `(ram, 0x7883b0, 1)` | Unconditional jump to target address |
| 234 | `0x788398` | **COPY** | `(unique, 0x10000cc9, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 235 | `0x78839c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x78839c` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x78839c` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x100006a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x78839c` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x100006b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x78839c` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x100006c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x78839c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7883a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7883a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 243 | `0x7883a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x7883a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c85, 8), (unique, 0x10000c8d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7883a8` | **COPY** | `(unique, 0x10000c85, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 246 | `0x7883a8` | **COPY** | `(unique, 0x10000c8d, 8)` | `(unique, 0x10000d3d, 8)` | Direct copy/assignment of a value |
| 247 | `0x7883a8` | **CAST** | `(unique, 0x10000d3d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 248 | `0x7883ac` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x7883ac` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7883ac` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0x100006f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7883ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000705, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7883b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 253 | `0x7883b0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7883b0` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x10000cc9, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7883b8` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 256 | `0x7883bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point division |
| 257 | `0x7883c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a460, 8), (register, 0x5000, 4)` | Direct function call |
| 258 | `0x7883c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7883c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7883c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7883c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 262 | `0x7883c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7883c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7883c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7883d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 266 | `0x7883d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7883d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7883d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7883d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 270 | `0x7883dc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point division |
| 271 | `0x7883e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071d, 8), (register, 0x5020, 4)` | Store value to memory address |
| 272 | `0x7883e0` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7883e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x7883e4` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7883e4` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0x10000725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7883e4` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(unique, 0x10000735, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7883e4` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0x10000745, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7883e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000755, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7883e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 280 | `0x7883ec` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 281 | `0x7883f0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point division |
| 282 | `0x7883f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 283 | `0x7883f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7883f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x7883f8` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7883f8` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(unique, 0x10000775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7883f8` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x10000785, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7883f8` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x10000795, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7883f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7883fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 291 | `0x7883fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x788400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x788400` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x788400` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0x100007c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x788400` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x100007d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x788400` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(unique, 0x100007e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x788400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x788404` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 299 | `0x788404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x788408` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 301 | `0x788408` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 302 | `0x78840c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 303 | `0x78840c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x788410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x788410` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x788410` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x1000081d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x788410` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x1000082d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x788410` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x1000083d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x788410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x788414` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000865, 8)` | Load value from memory address |
| 311 | `0x788414` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x788418` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 313 | `0x78841c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 314 | `0x78841c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x788420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x788420` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x788420` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0x10000875, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x788420` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x10000885, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x788420` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x10000895, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x788420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x788424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 322 | `0x788424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x788428` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x788428` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x788428` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(unique, 0x100008c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x788428` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0x100008d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x788428` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(unique, 0x100008e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x788428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x78842c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x788430` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000d7d, 8), (unique, 0x10000d85, 8)` | Direct function call |
| 331 | `0x788430` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 332 | `0x788430` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x788430` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x788430` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x788430` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x788430` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x788430` | **CAST** | `(unique, 0x10000d7d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 338 | `0x788430` | **CAST** | `(unique, 0x10000d85, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 339 | `0x788434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x788434` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x788434` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(unique, 0x10000915, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x788434` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(unique, 0x10000925, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x788434` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x10000935, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x788434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000945, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x78843c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 346 | `0x78843c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x788440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 348 | `0x788440` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x788440` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(unique, 0x10000965, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x788440` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(unique, 0x10000975, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x788440` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0x10000985, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x788440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000995, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x788444` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 354 | `0x78844c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 355 | `0x788450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 356 | `0x788450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x788454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x788454` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x788454` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0x100009b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x788454` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(unique, 0x100009c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x788454` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x100009d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x788454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x788458` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5160, 4)` | Floating-point addition |
| 364 | `0x78845c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 365 | `0x788460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 366 | `0x788460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x788464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c75, 8)` | Load value from memory address |
| 368 | `0x788464` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x788464` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x10000a05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x788464` | **PTRSUB** | `(unique, 0x10000c5d, 8)` | `(unique, 0x10000c45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x788464` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(unique, 0x10000c5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x788464` | **PTRSUB** | `(unique, 0x10000c75, 8)` | `(unique, 0x10000c6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x78846c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x78846c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x788470` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x51c0, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 376 | `0x788474` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 377 | `0x788474` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x788474` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x788474` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x788474` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x788478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x788478` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x788478` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(unique, 0x10000a0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x788478` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(unique, 0x10000a1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x788478` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(unique, 0x10000a2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x788478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a3d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x78847c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 388 | `0x78847c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 389 | `0x788480` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 390 | `0x788480` | **CBRANCH** | `` | `(ram, 0x78849c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 391 | `0x788484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 392 | `0x788484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x788488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x788488` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x788488` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(unique, 0x10000a5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x788488` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(unique, 0x10000a6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x788488` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0x10000a7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x788488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a8d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x78848c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 400 | `0x78848c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x788490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 402 | `0x788490` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x788490` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(unique, 0x10000aad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x788490` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(unique, 0x10000abd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x788490` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(unique, 0x10000acd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x788490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000add, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x788494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 408 | `0x788494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x788498` | **BRANCH** | `` | `(ram, 0x7884a4, 1)` | Unconditional jump to target address |
| 410 | `0x78849c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c65, 8), (register, 0x5120, 4)` | Store value to memory address |
| 411 | `0x78849c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 412 | `0x78849c` | **PTRSUB** | `(unique, 0x10000afd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x78849c` | **PTRSUB** | `(unique, 0x10000b0d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x78849c` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x78849c` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0x10000afd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x78849c` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000b15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x78849c` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(unique, 0x10000b25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x78849c` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(unique, 0x10000b35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x78849c` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(unique, 0x10000b45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x78849c` | **PTRSUB** | `(unique, 0x10000b75, 8)` | `(unique, 0x10000b55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x78849c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x78849c` | **PTRSUB** | `(unique, 0x10000b8d, 8)` | `(unique, 0x10000b75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x78849c` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(unique, 0x10000b8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x78849c` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(unique, 0x10000b9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x78849c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000bad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x78849c` | **PTRSUB** | `(unique, 0x10000c4d, 8)` | `(unique, 0x10000b0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x78849c` | **PTRSUB** | `(unique, 0x10000c65, 8)` | `(unique, 0x10000c4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7884a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 429 | `0x7884a0` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x7884a0` | **PTRSUB** | `(unique, 0x10000bd5, 8)` | `(unique, 0x10000bc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7884a0` | **PTRSUB** | `(unique, 0x10000be5, 8)` | `(unique, 0x10000bd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7884a0` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(unique, 0x10000be5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7884a0` | **PTRSUB** | `(unique, 0x10000c05, 8)` | `(unique, 0x10000bf5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7884a0` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(unique, 0x10000c05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7884a0` | **PTRSUB** | `(unique, 0x10000c25, 8)` | `(unique, 0x10000c15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7884a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c25, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7884c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 583 | 1753 | 1170 |
| fVar8 | (register, 0x5000, 4) | ? | — | 92 | 136 | 44 |
| fVar8 | (register, 0x5120, 4) | ? | — | 541 | 661 | 120 |
| fVar8 | (register, 0x5180, 4) | ? | — | 136 | 2341 | 2205 |
| this | (register, 0x4000, 8) | ? | — | 579 | 2346 | 1767 |
| fVar10 | (register, 0x5000, 4) | ? | — | 433 | 502 | 69 |
| fVar10 | (register, 0x5020, 4) | ? | — | 272 | 301 | 29 |
| fVar10 | (register, 0x5080, 4) | ? | — | 116 | 144 | 28 |
| fVar9 | (register, 0x5060, 4) | ? | — | 98 | 167 | 69 |
| fVar9 | (register, 0x5160, 4) | ? | — | 167 | 2344 | 2177 |
| fVar12 | (register, 0x5000, 4) | ? | — | 428 | 441 | 13 |
| fVar12 | (register, 0x5000, 4) | ? | — | 441 | 512 | 71 |
| fVar12 | (register, 0x5100, 4) | ? | — | 555 | 663 | 108 |
| fVar12 | (register, 0x5120, 4) | ? | — | 60 | 417 | 357 |
| fVar11 | (register, 0x5000, 4) | ? | — | 583 | 665 | 82 |
| fVar11 | (register, 0x5100, 4) | ? | — | 42 | 417 | 375 |
| fVar11 | (register, 0x51c0, 4) | ? | — | 417 | 466 | 49 |
| RVar14 | (unique, 0x10000cc5, 4) | ? | — | 1709 | 2339 | 630 |
| RVar14 | (register, 0x51c0, 4) | ? | — | 410 | 1709 | 1299 |
| RVar14 | (register, 0x51c0, 4) | ? | — | 719 | 1709 | 990 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 138 | 2343 | 2205 |
| RVar16 | (unique, 0x10000cc9, 4) | ? | — | 1726 | 2340 | 614 |
| RVar16 | (register, 0x51e0, 4) | ? | — | 410 | 1726 | 1316 |
| RVar16 | (register, 0x51e0, 4) | ? | — | 690 | 1726 | 1036 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 134 | 2342 | 2208 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 523 | 752 | 229 |
| local_b0 | (unique, 0x10000ccd, 4) | ? | — | 1812 | 2341 | 529 |
| local_b0 | (unique, 0x10000cd1, 4) | ? | — | 1813 | 2342 | 529 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1812 | 1812 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1813 | 1814 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1814 | 1815 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1815 | 1816 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1816 | 1817 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1817 | 1818 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1818 | 1818 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1936 | 1936 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1936 | 1937 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1937 | 1938 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 204 | 2061 | 1857 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 366 | 2135 | 1769 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1837 | 1837 | 0 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1837 | 1838 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1838 | 1839 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1839 | 2339 | 500 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1840 | 2340 | 500 |
| uVar1 | (unique, 0x29900, 8) | ? | — | 222 | 245 | 23 |
| uVar1 | (unique, 0x29900, 8) | ? | — | 384 | 405 | 21 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 2011 | 2337 | 326 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 816 | 2153 | 1337 |
| pCVar3 | (unique, 0x10000c85, 8) | ? | — | 816 | 2331 | 1515 |
| pCVar3 | (unique, 0x10000c8d, 8) | ? | — | 816 | 2332 | 1516 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 821 | 2030 | 1209 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 819 | 2088 | 1269 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 818 | 2094 | 1276 |
| pCVar2 | (unique, 0x10000c95, 8) | ? | — | 818 | 2333 | 1515 |
| pCVar2 | (unique, 0x10000c9d, 8) | ? | — | 818 | 2334 | 1516 |
| pCVar2 | (unique, 0x10000ca5, 8) | ? | — | 819 | 2335 | 1516 |
| pCVar2 | (unique, 0x10000cad, 8) | ? | — | 819 | 2336 | 1517 |
| pCVar2 | (unique, 0x10000cb5, 8) | ? | — | 821 | 2337 | 1516 |
| pCVar2 | (unique, 0x10000cbd, 8) | ? | — | 821 | 2338 | 1517 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 40 | 1985 | 1945 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 49 | 2012 | 1963 |
| bVar4 | (register, 0x4000, 1) | ? | — | 182 | 187 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 330 | 347 | 17 |
| CVar7 | (register, 0x4050, 8) | ? | — | 198 | 2354 | 2156 |
| CVar7 | (register, 0x4050, 8) | ? | — | 358 | 2363 | 2005 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 514 | 2365 | 1851 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 51 | 2029 | 1978 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 262 | 2093 | 1831 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 229 | 1028 | 799 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 696 | 2087 | 1391 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 479 | 2189 | 1710 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 495 | 2200 | 1705 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 581 | 2261 | 1680 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 1051 | 2158 | 1107 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 360 | 1051 | 691 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 667 | 2152 | 1485 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar14 | (register, 0x51c0, 4) | 0x7882f8 | FLOAT_SUB@0x7883b0, FLOAT_ADD@0x788470 |
| RVar16 | (register, 0x51e0, 4) | 0x7883b0 | FLOAT_SUB@0x7883b0, FLOAT_ADD@0x788470 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7883a8 | PTRSUB@0x7883ac |
| pCVar2 | (unique, 0x3b500, 8) | 0x788240 | PTRSUB@0x788244, PTRSUB@0x788244, PTRSUB@0x78824c |
| pCVar2 | (unique, 0x3b500, 8) | 0x7882f0 | PTRSUB@0x7882f4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x788300 | PTRSUB@0x788304 |
| pCVar6 | (register, 0x4040, 8) | 0x7882f8 | PTRSUB@0x7882f8, INT_NOTEQUAL@0x7882fc |
| pCVar6 | (register, 0x40a8, 8) | 0x7883b0 | PTRSUB@0x7883e0 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 239

## Decompiler AST

Nodes: 895 | Edges: 894

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7881f0 | — |
| block_1 | BlockNode | B1 | 0x788240 | — |
| block_2 | BlockNode | B2 | 0x788240 | — |
| block_3 | BlockNode | B3 | 0x7882e4 | — |
| block_4 | BlockNode | B4 | 0x7882f0 | — |
| block_5 | BlockNode | B5 | 0x7882f0 | — |
| block_6 | BlockNode | B6 | 0x7882a4 | — |
| block_7 | BlockNode | B7 | 0x7882f8 | — |
| block_8 | BlockNode | B8 | 0x788300 | — |
| block_9 | BlockNode | B9 | 0x788300 | — |
| block_10 | BlockNode | B10 | 0x78839c | — |
| block_11 | BlockNode | B11 | 0x7883a8 | — |
| block_12 | BlockNode | B12 | 0x7883a8 | — |
| block_13 | BlockNode | B13 | 0x78835c | — |
| block_14 | BlockNode | B14 | 0x7883b0 | — |
| block_15 | BlockNode | B15 | 0x78849c | — |
| block_16 | BlockNode | B16 | 0x788484 | — |
| block_17 | BlockNode | B17 | 0x7884a4 | — |
| stmt_0 | StmtNode | call | 0x788218 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000cdd, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x788218 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x28, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x788218 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x28, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x788218 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x28, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x788218 | 4 |
| expr_9 | ExprNode | (unique, 0x10000cdd, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x78821c | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78821c | 6 |
| expr_13 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78821c | 7 |
| expr_15 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78821c | 8 |
| expr_17 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001c5, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78821c | 9 |
| expr_19 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78821c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e5, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | call | 0x788224 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000ce5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x788224 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x788224 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x788224 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x788224 | 15 |
| expr_31 | ExprNode | (unique, 0x10000ce5, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x788228 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x788228 | 17 |
| expr_35 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x788228 | 18 |
| expr_37 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x788228 | 19 |
| expr_39 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x788228 | 20 |
| expr_41 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x788228 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022d, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x78822c | 22 |
| expr_45 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x78822c | 23 |
| expr_47 | ExprNode | (unique, 0x10000255, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x78822c | 24 |
| expr_49 | ExprNode | (unique, 0x10000265, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x78822c | 25 |
| expr_51 | ExprNode | (unique, 0x10000275, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x78822c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000275, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x788230 | 27 |
| expr_55 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x788230 | 28 |
| expr_57 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x788230 | 29 |
| expr_59 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x788230 | 30 |
| expr_61 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x788230 | 31 |
| expr_63 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x788230 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bd, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x788238 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x78823c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x788240 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x788240 | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000cb5, 8), (unique, 0x10000cbd, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x788240 | 37 |
| expr_75 | ExprNode | (unique, 0x10000cb5, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x788240 | 38 |
| expr_77 | ExprNode | (unique, 0x10000cbd, 8) (unique, 0x10000ced, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x788240 | 39 |
| expr_79 | ExprNode | (unique, 0x10000ced, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x788244 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000c55, 8) | — | — |
| stmt_82 | StmtNode | load | 0x788244 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x788244 | 42 |
| expr_85 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x788244 | 43 |
| expr_87 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x788244 | 44 |
| expr_89 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x788244 | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002f5, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x788244 | 46 |
| expr_93 | ExprNode | (unique, 0x10000c3d, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x788244 | 47 |
| expr_95 | ExprNode | (unique, 0x10000c55, 8) (unique, 0x10000c3d, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x788248 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_98 | StmtNode | load | 0x788248 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x788248 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x788248 | 51 |
| expr_103 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_104 | StmtNode | load | 0x78824c | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x78824c | 53 |
| expr_107 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x78824c | 54 |
| expr_109 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x78824c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032d, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x788254 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x788258 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x788258 | 58 |
| expr_117 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x78825c | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x78825c | 60 |
| expr_121 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x788260 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x788260 | 62 |
| expr_125 | ExprNode | (register, 0x51a0, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x788264 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x788268 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0x40a00000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x78826c | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x788270 | 66 |
| expr_133 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x788288 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x788288 | 68 |
| expr_137 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | call | 0x78829c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x78829c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x10000ccd, 4), (const, 0xb6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x78829c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x10000cd5, 4), (const, 0xb6, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x78829c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5020, 4), (const, 0xb6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x78829c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x78829c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0xb6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x78829c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xb6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x78829c | 76 |
| expr_153 | ExprNode | (unique, 0x10000ccd, 4) (register, 0x5180, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x78829c | 77 |
| expr_155 | ExprNode | (unique, 0x10000cd5, 4) (register, 0x51a0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x7882a0 | 78 |
| expr_157 | ExprNode | None (ram, 0x7882e4, 1), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | load | 0x7882ac | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7882ac | 80 |
| expr_161 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7882ac | 81 |
| expr_163 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7882ac | 82 |
| expr_165 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x1000036d, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7882ac | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037d, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | store | 0x7882b0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7882b0 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff85, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7882b0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7882b0 | 87 |
| expr_175 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000395, 8), (const, 0x6ac, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7882b0 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a5, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | store | 0x7882b8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7882b8 | 90 |
| expr_181 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7882b8 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bd, 8), (const, 0x5f0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7882bc | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7882bc | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7882c0 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (unique, 0x10000cfd, 8), (const, 0x1e, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7882c0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000cfd, 8) (register, 0x4048, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7882c4 | 96 |
| expr_193 | ExprNode | (unique, 0x29400, 8) (unique, 0x10000139, 8), (const, 0x1e, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7882c4 | 97 |
| expr_195 | ExprNode | (unique, 0x29800, 8) (unique, 0x10000d05, 8), (const, 0xffffffff80000000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7882c4 | 98 |
| expr_197 | ExprNode | (unique, 0x29900, 8) (unique, 0x100000d1, 8), (unique, 0x29400, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7882c4 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 8) (unique, 0x29800, 8), (unique, 0x29900, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7882c4 | 100 |
| expr_201 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000d0d, 8), (const, 0x3fffffff, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7882c4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000139, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7882c4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000d05, 8) (register, 0x4050, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7882c4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000d0d, 8) (register, 0x4050, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7882c8 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d15, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7882c8 | 105 |
| expr_211 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7882c8 | 106 |
| expr_213 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7882c8 | 107 |
| expr_215 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003ed, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7882c8 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fd, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7882c8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000d15, 8) (register, 0x4050, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7882cc | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7882cc | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | load | 0x7882d0 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7882d0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000041d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7882d0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x1000041d, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7882d0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x1000042d, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7882d0 | 116 |
| expr_233 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x1000043d, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7882d0 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000044d, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7882d4 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (unique, 0x10000d1d, 8), (const, 0x1f, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7882d4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000d1d, 8) (register, 0x4048, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7882d8 | 120 |
| expr_241 | ExprNode | (unique, 0x29400, 8) (unique, 0x10000159, 8), (const, 0x1f, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7882d8 | 121 |
| expr_243 | ExprNode | (unique, 0x29900, 8) (unique, 0x29900, 8), (unique, 0x29400, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7882d8 | 122 |
| expr_245 | ExprNode | (register, 0x4050, 8) (unique, 0x10000161, 8), (unique, 0x29900, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7882d8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000159, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7882d8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000d25, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7882d8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000d25, 8) (register, 0x4050, 8) | — | — |
| stmt_252 | StmtNode | store | 0x7882dc | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d2d, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7882dc | 127 |
| expr_255 | ExprNode | (unique, 0x10000465, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7882dc | 128 |
| expr_257 | ExprNode | (unique, 0x10000475, 8) (unique, 0x10000465, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7882dc | 129 |
| expr_259 | ExprNode | (unique, 0x10000485, 8) (unique, 0x10000475, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7882dc | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000485, 8), (const, 0x28, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7882dc | 131 |
| expr_263 | ExprNode | (unique, 0x10000d2d, 8) (register, 0x4050, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x7882e0 | 132 |
| expr_265 | ExprNode | None (ram, 0x7882f8, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7882e0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000cc5, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_268 | StmtNode | load | 0x7882e4 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7882e4 | 135 |
| expr_271 | ExprNode | (unique, 0x1000049d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7882e4 | 136 |
| expr_273 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x1000049d, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7882e4 | 137 |
| expr_275 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x100004ad, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7882e4 | 138 |
| expr_277 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x100004bd, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7882e4 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004cd, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7882e8 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7882ec | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x7882f0 | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7882f0 | 143 |
| expr_287 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000ca5, 8), (unique, 0x10000cad, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7882f0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000ca5, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7882f0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000cad, 8) (unique, 0x10000cf5, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7882f0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000cf5, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | load | 0x7882f4 | 147 |
| expr_295 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7882f4 | 148 |
| expr_297 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7882f4 | 149 |
| expr_299 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x100004ed, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7882f4 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004fd, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7882f8 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7882f8 | 152 |
| expr_305 | ExprNode | (register, 0x51c0, 4) (unique, 0x10000cc5, 4), (register, 0x51c0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7882f8 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7882fc | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x788300 | 155 |
| expr_311 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x788300 | 156 |
| expr_313 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c95, 8), (unique, 0x10000c9d, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x788300 | 157 |
| expr_315 | ExprNode | (unique, 0x10000c95, 8) (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x788300 | 158 |
| expr_317 | ExprNode | (unique, 0x10000c9d, 8) (unique, 0x10000d35, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x788300 | 159 |
| expr_319 | ExprNode | (unique, 0x10000d35, 8) (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | load | 0x788304 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x788304 | 161 |
| expr_323 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x788304 | 162 |
| expr_325 | ExprNode | (unique, 0x1000052d, 8) (unique, 0x1000051d, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x788304 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000052d, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x78830c | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x788310 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x788314 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x788318 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40a00000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x78831c | 168 |
| expr_337 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_338 | StmtNode | call | 0x788344 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_340 | StmtNode | assignment | 0x788344 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x10000cd1, 4), (const, 0x14a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x788344 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x10000cd9, 4), (const, 0x14a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x788344 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5020, 4), (const, 0x14a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x788344 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x14a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x788344 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x14a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x788344 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x14a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x788344 | 176 |
| expr_353 | ExprNode | (unique, 0x10000cd1, 4) (register, 0x51e0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x788344 | 177 |
| expr_355 | ExprNode | (unique, 0x10000cd9, 4) (register, 0x5160, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x788358 | 178 |
| expr_357 | ExprNode | None (ram, 0x78839c, 1), (register, 0x4000, 1) | — | — |
| stmt_358 | StmtNode | load | 0x788364 | 179 |
| expr_359 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x788364 | 180 |
| expr_361 | ExprNode | (unique, 0x1000055d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x788364 | 181 |
| expr_363 | ExprNode | (unique, 0x1000056d, 8) (unique, 0x1000055d, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x788364 | 182 |
| expr_365 | ExprNode | (unique, 0x1000057d, 8) (unique, 0x1000056d, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x788364 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000057d, 8), (const, 0x28, 8) | — | — |
| stmt_368 | StmtNode | load | 0x788368 | 184 |
| expr_369 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x788368 | 185 |
| expr_371 | ExprNode | (unique, 0x10000595, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x788368 | 186 |
| expr_373 | ExprNode | (unique, 0x100005a5, 8) (unique, 0x10000595, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x788368 | 187 |
| expr_375 | ExprNode | (unique, 0x100005b5, 8) (unique, 0x100005a5, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x788368 | 188 |
| expr_377 | ExprNode | (unique, 0x100005c5, 8) (unique, 0x100005b5, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x788368 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005c5, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | store | 0x78836c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x78836c | 191 |
| expr_383 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff85, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x78836c | 192 |
| expr_385 | ExprNode | (unique, 0x100005dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x78836c | 193 |
| expr_387 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x100005dd, 8), (const, 0x6ac, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x78836c | 194 |
| expr_389 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x100005ed, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_390 | StmtNode | assignment | 0x78836c | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005fd, 8), (const, 0x28, 8) | — | — |
| stmt_392 | StmtNode | store | 0x788374 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x788374 | 197 |
| expr_395 | ExprNode | (unique, 0x1000060d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x788374 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000060d, 8), (const, 0x5f0, 8) | — | — |
| stmt_398 | StmtNode | load | 0x788378 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x788378 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x28, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x78837c | 201 |
| expr_403 | ExprNode | (register, 0x4048, 8) (unique, 0x10000d45, 8), (const, 0x1e, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x78837c | 202 |
| expr_405 | ExprNode | (unique, 0x10000d45, 8) (register, 0x4048, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x788380 | 203 |
| expr_407 | ExprNode | (unique, 0x29400, 8) (unique, 0x10000179, 8), (const, 0x1e, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x788380 | 204 |
| expr_409 | ExprNode | (unique, 0x29800, 8) (unique, 0x10000d4d, 8), (const, 0xffffffff80000000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x788380 | 205 |
| expr_411 | ExprNode | (unique, 0x29900, 8) (unique, 0x10000101, 8), (unique, 0x29400, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x788380 | 206 |
| expr_413 | ExprNode | (register, 0x4050, 8) (unique, 0x29800, 8), (unique, 0x29900, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x788380 | 207 |
| expr_415 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000d55, 8), (const, 0x3fffffff, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x788380 | 208 |
| expr_417 | ExprNode | (unique, 0x10000179, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x788380 | 209 |
| expr_419 | ExprNode | (unique, 0x10000d4d, 8) (register, 0x4050, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x788380 | 210 |
| expr_421 | ExprNode | (unique, 0x10000d55, 8) (register, 0x4050, 8) | — | — |
| stmt_422 | StmtNode | store | 0x788384 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d5d, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x788384 | 212 |
| expr_425 | ExprNode | (unique, 0x1000062d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x788384 | 213 |
| expr_427 | ExprNode | (unique, 0x1000063d, 8) (unique, 0x1000062d, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x788384 | 214 |
| expr_429 | ExprNode | (unique, 0x1000064d, 8) (unique, 0x1000063d, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x788384 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000064d, 8), (const, 0x28, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x788384 | 216 |
| expr_433 | ExprNode | (unique, 0x10000d5d, 8) (register, 0x4050, 8) | — | — |
| stmt_434 | StmtNode | load | 0x788388 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x788388 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x28, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x78838c | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (unique, 0x10000d65, 8), (const, 0x1f, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x78838c | 220 |
| expr_441 | ExprNode | (unique, 0x10000d65, 8) (register, 0x4040, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x788390 | 221 |
| expr_443 | ExprNode | (unique, 0x29400, 8) (unique, 0x10000199, 8), (const, 0x1f, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x788390 | 222 |
| expr_445 | ExprNode | (unique, 0x29900, 8) (unique, 0x29900, 8), (unique, 0x29400, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x788390 | 223 |
| expr_447 | ExprNode | (register, 0x4050, 8) (unique, 0x100001a1, 8), (unique, 0x29900, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x788390 | 224 |
| expr_449 | ExprNode | (unique, 0x10000199, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x788390 | 225 |
| expr_451 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000d6d, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x788390 | 226 |
| expr_453 | ExprNode | (unique, 0x10000d6d, 8) (register, 0x4050, 8) | — | — |
| stmt_454 | StmtNode | store | 0x788394 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d75, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x788394 | 228 |
| expr_457 | ExprNode | (unique, 0x1000066d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x788394 | 229 |
| expr_459 | ExprNode | (unique, 0x1000067d, 8) (unique, 0x1000066d, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x788394 | 230 |
| expr_461 | ExprNode | (unique, 0x1000068d, 8) (unique, 0x1000067d, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x788394 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000068d, 8), (const, 0x28, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x788394 | 232 |
| expr_465 | ExprNode | (unique, 0x10000d75, 8) (register, 0x4050, 8) | — | — |
| stmt_466 | StmtNode | branch | 0x788398 | 233 |
| expr_467 | ExprNode | None (ram, 0x7883b0, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x788398 | 234 |
| expr_469 | ExprNode | (unique, 0x10000cc9, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_470 | StmtNode | load | 0x78839c | 235 |
| expr_471 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x78839c | 236 |
| expr_473 | ExprNode | (unique, 0x100006a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x78839c | 237 |
| expr_475 | ExprNode | (unique, 0x100006b5, 8) (unique, 0x100006a5, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x78839c | 238 |
| expr_477 | ExprNode | (unique, 0x100006c5, 8) (unique, 0x100006b5, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x78839c | 239 |
| expr_479 | ExprNode | (unique, 0x100006d5, 8) (unique, 0x100006c5, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x78839c | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x788218 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000cdd, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000cdd, 8) | inferred |
| 1 | 0x788218 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x28, 4) | inferred |
| 2 | 0x788218 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x28, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x28, 4) | inferred |
| 3 | 0x788218 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x28, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x28, 4) | inferred |
| 4 | 0x788218 | (unique, 0x10000cdd, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000cdd, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x78821c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x78821c | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x78821c | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 8 | 0x78821c | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0xc, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001c5, 8), (const, 0xc, 8) | inferred |
| 9 | 0x78821c | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 10 | 0x78821c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e5, 8), (const, 0x4, 8) | inferred |
| 11 | 0x788224 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000ce5, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000ce5, 8) | inferred |
| 12 | 0x788224 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x31, 4) | inferred |
| 13 | 0x788224 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x31, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x31, 4) | inferred |
| 14 | 0x788224 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x31, 4) | inferred |
| 15 | 0x788224 | (unique, 0x10000ce5, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ce5, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x788228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x788228 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x788228 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 19 | 0x788228 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 20 | 0x788228 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 21 | 0x788228 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022d, 8), (const, 0x18, 8) | inferred |
| 22 | 0x78822c | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x78822c | (unique, 0x10000255, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 24 | 0x78822c | (unique, 0x10000265, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 25 | 0x78822c | (unique, 0x10000275, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 26 | 0x78822c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000275, 8), (const, 0x8, 8) | inferred |
| 27 | 0x788230 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x788230 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x788230 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x788230 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 31 | 0x788230 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 32 | 0x788230 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bd, 8), (const, 0x4, 8) | inferred |
| 33 | 0x788238 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 34 | 0x78823c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x788240 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x788240 | (unique, 0x3b500, 8) = phi((unique, 0x10000cb5, 8), (unique, 0x10000cbd, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000cb5, 8), (unique, 0x10000cbd, 8) | inferred |
| 37 | 0x788240 | (unique, 0x10000cb5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000cb5, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x788240 | (unique, 0x10000cbd, 8) = copy((unique, 0x10000ced, 8)) | (unique, 0x10000cbd, 8) | (unique, 0x10000ced, 8) | inferred |
| 39 | 0x788240 | (unique, 0x10000ced, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ced, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x788244 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000c55, 8) | exact |
| 41 | 0x788244 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 42 | 0x788244 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x788244 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x788244 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 45 | 0x788244 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002f5, 8), (const, 0x4, 8) | inferred |
| 46 | 0x788244 | (unique, 0x10000c3d, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x10000c3d, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 47 | 0x788244 | (unique, 0x10000c55, 8) = ptrsub((unique, 0x10000c3d, 8), (const, 0x0, 8)) | (unique, 0x10000c55, 8) | (unique, 0x10000c3d, 8), (const, 0x0, 8) | inferred |
| 48 | 0x788248 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 49 | 0x788248 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x788248 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 51 | 0x788248 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 52 | 0x78824c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x78824c | (unique, 0x1000031d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x78824c | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 55 | 0x78824c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032d, 8), (const, 0x8, 8) | inferred |
| 56 | 0x788254 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 57 | 0x788258 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x788258 | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x78825c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 60 | 0x78825c | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x788260 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 62 | 0x788260 | (register, 0x51a0, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x788264 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (const, 0xc0a00000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0xc0a00000, 4) | inferred |
| 64 | 0x788268 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (const, 0x40a00000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x40a00000, 4) | inferred |
| 65 | 0x78826c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 66 | 0x788270 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 67 | 0x788288 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x788288 | (register, 0x5160, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x78829c | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 70 | 0x78829c | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000ccd, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000ccd, 4), (const, 0xb6, 4) | inferred |
| 71 | 0x78829c | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000cd5, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000cd5, 4), (const, 0xb6, 4) | inferred |
| 72 | 0x78829c | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5020, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5020, 4), (const, 0xb6, 4) | inferred |
| 73 | 0x78829c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb6, 4) | inferred |
| 74 | 0x78829c | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0xb6, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0xb6, 4) | inferred |
| 75 | 0x78829c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xb6, 4) | inferred |
| 76 | 0x78829c | (unique, 0x10000ccd, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000ccd, 4) | (register, 0x5180, 4) | inferred |
| 77 | 0x78829c | (unique, 0x10000cd5, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000cd5, 4) | (register, 0x51a0, 4) | inferred |
| 78 | 0x7882a0 | if ((register, 0x4000, 1)) goto (ram, 0x7882e4, 1) |  | (ram, 0x7882e4, 1), (register, 0x4000, 1) | inferred |
| 79 | 0x7882ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x7882ac | (unique, 0x1000035d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7882ac | (unique, 0x1000036d, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7882ac | (unique, 0x1000037d, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7882ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037d, 8), (const, 0x28, 8) | inferred |
| 84 | 0x7882b0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 85 | 0x7882b0 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff85, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff85, 1) | inferred |
| 86 | 0x7882b0 | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7882b0 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x6ac, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000395, 8), (const, 0x6ac, 8) | inferred |
| 88 | 0x7882b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a5, 8), (const, 0x28, 8) | inferred |
| 89 | 0x7882b8 | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffffd8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffd8, 8) | exact |
| 90 | 0x7882b8 | (unique, 0x100003bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7882b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x5f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bd, 8), (const, 0x5f0, 8) | inferred |
| 92 | 0x7882bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x7882bc | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffffd8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x28, 8) | inferred |
| 94 | 0x7882c0 | (register, 0x4048, 8) = int_right((unique, 0x10000cfd, 8), (const, 0x1e, 8)) | (register, 0x4048, 8) | (unique, 0x10000cfd, 8), (const, 0x1e, 8) | inferred |
| 95 | 0x7882c0 | (unique, 0x10000cfd, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000cfd, 8) | (register, 0x4048, 8) | inferred |
| 96 | 0x7882c4 | (unique, 0x29400, 8) = int_left((unique, 0x10000139, 8), (const, 0x1e, 8)) | (unique, 0x29400, 8) | (unique, 0x10000139, 8), (const, 0x1e, 8) | inferred |
| 97 | 0x7882c4 | (unique, 0x29800, 8) = int_and((unique, 0x10000d05, 8), (const, 0xffffffff80000000, 8)) | (unique, 0x29800, 8) | (unique, 0x10000d05, 8), (const, 0xffffffff80000000, 8) | inferred |
| 98 | 0x7882c4 | (unique, 0x29900, 8) = int_or((unique, 0x100000d1, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x100000d1, 8), (unique, 0x29400, 8) | inferred |
| 99 | 0x7882c4 | (register, 0x4050, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 100 | 0x7882c4 | (unique, 0x100000d1, 8) = int_and((unique, 0x10000d0d, 8), (const, 0x3fffffff, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000d0d, 8), (const, 0x3fffffff, 8) | inferred |
| 101 | 0x7882c4 | (unique, 0x10000139, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x10000139, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 102 | 0x7882c4 | (unique, 0x10000d05, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d05, 8) | (register, 0x4050, 8) | inferred |
| 103 | 0x7882c4 | (unique, 0x10000d0d, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d0d, 8) | (register, 0x4050, 8) | inferred |
| 104 | 0x7882c8 | *((unique, 0xc200, 8)) = (unique, 0x10000d15, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d15, 8) | exact |
| 105 | 0x7882c8 | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7882c8 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7882c8 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003ed, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7882c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fd, 8), (const, 0x28, 8) | inferred |
| 109 | 0x7882c8 | (unique, 0x10000d15, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d15, 8) | (register, 0x4050, 8) | inferred |
| 110 | 0x7882cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x7882cc | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffffd8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x28, 8) | inferred |
| 112 | 0x7882d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x7882d0 | (unique, 0x1000041d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7882d0 | (unique, 0x1000042d, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7882d0 | (unique, 0x1000043d, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (unique, 0x1000042d, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7882d0 | (unique, 0x1000044d, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0x1000043d, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7882d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044d, 8), (const, 0x18, 8) | inferred |
| 118 | 0x7882d4 | (register, 0x4048, 8) = int_right((unique, 0x10000d1d, 8), (const, 0x1f, 8)) | (register, 0x4048, 8) | (unique, 0x10000d1d, 8), (const, 0x1f, 8) | inferred |
| 119 | 0x7882d4 | (unique, 0x10000d1d, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000d1d, 8) | (register, 0x4048, 8) | inferred |
| 120 | 0x7882d8 | (unique, 0x29400, 8) = int_left((unique, 0x10000159, 8), (const, 0x1f, 8)) | (unique, 0x29400, 8) | (unique, 0x10000159, 8), (const, 0x1f, 8) | inferred |
| 121 | 0x7882d8 | (unique, 0x29900, 8) = int_or((unique, 0x29900, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x29900, 8), (unique, 0x29400, 8) | inferred |
| 122 | 0x7882d8 | (register, 0x4050, 8) = int_or((unique, 0x10000161, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x10000161, 8), (unique, 0x29900, 8) | inferred |
| 123 | 0x7882d8 | (unique, 0x10000159, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x10000159, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 124 | 0x7882d8 | (unique, 0x10000161, 8) = int_and((unique, 0x10000d25, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000d25, 8), (const, 0xffffffff00000000, 8) | inferred |
| 125 | 0x7882d8 | (unique, 0x10000d25, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d25, 8) | (register, 0x4050, 8) | inferred |
| 126 | 0x7882dc | *((unique, 0xc200, 8)) = (unique, 0x10000d2d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d2d, 8) | exact |
| 127 | 0x7882dc | (unique, 0x10000465, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7882dc | (unique, 0x10000475, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7882dc | (unique, 0x10000485, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0x10000475, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7882dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000485, 8), (const, 0x28, 8) | inferred |
| 131 | 0x7882dc | (unique, 0x10000d2d, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d2d, 8) | (register, 0x4050, 8) | inferred |
| 132 | 0x7882e0 | branch((ram, 0x7882f8, 1)) |  | (ram, 0x7882f8, 1) | inferred |
| 133 | 0x7882e0 | (unique, 0x10000cc5, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x10000cc5, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 134 | 0x7882e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x7882e4 | (unique, 0x1000049d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7882e4 | (unique, 0x100004ad, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7882e4 | (unique, 0x100004bd, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (unique, 0x100004ad, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7882e4 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100004bd, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7882e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cd, 8), (const, 0x18, 8) | inferred |
| 140 | 0x7882e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 141 | 0x7882ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7882f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 143 | 0x7882f0 | (unique, 0x3b500, 8) = phi((unique, 0x10000ca5, 8), (unique, 0x10000cad, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ca5, 8), (unique, 0x10000cad, 8) | inferred |
| 144 | 0x7882f0 | (unique, 0x10000ca5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ca5, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x7882f0 | (unique, 0x10000cad, 8) = copy((unique, 0x10000cf5, 8)) | (unique, 0x10000cad, 8) | (unique, 0x10000cf5, 8) | inferred |
| 146 | 0x7882f0 | (unique, 0x10000cf5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cf5, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x7882f4 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x7882f4 | (unique, 0x100004ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7882f4 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x100004ed, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7882f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fd, 8), (const, 0x8, 8) | inferred |
| 151 | 0x7882f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 152 | 0x7882f8 | (register, 0x51c0, 4) = phi((unique, 0x10000cc5, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (unique, 0x10000cc5, 4), (register, 0x51c0, 4) | inferred |
| 153 | 0x7882f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 154 | 0x7882fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 155 | 0x788300 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 156 | 0x788300 | (unique, 0x3b500, 8) = phi((unique, 0x10000c95, 8), (unique, 0x10000c9d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c95, 8), (unique, 0x10000c9d, 8) | inferred |
| 157 | 0x788300 | (unique, 0x10000c95, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c95, 8) | (unique, 0x23700, 8) | inferred |
| 158 | 0x788300 | (unique, 0x10000c9d, 8) = copy((unique, 0x10000d35, 8)) | (unique, 0x10000c9d, 8) | (unique, 0x10000d35, 8) | inferred |
| 159 | 0x788300 | (unique, 0x10000d35, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d35, 8) | (unique, 0x23700, 8) | inferred |
| 160 | 0x788304 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x788304 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 162 | 0x788304 | (unique, 0x1000052d, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x0, 8)) | (unique, 0x1000052d, 8) | (unique, 0x1000051d, 8), (const, 0x0, 8) | inferred |
| 163 | 0x788304 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052d, 8), (const, 0x8, 8) | inferred |
| 164 | 0x78830c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 165 | 0x788310 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 166 | 0x788314 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc0a00000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc0a00000, 4) | inferred |
| 167 | 0x788318 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x40a00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40a00000, 4) | inferred |
| 168 | 0x78831c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 169 | 0x788344 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 170 | 0x788344 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000cd1, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000cd1, 4), (const, 0x14a, 4) | inferred |
| 171 | 0x788344 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000cd9, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000cd9, 4), (const, 0x14a, 4) | inferred |
| 172 | 0x788344 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5020, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5020, 4), (const, 0x14a, 4) | inferred |
| 173 | 0x788344 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x14a, 4) | inferred |
| 174 | 0x788344 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x14a, 4) | inferred |
| 175 | 0x788344 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x14a, 4) | inferred |
| 176 | 0x788344 | (unique, 0x10000cd1, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000cd1, 4) | (register, 0x51e0, 4) | inferred |
| 177 | 0x788344 | (unique, 0x10000cd9, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000cd9, 4) | (register, 0x5160, 4) | inferred |
| 178 | 0x788358 | if ((register, 0x4000, 1)) goto (ram, 0x78839c, 1) |  | (ram, 0x78839c, 1), (register, 0x4000, 1) | inferred |
| 179 | 0x788364 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x788364 | (unique, 0x1000055d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x788364 | (unique, 0x1000056d, 8) = ptrsub((unique, 0x1000055d, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (unique, 0x1000055d, 8), (const, 0x0, 8) | inferred |
| 182 | 0x788364 | (unique, 0x1000057d, 8) = ptrsub((unique, 0x1000056d, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (unique, 0x1000056d, 8), (const, 0x0, 8) | inferred |
| 183 | 0x788364 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000057d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000057d, 8), (const, 0x28, 8) | inferred |
| 184 | 0x788368 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x788368 | (unique, 0x10000595, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x788368 | (unique, 0x100005a5, 8) = ptrsub((unique, 0x10000595, 8), (const, 0x0, 8)) | (unique, 0x100005a5, 8) | (unique, 0x10000595, 8), (const, 0x0, 8) | inferred |
| 187 | 0x788368 | (unique, 0x100005b5, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0x0, 8)) | (unique, 0x100005b5, 8) | (unique, 0x100005a5, 8), (const, 0x0, 8) | inferred |
| 188 | 0x788368 | (unique, 0x100005c5, 8) = ptrsub((unique, 0x100005b5, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (unique, 0x100005b5, 8), (const, 0x0, 8) | inferred |
| 189 | 0x788368 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c5, 8), (const, 0x18, 8) | inferred |
| 190 | 0x78836c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 191 | 0x78836c | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff85, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff85, 1) | inferred |
| 192 | 0x78836c | (unique, 0x100005dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x78836c | (unique, 0x100005ed, 8) = ptrsub((unique, 0x100005dd, 8), (const, 0x6ac, 8)) | (unique, 0x100005ed, 8) | (unique, 0x100005dd, 8), (const, 0x6ac, 8) | inferred |
| 194 | 0x78836c | (unique, 0x100005fd, 8) = ptradd((unique, 0x100005ed, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x100005fd, 8) | (unique, 0x100005ed, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 195 | 0x78836c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fd, 8), (const, 0x28, 8) | inferred |
| 196 | 0x788374 | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffffd8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffd8, 8) | exact |
| 197 | 0x788374 | (unique, 0x1000060d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000060d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x788374 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000060d, 8), (const, 0x5f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000060d, 8), (const, 0x5f0, 8) | inferred |
| 199 | 0x788378 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x788378 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffffd8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x28, 8) | inferred |
| 201 | 0x78837c | (register, 0x4048, 8) = int_right((unique, 0x10000d45, 8), (const, 0x1e, 8)) | (register, 0x4048, 8) | (unique, 0x10000d45, 8), (const, 0x1e, 8) | inferred |
| 202 | 0x78837c | (unique, 0x10000d45, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000d45, 8) | (register, 0x4048, 8) | inferred |
| 203 | 0x788380 | (unique, 0x29400, 8) = int_left((unique, 0x10000179, 8), (const, 0x1e, 8)) | (unique, 0x29400, 8) | (unique, 0x10000179, 8), (const, 0x1e, 8) | inferred |
| 204 | 0x788380 | (unique, 0x29800, 8) = int_and((unique, 0x10000d4d, 8), (const, 0xffffffff80000000, 8)) | (unique, 0x29800, 8) | (unique, 0x10000d4d, 8), (const, 0xffffffff80000000, 8) | inferred |
| 205 | 0x788380 | (unique, 0x29900, 8) = int_or((unique, 0x10000101, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x10000101, 8), (unique, 0x29400, 8) | inferred |
| 206 | 0x788380 | (register, 0x4050, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 207 | 0x788380 | (unique, 0x10000101, 8) = int_and((unique, 0x10000d55, 8), (const, 0x3fffffff, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000d55, 8), (const, 0x3fffffff, 8) | inferred |
| 208 | 0x788380 | (unique, 0x10000179, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x10000179, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 209 | 0x788380 | (unique, 0x10000d4d, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d4d, 8) | (register, 0x4050, 8) | inferred |
| 210 | 0x788380 | (unique, 0x10000d55, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d55, 8) | (register, 0x4050, 8) | inferred |
| 211 | 0x788384 | *((unique, 0xc200, 8)) = (unique, 0x10000d5d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d5d, 8) | exact |
| 212 | 0x788384 | (unique, 0x1000062d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000062d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x788384 | (unique, 0x1000063d, 8) = ptrsub((unique, 0x1000062d, 8), (const, 0x0, 8)) | (unique, 0x1000063d, 8) | (unique, 0x1000062d, 8), (const, 0x0, 8) | inferred |
| 214 | 0x788384 | (unique, 0x1000064d, 8) = ptrsub((unique, 0x1000063d, 8), (const, 0x0, 8)) | (unique, 0x1000064d, 8) | (unique, 0x1000063d, 8), (const, 0x0, 8) | inferred |
| 215 | 0x788384 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000064d, 8), (const, 0x28, 8) | inferred |
| 216 | 0x788384 | (unique, 0x10000d5d, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d5d, 8) | (register, 0x4050, 8) | inferred |
| 217 | 0x788388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x788388 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffffd8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x28, 8) | inferred |
| 219 | 0x78838c | (register, 0x4040, 8) = int_right((unique, 0x10000d65, 8), (const, 0x1f, 8)) | (register, 0x4040, 8) | (unique, 0x10000d65, 8), (const, 0x1f, 8) | inferred |
| 220 | 0x78838c | (unique, 0x10000d65, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000d65, 8) | (register, 0x4040, 8) | inferred |
| 221 | 0x788390 | (unique, 0x29400, 8) = int_left((unique, 0x10000199, 8), (const, 0x1f, 8)) | (unique, 0x29400, 8) | (unique, 0x10000199, 8), (const, 0x1f, 8) | inferred |
| 222 | 0x788390 | (unique, 0x29900, 8) = int_or((unique, 0x29900, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x29900, 8), (unique, 0x29400, 8) | inferred |
| 223 | 0x788390 | (register, 0x4050, 8) = int_or((unique, 0x100001a1, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x100001a1, 8), (unique, 0x29900, 8) | inferred |
| 224 | 0x788390 | (unique, 0x10000199, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000199, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 225 | 0x788390 | (unique, 0x100001a1, 8) = int_and((unique, 0x10000d6d, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000d6d, 8), (const, 0xffffffff00000000, 8) | inferred |
| 226 | 0x788390 | (unique, 0x10000d6d, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d6d, 8) | (register, 0x4050, 8) | inferred |
| 227 | 0x788394 | *((unique, 0xc200, 8)) = (unique, 0x10000d75, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d75, 8) | exact |
| 228 | 0x788394 | (unique, 0x1000066d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x788394 | (unique, 0x1000067d, 8) = ptrsub((unique, 0x1000066d, 8), (const, 0x0, 8)) | (unique, 0x1000067d, 8) | (unique, 0x1000066d, 8), (const, 0x0, 8) | inferred |
| 230 | 0x788394 | (unique, 0x1000068d, 8) = ptrsub((unique, 0x1000067d, 8), (const, 0x0, 8)) | (unique, 0x1000068d, 8) | (unique, 0x1000067d, 8), (const, 0x0, 8) | inferred |
| 231 | 0x788394 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000068d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000068d, 8), (const, 0x28, 8) | inferred |
| 232 | 0x788394 | (unique, 0x10000d75, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d75, 8) | (register, 0x4050, 8) | inferred |
| 233 | 0x788398 | branch((ram, 0x7883b0, 1)) |  | (ram, 0x7883b0, 1) | inferred |
| 234 | 0x788398 | (unique, 0x10000cc9, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x10000cc9, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 235 | 0x78839c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x78839c | (unique, 0x100006a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x78839c | (unique, 0x100006b5, 8) = ptrsub((unique, 0x100006a5, 8), (const, 0x0, 8)) | (unique, 0x100006b5, 8) | (unique, 0x100006a5, 8), (const, 0x0, 8) | inferred |
| 238 | 0x78839c | (unique, 0x100006c5, 8) = ptrsub((unique, 0x100006b5, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (unique, 0x100006b5, 8), (const, 0x0, 8) | inferred |
| 239 | 0x78839c | (unique, 0x100006d5, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x0, 8)) | (unique, 0x100006d5, 8) | (unique, 0x100006c5, 8), (const, 0x0, 8) | inferred |
| 240 | 0x78839c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006d5, 8), (const, 0x18, 8) | inferred |
| 241 | 0x7883a0 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 242 | 0x7883a4 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 243 | 0x7883a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 244 | 0x7883a8 | (unique, 0x3b500, 8) = phi((unique, 0x10000c85, 8), (unique, 0x10000c8d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c85, 8), (unique, 0x10000c8d, 8) | inferred |
| 245 | 0x7883a8 | (unique, 0x10000c85, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c85, 8) | (unique, 0x23700, 8) | inferred |
| 246 | 0x7883a8 | (unique, 0x10000c8d, 8) = copy((unique, 0x10000d3d, 8)) | (unique, 0x10000c8d, 8) | (unique, 0x10000d3d, 8) | inferred |
| 247 | 0x7883a8 | (unique, 0x10000d3d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d3d, 8) | (unique, 0x23700, 8) | inferred |
| 248 | 0x7883ac | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x7883ac | (unique, 0x100006f5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006f5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7883ac | (unique, 0x10000705, 8) = ptrsub((unique, 0x100006f5, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (unique, 0x100006f5, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7883ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000705, 8), (const, 0x8, 8) | inferred |
| 252 | 0x7883b0 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x51e0, 4) | inferred |
| 253 | 0x7883b0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 254 | 0x7883b0 | (register, 0x51e0, 4) = phi((unique, 0x10000cc9, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (unique, 0x10000cc9, 4), (register, 0x51e0, 4) | inferred |
| 255 | 0x7883b8 | (register, 0x51c0, 4) = float_sub((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x51c0, 4) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 256 | 0x7883bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 257 | 0x7883c0 | (register, 0x5000, 4) = (ram, 0x32a460, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a460, 8), (register, 0x5000, 4) | inferred |
| 258 | 0x7883c0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ac, 4) | inferred |
| 259 | 0x7883c0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1ac, 4) | inferred |
| 260 | 0x7883c0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ac, 4) | inferred |
| 261 | 0x7883c8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 262 | 0x7883c8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b1, 4) | inferred |
| 263 | 0x7883c8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1b1, 4) | inferred |
| 264 | 0x7883c8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b1, 4) | inferred |
| 265 | 0x7883d4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 266 | 0x7883d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b9, 4) | inferred |
| 267 | 0x7883d4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1b9, 4) | inferred |
| 268 | 0x7883d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b9, 4) | inferred |
| 269 | 0x7883d8 | (register, 0x5020, 4) = float_sub((register, 0x51a0, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (register, 0x5160, 4) | inferred |
| 270 | 0x7883dc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x51c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51c0, 4) | inferred |
| 271 | 0x7883e0 | *((unique, 0x1000071d, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000071d, 8), (register, 0x5020, 4) | exact |
| 272 | 0x7883e0 | (unique, 0x1000071d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7883e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x7883e4 | (unique, 0x10000725, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000725, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x7883e4 | (unique, 0x10000735, 8) = ptrsub((unique, 0x10000725, 8), (const, 0x0, 8)) | (unique, 0x10000735, 8) | (unique, 0x10000725, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7883e4 | (unique, 0x10000745, 8) = ptrsub((unique, 0x10000735, 8), (const, 0x0, 8)) | (unique, 0x10000745, 8) | (unique, 0x10000735, 8), (const, 0x0, 8) | inferred |
| 277 | 0x7883e4 | (unique, 0x10000755, 8) = ptrsub((unique, 0x10000745, 8), (const, 0x0, 8)) | (unique, 0x10000755, 8) | (unique, 0x10000745, 8), (const, 0x0, 8) | inferred |
| 278 | 0x7883e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000755, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000755, 8), (const, 0x18, 8) | inferred |
| 279 | 0x7883e8 | (register, 0x5020, 4) = float_sub((register, 0x5180, 4), (register, 0x51e0, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x51e0, 4) | inferred |
| 280 | 0x7883ec | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 281 | 0x7883f0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x51c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51c0, 4) | inferred |
| 282 | 0x7883f4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 283 | 0x7883f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 284 | 0x7883f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x7883f8 | (unique, 0x10000775, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000775, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7883f8 | (unique, 0x10000785, 8) = ptrsub((unique, 0x10000775, 8), (const, 0x0, 8)) | (unique, 0x10000785, 8) | (unique, 0x10000775, 8), (const, 0x0, 8) | inferred |
| 287 | 0x7883f8 | (unique, 0x10000795, 8) = ptrsub((unique, 0x10000785, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (unique, 0x10000785, 8), (const, 0x0, 8) | inferred |
| 288 | 0x7883f8 | (unique, 0x100007a5, 8) = ptrsub((unique, 0x10000795, 8), (const, 0x0, 8)) | (unique, 0x100007a5, 8) | (unique, 0x10000795, 8), (const, 0x0, 8) | inferred |
| 289 | 0x7883f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007a5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007a5, 8), (const, 0x18, 8) | inferred |
| 290 | 0x7883fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 291 | 0x7883fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 292 | 0x788400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x788400 | (unique, 0x100007c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x788400 | (unique, 0x100007d5, 8) = ptrsub((unique, 0x100007c5, 8), (const, 0x0, 8)) | (unique, 0x100007d5, 8) | (unique, 0x100007c5, 8), (const, 0x0, 8) | inferred |
| 295 | 0x788400 | (unique, 0x100007e5, 8) = ptrsub((unique, 0x100007d5, 8), (const, 0x0, 8)) | (unique, 0x100007e5, 8) | (unique, 0x100007d5, 8), (const, 0x0, 8) | inferred |
| 296 | 0x788400 | (unique, 0x100007f5, 8) = ptrsub((unique, 0x100007e5, 8), (const, 0x0, 8)) | (unique, 0x100007f5, 8) | (unique, 0x100007e5, 8), (const, 0x0, 8) | inferred |
| 297 | 0x788400 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007f5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007f5, 8), (const, 0x18, 8) | inferred |
| 298 | 0x788404 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 299 | 0x788404 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 300 | 0x788408 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 301 | 0x788408 | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 302 | 0x78840c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 303 | 0x78840c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 304 | 0x788410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x788410 | (unique, 0x1000081d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000081d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x788410 | (unique, 0x1000082d, 8) = ptrsub((unique, 0x1000081d, 8), (const, 0x0, 8)) | (unique, 0x1000082d, 8) | (unique, 0x1000081d, 8), (const, 0x0, 8) | inferred |
| 307 | 0x788410 | (unique, 0x1000083d, 8) = ptrsub((unique, 0x1000082d, 8), (const, 0x0, 8)) | (unique, 0x1000083d, 8) | (unique, 0x1000082d, 8), (const, 0x0, 8) | inferred |
| 308 | 0x788410 | (unique, 0x1000084d, 8) = ptrsub((unique, 0x1000083d, 8), (const, 0x0, 8)) | (unique, 0x1000084d, 8) | (unique, 0x1000083d, 8), (const, 0x0, 8) | inferred |
| 309 | 0x788410 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000084d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000084d, 8), (const, 0x18, 8) | inferred |
| 310 | 0x788414 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000865, 8) | exact |
| 311 | 0x788414 | (unique, 0x10000865, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000865, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 312 | 0x788418 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 313 | 0x78841c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 314 | 0x78841c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 315 | 0x788420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x788420 | (unique, 0x10000875, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000875, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x788420 | (unique, 0x10000885, 8) = ptrsub((unique, 0x10000875, 8), (const, 0x0, 8)) | (unique, 0x10000885, 8) | (unique, 0x10000875, 8), (const, 0x0, 8) | inferred |
| 318 | 0x788420 | (unique, 0x10000895, 8) = ptrsub((unique, 0x10000885, 8), (const, 0x0, 8)) | (unique, 0x10000895, 8) | (unique, 0x10000885, 8), (const, 0x0, 8) | inferred |
| 319 | 0x788420 | (unique, 0x100008a5, 8) = ptrsub((unique, 0x10000895, 8), (const, 0x0, 8)) | (unique, 0x100008a5, 8) | (unique, 0x10000895, 8), (const, 0x0, 8) | inferred |
| 320 | 0x788420 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008a5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008a5, 8), (const, 0x18, 8) | inferred |
| 321 | 0x788424 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 322 | 0x788424 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 323 | 0x788428 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x788428 | (unique, 0x100008c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x788428 | (unique, 0x100008d5, 8) = ptrsub((unique, 0x100008c5, 8), (const, 0x0, 8)) | (unique, 0x100008d5, 8) | (unique, 0x100008c5, 8), (const, 0x0, 8) | inferred |
| 326 | 0x788428 | (unique, 0x100008e5, 8) = ptrsub((unique, 0x100008d5, 8), (const, 0x0, 8)) | (unique, 0x100008e5, 8) | (unique, 0x100008d5, 8), (const, 0x0, 8) | inferred |
| 327 | 0x788428 | (unique, 0x100008f5, 8) = ptrsub((unique, 0x100008e5, 8), (const, 0x0, 8)) | (unique, 0x100008f5, 8) | (unique, 0x100008e5, 8), (const, 0x0, 8) | inferred |
| 328 | 0x788428 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008f5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008f5, 8), (const, 0x18, 8) | inferred |
| 329 | 0x78842c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 330 | 0x788430 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x10000d7d, 8), (unique, 0x10000d85, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x10000d7d, 8), (unique, 0x10000d85, 8) | inferred |
| 331 | 0x788430 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 332 | 0x788430 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 333 | 0x788430 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 334 | 0x788430 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x20b, 4) | inferred |
| 335 | 0x788430 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x20b, 4) | inferred |
| 336 | 0x788430 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x20b, 4) | inferred |
| 337 | 0x788430 | (unique, 0x10000d7d, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d7d, 8) | (register, 0x4000, 8) | inferred |
| 338 | 0x788430 | (unique, 0x10000d85, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d85, 8) | (unique, 0x23700, 8) | inferred |
| 339 | 0x788434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 340 | 0x788434 | (unique, 0x10000915, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000915, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 341 | 0x788434 | (unique, 0x10000925, 8) = ptrsub((unique, 0x10000915, 8), (const, 0x0, 8)) | (unique, 0x10000925, 8) | (unique, 0x10000915, 8), (const, 0x0, 8) | inferred |
| 342 | 0x788434 | (unique, 0x10000935, 8) = ptrsub((unique, 0x10000925, 8), (const, 0x0, 8)) | (unique, 0x10000935, 8) | (unique, 0x10000925, 8), (const, 0x0, 8) | inferred |
| 343 | 0x788434 | (unique, 0x10000945, 8) = ptrsub((unique, 0x10000935, 8), (const, 0x0, 8)) | (unique, 0x10000945, 8) | (unique, 0x10000935, 8), (const, 0x0, 8) | inferred |
| 344 | 0x788434 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000945, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000945, 8), (const, 0x18, 8) | inferred |
| 345 | 0x78843c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 346 | 0x78843c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 347 | 0x788440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 348 | 0x788440 | (unique, 0x10000965, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000965, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x788440 | (unique, 0x10000975, 8) = ptrsub((unique, 0x10000965, 8), (const, 0x0, 8)) | (unique, 0x10000975, 8) | (unique, 0x10000965, 8), (const, 0x0, 8) | inferred |
| 350 | 0x788440 | (unique, 0x10000985, 8) = ptrsub((unique, 0x10000975, 8), (const, 0x0, 8)) | (unique, 0x10000985, 8) | (unique, 0x10000975, 8), (const, 0x0, 8) | inferred |
| 351 | 0x788440 | (unique, 0x10000995, 8) = ptrsub((unique, 0x10000985, 8), (const, 0x0, 8)) | (unique, 0x10000995, 8) | (unique, 0x10000985, 8), (const, 0x0, 8) | inferred |
| 352 | 0x788440 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000995, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000995, 8), (const, 0x18, 8) | inferred |
| 353 | 0x788444 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x51e0, 4) | inferred |
| 354 | 0x78844c | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 355 | 0x788450 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 356 | 0x788450 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 357 | 0x788454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x788454 | (unique, 0x100009b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x788454 | (unique, 0x100009c5, 8) = ptrsub((unique, 0x100009b5, 8), (const, 0x0, 8)) | (unique, 0x100009c5, 8) | (unique, 0x100009b5, 8), (const, 0x0, 8) | inferred |
| 360 | 0x788454 | (unique, 0x100009d5, 8) = ptrsub((unique, 0x100009c5, 8), (const, 0x0, 8)) | (unique, 0x100009d5, 8) | (unique, 0x100009c5, 8), (const, 0x0, 8) | inferred |
| 361 | 0x788454 | (unique, 0x100009e5, 8) = ptrsub((unique, 0x100009d5, 8), (const, 0x0, 8)) | (unique, 0x100009e5, 8) | (unique, 0x100009d5, 8), (const, 0x0, 8) | inferred |
| 362 | 0x788454 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009e5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009e5, 8), (const, 0x18, 8) | inferred |
| 363 | 0x788458 | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (register, 0x5160, 4) | inferred |
| 364 | 0x78845c | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 365 | 0x788460 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 366 | 0x788460 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 367 | 0x788464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000c75, 8) | exact |
| 368 | 0x788464 | (unique, 0x10000a05, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a05, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x788464 | (unique, 0x10000c45, 8) = ptrsub((unique, 0x10000a05, 8), (const, 0x0, 8)) | (unique, 0x10000c45, 8) | (unique, 0x10000a05, 8), (const, 0x0, 8) | inferred |
| 370 | 0x788464 | (unique, 0x10000c5d, 8) = ptrsub((unique, 0x10000c45, 8), (const, 0x0, 8)) | (unique, 0x10000c5d, 8) | (unique, 0x10000c45, 8), (const, 0x0, 8) | inferred |
| 371 | 0x788464 | (unique, 0x10000c6d, 8) = ptrsub((unique, 0x10000c5d, 8), (const, 0x0, 8)) | (unique, 0x10000c6d, 8) | (unique, 0x10000c5d, 8), (const, 0x0, 8) | inferred |
| 372 | 0x788464 | (unique, 0x10000c75, 8) = ptrsub((unique, 0x10000c6d, 8), (const, 0x0, 8)) | (unique, 0x10000c75, 8) | (unique, 0x10000c6d, 8), (const, 0x0, 8) | inferred |
| 373 | 0x78846c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x78846c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8) | inferred |
| 375 | 0x788470 | (register, 0x5140, 4) = float_add((register, 0x51c0, 4), (register, 0x51e0, 4)) | (register, 0x5140, 4) | (register, 0x51c0, 4), (register, 0x51e0, 4) | inferred |
| 376 | 0x788474 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 377 | 0x788474 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x243, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x243, 4) | inferred |
| 378 | 0x788474 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x243, 4) | inferred |
| 379 | 0x788474 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x243, 4) | inferred |
| 380 | 0x788474 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x243, 4) | inferred |
| 381 | 0x788478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x788478 | (unique, 0x10000a0d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a0d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 383 | 0x788478 | (unique, 0x10000a1d, 8) = ptrsub((unique, 0x10000a0d, 8), (const, 0x0, 8)) | (unique, 0x10000a1d, 8) | (unique, 0x10000a0d, 8), (const, 0x0, 8) | inferred |
| 384 | 0x788478 | (unique, 0x10000a2d, 8) = ptrsub((unique, 0x10000a1d, 8), (const, 0x0, 8)) | (unique, 0x10000a2d, 8) | (unique, 0x10000a1d, 8), (const, 0x0, 8) | inferred |
| 385 | 0x788478 | (unique, 0x10000a3d, 8) = ptrsub((unique, 0x10000a2d, 8), (const, 0x0, 8)) | (unique, 0x10000a3d, 8) | (unique, 0x10000a2d, 8), (const, 0x0, 8) | inferred |
| 386 | 0x788478 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a3d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a3d, 8), (const, 0x18, 8) | inferred |
| 387 | 0x78847c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 388 | 0x78847c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 389 | 0x788480 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 390 | 0x788480 | if ((unique, 0x31600, 1)) goto (ram, 0x78849c, 1) |  | (ram, 0x78849c, 1), (unique, 0x31600, 1) | inferred |
| 391 | 0x788484 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 392 | 0x788484 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 393 | 0x788488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x788488 | (unique, 0x10000a5d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a5d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x788488 | (unique, 0x10000a6d, 8) = ptrsub((unique, 0x10000a5d, 8), (const, 0x0, 8)) | (unique, 0x10000a6d, 8) | (unique, 0x10000a5d, 8), (const, 0x0, 8) | inferred |
| 396 | 0x788488 | (unique, 0x10000a7d, 8) = ptrsub((unique, 0x10000a6d, 8), (const, 0x0, 8)) | (unique, 0x10000a7d, 8) | (unique, 0x10000a6d, 8), (const, 0x0, 8) | inferred |
| 397 | 0x788488 | (unique, 0x10000a8d, 8) = ptrsub((unique, 0x10000a7d, 8), (const, 0x0, 8)) | (unique, 0x10000a8d, 8) | (unique, 0x10000a7d, 8), (const, 0x0, 8) | inferred |
| 398 | 0x788488 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a8d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a8d, 8), (const, 0x18, 8) | inferred |
| 399 | 0x78848c | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 400 | 0x78848c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 401 | 0x788490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 402 | 0x788490 | (unique, 0x10000aad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000aad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 403 | 0x788490 | (unique, 0x10000abd, 8) = ptrsub((unique, 0x10000aad, 8), (const, 0x0, 8)) | (unique, 0x10000abd, 8) | (unique, 0x10000aad, 8), (const, 0x0, 8) | inferred |
| 404 | 0x788490 | (unique, 0x10000acd, 8) = ptrsub((unique, 0x10000abd, 8), (const, 0x0, 8)) | (unique, 0x10000acd, 8) | (unique, 0x10000abd, 8), (const, 0x0, 8) | inferred |
| 405 | 0x788490 | (unique, 0x10000add, 8) = ptrsub((unique, 0x10000acd, 8), (const, 0x0, 8)) | (unique, 0x10000add, 8) | (unique, 0x10000acd, 8), (const, 0x0, 8) | inferred |
| 406 | 0x788490 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000add, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000add, 8), (const, 0x18, 8) | inferred |
| 407 | 0x788494 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 408 | 0x788494 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 409 | 0x788498 | branch((ram, 0x7884a4, 1)) |  | (ram, 0x7884a4, 1) | inferred |
| 410 | 0x78849c | *((unique, 0x10000c65, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c65, 8), (register, 0x5120, 4) | exact |
| 411 | 0x78849c | *((unique, 0x282500, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | exact |
| 412 | 0x78849c | (unique, 0x10000afd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000afd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x78849c | (unique, 0x10000b0d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000b0d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 414 | 0x78849c | (unique, 0x10000b15, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b15, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 415 | 0x78849c | (unique, 0x10000b25, 8) = ptrsub((unique, 0x10000afd, 8), (const, 0x0, 8)) | (unique, 0x10000b25, 8) | (unique, 0x10000afd, 8), (const, 0x0, 8) | inferred |
| 416 | 0x78849c | (unique, 0x10000b35, 8) = ptrsub((unique, 0x10000b15, 8), (const, 0x0, 8)) | (unique, 0x10000b35, 8) | (unique, 0x10000b15, 8), (const, 0x0, 8) | inferred |
| 417 | 0x78849c | (unique, 0x10000b45, 8) = ptrsub((unique, 0x10000b25, 8), (const, 0x0, 8)) | (unique, 0x10000b45, 8) | (unique, 0x10000b25, 8), (const, 0x0, 8) | inferred |
| 418 | 0x78849c | (unique, 0x10000b55, 8) = ptrsub((unique, 0x10000b35, 8), (const, 0x0, 8)) | (unique, 0x10000b55, 8) | (unique, 0x10000b35, 8), (const, 0x0, 8) | inferred |
| 419 | 0x78849c | (unique, 0x10000b65, 8) = ptrsub((unique, 0x10000b45, 8), (const, 0x0, 8)) | (unique, 0x10000b65, 8) | (unique, 0x10000b45, 8), (const, 0x0, 8) | inferred |
| 420 | 0x78849c | (unique, 0x10000b75, 8) = ptrsub((unique, 0x10000b55, 8), (const, 0x0, 8)) | (unique, 0x10000b75, 8) | (unique, 0x10000b55, 8), (const, 0x0, 8) | inferred |
| 421 | 0x78849c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000b65, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000b65, 8), (const, 0x8, 8) | inferred |
| 422 | 0x78849c | (unique, 0x10000b8d, 8) = ptrsub((unique, 0x10000b75, 8), (const, 0x8, 8)) | (unique, 0x10000b8d, 8) | (unique, 0x10000b75, 8), (const, 0x8, 8) | inferred |
| 423 | 0x78849c | (unique, 0x10000b9d, 8) = ptrsub((unique, 0x10000b8d, 8), (const, 0x0, 8)) | (unique, 0x10000b9d, 8) | (unique, 0x10000b8d, 8), (const, 0x0, 8) | inferred |
| 424 | 0x78849c | (unique, 0x10000bad, 8) = ptrsub((unique, 0x10000b9d, 8), (const, 0x0, 8)) | (unique, 0x10000bad, 8) | (unique, 0x10000b9d, 8), (const, 0x0, 8) | inferred |
| 425 | 0x78849c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000bad, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000bad, 8), (const, 0x4, 8) | inferred |
| 426 | 0x78849c | (unique, 0x10000c4d, 8) = ptrsub((unique, 0x10000b0d, 8), (const, 0x0, 8)) | (unique, 0x10000c4d, 8) | (unique, 0x10000b0d, 8), (const, 0x0, 8) | inferred |
| 427 | 0x78849c | (unique, 0x10000c65, 8) = ptrsub((unique, 0x10000c4d, 8), (const, 0x0, 8)) | (unique, 0x10000c65, 8) | (unique, 0x10000c4d, 8), (const, 0x0, 8) | inferred |
| 428 | 0x7884a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 429 | 0x7884a0 | (unique, 0x10000bc5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000bc5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 430 | 0x7884a0 | (unique, 0x10000bd5, 8) = ptrsub((unique, 0x10000bc5, 8), (const, 0x0, 8)) | (unique, 0x10000bd5, 8) | (unique, 0x10000bc5, 8), (const, 0x0, 8) | inferred |
| 431 | 0x7884a0 | (unique, 0x10000be5, 8) = ptrsub((unique, 0x10000bd5, 8), (const, 0x0, 8)) | (unique, 0x10000be5, 8) | (unique, 0x10000bd5, 8), (const, 0x0, 8) | inferred |
| 432 | 0x7884a0 | (unique, 0x10000bf5, 8) = ptrsub((unique, 0x10000be5, 8), (const, 0x0, 8)) | (unique, 0x10000bf5, 8) | (unique, 0x10000be5, 8), (const, 0x0, 8) | inferred |
| 433 | 0x7884a0 | (unique, 0x10000c05, 8) = ptrsub((unique, 0x10000bf5, 8), (const, 0x8, 8)) | (unique, 0x10000c05, 8) | (unique, 0x10000bf5, 8), (const, 0x8, 8) | inferred |
| 434 | 0x7884a0 | (unique, 0x10000c15, 8) = ptrsub((unique, 0x10000c05, 8), (const, 0x0, 8)) | (unique, 0x10000c15, 8) | (unique, 0x10000c05, 8), (const, 0x0, 8) | inferred |
| 435 | 0x7884a0 | (unique, 0x10000c25, 8) = ptrsub((unique, 0x10000c15, 8), (const, 0x0, 8)) | (unique, 0x10000c25, 8) | (unique, 0x10000c15, 8), (const, 0x0, 8) | inferred |
| 436 | 0x7884a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c25, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c25, 8), (const, 0x8, 8) | inferred |
| 437 | 0x7884c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -123 | local_7b | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7881f0\n0x788240"]
    BB1["Block 1\n0x788240\n0x788240"]
    BB2["Block 2\n0x788240\n0x7882a0"]
    BB3["Block 3\n0x7882e4\n0x7882f0"]
    BB4["Block 4\n0x7882f0\n0x7882f0"]
    BB5["Block 5\n0x7882f0\n0x7882f4"]
    BB6["Block 6\n0x7882a4\n0x7882e0"]
    BB7["Block 7\n0x7882f8\n0x788300"]
    BB8["Block 8\n0x788300\n0x788300"]
    BB9["Block 9\n0x788300\n0x788358"]
    BB10["Block 10\n0x78839c\n0x7883a8"]
    BB11["Block 11\n0x7883a8\n0x7883a8"]
    BB12["Block 12\n0x7883a8\n0x7883ac"]
    BB13["Block 13\n0x78835c\n0x788398"]
    BB14["Block 14\n0x7883b0\n0x788480"]
    BB15["Block 15\n0x78849c\n0x7884a0"]
    BB16["Block 16\n0x788484\n0x788498"]
    BB17["Block 17\n0x7884a4\n0x7884c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7881f0 | 0x788240 | 0 | 2 |
| 1 | 0x788240 | 0x788240 | 1 | 1 |
| 2 | 0x788240 | 0x7882a0 | 2 | 2 |
| 3 | 0x7882e4 | 0x7882f0 | 1 | 2 |
| 4 | 0x7882f0 | 0x7882f0 | 1 | 1 |
| 5 | 0x7882f0 | 0x7882f4 | 2 | 1 |
| 6 | 0x7882a4 | 0x7882e0 | 1 | 1 |
| 7 | 0x7882f8 | 0x788300 | 2 | 2 |
| 8 | 0x788300 | 0x788300 | 1 | 1 |
| 9 | 0x788300 | 0x788358 | 2 | 2 |
| 10 | 0x78839c | 0x7883a8 | 1 | 2 |
| 11 | 0x7883a8 | 0x7883a8 | 1 | 1 |
| 12 | 0x7883a8 | 0x7883ac | 2 | 1 |
| 13 | 0x78835c | 0x788398 | 1 | 1 |
| 14 | 0x7883b0 | 0x788480 | 2 | 2 |
| 15 | 0x78849c | 0x7884a0 | 1 | 1 |
| 16 | 0x788484 | 0x788498 | 1 | 1 |
| 17 | 0x7884a4 | 0x7884c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7881f0\n0x7882a3"]
    BB1["Block 1\n0x7882a4\n0x7882e3"]
    BB2["Block 2\n0x7882e4\n0x7882f7"]
    BB3["Block 3\n0x7882f8\n0x78835b"]
    BB4["Block 4\n0x78835c\n0x78839b"]
    BB5["Block 5\n0x78839c\n0x7883af"]
    BB6["Block 6\n0x7883b0\n0x788483"]
    BB7["Block 7\n0x788484\n0x78849b"]
    BB8["Block 8\n0x78849c\n0x7884a3"]
    BB9["Block 9\n0x7884a4\n0x7884c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7881f0 | 0x7882a3 | 45 |
| 1 | 0x7882a4 | 0x7882e3 | 16 |
| 2 | 0x7882e4 | 0x7882f7 | 5 |
| 3 | 0x7882f8 | 0x78835b | 25 |
| 4 | 0x78835c | 0x78839b | 16 |
| 5 | 0x78839c | 0x7883af | 5 |
| 6 | 0x7883b0 | 0x788483 | 53 |
| 7 | 0x788484 | 0x78849b | 6 |
| 8 | 0x78849c | 0x7884a3 | 2 |
| 9 | 0x7884a4 | 0x7884c7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 6 |
| 9 | 10 |
| 9 | 13 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32a460, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x1000071d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000c65, 8) |

## Call Graph

```mermaid
flowchart LR
    PlaceOnRoadProperly["PlaceOnRoadProperly"]
    PlaceOnRoadProperly_caller["PlaceOnRoadProperly"]
    PlaceOnRoadProperly_caller --> PlaceOnRoadProperly
    GetColModel_callee["GetColModel"]
    PlaceOnRoadProperly -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    PlaceOnRoadProperly -->|"call"| GetColModel_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    PlaceOnRoadProperly -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    PlaceOnRoadProperly -->|"call"| ProcessVerticalLine_callee
    atanf_callee["atanf"]
    PlaceOnRoadProperly -->|"call"| atanf_callee
    cosf_callee["cosf"]
    PlaceOnRoadProperly -->|"call"| cosf_callee
    sinf_callee["sinf"]
    PlaceOnRoadProperly -->|"call"| sinf_callee
    CrossProduct_callee["CrossProduct"]
    PlaceOnRoadProperly -->|"call"| CrossProduct_callee
    None_callee[""]
    PlaceOnRoadProperly --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceOnRoadProperly` | `CBike` | `0x32d840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x788218` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x788224` | No | Yes | GetColModel |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x78829c` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x788344` | No | Yes | ProcessVerticalLine |
| `atanf` | `<EXTERNAL>` | `0x32a460` | `0x7883c0` | No | Yes | atanf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7883c8` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7883d4` | No | Yes | sinf |
| `CrossProduct` | `—` | `0x31aad0` | `0x788430` | No | Yes | CrossProduct |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x788474` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947cd0` | — | — | DATA | No | Yes |
| `0x32d84c` | CBike::PlaceOnRoadProperly | CBike | COMPUTED_CALL | Yes | Yes |
| `0x884d50` | — | — | INDIRECTION | No | Yes |
| `0x903d28` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
