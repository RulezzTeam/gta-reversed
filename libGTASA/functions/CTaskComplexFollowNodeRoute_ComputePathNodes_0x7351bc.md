# Function: `ComputePathNodes`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::ComputePathNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7351bc` |
| **Signature** | `void ComputePathNodes(CTaskComplexFollowNodeRoute * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 377 |
| **Body Range** | `0x7351bc` .. `0x73579f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2756
DWARF DIE: fbf6fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePathNodes(CTaskComplexFollowNodeRoute * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7351bc
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: void ComputePathNodes(CTaskComplexFollowNodeRoute * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: IsWanderPathClear @ 0x31f8a0 | CPedGeometryAnalyser
 * CALLEE: ComputeRoute @ 0x32cf90 | CPathFind
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: GetPedsInteriorGroup @ 0x321a60 | InteriorManager_c
 * CALLEE: GetPedsInterior @ 0x330670 | InteriorManager_c
 * CALLEE: GetVectorsInterior @ 0x323be0 | InteriorManager_c
 * CALLEE: These2NodesAreAdjacent @ 0x3201f0 | CPathFind
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: UInt16 * | UInt16
 * TYPE: long | long
 * TYPE: CPathNode * | CPathNode
 * TYPE: int | int
 * TYPE: CNodeRoute * | CNodeRoute
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: double | double
 * TYPE: ulong | ulong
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
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: bool[4] | bool[4
 * TYPE: Interior_c * | Interior_c
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:2756
   DWARF DIE: fbf6fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePathNodes(CTaskComplexFollowNodeRoute * this, CPed * pPed)
    */

void __thiscall
CTaskComplexFollowNodeRoute::ComputePathNodes(CTaskComplexFollowNodeRoute *this,CPed *pPed)

{
  long lVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *TargetCoors;
  CNodeAddress CVar3;
  UInt16 UVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  InteriorGroup_c *pIVar8;
  Interior_c *pIVar9;
  Interior_c *pIVar10;
  CMatrix *pCVar11;
  CNodeRoute *pCVar12;
  int iVar13;
  long lVar14;
  CPathNode *pCVar15;
  long lVar16;
  long lVar17;
  UInt16 *pUVar18;
  CVector *vEnd;
  float fVar19;
  ulong extraout_d0;
  ulong uVar20;
  ulong extraout_d0_00;
  undefined4 uVar21;
  undefined4 uVar24;
  double dVar22;
  double dVar23;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  CVector local_70;
  bool local_64 [4];
  
                    /* Unresolved local var: bool bFoundGround@[???]
                       Unresolved local var: float fGroundHeight@[???]
                       Unresolved local var: float dz@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int N@[???] */
  this->m_pNodeRoute->m_iRouteSize = 0;
  local_64[0] = false;
  vEnd = &this->m_vTarget;
  fVar19 = CWorld::FindGroundZFor3DCoord
                     ((vEnd->super_RwV3d).x,(this->m_vTarget).super_RwV3d.y,
                      (this->m_vTarget).super_RwV3d.z + 1.0,local_64,(CEntity **)0x0);
  if (local_64[0] == false) {
    fVar19 = (this->m_vTarget).super_RwV3d.z;
  }
  else {
    fVar19 = fVar19 + 1.0;
    (this->m_vTarget).super_RwV3d.z = fVar19;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  TargetCoors = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline bool CanGoStraightThere(CTaskComplexFollowNodeRoute * this,
                       CPed * ped, CVector * vStart, CVector * vTarget, float
                       fFollowNodeThresholdDistance)
                       Unresolved local var: float fDist@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  uVar21 = (vEnd->super_RwV3d).x;
  uVar24 = (vEnd->super_RwV3d).y;
  pCVar2 = TargetCoors;
  if (pCVar11 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar11->tx;
  }
  uVar25 = (pCVar2->m_translate).super_RwV3d.x;
  uVar28 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar19 = (pCVar2->m_translate).super_RwV3d.z - fVar19;
  if (pPed->m_pPedIntelligence->m_fFollowNodeThresholdDistance <
      SQRT(((float)uVar25 - (float)uVar21) * ((float)uVar25 - (float)uVar21) +
           ((float)uVar28 - (float)uVar24) * ((float)uVar28 - (float)uVar24) + fVar19 * fVar19)) {
LAB_00735294:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = TargetCoors;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar11->tx;
    }
    CPathFind::ComputeRoute
              (&ThePaths,'\x01',&pCVar2->m_translate,vEnd,&this->m_startNode,this->m_pNodeRoute);
    this->m_startNode = EmptyNodeAddress;
  }
  else if ((-1 < (char)(pPed->m_nPedFlags).field_0xd) &&
          (iVar7 = CPedGeometryAnalyser::IsWanderPathClear
                             (&pCVar2->m_translate,vEnd,this->m_fFollowNodeThresholdHeightChange,4),
          iVar7 != 4)) {
    pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    goto LAB_00735294;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = TargetCoors;
  if (pCVar11 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar11->tx;
  }
  pCVar12 = this->m_pNodeRoute;
  if (this->m_fFollowNodeThresholdHeightChange <=
      ABS((pCVar2->m_translate).super_RwV3d.z - (this->m_vTarget).super_RwV3d.z)) {
    if (pCVar12->m_iRouteSize < 1) goto LAB_00735430;
LAB_0073538c:
                    /* Begin: lexical_block_8
                       Unresolved local var: CNodeAddress * Node@[???]
                       Unresolved local var: CVector vPos@[???] */
    if (((this->field_0x60 & 1) != 0) || (pCVar12->m_routePoints[0].Region == 0xffff))
    goto LAB_00735430;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    pCVar15 = ThePaths.pNodes[pCVar12->m_routePoints[0].Region];
    if (pCVar15 == (CPathNode *)0x0) goto LAB_00735430;
    uVar5 = (uint)pCVar12->m_routePoints[0] >> 0x10;
                    /* Begin: lexical_block_8_2
                       Unresolved local var: float f2@[???]
                       Unresolved local var: float f1@[???]
                       Unresolved local var: CVector v1@[???]
                       Unresolved local var: CVector v2@[???]
                       Begin: inline void GetCoors(CPathNode * this, CVector * v) */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    dVar22 = *(double *)&vEnd->super_RwV3d;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    fVar26 = SUB84(dVar22,0) - (pCVar2->m_translate).super_RwV3d.x;
    uVar29 = NEON_scvtf(CONCAT44((int)pCVar15[uVar5].CoorsY,(int)pCVar15[uVar5].CoorsX),4);
    dVar23 = dVar22 - (double)CONCAT44((float)((ulong)uVar29 >> 0x20) * 0.125,(float)uVar29 * 0.125)
    ;
    fVar19 = (float)((ulong)dVar22 >> 0x20) - (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar19 = fVar19 * fVar19 + fVar26 * fVar26;
    fVar26 = 50.0;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  }
  else {
    if (pCVar12->m_iRouteSize < 1) goto LAB_00735430;
    if ((this->field_0x60 & 1) != 0) goto LAB_0073538c;
                    /* Begin: lexical_block_7
                       Unresolved local var: CNodeAddress * Node@[???]
                       Unresolved local var: CVector vPos@[???] */
    if (pCVar12->m_routePoints[0].Region == 0xffff) goto LAB_00735430;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    pCVar15 = ThePaths.pNodes[pCVar12->m_routePoints[0].Region];
    if (pCVar15 == (CPathNode *)0x0) goto LAB_00735430;
    uVar5 = (uint)pCVar12->m_routePoints[0] >> 0x10;
                    /* Begin: lexical_block_7_2
                       Unresolved local var: CVector v1@[???]
                       Unresolved local var: CVector v2@[???]
                       Unresolved local var: float f1@[???]
                       Unresolved local var: float f2@[???]
                       Begin: inline void GetCoors(CPathNode * this, CVector * v) */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    dVar22 = *(double *)&vEnd->super_RwV3d;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    fVar26 = SUB84(dVar22,0) - (pCVar2->m_translate).super_RwV3d.x;
    uVar29 = NEON_scvtf(CONCAT44((int)pCVar15[uVar5].CoorsY,(int)pCVar15[uVar5].CoorsX),4);
    dVar23 = dVar22 - (double)CONCAT44((float)((ulong)uVar29 >> 0x20) * 0.125,(float)uVar29 * 0.125)
    ;
    fVar19 = (float)((ulong)dVar22 >> 0x20) - (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar19 = fVar19 * fVar19 + fVar26 * fVar26;
    fVar26 = 3.0;
  }
  fVar27 = (float)((ulong)dVar23 >> 0x20);
                    /* Begin: inline float Sqrt(float f) */
  if (SQRT(fVar19 + 0.0) + fVar26 < SQRT(SUB84(dVar23,0) * SUB84(dVar23,0) + fVar27 * fVar27 + 0.0))
  {
    pCVar12->m_iRouteSize = 0;
  }
LAB_00735430:
  pIVar8 = InteriorManager_c::GetPedsInteriorGroup(&g_interiorMan,pPed);
  pCVar12 = this->m_pNodeRoute;
  if (pIVar8 == (InteriorGroup_c *)0x0) {
    if (0 < pCVar12->m_iRouteSize) {
      lVar14 = 0;
      uVar20 = extraout_d0;
      do {
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: CNodeAddress Node@[???]
                       Unresolved local var: CVector vPos@[???] */
        fVar19 = (float)uVar20;
        CVar3 = pCVar12->m_routePoints[lVar14];
                    /* Begin: inline bool CanGoStraightThere(CTaskComplexFollowNodeRoute * this,
                       CPed * ped, CVector * vStart, CVector * vTarget, float
                       fFollowNodeThresholdDistance)
                       Unresolved local var: float fDist@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
        if (((~(uint)CVar3 & 0xffff) != 0) &&
           (pCVar15 = ThePaths.pNodes[CVar3.Region], pCVar15 != (CPathNode *)0x0)) {
          uVar5 = (uint)CVar3 >> 0x10;
                    /* Begin: inline void GetCoors(CPathNode * this, CVector * v) */
          fVar19 = (float)(int)pCVar15[uVar5].CoorsX * 0.125;
          local_70.super_RwV3d.y = (float)(int)pCVar15[uVar5].CoorsY * 0.125;
          local_70.super_RwV3d.z = (float)(int)pCVar15[uVar5].CoorsZ * 0.125;
          local_70.super_RwV3d.x = fVar19;
        }
        local_70.super_RwV3d.z = local_70.super_RwV3d.z + 1.0;
        fVar27 = local_70.super_RwV3d.y - (this->m_vTarget).super_RwV3d.y;
        fVar19 = fVar19 - (this->m_vTarget).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar26 = local_70.super_RwV3d.z - (this->m_vTarget).super_RwV3d.z;
        fVar19 = SQRT(fVar27 * fVar27 + fVar19 * fVar19 + fVar26 * fVar26);
        uVar20 = (ulong)(uint)fVar19;
        if (fVar19 <= pPed->m_pPedIntelligence->m_fFollowNodeThresholdDistance) {
          if (((char)(pPed->m_nPedFlags).field_0xd < '\0') ||
             (iVar7 = CPedGeometryAnalyser::IsWanderPathClear
                                (&local_70,vEnd,this->m_fFollowNodeThresholdHeightChange,4),
             iVar7 == 4)) {
                    /* Begin: inline void SetSize(CNodeRoute * this, int iSize) */
            if ((int)lVar14 < 8) {
              this->m_pNodeRoute->m_iRouteSize = (int)lVar14 + 1;
            }
            break;
          }
          pCVar12 = this->m_pNodeRoute;
          uVar20 = extraout_d0_00;
        }
        lVar14 = lVar14 + 1;
      } while (lVar14 < pCVar12->m_iRouteSize);
    }
  }
  else {
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: CNodeAddress * Node@[???] */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    if (((pCVar12->m_iRouteSize != 0) && (pCVar12->m_routePoints[0].Region != 0xffff)) &&
       (ThePaths.pNodes[pCVar12->m_routePoints[0].Region] != (CPathNode *)0x0)) {
                    /* Begin: lexical_block_12_2 - Disjoint
                       Unresolved local var: Interior_c * pInterior1@[???]
                       Unresolved local var: CVector vPos@[???]
                       Unresolved local var: Interior_c * pInterior2@[???] */
      pIVar9 = InteriorManager_c::GetPedsInterior(&g_interiorMan,pPed);
                    /* Begin: inline void GetCoors(CPathNode * this, CVector * v) */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
      pCVar15 = ThePaths.pNodes[pCVar12->m_routePoints[0].Region];
      uVar5 = (uint)pCVar12->m_routePoints[0] >> 0x10;
      local_70.super_RwV3d.x = (float)(int)pCVar15[uVar5].CoorsX * 0.125;
      local_70.super_RwV3d.y = (float)(int)pCVar15[uVar5].CoorsY * 0.125;
      local_70.super_RwV3d.z = (float)(int)pCVar15[uVar5].CoorsZ * 0.125 + 1.0;
      pIVar10 = InteriorManager_c::GetVectorsInterior(&g_interiorMan,&local_70);
      if ((pIVar9 == (Interior_c *)0x0) || (pIVar9 == pIVar10)) {
        if ((pIVar9 == (Interior_c *)0x0) &&
           ((pIVar10 != (Interior_c *)0x0 &&
            (bVar6 = CPathFind::These2NodesAreAdjacent
                               (&ThePaths,pCVar12->m_routePoints[0],pIVar10->m_doorAddr), !bVar6))))
        {
          this->m_pNodeRoute->m_iRouteSize = 0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar11 != (CMatrix *)0x0) {
            TargetCoors = (CSimpleTransform *)&pCVar11->tx;
          }
          CPathFind::ComputeRoute
                    (&ThePaths,'\x01',vEnd,&TargetCoors->m_translate,&pIVar10->m_doorAddr,
                     this->m_pNodeRoute);
          pCVar12 = this->m_pNodeRoute;
                    /* Begin: inline void Reverse(CNodeRoute * this)
                       Unresolved local var: int i0@[???] */
          if (1 < pCVar12->m_iRouteSize) {
            lVar14 = (long)pCVar12->m_iRouteSize;
            lVar16 = 0;
            do {
              CVar3 = pCVar12->m_routePoints[lVar16];
              lVar1 = lVar16 + 1;
              lVar17 = lVar14 + -2;
              pCVar12->m_routePoints[lVar16] = pCVar12->m_routePoints[lVar14 + -1];
              pCVar12->m_routePoints[lVar14 + -1] = CVar3;
              lVar14 = lVar14 + -1;
              lVar16 = lVar1;
            } while (lVar1 < lVar17);
          }
        }
      }
      else {
        bVar6 = CPathFind::These2NodesAreAdjacent
                          (&ThePaths,pCVar12->m_routePoints[0],pIVar9->m_doorAddr);
        if (!bVar6) {
          this->m_pNodeRoute->m_iRouteSize = 0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar11 != (CMatrix *)0x0) {
            TargetCoors = (CSimpleTransform *)&pCVar11->tx;
          }
          CPathFind::ComputeRoute
                    (&ThePaths,'\x01',&TargetCoors->m_translate,vEnd,&pIVar9->m_doorAddr,
                     this->m_pNodeRoute);
        }
      }
    }
  }
                    /* Begin: inline bool IsEmpty(CNodeAddress * this) */
  UVar4 = (this->m_CurrentNode).Region;
  pCVar12 = this->m_pNodeRoute;
  this->m_iProgress = 0;
  if (UVar4 == 0xffff) {
    lVar14 = 0;
LAB_00735764:
    iVar13 = (int)lVar14;
    this->m_iProgress = iVar13;
    iVar7 = pCVar12->m_iRouteSize;
  }
  else {
                    /* Begin: inline int GetSize(CNodeRoute * this) */
    iVar7 = pCVar12->m_iRouteSize;
    if (iVar7 < 1) {
      return;
    }
    lVar14 = 0;
    pUVar18 = &pCVar12->m_routePoints[0].Index;
    do {
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
      if ((UVar4 == ((CNodeAddress *)(pUVar18 + -1))->Region) &&
         ((this->m_CurrentNode).Index == *pUVar18)) goto LAB_00735764;
      lVar14 = lVar14 + 1;
      pUVar18 = pUVar18 + 2;
    } while (lVar14 < iVar7);
    iVar13 = 0;
  }
  if (0 < iVar7) {
    this->m_CurrentNode = pCVar12->m_routePoints[iVar13];
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7351bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7351bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7351e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7351e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7351f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x7351f0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7351f0` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7351f4` | **COPY** | `(stack, 0xffffffffffffff9c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x7351f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000711, 8)` | Load value from memory address |
| 9 | `0x7351f8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7351f8` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7351f8` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7351fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x735204` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x735204` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x735204` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x735204` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x735204` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x735204` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x735204` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000719, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x735204` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000729, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x735208` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 22 | `0x73520c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 23 | `0x73520c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x73520c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x73520c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x73520c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x73520c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x735214` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x735214` | **CBRANCH** | `` | `(ram, 0x735224, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x735218` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 31 | `0x73521c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x73521c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x73521c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73521c` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73521c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000739, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x735220` | **BRANCH** | `` | `(ram, 0x735228, 1)` | Unconditional jump to target address |
| 37 | `0x735224` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x735224` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x735224` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x735224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000749, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x735228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x735228` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x735228` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x735228` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x735228` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x735228` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0x10000759, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x735228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73522c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73522c` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73522c` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0x10000769, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73522c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x735230` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x735230` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(unique, 0x10000b11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x735230` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x735230` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(unique, 0x10000b21, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x735230` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b19, 8)` | Load value from memory address |
| 57 | `0x735230` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b29, 8)` | Load value from memory address |
| 58 | `0x735234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x735238` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x73523c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x73523c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bc9, 8), (unique, 0x10000bd1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x73523c` | **COPY** | `(unique, 0x10000bc9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 63 | `0x73523c` | **COPY** | `(unique, 0x10000bd1, 8)` | `(unique, 0x10000c15, 8)` | Direct copy/assignment of a value |
| 64 | `0x73523c` | **CAST** | `(unique, 0x10000c15, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x735240` | **PTRSUB** | `(unique, 0x10000b31, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x735240` | **PTRSUB** | `(unique, 0x10000b39, 8)` | `(unique, 0x10000b31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x735240` | **PTRSUB** | `(unique, 0x10000b41, 8)` | `(unique, 0x10000b39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x735240` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x735240` | **PTRSUB** | `(unique, 0x10000b51, 8)` | `(unique, 0x10000b49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x735240` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(unique, 0x10000b51, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x735240` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b41, 8)` | Load value from memory address |
| 72 | `0x735240` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b59, 8)` | Load value from memory address |
| 73 | `0x735244` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x735244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x735248` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x735248` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x735248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x735248` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000c1d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x73524c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000c25, 4), (unique, 0x10000c29, 4)` | Floating-point subtraction |
| 80 | `0x73524c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000c2d, 4), (unique, 0x10000c31, 4)` | Floating-point subtraction |
| 81 | `0x73524c` | **CAST** | `(unique, 0x10000c25, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 82 | `0x73524c` | **CAST** | `(unique, 0x10000c29, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 83 | `0x73524c` | **CAST** | `(unique, 0x10000c2d, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 84 | `0x73524c` | **CAST** | `(unique, 0x10000c31, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 85 | `0x735250` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x735250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x735254` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 88 | `0x735254` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 89 | `0x735258` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 90 | `0x73525c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 91 | `0x735260` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 92 | `0x735260` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x735264` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 94 | `0x73526c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 95 | `0x73526c` | **CBRANCH** | `` | `(ram, 0x735294, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 96 | `0x735270` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x735270` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x735270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c0, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x735274` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000c35, 1)` | Signed integer less-than (<) |
| 100 | `0x735274` | **CBRANCH** | `` | `(ram, 0x7352cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x735274` | **CAST** | `(unique, 0x10000c35, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 102 | `0x735278` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x735278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x735284` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f8a0, 8), (unique, 0x10000c36, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 105 | `0x735284` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x735284` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x735284` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x735284` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x735284` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x735284` | **PTRSUB** | `(unique, 0x10000c36, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x735288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 112 | `0x73528c` | **CBRANCH** | `` | `(ram, 0x7352cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x735290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x735290` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x735290` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x735290` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(unique, 0x10000789, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x735290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x735294` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x735294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x735294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x735294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x735294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x735294` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x735298` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x735298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7352a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7352a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x7352a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7352a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bb9, 8), (unique, 0x10000bc1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7352a8` | **COPY** | `(unique, 0x10000bb9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 131 | `0x7352a8` | **COPY** | `(unique, 0x10000bc1, 8)` | `(unique, 0x10000c3e, 8)` | Direct copy/assignment of a value |
| 132 | `0x7352a8` | **CAST** | `(unique, 0x10000c3e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 133 | `0x7352ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7352b8` | **CALL** | `` | `(ram, 0x32cf90, 8), (unique, 0x10000160, 8), (const, 0x1, 1), (unique...` | Direct function call |
| 135 | `0x7352b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7352b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7352b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7352b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7352b8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7352b8` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7352b8` | **PTRSUB** | `(unique, 0x10000c46, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x7352c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4)` | Store value to memory address |
| 143 | `0x7352c8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7352c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7352cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x7352cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7352cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7352cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7352cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7352cc` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7352cc` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7352cc` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7352cc` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(unique, 0x10000799, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7352cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7352d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x7352d0` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7352d0` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7352d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7352d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x7352d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7352d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7352dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x7352e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7352e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ba9, 8), (unique, 0x10000bb1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7352e0` | **COPY** | `(unique, 0x10000ba9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 166 | `0x7352e0` | **COPY** | `(unique, 0x10000bb1, 8)` | `(unique, 0x10000c4e, 8)` | Direct copy/assignment of a value |
| 167 | `0x7352e0` | **CAST** | `(unique, 0x10000c4e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 168 | `0x7352e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x7352e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7352e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x7352e8` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7352e8` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7352e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7352ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000350, 8)` | Load value from memory address |
| 175 | `0x7352ec` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7352f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 177 | `0x7352f4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 178 | `0x7352f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 179 | `0x7352fc` | **CBRANCH** | `` | `(ram, 0x735384, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 180 | `0x735304` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 181 | `0x735304` | **CBRANCH** | `` | `(ram, 0x735430, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 182 | `0x735308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x735308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x73530c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000132, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 185 | `0x73530c` | **CBRANCH** | `` | `(ram, 0x73538c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x73530c` | **INT_AND** | `(unique, 0x10000132, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 187 | `0x735310` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000368, 8)` | Load value from memory address |
| 188 | `0x735310` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x735310` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x735314` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 191 | `0x735318` | **CBRANCH** | `` | `(ram, 0x735430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x735320` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x735320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x735328` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 195 | `0x735328` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x73532c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x73532c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x73532c` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x10000188, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x73532c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000698, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x735330` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 201 | `0x735330` | **CBRANCH** | `` | `(ram, 0x735430, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 202 | `0x735334` | **INT_RIGHT** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000c7a, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 203 | `0x735334` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000009c, 4)` | Zero-extend integer to a larger bit-width |
| 204 | `0x735334` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000009c, 4)` | Zero-extend integer to a larger bit-width |
| 205 | `0x735334` | **CAST** | `(unique, 0x10000c7a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 206 | `0x735340` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 207 | `0x735340` | **PTRADD** | `(unique, 0x10000932, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x735340` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000932, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x735344` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 210 | `0x735344` | **PTRADD** | `(unique, 0x10000942, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x735344` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000942, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x735348` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c7e, 8)` | Load value from memory address |
| 213 | `0x735348` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x735348` | **CAST** | `(unique, 0x10000c7e, 8)` | `(unique, 0x10000380, 8)` | Type cast without changing bit representation |
| 215 | `0x73534c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ac2, 8)` | Load value from memory address |
| 216 | `0x73534c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 217 | `0x73534c` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x73534c` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x73534c` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x73534c` | **PTRSUB** | `(unique, 0x10000ac2, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x73534c` | **PTRSUB** | `(unique, 0x10000aca, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x73534c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000aca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x735350` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 224 | `0x735354` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 225 | `0x735354` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Concatenate two values into a larger one |
| 226 | `0x73535c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 227 | `0x73535c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x735360` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000b61, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 229 | `0x735360` | **INT_RIGHT** | `(unique, 0x10000b61, 8)` | `(unique, 0x10000c86, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 230 | `0x735360` | **CAST** | `(unique, 0x10000c86, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 231 | `0x735364` | **CALLOTHER** | `(register, 0x50a0, 8)` | `(const, 0xc8, 4), (register, 0x50a0, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 232 | `0x735368` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 233 | `0x735368` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50a4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 234 | `0x735368` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x10000c96, 8)` | Floating-point subtraction |
| 235 | `0x735368` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 236 | `0x735368` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x735368` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10000b69, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x735368` | **INT_RIGHT** | `(unique, 0x10000b69, 8)` | `(unique, 0x10000c8e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 239 | `0x735368` | **CAST** | `(unique, 0x10000c8e, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 240 | `0x735368` | **CAST** | `(unique, 0x10000c96, 8)` | `(register, 0x4800, 8)` | Type cast without changing bit representation |
| 241 | `0x73536c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5024, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 242 | `0x735370` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 243 | `0x735378` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 244 | `0x735378` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 245 | `0x73537c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 246 | `0x735380` | **BRANCH** | `` | `(ram, 0x735408, 1)` | Unconditional jump to target address |
| 247 | `0x735388` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 248 | `0x735388` | **CBRANCH** | `` | `(ram, 0x735430, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 249 | `0x73538c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 250 | `0x73538c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x735390` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000133, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 252 | `0x735390` | **CBRANCH** | `` | `(ram, 0x735430, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x735390` | **INT_AND** | `(unique, 0x10000133, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 254 | `0x735394` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8)` | Load value from memory address |
| 255 | `0x735394` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x735394` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x735398` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 258 | `0x73539c` | **CBRANCH** | `` | `(ram, 0x735430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 259 | `0x7353a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x7353a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7353ac` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 262 | `0x7353ac` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x7353b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x7353b0` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7353b0` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x10000198, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7353b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006b0, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x7353b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 268 | `0x7353b4` | **CBRANCH** | `` | `(ram, 0x735430, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7353b8` | **INT_RIGHT** | `(unique, 0x100000ac, 4)` | `(unique, 0x10000c56, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 270 | `0x7353b8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100000ac, 4)` | Zero-extend integer to a larger bit-width |
| 271 | `0x7353b8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100000ac, 4)` | Zero-extend integer to a larger bit-width |
| 272 | `0x7353b8` | **CAST** | `(unique, 0x10000c56, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 273 | `0x7353c4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 274 | `0x7353c4` | **PTRADD** | `(unique, 0x10000972, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x7353c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000972, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7353c8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 277 | `0x7353c8` | **PTRADD** | `(unique, 0x10000982, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x7353c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000982, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7353cc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c5a, 8)` | Load value from memory address |
| 280 | `0x7353cc` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7353cc` | **CAST** | `(unique, 0x10000c5a, 8)` | `(unique, 0x100003c8, 8)` | Type cast without changing bit representation |
| 282 | `0x7353d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ada, 8)` | Load value from memory address |
| 283 | `0x7353d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 284 | `0x7353d0` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7353d0` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7353d0` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7353d0` | **PTRSUB** | `(unique, 0x10000ada, 8)` | `(unique, 0x100007e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7353d0` | **PTRSUB** | `(unique, 0x10000ae2, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7353d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ae2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7353d4` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 291 | `0x7353d8` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 292 | `0x7353d8` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Concatenate two values into a larger one |
| 293 | `0x7353e0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 294 | `0x7353e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 295 | `0x7353e4` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000b71, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x7353e4` | **INT_RIGHT** | `(unique, 0x10000b71, 8)` | `(unique, 0x10000c62, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 297 | `0x7353e4` | **CAST** | `(unique, 0x10000c62, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 298 | `0x7353e8` | **CALLOTHER** | `(register, 0x50a0, 8)` | `(const, 0xc8, 4), (register, 0x50a0, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 299 | `0x7353ec` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 300 | `0x7353ec` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50a4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 301 | `0x7353ec` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x10000c72, 8)` | Floating-point subtraction |
| 302 | `0x7353ec` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 303 | `0x7353ec` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 304 | `0x7353ec` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10000b79, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x7353ec` | **INT_RIGHT** | `(unique, 0x10000b79, 8)` | `(unique, 0x10000c6a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 306 | `0x7353ec` | **CAST** | `(unique, 0x10000c6a, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 307 | `0x7353ec` | **CAST** | `(unique, 0x10000c72, 8)` | `(register, 0x4800, 8)` | Type cast without changing bit representation |
| 308 | `0x7353f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5024, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 309 | `0x7353f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 310 | `0x7353fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 311 | `0x7353fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 312 | `0x735400` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 313 | `0x735408` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 314 | `0x735408` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 315 | `0x735408` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x735408` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000b81, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 317 | `0x735408` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x735408` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x735408` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x735408` | **INT_RIGHT** | `(unique, 0x10000b81, 8)` | `(unique, 0x10000c9e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 321 | `0x735408` | **CAST** | `(unique, 0x10000c9e, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 322 | `0x73540c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 323 | `0x735410` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 324 | `0x735414` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 325 | `0x735418` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 326 | `0x73541c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 327 | `0x735420` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 328 | `0x735428` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 329 | `0x735428` | **CBRANCH** | `` | `(ram, 0x735430, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 330 | `0x73542c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x0, 4)` | Store value to memory address |
| 331 | `0x73542c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x73542c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x735430` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x73543c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321a60, 8), (unique, 0x100001d8, 8), (register, 0x4008, 8)` | Direct function call |
| 335 | `0x73543c` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x73543c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x73543c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x73543c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x73543c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x73543c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x73543c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x735440` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 343 | `0x735440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x735444` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8)` | Load value from memory address |
| 345 | `0x735444` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x735448` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 347 | `0x735448` | **CBRANCH** | `` | `(ram, 0x73554c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 348 | `0x73544c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 349 | `0x73544c` | **CBRANCH** | `` | `(ram, 0x7356f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 350 | `0x735450` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000408, 8)` | Load value from memory address |
| 351 | `0x735450` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x735450` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x735454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 354 | `0x735458` | **CBRANCH** | `` | `(ram, 0x7356f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 355 | `0x735460` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000418, 8)` | Load value from memory address |
| 356 | `0x735460` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 357 | `0x735460` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x735460` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x73546c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x73546c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x73546c` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x100001a8, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x73546c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006c8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x735470` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 364 | `0x735470` | **CBRANCH** | `` | `(ram, 0x7356f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 365 | `0x735484` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330670, 8), (unique, 0x100001e0, 8), (register, 0x4008, 8)` | Direct function call |
| 366 | `0x735484` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x735484` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x735484` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x735488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 370 | `0x735488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x735498` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 372 | `0x735498` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 373 | `0x73549c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x73549c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x73549c` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100001b8, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x73549c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006e0, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x7354a0` | **INT_RIGHT** | `(unique, 0x100000b6, 4)` | `(unique, 0x10000cb3, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 378 | `0x7354a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000b6, 4)` | Zero-extend integer to a larger bit-width |
| 379 | `0x7354a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000b6, 4)` | Zero-extend integer to a larger bit-width |
| 380 | `0x7354a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000b6, 4)` | Zero-extend integer to a larger bit-width |
| 381 | `0x7354a0` | **CAST** | `(unique, 0x10000cb3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 382 | `0x7354b0` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 383 | `0x7354b0` | **PTRADD** | `(unique, 0x100009c2, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x7354b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009c2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7354b4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 386 | `0x7354b4` | **PTRADD** | `(unique, 0x100009d2, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x7354b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009d2, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7354b8` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 389 | `0x7354b8` | **PTRADD** | `(unique, 0x100009e2, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x7354b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009e2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7354bc` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 392 | `0x7354c0` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 393 | `0x7354c4` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 394 | `0x7354c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 395 | `0x7354cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 396 | `0x7354d0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 397 | `0x7354d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 398 | `0x7354d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 399 | `0x7354dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 400 | `0x7354dc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 401 | `0x7354e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323be0, 8), (unique, 0x100001e8, 8), (register, 0x8, 8)` | Direct function call |
| 402 | `0x7354e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7354e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7354e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7354e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7354e8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7354e8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7354f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 409 | `0x7354f0` | **CBRANCH** | `` | `(ram, 0x735660, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 410 | `0x7354f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 411 | `0x7354f8` | **CBRANCH** | `` | `(ram, 0x735660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 412 | `0x735500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 413 | `0x735500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x735504` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 415 | `0x735504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x73550c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3201f0, 8), (unique, 0x10000168, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 417 | `0x73550c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x73550c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x73550c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x73550c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x73550c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x73550c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x735510` | **CBRANCH** | `` | `(ram, 0x7356f4, 1), (unique, 0x1000014f, 1)` | Conditional branch based on boolean condition |
| 424 | `0x735510` | **BOOL_NEGATE** | `(unique, 0x1000014f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 425 | `0x735514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 426 | `0x735514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x73551c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x735524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 4)` | Store value to memory address |
| 429 | `0x735524` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x735524` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x735528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 432 | `0x735528` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x735528` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x735528` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(unique, 0x10000801, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x735528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x73552c` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 437 | `0x73552c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x735538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x73553c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 440 | `0x735540` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 441 | `0x735540` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b99, 8), (unique, 0x10000ba1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x735540` | **COPY** | `(unique, 0x10000b99, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 443 | `0x735540` | **COPY** | `(unique, 0x10000ba1, 8)` | `(unique, 0x10000cc7, 8)` | Direct copy/assignment of a value |
| 444 | `0x735540` | **CAST** | `(unique, 0x10000cc7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 445 | `0x735544` | **CALL** | `` | `(ram, 0x32cf90, 8), (unique, 0x10000170, 8), (const, 0x1, 1), (unique...` | Direct function call |
| 446 | `0x735544` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x735544` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x735544` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x735544` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x735544` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x735544` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x735544` | **PTRSUB** | `(unique, 0x10000ccf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 453 | `0x735548` | **BRANCH** | `` | `(ram, 0x7356f4, 1)` | Unconditional jump to target address |
| 454 | `0x735550` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 455 | `0x735550` | **CBRANCH** | `` | `(ram, 0x7356f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 456 | `0x73555c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 457 | `0x735568` | **COPY** | `(unique, 0x10000c01, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 458 | `0x73556c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x73556c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x73556c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000c01, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x73556c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 462 | `0x73556c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x73556c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x73556c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x73556c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x73556c` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x735570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 468 | `0x735570` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x735570` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000490, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x735574` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000ca6, 4)` | Bitwise NOT (one's complement) |
| 471 | `0x735574` | **CAST** | `(unique, 0x10000ca6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 472 | `0x735578` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 473 | `0x73557c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 474 | `0x73557c` | **CBRANCH** | `` | `(ram, 0x7355cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 475 | `0x73557c` | **COPY** | `(unique, 0x10000c09, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 476 | `0x735580` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 477 | `0x735580` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x735584` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 479 | `0x735584` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x735584` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100001c8, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x735584` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006f8, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x735588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 483 | `0x735588` | **CBRANCH** | `` | `(ram, 0x7355cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 484 | `0x735588` | **COPY** | `(unique, 0x10000c0d, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 485 | `0x73558c` | **INT_RIGHT** | `(unique, 0x100000ce, 4)` | `(unique, 0x10000caa, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 486 | `0x73558c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000ce, 4)` | Zero-extend integer to a larger bit-width |
| 487 | `0x73558c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000ce, 4)` | Zero-extend integer to a larger bit-width |
| 488 | `0x73558c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000ce, 4)` | Zero-extend integer to a larger bit-width |
| 489 | `0x73558c` | **CAST** | `(unique, 0x10000caa, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 490 | `0x735594` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 491 | `0x735594` | **PTRADD** | `(unique, 0x10000a32, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x735594` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a32, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x735598` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 494 | `0x735598` | **PTRADD** | `(unique, 0x10000a42, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x735598` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a42, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x73559c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 497 | `0x73559c` | **PTRADD** | `(unique, 0x10000a52, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x73559c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a52, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x7355a0` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 500 | `0x7355a4` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 501 | `0x7355a8` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 502 | `0x7355ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 503 | `0x7355b0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 504 | `0x7355b4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 505 | `0x7355b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 506 | `0x7355bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 507 | `0x7355c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 508 | `0x7355c8` | **COPY** | `(unique, 0x10000c11, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 509 | `0x7355cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x7355cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000c09, 4), (unique, 0x10000c0d, 4), (unique, 0x10000c11...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x7355cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x7355cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x7355d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 514 | `0x7355d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000821, 8)` | Load value from memory address |
| 515 | `0x7355d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 516 | `0x7355d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7355d8` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x7355d8` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x7355d8` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7355d8` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x7355d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000829, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x7355dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 523 | `0x7355dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x7355e0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 525 | `0x7355e0` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7355e0` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7355e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000839, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7355e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 529 | `0x7355e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 530 | `0x7355ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 531 | `0x7355ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7355f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 533 | `0x7355f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 534 | `0x7355f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 535 | `0x7355f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 536 | `0x7355fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 537 | `0x7355fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 538 | `0x735600` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 539 | `0x735600` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x10000cae, 4)` | Zero-extend integer to a larger bit-width |
| 540 | `0x735600` | **CAST** | `(unique, 0x10000cae, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 541 | `0x735608` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 542 | `0x735608` | **CBRANCH** | `` | `(ram, 0x735634, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 543 | `0x73560c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 544 | `0x73560c` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x73560c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004e8, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x735610` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000cb2, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 547 | `0x735610` | **CBRANCH** | `` | `(ram, 0x735648, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 548 | `0x735610` | **CAST** | `(unique, 0x10000cb2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 549 | `0x735614` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 550 | `0x735614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x735624` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f8a0, 8), (register, 0x8, 8), (register, 0x40a0, 8), (regis...` | Direct function call |
| 552 | `0x735624` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x735624` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x735624` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x735624` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5020, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x735624` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x735624` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x735628` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 559 | `0x73562c` | **CBRANCH** | `` | `(ram, 0x735648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 560 | `0x735630` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 561 | `0x735630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x735630` | **COPY** | `(unique, 0x10000bf9, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 563 | `0x735634` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000508, 8)` | Load value from memory address |
| 564 | `0x735634` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 565 | `0x735634` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x735634` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x10000bf9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x735634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x735634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x735634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x735634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x735634` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x735634` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x735638` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 574 | `0x735640` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 575 | `0x735640` | **CBRANCH** | `` | `(ram, 0x73556c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 576 | `0x735648` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 577 | `0x735648` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x73564c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40b0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 579 | `0x73564c` | **CBRANCH** | `` | `(ram, 0x7356f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 580 | `0x735650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 581 | `0x735650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x735654` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 583 | `0x735658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000518, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 584 | `0x735658` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x735658` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x73565c` | **BRANCH** | `` | `(ram, 0x7356f4, 1)` | Unconditional jump to target address |
| 587 | `0x735660` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 588 | `0x735660` | **CBRANCH** | `` | `(ram, 0x7356f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 589 | `0x735664` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 590 | `0x735664` | **CBRANCH** | `` | `(ram, 0x7356f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 591 | `0x73566c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 592 | `0x73566c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x735670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 594 | `0x735670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x735678` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3201f0, 8), (unique, 0x10000178, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 596 | `0x735678` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x735678` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x735678` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x735678` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x735678` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x735678` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x73567c` | **CBRANCH** | `` | `(ram, 0x7356f4, 1), (unique, 0x1000015b, 1)` | Conditional branch based on boolean condition |
| 603 | `0x73567c` | **BOOL_NEGATE** | `(unique, 0x1000015b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 604 | `0x735680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 605 | `0x735680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x735688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x735690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000540, 8), (const, 0x0, 4)` | Store value to memory address |
| 608 | `0x735690` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x735690` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x735694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 611 | `0x735694` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x735694` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x10000548, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x735694` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(unique, 0x10000851, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x735694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a72, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x735698` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 616 | `0x735698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7356a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7356a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 619 | `0x7356ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 620 | `0x7356ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b89, 8), (unique, 0x10000b91, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x7356ac` | **COPY** | `(unique, 0x10000b89, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 622 | `0x7356ac` | **COPY** | `(unique, 0x10000b91, 8)` | `(unique, 0x10000cb7, 8)` | Direct copy/assignment of a value |
| 623 | `0x7356ac` | **CAST** | `(unique, 0x10000cb7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 624 | `0x7356b0` | **CALL** | `` | `(ram, 0x32cf90, 8), (unique, 0x10000180, 8), (const, 0x1, 1), (regist...` | Direct function call |
| 625 | `0x7356b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7356b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7356b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7356b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7356b0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7356b0` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x7356b0` | **PTRSUB** | `(unique, 0x10000cbf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 632 | `0x7356b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 633 | `0x7356b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x7356b8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000570, 8)` | Load value from memory address |
| 635 | `0x7356b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 636 | `0x7356b8` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x7356c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 638 | `0x7356c0` | **CBRANCH** | `` | `(ram, 0x7356f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 639 | `0x7356c4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 640 | `0x7356c4` | **COPY** | `(unique, 0x10000bd9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 641 | `0x7356c4` | **COPY** | `(unique, 0x10000be9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 642 | `0x7356c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000bd9, 8), (unique, 0x10000be1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7356c8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000be9, 8), (unique, 0x10000bf1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x7356c8` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7356d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 646 | `0x7356d0` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x7356d0` | **INT_ADD** | `(unique, 0x10000861, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 648 | `0x7356d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005a0, 8), (unique, 0x10000861, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x7356d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 650 | `0x7356d4` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x7356d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005b8, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x7356d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 653 | `0x7356dc` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 654 | `0x7356e0` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 655 | `0x7356e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 656 | `0x7356e8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7356e8` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x7356e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005d0, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x7356ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 660 | `0x7356ec` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7356ec` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x7356ec` | **INT_ADD** | `(unique, 0x10000881, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 663 | `0x7356ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005e8, 8), (unique, 0x10000881, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x7356f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4068, 8)` | Signed integer less-than (<) |
| 665 | `0x7356f0` | **CBRANCH** | `` | `(ram, 0x7356c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 666 | `0x7356f0` | **COPY** | `(unique, 0x10000be1, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 667 | `0x7356f0` | **COPY** | `(unique, 0x10000bf1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 668 | `0x7356f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000600, 8)` | Load value from memory address |
| 669 | `0x7356f4` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x7356f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x7356f4` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x7356f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 673 | `0x7356f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x735700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 675 | `0x735700` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x735700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x735704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 678 | `0x735708` | **CBRANCH** | `` | `(ram, 0x735760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 679 | `0x73570c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000618, 8)` | Load value from memory address |
| 680 | `0x73570c` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x735714` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 682 | `0x735714` | **CBRANCH** | `` | `(ram, 0x735780, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 683 | `0x735718` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 684 | `0x73571c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 685 | `0x735720` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x735720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000620, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x735724` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000638, 8)` | Load value from memory address |
| 688 | `0x735724` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x735724` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x735724` | **PTRADD** | `(unique, 0x10000cd7, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x735724` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x735724` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000cd7, 8)` | Type cast without changing bit representation |
| 693 | `0x735728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4d600, 2)` | Integer equality comparison (==) |
| 694 | `0x73572c` | **CBRANCH** | `` | `(ram, 0x735740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 695 | `0x735730` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 696 | `0x735730` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x735730` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000640, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x735734` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 699 | `0x735738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 700 | `0x73573c` | **CBRANCH** | `` | `(ram, 0x735764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 701 | `0x735740` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 702 | `0x735748` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x73574c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 704 | `0x73574c` | **CBRANCH** | `` | `(ram, 0x735724, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 705 | `0x735750` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 706 | `0x735760` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 707 | `0x735764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 708 | `0x735764` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 709 | `0x735764` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x735764` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x735764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x735768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000660, 8)` | Load value from memory address |
| 713 | `0x735768` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x735770` | **INT_SLESS** | `(unique, 0x1000070c, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 715 | `0x735770` | **CBRANCH** | `` | `(ram, 0x735780, 1), (unique, 0x1000070c, 1)` | Conditional branch based on boolean condition |
| 716 | `0x735770` | **MULTIEQUAL** | `(unique, 0x10000708, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x735770` | **MULTIEQUAL** | `(unique, 0x1000070d, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x735770` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x735774` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000708, 4)` | Sign-extend integer to a larger bit-width |
| 720 | `0x735778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 721 | `0x735778` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x735778` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000678, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x73577c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 724 | `0x73577c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(unique, 0x1000070d, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x73577c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x735780` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (unique, 0x1000070d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x73579c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 728 | `0x73579c` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |
| 729 | `0x73579c` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |
| 730 | `0x73579c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT2FLOAT | P-code operation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar29 | (register, 0x50a0, 8) | ? | — | 1493 | 4667 | 3174 |
| uVar29 | (register, 0x50a0, 8) | ? | — | 452 | 4672 | 4220 |
| uVar28 | (register, 0x5044, 4) | ? | — | 4628 | 4657 | 29 |
| fVar27 | (register, 0x5024, 4) | ? | — | 484 | 2910 | 2426 |
| fVar27 | (register, 0x5040, 4) | ? | — | 1270 | 1286 | 16 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1291 | 1298 | 7 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1483 | 1511 | 28 |
| fVar26 | (register, 0x5040, 4) | ? | — | 513 | 3746 | 3233 |
| fVar26 | (register, 0x5040, 4) | ? | — | 3151 | 3746 | 595 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1514 | 3746 | 2232 |
| fVar26 | (register, 0x5040, 4) | ? | — | 442 | 475 | 33 |
| uVar25 | (register, 0x5040, 4) | ? | — | 4627 | 4655 | 28 |
| uVar24 | (register, 0x5024, 4) | ? | — | 4619 | 4658 | 39 |
| pUVar18 | (unique, 0x23700, 8) | ? | — | 2460 | 4513 | 2053 |
| pUVar18 | (unique, 0x23700, 8) | ? | — | 2460 | 4438 | 1978 |
| pUVar18 | (register, 0x4068, 8) | ? | — | 829 | 4438 | 3609 |
| lVar17 | (register, 0x4068, 8) | ? | — | 1071 | 1090 | 19 |
| lVar16 | (unique, 0x10000be9, 8) | ? | — | 2379 | 4646 | 2267 |
| lVar16 | (unique, 0x10000bf1, 8) | ? | — | 2379 | 4647 | 2268 |
| lVar16 | (register, 0x4050, 8) | ? | — | 1067 | 4510 | 3443 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 1150 | 4580 | 3430 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 612 | 4563 | 3951 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 1441 | 4548 | 3107 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 400 | 4538 | 4138 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1359 | 2529 | 1170 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 844 | 2334 | 1490 |
| lVar14 | (unique, 0x10000bd9, 8) | ? | — | 2328 | 4644 | 2316 |
| lVar14 | (unique, 0x10000be1, 8) | ? | — | 2328 | 4645 | 2317 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1071 | 4511 | 3440 |
| lVar14 | (register, 0x4048, 8) | ? | — | 2309 | 2335 | 26 |
| lVar14 | (register, 0x4048, 8) | ? | — | 844 | 2335 | 1491 |
| lVar14 | (register, 0x4048, 8) | ? | — | 802 | 2334 | 1532 |
| lVar14 | (register, 0x4048, 8) | ? | — | 963 | 2335 | 1372 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 1359 | 4497 | 3138 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 1107 | 2529 | 1422 |
| iVar13 | (unique, 0x10000708, 4) | ? | — | 930 | 4461 | 3531 |
| iVar13 | (register, 0x4048, 4) | ? | — | 946 | 4461 | 3515 |
| iVar13 | (register, 0x4048, 4) | ? | — | 3906 | 4461 | 555 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 314 | 4361 | 4047 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1029 | 4425 | 3396 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 770 | 4443 | 3673 |
| pCVar12 | (register, 0x40c8, 8) | ? | — | 2533 | 4397 | 1864 |
| pCVar12 | (register, 0x40c8, 8) | ? | — | 2533 | 4382 | 1849 |
| pCVar12 | (register, 0x40c8, 8) | ? | — | 1352 | 2533 | 1181 |
| pCVar12 | (register, 0x40c8, 8) | ? | — | 543 | 4400 | 3857 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 250 | 4330 | 4080 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 106 | 4318 | 4212 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 232 | 2303 | 2071 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 279 | 4338 | 4059 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 999 | 4408 | 3409 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 736 | 4379 | 3643 |
| this | (register, 0x4000, 8) | ? | — | 4300 | 4445 | 145 |
| dVar23 | (register, 0x5020, 8) | ? | — | 2865 | 4674 | 1809 |
| dVar23 | (register, 0x5020, 8) | ? | — | 455 | 2992 | 2537 |
| dVar23 | (register, 0x5020, 8) | ? | — | 1496 | 2992 | 1496 |
| dVar22 | (register, 0x5020, 8) | ? | — | 1455 | 4666 | 3211 |
| dVar22 | (register, 0x5020, 8) | ? | — | 414 | 4671 | 4257 |
| uVar21 | (register, 0x5020, 4) | ? | — | 4618 | 4656 | 38 |
| extraout_d0_00 | (register, 0x5000, 8) | ? | — | 2770 | 4648 | 1878 |
| local_70 | (unique, 0x10000c09, 4) | ? | — | 3937 | 4650 | 713 |
| local_70 | (unique, 0x10000c0d, 4) | ? | — | 3937 | 4651 | 714 |
| local_70 | (unique, 0x10000c11, 4) | ? | — | 3937 | 4652 | 715 |
| local_70 | (register, 0x5000, 4) | ? | — | 672 | 3928 | 3256 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3922 | 3922 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3922 | 3939 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3923 | 3939 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3924 | 3939 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3924 | 3938 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3925 | 3938 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3925 | 3936 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3928 | 3931 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3931 | 3932 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3932 | 3932 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3936 | 4651 | 715 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3926 | 3937 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3926 | 3935 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3935 | 3936 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3929 | 3930 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3930 | 3930 | 0 |
| uVar20 | (unique, 0x10000bf9, 8) | ? | — | 2779 | 4648 | 1869 |
| uVar20 | (unique, 0x10000c01, 8) | ? | — | 2780 | 4649 | 1869 |
| uVar20 | (register, 0x5000, 8) | ? | — | 2780 | 3858 | 1078 |
| uVar20 | (register, 0x5000, 8) | ? | — | 2779 | 2780 | 1 |
| uVar20 | (register, 0x5000, 8) | ? | — | 2763 | 2779 | 16 |
| extraout_d0 | (register, 0x5000, 8) | ? | — | 2769 | 4649 | 1880 |
| fVar19 | (register, 0x5000, 4) | ? | — | 169 | 179 | 10 |
| fVar19 | (register, 0x5000, 4) | ? | — | 169 | 3681 | 3512 |
| fVar19 | (register, 0x5000, 4) | ? | — | 97 | 3681 | 3584 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1538 | 3681 | 2143 |
| fVar19 | (register, 0x5000, 4) | ? | — | 91 | 97 | 6 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1500 | 1506 | 6 |
| fVar19 | (register, 0x5000, 4) | ? | — | 488 | 3743 | 3255 |
| fVar19 | (register, 0x5000, 4) | ? | — | 476 | 3743 | 3267 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1512 | 3743 | 2231 |
| fVar19 | (register, 0x5000, 4) | ? | — | 459 | 464 | 5 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1275 | 1296 | 21 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1275 | 3860 | 2585 |
| fVar19 | (register, 0x5000, 4) | ? | — | 3858 | 3860 | 2 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1210 | 4652 | 3442 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1300 | 4677 | 3377 |
| vEnd | (register, 0x40a0, 8) | ? | — | 219 | 4615 | 4396 |
| TargetCoors | (unique, 0x23700, 8) | ? | — | 4587 | 4642 | 55 |
| TargetCoors | (unique, 0x3b500, 8) | ? | — | 1822 | 4683 | 2861 |
| TargetCoors | (unique, 0x3b500, 8) | ? | — | 1820 | 4681 | 2861 |
| TargetCoors | (unique, 0x10000b89, 8) | ? | — | 1820 | 4634 | 2814 |
| TargetCoors | (unique, 0x10000b91, 8) | ? | — | 1820 | 4635 | 2815 |
| TargetCoors | (unique, 0x10000b99, 8) | ? | — | 1822 | 4636 | 2814 |
| TargetCoors | (unique, 0x10000ba1, 8) | ? | — | 1822 | 4637 | 2815 |
| pPed | (register, 0x4008, 8) | ? | — | 541 | 4405 | 3864 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 58 | 3976 | 3918 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 95 | 3992 | 3897 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 3977 | 3992 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 3978 | 3992 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 3978 | 3991 | 13 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 3979 | 3991 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 3979 | 3990 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 3981 | 3982 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 3982 | 3985 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 3985 | 3986 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 3986 | 3986 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 3980 | 3990 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 3980 | 3989 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 3989 | 3990 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 3983 | 3984 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 3984 | 3984 | 0 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1826 | 4660 | 2834 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1824 | 4662 | 2838 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1823 | 4359 | 2536 |
| pCVar2 | (unique, 0x10000ba9, 8) | ? | — | 1823 | 4638 | 2815 |
| pCVar2 | (unique, 0x10000bb1, 8) | ? | — | 1823 | 4639 | 2816 |
| pCVar2 | (unique, 0x10000bb9, 8) | ? | — | 1824 | 4640 | 2816 |
| pCVar2 | (unique, 0x10000bc1, 8) | ? | — | 1824 | 4641 | 2817 |
| pCVar2 | (unique, 0x10000bc9, 8) | ? | — | 1826 | 4642 | 2816 |
| pCVar2 | (unique, 0x10000bd1, 8) | ? | — | 1826 | 4643 | 2817 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 1067 | 4647 | 3580 |
| pIVar10 | (register, 0x4000, 8) | ? | — | 691 | 4403 | 3712 |
| pIVar9 | (register, 0x4000, 8) | ? | — | 589 | 4374 | 3785 |
| pIVar8 | (register, 0x4000, 8) | ? | — | 541 | 547 | 6 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 960 | 4464 | 3504 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 948 | 4464 | 3516 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 788 | 4464 | 3676 |
| iVar7 | (register, 0x4000, 4) | ? | — | 219 | 225 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1339 | 1345 | 6 |
| bVar6 | (register, 0x4000, 1) | ? | — | 978 | 4236 | 3258 |
| bVar6 | (register, 0x4000, 1) | ? | — | 715 | 4224 | 3509 |
| uVar5 | (unique, 0x1000009c, 4) | ? | — | 3730 | 4535 | 805 |
| uVar5 | (unique, 0x100000ac, 4) | ? | — | 3750 | 4545 | 795 |
| uVar5 | (unique, 0x100000b6, 4) | ? | — | 3786 | 4558 | 772 |
| uVar5 | (unique, 0x100000ce, 4) | ? | — | 3821 | 4575 | 754 |
| UVar4 | (unique, 0x4a500, 2) | ? | — | 767 | 818 | 51 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 1130 | 4676 | 3546 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 1062 | 1089 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowNodeRoute * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar26 | (register, 0x5040, 4) | 0x735408 | FLOAT_ADD@0x735420 |
| pUVar18 | (register, 0x4068, 8) | 0x735724 | PTRADD@0x735724, LOAD@0x735734, PTRADD@0x735748 |
| lVar16 | (register, 0x4050, 8) | 0x7356c8 | PTRADD@0x7356d4, INT_ADD@0x7356d8, PTRADD@0x7356e8 |
| lVar14 | (register, 0x4048, 8) | 0x7356c8 | INT_ADD@0x7356d0, INT_ADD@0x7356dc, INT_ADD@0x7356e0, INT_ADD@0x7356ec |
| lVar14 | (register, 0x4048, 8) | 0x735764 | SUBPIECE@0x735764 |
| lVar14 | (register, 0x4048, 8) | 0x735724 | MULTIEQUAL@0x735764, INT_ADD@0x735740 |
| lVar14 | (register, 0x40b0, 8) | 0x73556c | PTRADD@0x735570, SUBPIECE@0x735648, INT_ADD@0x735638 |
| iVar13 | (unique, 0x10000708, 4) | 0x735770 | INT_SEXT@0x735774 |
| pCVar12 | (register, 0x40c8, 8) | 0x735634 | MULTIEQUAL@0x73556c, PTRSUB@0x735634 |
| pCVar12 | (register, 0x40c8, 8) | 0x73556c | PTRSUB@0x735570, MULTIEQUAL@0x735634 |
| pCVar11 | (register, 0x4040, 8) | 0x735294 | PTRSUB@0x7352a0, INT_NOTEQUAL@0x7352a4 |
| dVar23 | (register, 0x5020, 8) | 0x735408 | SUBPIECE@0x735408, CAST@0x735408 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x735294 | INDIRECT@0x7352b8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7352cc | INDIRECT@0x73543c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x73556c | COPY@0x73557c, COPY@0x735588 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7355cc | INDIRECT@0x735624, MULTIEQUAL@0x735634 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x735634 | MULTIEQUAL@0x73556c |
| uVar20 | (register, 0x5000, 8) | 0x73556c | SUBPIECE@0x73556c |
| uVar20 | (register, 0x5000, 8) | 0x735634 | MULTIEQUAL@0x73556c |
| fVar19 | (register, 0x5000, 4) | 0x735228 | FLOAT_SUB@0x735258 |
| fVar19 | (register, 0x5000, 4) | 0x735408 | FLOAT_ADD@0x73540c |
| fVar19 | (register, 0x5000, 4) | 0x7355cc | FLOAT_SUB@0x7355e8 |
| TargetCoors | (unique, 0x3b500, 8) | 0x735540 | PTRSUB@0x735544 |
| TargetCoors | (unique, 0x3b500, 8) | 0x7356ac | PTRSUB@0x7356b0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x735294 | INDIRECT@0x7352b8 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x7352cc | INDIRECT@0x73543c |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x73556c | INDIRECT@0x735624, MULTIEQUAL@0x735634 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x735634 | MULTIEQUAL@0x73556c |
| pCVar2 | (unique, 0x3b500, 8) | 0x73523c | PTRSUB@0x735240, PTRSUB@0x735240, PTRSUB@0x735248, PTRSUB@0x735284 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7352a8 | PTRSUB@0x7352b8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7352e0 | PTRSUB@0x7352e8, PTRSUB@0x7353d0, PTRSUB@0x7353d0, PTRSUB@0x73534c, PTRSUB@0x73534c |
| iVar7 | (unique, 0x48f00, 4) | 0x735770 | INT_SLESS@0x735770 |

### SSA Def-Use Graph

Nodes: 152 | Edges: 460

## Decompiler AST

Nodes: 1533 | Edges: 1532

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7351bc | — |
| block_1 | BlockNode | B1 | 0x735224 | — |
| block_2 | BlockNode | B2 | 0x735218 | — |
| block_3 | BlockNode | B3 | 0x735228 | — |
| block_4 | BlockNode | B4 | 0x73523c | — |
| block_5 | BlockNode | B5 | 0x73523c | — |
| block_6 | BlockNode | B6 | 0x735270 | — |
| block_7 | BlockNode | B7 | 0x735278 | — |
| block_8 | BlockNode | B8 | 0x735290 | — |
| block_9 | BlockNode | B9 | 0x735294 | — |
| block_10 | BlockNode | B10 | 0x7352a8 | — |
| block_11 | BlockNode | B11 | 0x7352a8 | — |
| block_12 | BlockNode | B12 | 0x7352cc | — |
| block_13 | BlockNode | B13 | 0x7352e0 | — |
| block_14 | BlockNode | B14 | 0x7352e0 | — |
| block_15 | BlockNode | B15 | 0x735384 | — |
| block_16 | BlockNode | B16 | 0x735300 | — |
| block_17 | BlockNode | B17 | 0x735308 | — |
| block_18 | BlockNode | B18 | 0x73538c | — |
| block_19 | BlockNode | B19 | 0x735394 | — |
| block_20 | BlockNode | B20 | 0x7353a0 | — |
| block_21 | BlockNode | B21 | 0x7353b8 | — |
| block_22 | BlockNode | B22 | 0x735310 | — |
| block_23 | BlockNode | B23 | 0x73531c | — |
| block_24 | BlockNode | B24 | 0x735334 | — |
| block_25 | BlockNode | B25 | 0x735408 | — |
| block_26 | BlockNode | B26 | 0x73542c | — |
| block_27 | BlockNode | B27 | 0x735430 | — |
| block_28 | BlockNode | B28 | 0x73554c | — |
| block_29 | BlockNode | B29 | 0x735554 | — |
| block_30 | BlockNode | B30 | 0x73556c | — |
| block_31 | BlockNode | B31 | 0x735580 | — |
| block_32 | BlockNode | B32 | 0x73558c | — |
| block_33 | BlockNode | B33 | 0x7355cc | — |
| block_34 | BlockNode | B34 | 0x73560c | — |
| block_35 | BlockNode | B35 | 0x735614 | — |
| block_36 | BlockNode | B36 | 0x735648 | — |
| block_37 | BlockNode | B37 | 0x735650 | — |
| block_38 | BlockNode | B38 | 0x735630 | — |
| block_39 | BlockNode | B39 | 0x735634 | — |
| block_40 | BlockNode | B40 | 0x73544c | — |
| block_41 | BlockNode | B41 | 0x735450 | — |
| block_42 | BlockNode | B42 | 0x73545c | — |
| block_43 | BlockNode | B43 | 0x735474 | — |
| block_44 | BlockNode | B44 | 0x7354f4 | — |
| block_45 | BlockNode | B45 | 0x735660 | — |
| block_46 | BlockNode | B46 | 0x735664 | — |
| block_47 | BlockNode | B47 | 0x735668 | — |
| block_48 | BlockNode | B48 | 0x735680 | — |
| block_49 | BlockNode | B49 | 0x7356ac | — |
| block_50 | BlockNode | B50 | 0x7356ac | — |
| block_51 | BlockNode | B51 | 0x7356c4 | — |
| block_52 | BlockNode | B52 | 0x7356c8 | — |
| block_53 | BlockNode | B53 | 0x7354fc | — |
| block_54 | BlockNode | B54 | 0x735514 | — |
| block_55 | BlockNode | B55 | 0x735540 | — |
| block_56 | BlockNode | B56 | 0x735540 | — |
| block_57 | BlockNode | B57 | 0x7356f4 | — |
| block_58 | BlockNode | B58 | 0x735760 | — |
| block_59 | BlockNode | B59 | 0x73570c | — |
| block_60 | BlockNode | B60 | 0x735780 | — |
| block_61 | BlockNode | B61 | 0x735718 | — |
| block_62 | BlockNode | B62 | 0x735724 | — |
| block_63 | BlockNode | B63 | 0x735730 | — |
| block_64 | BlockNode | B64 | 0x735764 | — |
| block_65 | BlockNode | B65 | 0x735740 | — |
| block_66 | BlockNode | B66 | 0x735750 | — |
| block_67 | BlockNode | B67 | 0x735770 | — |
| block_68 | BlockNode | B68 | 0x735774 | — |
| block_69 | BlockNode | B69 | 0x735780 | — |
| stmt_0 | StmtNode | assignment | 0x7351bc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7351bc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7351e0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7351e0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7351f0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7351f0 | 5 |
| expr_11 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x36, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7351f0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000208, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7351f4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff9c, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7351f8 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000711, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7351f8 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7351f8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000218, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7351f8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000711, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7351fc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_26 | StmtNode | load | 0x735204 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | load | 0x735204 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x735204 | 15 |
| expr_31 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x735204 | 16 |
| expr_33 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x735204 | 17 |
| expr_35 | ExprNode | (unique, 0x10000719, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x735204 | 18 |
| expr_37 | ExprNode | (unique, 0x10000729, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x735204 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000719, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x735204 | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000729, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x735208 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_44 | StmtNode | call | 0x73520c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x73520c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x5b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x73520c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x73520c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x73520c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x5b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x73520c | 27 |
| expr_55 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x5b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x735214 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x735214 | 29 |
| expr_59 | ExprNode | None (ram, 0x735224, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x735218 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_62 | StmtNode | store | 0x73521c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x73521c | 32 |
| expr_65 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x67, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x73521c | 33 |
| expr_67 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73521c | 34 |
| expr_69 | ExprNode | (unique, 0x10000739, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73521c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000739, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x735220 | 36 |
| expr_73 | ExprNode | None (ram, 0x735228, 1) | — | — |
| stmt_74 | StmtNode | load | 0x735224 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x735224 | 38 |
| expr_77 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x735224 | 39 |
| expr_79 | ExprNode | (unique, 0x10000749, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x735224 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000749, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x735228 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x735228 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x735228 | 43 |
| expr_87 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x735228 | 44 |
| expr_89 | ExprNode | (unique, 0x10000268, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x735228 | 45 |
| expr_91 | ExprNode | (unique, 0x10000759, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x735228 | 46 |
| expr_93 | ExprNode | (unique, 0x100008ca, 8) (unique, 0x10000759, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x735228 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008ca, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73522c | 48 |
| expr_97 | ExprNode | (unique, 0x10000278, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73522c | 49 |
| expr_99 | ExprNode | (unique, 0x10000769, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73522c | 50 |
| expr_101 | ExprNode | (unique, 0x100008da, 8) (unique, 0x10000769, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73522c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008da, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x735230 | 52 |
| expr_105 | ExprNode | (unique, 0x10000b11, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x735230 | 53 |
| expr_107 | ExprNode | (unique, 0x10000b19, 8) (unique, 0x10000b11, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x735230 | 54 |
| expr_109 | ExprNode | (unique, 0x10000b21, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x735230 | 55 |
| expr_111 | ExprNode | (unique, 0x10000b29, 8) (unique, 0x10000b21, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x735230 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000b19, 8) | — | — |
| stmt_114 | StmtNode | load | 0x735230 | 57 |
| expr_115 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000b29, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x735234 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x735238 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x73523c | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x73523c | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000bc9, 8), (unique, 0x10000bd1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73523c | 62 |
| expr_125 | ExprNode | (unique, 0x10000bc9, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73523c | 63 |
| expr_127 | ExprNode | (unique, 0x10000bd1, 8) (unique, 0x10000c15, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73523c | 64 |
| expr_129 | ExprNode | (unique, 0x10000c15, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x735240 | 65 |
| expr_131 | ExprNode | (unique, 0x10000b31, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x735240 | 66 |
| expr_133 | ExprNode | (unique, 0x10000b39, 8) (unique, 0x10000b31, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x735240 | 67 |
| expr_135 | ExprNode | (unique, 0x10000b41, 8) (unique, 0x10000b39, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x735240 | 68 |
| expr_137 | ExprNode | (unique, 0x10000b49, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x735240 | 69 |
| expr_139 | ExprNode | (unique, 0x10000b51, 8) (unique, 0x10000b49, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x735240 | 70 |
| expr_141 | ExprNode | (unique, 0x10000b59, 8) (unique, 0x10000b51, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x735240 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000b41, 8) | — | — |
| stmt_144 | StmtNode | load | 0x735240 | 72 |
| expr_145 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000b59, 8) | — | — |
| stmt_146 | StmtNode | load | 0x735244 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x735244 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_150 | StmtNode | load | 0x735248 | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x735248 | 76 |
| expr_153 | ExprNode | (unique, 0x10000c1d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x735248 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a8, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x735248 | 78 |
| expr_157 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000c1d, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x73524c | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (unique, 0x10000c25, 4), (unique, 0x10000c29, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x73524c | 80 |
| expr_161 | ExprNode | (register, 0x5024, 4) (unique, 0x10000c2d, 4), (unique, 0x10000c31, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x73524c | 81 |
| expr_163 | ExprNode | (unique, 0x10000c25, 4) (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x73524c | 82 |
| expr_165 | ExprNode | (unique, 0x10000c29, 4) (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x73524c | 83 |
| expr_167 | ExprNode | (unique, 0x10000c2d, 4) (register, 0x5044, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x73524c | 84 |
| expr_169 | ExprNode | (unique, 0x10000c31, 4) (register, 0x5024, 4) | — | — |
| stmt_170 | StmtNode | load | 0x735250 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x735250 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x178, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x735254 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x735254 | 88 |
| expr_177 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x735258 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x73525c | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x735260 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x735260 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x735264 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x73526c | 94 |
| expr_189 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x73526c | 95 |
| expr_191 | ExprNode | None (ram, 0x735294, 1), (unique, 0x2800, 1) | — | — |
| stmt_192 | StmtNode | load | 0x735270 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x735270 | 97 |
| expr_195 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x735270 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c0, 8), (const, 0xd, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x735274 | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000c35, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x735274 | 100 |
| expr_201 | ExprNode | None (ram, 0x7352cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x735274 | 101 |
| expr_203 | ExprNode | (unique, 0x10000c35, 1) (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | load | 0x735278 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x735278 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_208 | StmtNode | call | 0x735284 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x31f8a0, 8), (unique, 0x10000c36, 8), (register,... | — | — |
| stmt_210 | StmtNode | assignment | 0x735284 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x735284 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xdb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x735284 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xdb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x735284 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xdb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x735284 | 109 |
| expr_219 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xdb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x735284 | 110 |
| expr_221 | ExprNode | (unique, 0x10000c36, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x735288 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x73528c | 112 |
| expr_225 | ExprNode | None (ram, 0x7352cc, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | load | 0x735290 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x735290 | 114 |
| expr_229 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x735290 | 115 |
| expr_231 | ExprNode | (unique, 0x10000789, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x735290 | 116 |
| expr_233 | ExprNode | (unique, 0x100008ea, 8) (unique, 0x10000789, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x735290 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008ea, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x735294 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x735294 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x735294 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x735294 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x735294 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x735294 | 123 |
| expr_247 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | — | — |
| stmt_248 | StmtNode | load | 0x735298 | 124 |
| expr_249 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x735298 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7352a0 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7352a4 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x7352a8 | 128 |
| expr_257 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7352a8 | 129 |
| expr_259 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000bb9, 8), (unique, 0x10000bc1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7352a8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000bb9, 8) (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7352a8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000bc1, 8) (unique, 0x10000c3e, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7352a8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000c3e, 8) (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7352ac | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_268 | StmtNode | call | 0x7352b8 | 134 |
| expr_269 | ExprNode | None (ram, 0x32cf90, 8), (unique, 0x10000160, 8), (const, 0x1, 1), (unique, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x7352b8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x10d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7352b8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x10d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7352b8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x10d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7352b8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x10d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7352b8 | 139 |
| expr_279 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x10d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7352b8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7352b8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000c46, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | store | 0x7352c8 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7352c8 | 143 |
| expr_287 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x115, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7352c8 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_290 | StmtNode | load | 0x7352cc | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7352cc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x7352cc | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x7352cc | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x7352cc | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x7352cc | 150 |
| expr_301 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7352cc | 151 |
| expr_303 | ExprNode | (unique, 0x10000308, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7352cc | 152 |
| expr_305 | ExprNode | (unique, 0x10000799, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7352cc | 153 |
| expr_307 | ExprNode | (unique, 0x100008fa, 8) (unique, 0x10000799, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7352cc | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008fa, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7352d0 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7352d0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000318, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7352d0 | 157 |
| expr_315 | ExprNode | (unique, 0x100007a9, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7352d0 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007a9, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | load | 0x7352d4 | 159 |
| expr_319 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7352d4 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7352d8 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7352dc | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x7352e0 | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7352e0 | 164 |
| expr_329 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000ba9, 8), (unique, 0x10000bb1, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7352e0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000ba9, 8) (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7352e0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000bb1, 8) (unique, 0x10000c4e, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7352e0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000c4e, 8) (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | load | 0x7352e4 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7352e4 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_340 | StmtNode | load | 0x7352e8 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7352e8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000340, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7352e8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000ab2, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7352e8 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ab2, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | load | 0x7352ec | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000350, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7352ec | 175 |
| expr_351 | ExprNode | (unique, 0x10000350, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7352f0 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7352f4 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7352f8 | 178 |
| expr_357 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x7352fc | 179 |
| expr_359 | ExprNode | None (ram, 0x735384, 1), (register, 0x100, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x735304 | 180 |
| expr_361 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x735304 | 181 |
| expr_363 | ExprNode | None (ram, 0x735430, 1), (unique, 0x2400, 1) | — | — |
| stmt_364 | StmtNode | load | 0x735308 | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x735308 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x73530c | 184 |
| expr_369 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000132, 1), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x73530c | 185 |
| expr_371 | ExprNode | None (ram, 0x73538c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x73530c | 186 |
| expr_373 | ExprNode | (unique, 0x10000132, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_374 | StmtNode | load | 0x735310 | 187 |
| expr_375 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000368, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x735310 | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x735310 | 189 |
| expr_379 | ExprNode | (unique, 0x10000368, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x735314 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_382 | StmtNode | branch | 0x735318 | 191 |
| expr_383 | ExprNode | None (ram, 0x735430, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | load | 0x735320 | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x735320 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x735328 | 194 |
| expr_389 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x735328 | 195 |
| expr_391 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | load | 0x73532c | 196 |
| expr_393 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x73532c | 197 |
| expr_395 | ExprNode | (unique, 0x10000188, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x73532c | 198 |
| expr_397 | ExprNode | (unique, 0x10000698, 8) (unique, 0x10000188, 8), (const, 0x1008, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x73532c | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000698, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_400 | StmtNode | assignment | 0x735330 | 200 |
| expr_401 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x735330 | 201 |
| expr_403 | ExprNode | None (ram, 0x735430, 1), (unique, 0x31600, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x735334 | 202 |
| expr_405 | ExprNode | (unique, 0x1000009c, 4) (unique, 0x10000c7a, 4), (const, 0x10, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x735334 | 203 |
| expr_407 | ExprNode | (register, 0x4058, 8) (unique, 0x1000009c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x735334 | 204 |
| expr_409 | ExprNode | (register, 0x4058, 8) (unique, 0x1000009c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x735334 | 205 |
| expr_411 | ExprNode | (unique, 0x10000c7a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_412 | StmtNode | load | 0x735340 | 206 |
| expr_413 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x735340 | 207 |
| expr_415 | ExprNode | (unique, 0x10000932, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_416 | StmtNode | assignment | 0x735340 | 208 |
| expr_417 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000932, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | load | 0x735344 | 209 |
| expr_419 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x735344 | 210 |
| expr_421 | ExprNode | (unique, 0x10000942, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_422 | StmtNode | assignment | 0x735344 | 211 |
| expr_423 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000942, 8), (const, 0x12, 8) | — | — |
| stmt_424 | StmtNode | load | 0x735348 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000c7e, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x735348 | 213 |
| expr_427 | ExprNode | (unique, 0x10000380, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x735348 | 214 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7351bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x7351bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x7351e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7351e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x7351f0 | *((unique, 0x10000208, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 4) | exact |
| 5 | 0x7351f0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x36, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x36, 4) | inferred |
| 6 | 0x7351f0 | (unique, 0x10000208, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7351f4 | (stack, 0xffffffffffffff9c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9c, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x7351f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000711, 8) | exact |
| 9 | 0x7351f8 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7351f8 | (unique, 0x10000218, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7351f8 | (unique, 0x10000711, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000711, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7351fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 13 | 0x735204 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x735204 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x735204 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x735204 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x735204 | (unique, 0x10000719, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 18 | 0x735204 | (unique, 0x10000729, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000729, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 19 | 0x735204 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000719, 8), (const, 0x4, 8) | inferred |
| 20 | 0x735204 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000729, 8), (const, 0x8, 8) | inferred |
| 21 | 0x735208 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 22 | 0x73520c | (register, 0x5000, 4) = (ram, 0x31eda0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 23 | 0x73520c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5b, 4) | inferred |
| 24 | 0x73520c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5b, 4) | inferred |
| 25 | 0x73520c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5b, 4) | inferred |
| 26 | 0x73520c | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x5b, 4) | inferred |
| 27 | 0x73520c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x5b, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x5b, 4) | inferred |
| 28 | 0x735214 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff9c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x0, 1) | inferred |
| 29 | 0x735214 | if ((unique, 0x31500, 1)) goto (ram, 0x735224, 1) |  | (ram, 0x735224, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x735218 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 31 | 0x73521c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 32 | 0x73521c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x67, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x67, 4) | inferred |
| 33 | 0x73521c | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x73521c | (unique, 0x10000739, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73521c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000739, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000739, 8), (const, 0x8, 8) | inferred |
| 36 | 0x735220 | branch((ram, 0x735228, 1)) |  | (ram, 0x735228, 1) | inferred |
| 37 | 0x735224 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x735224 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 39 | 0x735224 | (unique, 0x10000749, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000749, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 40 | 0x735224 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000749, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000749, 8), (const, 0x8, 8) | inferred |
| 41 | 0x735228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x735228 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x735228 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 44 | 0x735228 | (unique, 0x10000268, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 45 | 0x735228 | (unique, 0x10000759, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000759, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 46 | 0x735228 | (unique, 0x100008ca, 8) = ptrsub((unique, 0x10000759, 8), (const, 0x0, 8)) | (unique, 0x100008ca, 8) | (unique, 0x10000759, 8), (const, 0x0, 8) | inferred |
| 47 | 0x735228 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008ca, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008ca, 8), (const, 0x18, 8) | inferred |
| 48 | 0x73522c | (unique, 0x10000278, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x73522c | (unique, 0x10000769, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000769, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73522c | (unique, 0x100008da, 8) = ptrsub((unique, 0x10000769, 8), (const, 0x0, 8)) | (unique, 0x100008da, 8) | (unique, 0x10000769, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73522c | (unique, 0x23700, 8) = ptrsub((unique, 0x100008da, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008da, 8), (const, 0x8, 8) | inferred |
| 52 | 0x735230 | (unique, 0x10000b11, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000b11, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x735230 | (unique, 0x10000b19, 8) = ptrsub((unique, 0x10000b11, 8), (const, 0x0, 8)) | (unique, 0x10000b19, 8) | (unique, 0x10000b11, 8), (const, 0x0, 8) | inferred |
| 54 | 0x735230 | (unique, 0x10000b21, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000b21, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x735230 | (unique, 0x10000b29, 8) = ptrsub((unique, 0x10000b21, 8), (const, 0x4, 8)) | (unique, 0x10000b29, 8) | (unique, 0x10000b21, 8), (const, 0x4, 8) | inferred |
| 56 | 0x735230 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000b19, 8) | exact |
| 57 | 0x735230 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000b29, 8) | exact |
| 58 | 0x735234 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 59 | 0x735238 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x73523c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x73523c | (unique, 0x3b500, 8) = phi((unique, 0x10000bc9, 8), (unique, 0x10000bd1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bc9, 8), (unique, 0x10000bd1, 8) | inferred |
| 62 | 0x73523c | (unique, 0x10000bc9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bc9, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x73523c | (unique, 0x10000bd1, 8) = copy((unique, 0x10000c15, 8)) | (unique, 0x10000bd1, 8) | (unique, 0x10000c15, 8) | inferred |
| 64 | 0x73523c | (unique, 0x10000c15, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c15, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x735240 | (unique, 0x10000b31, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b31, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 66 | 0x735240 | (unique, 0x10000b39, 8) = ptrsub((unique, 0x10000b31, 8), (const, 0x0, 8)) | (unique, 0x10000b39, 8) | (unique, 0x10000b31, 8), (const, 0x0, 8) | inferred |
| 67 | 0x735240 | (unique, 0x10000b41, 8) = ptrsub((unique, 0x10000b39, 8), (const, 0x0, 8)) | (unique, 0x10000b41, 8) | (unique, 0x10000b39, 8), (const, 0x0, 8) | inferred |
| 68 | 0x735240 | (unique, 0x10000b49, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b49, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x735240 | (unique, 0x10000b51, 8) = ptrsub((unique, 0x10000b49, 8), (const, 0x0, 8)) | (unique, 0x10000b51, 8) | (unique, 0x10000b49, 8), (const, 0x0, 8) | inferred |
| 70 | 0x735240 | (unique, 0x10000b59, 8) = ptrsub((unique, 0x10000b51, 8), (const, 0x4, 8)) | (unique, 0x10000b59, 8) | (unique, 0x10000b51, 8), (const, 0x4, 8) | inferred |
| 71 | 0x735240 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000b41, 8) | exact |
| 72 | 0x735240 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000b59, 8) | exact |
| 73 | 0x735244 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x735244 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 75 | 0x735248 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x735248 | (unique, 0x10000c1d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c1d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 77 | 0x735248 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a8, 8), (const, 0x8, 8) | inferred |
| 78 | 0x735248 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000c1d, 8), (const, 0x0, 4)) | (unique, 0x100002a8, 8) | (unique, 0x10000c1d, 8), (const, 0x0, 4) | inferred |
| 79 | 0x73524c | (register, 0x5020, 4) = float_sub((unique, 0x10000c25, 4), (unique, 0x10000c29, 4)) | (register, 0x5020, 4) | (unique, 0x10000c25, 4), (unique, 0x10000c29, 4) | inferred |
| 80 | 0x73524c | (register, 0x5024, 4) = float_sub((unique, 0x10000c2d, 4), (unique, 0x10000c31, 4)) | (register, 0x5024, 4) | (unique, 0x10000c2d, 4), (unique, 0x10000c31, 4) | inferred |
| 81 | 0x73524c | (unique, 0x10000c25, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000c25, 4) | (register, 0x5040, 4) | inferred |
| 82 | 0x73524c | (unique, 0x10000c29, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000c29, 4) | (register, 0x5020, 4) | inferred |
| 83 | 0x73524c | (unique, 0x10000c2d, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000c2d, 4) | (register, 0x5044, 4) | inferred |
| 84 | 0x73524c | (unique, 0x10000c31, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000c31, 4) | (register, 0x5024, 4) | inferred |
| 85 | 0x735250 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x735250 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x178, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x178, 8) | inferred |
| 87 | 0x735254 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x735254 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 89 | 0x735258 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x73525c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 91 | 0x735260 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x735260 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x735264 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 94 | 0x73526c | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x73526c | if ((unique, 0x2800, 1)) goto (ram, 0x735294, 1) |  | (ram, 0x735294, 1), (unique, 0x2800, 1) | inferred |
| 96 | 0x735270 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x735270 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100002c0, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 98 | 0x735270 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c0, 8), (const, 0xd, 8) | inferred |
| 99 | 0x735274 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000c35, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000c35, 1) | inferred |
| 100 | 0x735274 | if ((unique, 0x30c00, 1)) goto (ram, 0x7352cc, 1) |  | (ram, 0x7352cc, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x735274 | (unique, 0x10000c35, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c35, 1) | (unique, 0x4a100, 1) | inferred |
| 102 | 0x735278 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x735278 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 104 | 0x735284 | (register, 0x4000, 4) = (ram, 0x31f8a0, 8)((unique, 0x10000c36, 8), (register, 0x40a0, 8), (register, 0x5000, 4), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x31f8a0, 8), (unique, 0x10000c36, 8), (register, 0x40a0, 8),... | inferred |
| 105 | 0x735284 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdb, 4) | inferred |
| 106 | 0x735284 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xdb, 4) | inferred |
| 107 | 0x735284 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xdb, 4) | inferred |
| 108 | 0x735284 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xdb, 4) | inferred |
| 109 | 0x735284 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xdb, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xdb, 4) | inferred |
| 110 | 0x735284 | (unique, 0x10000c36, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000c36, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 111 | 0x735288 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 112 | 0x73528c | if ((register, 0x108, 1)) goto (ram, 0x7352cc, 1) |  | (ram, 0x7352cc, 1), (register, 0x108, 1) | inferred |
| 113 | 0x735290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x735290 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 115 | 0x735290 | (unique, 0x10000789, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x10000789, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 116 | 0x735290 | (unique, 0x100008ea, 8) = ptrsub((unique, 0x10000789, 8), (const, 0x0, 8)) | (unique, 0x100008ea, 8) | (unique, 0x10000789, 8), (const, 0x0, 8) | inferred |
| 117 | 0x735290 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008ea, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008ea, 8), (const, 0x18, 8) | inferred |
| 118 | 0x735294 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 119 | 0x735294 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 120 | 0x735294 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 121 | 0x735294 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 122 | 0x735294 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 123 | 0x735294 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 124 | 0x735298 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x735298 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 126 | 0x7352a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 127 | 0x7352a4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7352a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 129 | 0x7352a8 | (unique, 0x3b500, 8) = phi((unique, 0x10000bb9, 8), (unique, 0x10000bc1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bb9, 8), (unique, 0x10000bc1, 8) | inferred |
| 130 | 0x7352a8 | (unique, 0x10000bb9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bb9, 8) | (unique, 0x23700, 8) | inferred |
| 131 | 0x7352a8 | (unique, 0x10000bc1, 8) = copy((unique, 0x10000c3e, 8)) | (unique, 0x10000bc1, 8) | (unique, 0x10000c3e, 8) | inferred |
| 132 | 0x7352a8 | (unique, 0x10000c3e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c3e, 8) | (unique, 0x23700, 8) | inferred |
| 133 | 0x7352ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 134 | 0x7352b8 | (ram, 0x32cf90, 8)((unique, 0x10000160, 8), (const, 0x1, 1), (unique, 0x10000c46, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (register, 0x4028, 8)) |  | (ram, 0x32cf90, 8), (unique, 0x10000160, 8), (const, 0x1, 1), (uniq... | inferred |
| 135 | 0x7352b8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x10d, 4) | inferred |
| 136 | 0x7352b8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x10d, 4) | inferred |
| 137 | 0x7352b8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x10d, 4) | inferred |
| 138 | 0x7352b8 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x10d, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x10d, 4) | inferred |
| 139 | 0x7352b8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x10d, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x10d, 4) | inferred |
| 140 | 0x7352b8 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 141 | 0x7352b8 | (unique, 0x10000c46, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000c46, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 142 | 0x7352c8 | *((unique, 0xc000, 8)) = (ram, 0xa8b688, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4) | exact |
| 143 | 0x7352c8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x115, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x115, 4) | inferred |
| 144 | 0x7352c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 145 | 0x7352cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x7352cc | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 147 | 0x7352cc | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 148 | 0x7352cc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 149 | 0x7352cc | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (st... | inferred |
| 150 | 0x7352cc | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 151 | 0x7352cc | (unique, 0x10000308, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7352cc | (unique, 0x10000799, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000799, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7352cc | (unique, 0x100008fa, 8) = ptrsub((unique, 0x10000799, 8), (const, 0x0, 8)) | (unique, 0x100008fa, 8) | (unique, 0x10000799, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7352cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100008fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008fa, 8), (const, 0x18, 8) | inferred |
| 155 | 0x7352d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x7352d0 | (unique, 0x10000318, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000318, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 157 | 0x7352d0 | (unique, 0x100007a9, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x100007a9, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7352d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a9, 8), (const, 0x8, 8) | inferred |
| 159 | 0x7352d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x7352d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 161 | 0x7352d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 162 | 0x7352dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7352e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 164 | 0x7352e0 | (unique, 0x3b500, 8) = phi((unique, 0x10000ba9, 8), (unique, 0x10000bb1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ba9, 8), (unique, 0x10000bb1, 8) | inferred |
| 165 | 0x7352e0 | (unique, 0x10000ba9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ba9, 8) | (unique, 0x23700, 8) | inferred |
| 166 | 0x7352e0 | (unique, 0x10000bb1, 8) = copy((unique, 0x10000c4e, 8)) | (unique, 0x10000bb1, 8) | (unique, 0x10000c4e, 8) | inferred |
| 167 | 0x7352e0 | (unique, 0x10000c4e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c4e, 8) | (unique, 0x23700, 8) | inferred |
| 168 | 0x7352e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x7352e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 170 | 0x7352e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x7352e8 | (unique, 0x10000340, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7352e8 | (unique, 0x10000ab2, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000ab2, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7352e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ab2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ab2, 8), (const, 0x8, 8) | inferred |
| 174 | 0x7352ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000350, 8) | exact |
| 175 | 0x7352ec | (unique, 0x10000350, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7352f0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x7352f4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 178 | 0x7352f8 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x7352fc | if ((register, 0x100, 1)) goto (ram, 0x735384, 1) |  | (ram, 0x735384, 1), (register, 0x100, 1) | inferred |
| 180 | 0x735304 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 181 | 0x735304 | if ((unique, 0x2400, 1)) goto (ram, 0x735430, 1) |  | (ram, 0x735430, 1), (unique, 0x2400, 1) | inferred |
| 182 | 0x735308 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x735308 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 184 | 0x73530c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000132, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000132, 1), (const, 0x0, 1) | inferred |
| 185 | 0x73530c | if ((unique, 0x30c00, 1)) goto (ram, 0x73538c, 1) |  | (ram, 0x73538c, 1), (unique, 0x30c00, 1) | inferred |
| 186 | 0x73530c | (unique, 0x10000132, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000132, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 187 | 0x735310 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000368, 8) | exact |
| 188 | 0x735310 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 189 | 0x735310 | (unique, 0x10000368, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 190 | 0x735314 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 191 | 0x735318 | if ((register, 0x108, 1)) goto (ram, 0x735430, 1) |  | (ram, 0x735430, 1), (register, 0x108, 1) | inferred |
| 192 | 0x735320 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x735320 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 194 | 0x735328 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 195 | 0x735328 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 196 | 0x73532c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x73532c | (unique, 0x10000188, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000188, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 198 | 0x73532c | (unique, 0x10000698, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x1008, 8)) | (unique, 0x10000698, 8) | (unique, 0x10000188, 8), (const, 0x1008, 8) | inferred |
| 199 | 0x73532c | (unique, 0xc200, 8) = ptradd((unique, 0x10000698, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000698, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 200 | 0x735330 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 201 | 0x735330 | if ((unique, 0x31600, 1)) goto (ram, 0x735430, 1) |  | (ram, 0x735430, 1), (unique, 0x31600, 1) | inferred |
| 202 | 0x735334 | (unique, 0x1000009c, 4) = int_right((unique, 0x10000c7a, 4), (const, 0x10, 8)) | (unique, 0x1000009c, 4) | (unique, 0x10000c7a, 4), (const, 0x10, 8) | inferred |
| 203 | 0x735334 | (register, 0x4058, 8) = int_zext((unique, 0x1000009c, 4)) | (register, 0x4058, 8) | (unique, 0x1000009c, 4) | inferred |
| 204 | 0x735334 | (register, 0x4058, 8) = int_zext((unique, 0x1000009c, 4)) | (register, 0x4058, 8) | (unique, 0x1000009c, 4) | inferred |
| 205 | 0x735334 | (unique, 0x10000c7a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000c7a, 4) | (unique, 0x48f00, 4) | inferred |
| 206 | 0x735340 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 207 | 0x735340 | (unique, 0x10000932, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000932, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 208 | 0x735340 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000932, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000932, 8), (const, 0x10, 8) | inferred |
| 209 | 0x735344 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 210 | 0x735344 | (unique, 0x10000942, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000942, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 211 | 0x735344 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000942, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000942, 8), (const, 0x12, 8) | inferred |
| 212 | 0x735348 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000c7e, 8) | exact |
| 213 | 0x735348 | (unique, 0x10000380, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 214 | 0x735348 | (unique, 0x10000c7e, 8) = cast((unique, 0x10000380, 8)) | (unique, 0x10000c7e, 8) | (unique, 0x10000380, 8) | inferred |
| 215 | 0x73534c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000ac2, 8) | exact |
| 216 | 0x73534c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 217 | 0x73534c | (unique, 0x10000388, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 218 | 0x73534c | (unique, 0x10000390, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 219 | 0x73534c | (unique, 0x100007c9, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x100007c9, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 220 | 0x73534c | (unique, 0x10000ac2, 8) = ptrsub((unique, 0x100007c9, 8), (const, 0x0, 8)) | (unique, 0x10000ac2, 8) | (unique, 0x100007c9, 8), (const, 0x0, 8) | inferred |
| 221 | 0x73534c | (unique, 0x10000aca, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000aca, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 222 | 0x73534c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000aca, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000aca, 8), (const, 0x4, 8) | inferred |
| 223 | 0x735350 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 224 | 0x735354 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 225 | 0x735354 | (register, 0x50a0, 8) = piece((register, 0x4050, 4), (register, 0x4058, 4)) | (register, 0x50a0, 8) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 226 | 0x73535c | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 227 | 0x73535c | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 228 | 0x735360 | (register, 0x5024, 4) = subpiece((unique, 0x10000b61, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000b61, 8), (const, 0x0, 4) | inferred |
| 229 | 0x735360 | (unique, 0x10000b61, 8) = int_right((unique, 0x10000c86, 8), (const, 0x20, 4)) | (unique, 0x10000b61, 8) | (unique, 0x10000c86, 8), (const, 0x20, 4) | inferred |
| 230 | 0x735360 | (unique, 0x10000c86, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000c86, 8) | (register, 0x5020, 8) | inferred |
| 231 | 0x735364 | (register, 0x50a0, 8) = (const, 0xc8, 4)((register, 0x50a0, 8), (const, 0x4, 1)) | (register, 0x50a0, 8) | (const, 0xc8, 4), (register, 0x50a0, 8), (const, 0x4, 1) | inferred |
| 232 | 0x735368 | (register, 0x4800, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x50a0, 4), (const, 0x3e000000, 4) | inferred |
| 233 | 0x735368 | (register, 0x4804, 4) = float_mult((register, 0x50a4, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x50a4, 4), (const, 0x3e000000, 4) | inferred |
| 234 | 0x735368 | (register, 0x5020, 8) = float_sub((register, 0x5020, 8), (unique, 0x10000c96, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (unique, 0x10000c96, 8) | inferred |
| 235 | 0x735368 | (register, 0x4800, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (register, 0x4800, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 236 | 0x735368 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 237 | 0x735368 | (register, 0x50a4, 4) = subpiece((unique, 0x10000b69, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x10000b69, 8), (const, 0x0, 4) | inferred |
| 238 | 0x735368 | (unique, 0x10000b69, 8) = int_right((unique, 0x10000c8e, 8), (const, 0x20, 4)) | (unique, 0x10000b69, 8) | (unique, 0x10000c8e, 8), (const, 0x20, 4) | inferred |
| 239 | 0x735368 | (unique, 0x10000c8e, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000c8e, 8) | (register, 0x50a0, 8) | inferred |
| 240 | 0x735368 | (unique, 0x10000c96, 8) = cast((register, 0x4800, 8)) | (unique, 0x10000c96, 8) | (register, 0x4800, 8) | inferred |
| 241 | 0x73536c | (register, 0x5000, 4) = float_sub((register, 0x5024, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5024, 4), (register, 0x5060, 4) | inferred |
| 242 | 0x735370 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 243 | 0x735378 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 244 | 0x735378 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 245 | 0x73537c | (register, 0x5040, 4) = copy((const, 0x40400000, 4)) | (register, 0x5040, 4) | (const, 0x40400000, 4) | inferred |
| 246 | 0x735380 | branch((ram, 0x735408, 1)) |  | (ram, 0x735408, 1) | inferred |
| 247 | 0x735388 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 248 | 0x735388 | if ((unique, 0x2400, 1)) goto (ram, 0x735430, 1) |  | (ram, 0x735430, 1), (unique, 0x2400, 1) | inferred |
| 249 | 0x73538c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 250 | 0x73538c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 251 | 0x735390 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000133, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000133, 1), (const, 0x0, 1) | inferred |
| 252 | 0x735390 | if ((unique, 0x30c00, 1)) goto (ram, 0x735430, 1) |  | (ram, 0x735430, 1), (unique, 0x30c00, 1) | inferred |
| 253 | 0x735390 | (unique, 0x10000133, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000133, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 254 | 0x735394 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100003b0, 8) | exact |
| 255 | 0x735394 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 256 | 0x735394 | (unique, 0x100003b0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 257 | 0x735398 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 258 | 0x73539c | if ((register, 0x108, 1)) goto (ram, 0x735430, 1) |  | (ram, 0x735430, 1), (register, 0x108, 1) | inferred |
| 259 | 0x7353a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x7353a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 261 | 0x7353ac | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 262 | 0x7353ac | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 263 | 0x7353b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x7353b0 | (unique, 0x10000198, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000198, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 265 | 0x7353b0 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x1008, 8)) | (unique, 0x100006b0, 8) | (unique, 0x10000198, 8), (const, 0x1008, 8) | inferred |
| 266 | 0x7353b0 | (unique, 0xc200, 8) = ptradd((unique, 0x100006b0, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b0, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 267 | 0x7353b4 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7353b4 | if ((unique, 0x31600, 1)) goto (ram, 0x735430, 1) |  | (ram, 0x735430, 1), (unique, 0x31600, 1) | inferred |
| 269 | 0x7353b8 | (unique, 0x100000ac, 4) = int_right((unique, 0x10000c56, 4), (const, 0x10, 8)) | (unique, 0x100000ac, 4) | (unique, 0x10000c56, 4), (const, 0x10, 8) | inferred |
| 270 | 0x7353b8 | (register, 0x4058, 8) = int_zext((unique, 0x100000ac, 4)) | (register, 0x4058, 8) | (unique, 0x100000ac, 4) | inferred |
| 271 | 0x7353b8 | (register, 0x4058, 8) = int_zext((unique, 0x100000ac, 4)) | (register, 0x4058, 8) | (unique, 0x100000ac, 4) | inferred |
| 272 | 0x7353b8 | (unique, 0x10000c56, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000c56, 4) | (unique, 0x48f00, 4) | inferred |
| 273 | 0x7353c4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 274 | 0x7353c4 | (unique, 0x10000972, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000972, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 275 | 0x7353c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000972, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000972, 8), (const, 0x10, 8) | inferred |
| 276 | 0x7353c8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 277 | 0x7353c8 | (unique, 0x10000982, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000982, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 278 | 0x7353c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000982, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000982, 8), (const, 0x12, 8) | inferred |
| 279 | 0x7353cc | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000c5a, 8) | exact |
| 280 | 0x7353cc | (unique, 0x100003c8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 281 | 0x7353cc | (unique, 0x10000c5a, 8) = cast((unique, 0x100003c8, 8)) | (unique, 0x10000c5a, 8) | (unique, 0x100003c8, 8) | inferred |
| 282 | 0x7353d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000ada, 8) | exact |
| 283 | 0x7353d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 284 | 0x7353d0 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 285 | 0x7353d0 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7353d0 | (unique, 0x100007e1, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x100007e1, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 287 | 0x7353d0 | (unique, 0x10000ada, 8) = ptrsub((unique, 0x100007e1, 8), (const, 0x0, 8)) | (unique, 0x10000ada, 8) | (unique, 0x100007e1, 8), (const, 0x0, 8) | inferred |
| 288 | 0x7353d0 | (unique, 0x10000ae2, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x10000ae2, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 289 | 0x7353d0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000ae2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000ae2, 8), (const, 0x4, 8) | inferred |
| 290 | 0x7353d4 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 291 | 0x7353d8 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 292 | 0x7353d8 | (register, 0x50a0, 8) = piece((register, 0x4050, 4), (register, 0x4058, 4)) | (register, 0x50a0, 8) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 293 | 0x7353e0 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 294 | 0x7353e0 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 295 | 0x7353e4 | (register, 0x5024, 4) = subpiece((unique, 0x10000b71, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000b71, 8), (const, 0x0, 4) | inferred |
| 296 | 0x7353e4 | (unique, 0x10000b71, 8) = int_right((unique, 0x10000c62, 8), (const, 0x20, 4)) | (unique, 0x10000b71, 8) | (unique, 0x10000c62, 8), (const, 0x20, 4) | inferred |
| 297 | 0x7353e4 | (unique, 0x10000c62, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000c62, 8) | (register, 0x5020, 8) | inferred |
| 298 | 0x7353e8 | (register, 0x50a0, 8) = (const, 0xc8, 4)((register, 0x50a0, 8), (const, 0x4, 1)) | (register, 0x50a0, 8) | (const, 0xc8, 4), (register, 0x50a0, 8), (const, 0x4, 1) | inferred |
| 299 | 0x7353ec | (register, 0x4800, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x50a0, 4), (const, 0x3e000000, 4) | inferred |
| 300 | 0x7353ec | (register, 0x4804, 4) = float_mult((register, 0x50a4, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x50a4, 4), (const, 0x3e000000, 4) | inferred |
| 301 | 0x7353ec | (register, 0x5020, 8) = float_sub((register, 0x5020, 8), (unique, 0x10000c72, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (unique, 0x10000c72, 8) | inferred |
| 302 | 0x7353ec | (register, 0x4800, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (register, 0x4800, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 303 | 0x7353ec | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 304 | 0x7353ec | (register, 0x50a4, 4) = subpiece((unique, 0x10000b79, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x10000b79, 8), (const, 0x0, 4) | inferred |
| 305 | 0x7353ec | (unique, 0x10000b79, 8) = int_right((unique, 0x10000c6a, 8), (const, 0x20, 4)) | (unique, 0x10000b79, 8) | (unique, 0x10000c6a, 8), (const, 0x20, 4) | inferred |
| 306 | 0x7353ec | (unique, 0x10000c6a, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000c6a, 8) | (register, 0x50a0, 8) | inferred |
| 307 | 0x7353ec | (unique, 0x10000c72, 8) = cast((register, 0x4800, 8)) | (unique, 0x10000c72, 8) | (register, 0x4800, 8) | inferred |
| 308 | 0x7353f0 | (register, 0x5000, 4) = float_sub((register, 0x5024, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5024, 4), (register, 0x5060, 4) | inferred |
| 309 | 0x7353f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 310 | 0x7353fc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 311 | 0x7353fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 312 | 0x735400 | (register, 0x5040, 4) = copy((const, 0x42480000, 4)) | (register, 0x5040, 4) | (const, 0x42480000, 4) | inferred |
| 313 | 0x735408 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 314 | 0x735408 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 315 | 0x735408 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 316 | 0x735408 | (register, 0x5024, 4) = subpiece((unique, 0x10000b81, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000b81, 8), (const, 0x0, 4) | inferred |
| 317 | 0x735408 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 318 | 0x735408 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 319 | 0x735408 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 320 | 0x735408 | (unique, 0x10000b81, 8) = int_right((unique, 0x10000c9e, 8), (const, 0x20, 4)) | (unique, 0x10000b81, 8) | (unique, 0x10000c9e, 8), (const, 0x20, 4) | inferred |
| 321 | 0x735408 | (unique, 0x10000c9e, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000c9e, 8) | (register, 0x5020, 8) | inferred |
| 322 | 0x73540c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 323 | 0x735410 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 324 | 0x735414 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 325 | 0x735418 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 326 | 0x73541c | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 327 | 0x735420 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 328 | 0x735428 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 329 | 0x735428 | if ((unique, 0x2b00, 1)) goto (ram, 0x735430, 1) |  | (ram, 0x735430, 1), (unique, 0x2b00, 1) | inferred |
| 330 | 0x73542c | *((unique, 0x100003e8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x0, 4) | exact |
| 331 | 0x73542c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x217, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x217, 4) | inferred |
| 332 | 0x73542c | (unique, 0x100003e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 333 | 0x735430 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0... | inferred |
| 334 | 0x73543c | (register, 0x4000, 8) = (ram, 0x321a60, 8)((unique, 0x100001d8, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x321a60, 8), (unique, 0x100001d8, 8), (register, 0x4008, 8) | inferred |
| 335 | 0x73543c | (register, 0x5000, 8) = indirect((const, 0x0, 8), (const, 0x21d, 4)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x21d, 4) | inferred |
| 336 | 0x73543c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x21d, 4) | inferred |
| 337 | 0x73543c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x21d, 4) | inferred |
| 338 | 0x73543c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x21d, 4) | inferred |
| 339 | 0x73543c | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x21d, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x21d, 4) | inferred |
| 340 | 0x73543c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x21d, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x21d, 4) | inferred |
| 341 | 0x73543c | (unique, 0x100001d8, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100001d8, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 342 | 0x735440 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 343 | 0x735440 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 344 | 0x735444 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003f8, 8) | exact |
| 345 | 0x735444 | (unique, 0x100003f8, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 346 | 0x735448 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x735448 | if ((unique, 0x31600, 1)) goto (ram, 0x73554c, 1) |  | (ram, 0x73554c, 1), (unique, 0x31600, 1) | inferred |
| 348 | 0x73544c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 349 | 0x73544c | if ((unique, 0x31500, 1)) goto (ram, 0x7356f4, 1) |  | (ram, 0x7356f4, 1), (unique, 0x31500, 1) | inferred |
| 350 | 0x735450 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000408, 8) | exact |
| 351 | 0x735450 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 352 | 0x735450 | (unique, 0x10000408, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 353 | 0x735454 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 354 | 0x735458 | if ((register, 0x108, 1)) goto (ram, 0x7356f4, 1) |  | (ram, 0x7356f4, 1), (register, 0x108, 1) | inferred |
| 355 | 0x735460 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000418, 8) | exact |
| 356 | 0x735460 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 357 | 0x735460 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 358 | 0x735460 | (unique, 0x10000418, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 359 | 0x73546c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x73546c | (unique, 0x100001a8, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001a8, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 361 | 0x73546c | (unique, 0x100006c8, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x1008, 8)) | (unique, 0x100006c8, 8) | (unique, 0x100001a8, 8), (const, 0x1008, 8) | inferred |
| 362 | 0x73546c | (unique, 0xc200, 8) = ptradd((unique, 0x100006c8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 363 | 0x735470 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 364 | 0x735470 | if ((unique, 0x31600, 1)) goto (ram, 0x7356f4, 1) |  | (ram, 0x7356f4, 1), (unique, 0x31600, 1) | inferred |
| 365 | 0x735484 | (register, 0x4000, 8) = (ram, 0x330670, 8)((unique, 0x100001e0, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x330670, 8), (unique, 0x100001e0, 8), (register, 0x4008, 8) | inferred |
| 366 | 0x735484 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x24d, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x24d, 4) | inferred |
| 367 | 0x735484 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x24d, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x24d, 4) | inferred |
| 368 | 0x735484 | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 369 | 0x735488 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 370 | 0x735488 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 371 | 0x735498 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 372 | 0x735498 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 373 | 0x73549c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x73549c | (unique, 0x100001b8, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001b8, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 375 | 0x73549c | (unique, 0x100006e0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x1008, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100001b8, 8), (const, 0x1008, 8) | inferred |
| 376 | 0x73549c | (unique, 0xc200, 8) = ptradd((unique, 0x100006e0, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006e0, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 377 | 0x7354a0 | (unique, 0x100000b6, 4) = int_right((unique, 0x10000cb3, 4), (const, 0x10, 8)) | (unique, 0x100000b6, 4) | (unique, 0x10000cb3, 4), (const, 0x10, 8) | inferred |
| 378 | 0x7354a0 | (register, 0x4040, 8) = int_zext((unique, 0x100000b6, 4)) | (register, 0x4040, 8) | (unique, 0x100000b6, 4) | inferred |
| 379 | 0x7354a0 | (register, 0x4040, 8) = int_zext((unique, 0x100000b6, 4)) | (register, 0x4040, 8) | (unique, 0x100000b6, 4) | inferred |
| 380 | 0x7354a0 | (register, 0x4040, 8) = int_zext((unique, 0x100000b6, 4)) | (register, 0x4040, 8) | (unique, 0x100000b6, 4) | inferred |
| 381 | 0x7354a0 | (unique, 0x10000cb3, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000cb3, 4) | (unique, 0x48f00, 4) | inferred |
| 382 | 0x7354b0 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 383 | 0x7354b0 | (unique, 0x100009c2, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100009c2, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 384 | 0x7354b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009c2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009c2, 8), (const, 0x10, 8) | inferred |
| 385 | 0x7354b4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 386 | 0x7354b4 | (unique, 0x100009d2, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100009d2, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 387 | 0x7354b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009d2, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009d2, 8), (const, 0x12, 8) | inferred |
| 388 | 0x7354b8 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 389 | 0x7354b8 | (unique, 0x100009e2, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100009e2, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 390 | 0x7354b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009e2, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009e2, 8), (const, 0x14, 8) | inferred |
| 391 | 0x7354bc | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 392 | 0x7354c0 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 393 | 0x7354c4 | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 394 | 0x7354c8 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 395 | 0x7354cc | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 396 | 0x7354d0 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 397 | 0x7354d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 398 | 0x7354d8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 399 | 0x7354dc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 400 | 0x7354dc | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 401 | 0x7354e8 | (register, 0x4000, 8) = (ram, 0x323be0, 8)((unique, 0x100001e8, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x323be0, 8), (unique, 0x100001e8, 8), (register, 0x8, 8) | inferred |
| 402 | 0x7354e8 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x2b3, 4) | inferred |
| 403 | 0x7354e8 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x2b3, 4) | inferred |
| 404 | 0x7354e8 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x2b3, 4) | inferred |
| 405 | 0x7354e8 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x2b3, 4) | inferred |
| 406 | 0x7354e8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x2b3, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x2b3, 4) | inferred |
| 407 | 0x7354e8 | (unique, 0x100001e8, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100001e8, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 408 | 0x7354f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 409 | 0x7354f0 | if ((unique, 0x31600, 1)) goto (ram, 0x735660, 1) |  | (ram, 0x735660, 1), (unique, 0x31600, 1) | inferred |
| 410 | 0x7354f4 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 411 | 0x7354f8 | if ((register, 0x108, 1)) goto (ram, 0x735660, 1) |  | (ram, 0x735660, 1), (register, 0x108, 1) | inferred |
| 412 | 0x735500 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 413 | 0x735500 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 414 | 0x735504 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 415 | 0x735504 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 416 | 0x73550c | (register, 0x4000, 1) = (ram, 0x3201f0, 8)((unique, 0x10000168, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x3201f0, 8), (unique, 0x10000168, 8), (unique, 0x48f00, 4), ... | inferred |
| 417 | 0x73550c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2cb, 4) | inferred |
| 418 | 0x73550c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2cb, 4) | inferred |
| 419 | 0x73550c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2cb, 4) | inferred |
| 420 | 0x73550c | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x2cb, 4) | inferred |
| 421 | 0x73550c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x2cb, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x2cb, 4) | inferred |
| 422 | 0x73550c | (unique, 0x10000168, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000168, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 423 | 0x735510 | if ((unique, 0x1000014f, 1)) goto (ram, 0x7356f4, 1) |  | (ram, 0x7356f4, 1), (unique, 0x1000014f, 1) | inferred |
| 424 | 0x735510 | (unique, 0x1000014f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000014f, 1) | (register, 0x4000, 1) | inferred |
| 425 | 0x735514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 426 | 0x735514 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 427 | 0x73551c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 428 | 0x735524 | *((unique, 0x10000458, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 4) | exact |
| 429 | 0x735524 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x2de, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x2de, 4) | inferred |
| 430 | 0x735524 | (unique, 0x10000458, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 431 | 0x735528 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 432 | 0x735528 | (unique, 0x10000460, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 433 | 0x735528 | (unique, 0x10000801, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x0, 8)) | (unique, 0x10000801, 8) | (unique, 0x10000460, 8), (const, 0x0, 8) | inferred |
| 434 | 0x735528 | (unique, 0x100009f2, 8) = ptrsub((unique, 0x10000801, 8), (const, 0x0, 8)) | (unique, 0x100009f2, 8) | (unique, 0x10000801, 8), (const, 0x0, 8) | inferred |
| 435 | 0x735528 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009f2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009f2, 8), (const, 0x18, 8) | inferred |
| 436 | 0x73552c | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 437 | 0x73552c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 438 | 0x735538 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 439 | 0x73553c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 440 | 0x735540 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 441 | 0x735540 | (unique, 0x3b500, 8) = phi((unique, 0x10000b99, 8), (unique, 0x10000ba1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b99, 8), (unique, 0x10000ba1, 8) | inferred |
| 442 | 0x735540 | (unique, 0x10000b99, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b99, 8) | (unique, 0x23700, 8) | inferred |
| 443 | 0x735540 | (unique, 0x10000ba1, 8) = copy((unique, 0x10000cc7, 8)) | (unique, 0x10000ba1, 8) | (unique, 0x10000cc7, 8) | inferred |
| 444 | 0x735540 | (unique, 0x10000cc7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cc7, 8) | (unique, 0x23700, 8) | inferred |
| 445 | 0x735544 | (ram, 0x32cf90, 8)((unique, 0x10000170, 8), (const, 0x1, 1), (unique, 0x10000ccf, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (register, 0x4028, 8)) |  | (ram, 0x32cf90, 8), (unique, 0x10000170, 8), (const, 0x1, 1), (uniq... | inferred |
| 446 | 0x735544 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2fc, 4) | inferred |
| 447 | 0x735544 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2fc, 4) | inferred |
| 448 | 0x735544 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2fc, 4) | inferred |
| 449 | 0x735544 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x2fc, 4) | inferred |
| 450 | 0x735544 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x2fc, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x2fc, 4) | inferred |
| 451 | 0x735544 | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 452 | 0x735544 | (unique, 0x10000ccf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000ccf, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 453 | 0x735548 | branch((ram, 0x7356f4, 1)) |  | (ram, 0x7356f4, 1) | inferred |
| 454 | 0x735550 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 455 | 0x735550 | if ((unique, 0x2400, 1)) goto (ram, 0x7356f4, 1) |  | (ram, 0x7356f4, 1), (unique, 0x2400, 1) | inferred |
| 456 | 0x73555c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 457 | 0x735568 | (unique, 0x10000c01, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000c01, 8) | (register, 0x5000, 8) | inferred |
| 458 | 0x73556c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 459 | 0x73556c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 460 | 0x73556c | (register, 0x5000, 8) = phi((unique, 0x10000c01, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (unique, 0x10000c01, 8), (register, 0x5000, 8) | inferred |
| 461 | 0x73556c | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 462 | 0x73556c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 463 | 0x73556c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 464 | 0x73556c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 465 | 0x73556c | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 466 | 0x73556c | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 467 | 0x735570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 468 | 0x735570 | (unique, 0x10000490, 8) = ptrsub((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0x10000490, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 469 | 0x735570 | (unique, 0xc000, 8) = ptradd((unique, 0x10000490, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000490, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 470 | 0x735574 | (unique, 0x56300, 4) = int_negate((unique, 0x10000ca6, 4)) | (unique, 0x56300, 4) | (unique, 0x10000ca6, 4) | inferred |
| 471 | 0x735574 | (unique, 0x10000ca6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ca6, 4) | (unique, 0x48f00, 4) | inferred |
| 472 | 0x735578 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 473 | 0x73557c | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 474 | 0x73557c | if ((unique, 0x31500, 1)) goto (ram, 0x7355cc, 1) |  | (ram, 0x7355cc, 1), (unique, 0x31500, 1) | inferred |
| 475 | 0x73557c | (unique, 0x10000c09, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x10000c09, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 476 | 0x735580 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 477 | 0x735580 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 478 | 0x735584 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 479 | 0x735584 | (unique, 0x100001c8, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001c8, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 480 | 0x735584 | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x1008, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100001c8, 8), (const, 0x1008, 8) | inferred |
| 481 | 0x735584 | (unique, 0xc200, 8) = ptradd((unique, 0x100006f8, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006f8, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 482 | 0x735588 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 483 | 0x735588 | if ((unique, 0x31600, 1)) goto (ram, 0x7355cc, 1) |  | (ram, 0x7355cc, 1), (unique, 0x31600, 1) | inferred |
| 484 | 0x735588 | (unique, 0x10000c0d, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x10000c0d, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 485 | 0x73558c | (unique, 0x100000ce, 4) = int_right((unique, 0x10000caa, 4), (const, 0x10, 8)) | (unique, 0x100000ce, 4) | (unique, 0x10000caa, 4), (const, 0x10, 8) | inferred |
| 486 | 0x73558c | (register, 0x4040, 8) = int_zext((unique, 0x100000ce, 4)) | (register, 0x4040, 8) | (unique, 0x100000ce, 4) | inferred |
| 487 | 0x73558c | (register, 0x4040, 8) = int_zext((unique, 0x100000ce, 4)) | (register, 0x4040, 8) | (unique, 0x100000ce, 4) | inferred |
| 488 | 0x73558c | (register, 0x4040, 8) = int_zext((unique, 0x100000ce, 4)) | (register, 0x4040, 8) | (unique, 0x100000ce, 4) | inferred |
| 489 | 0x73558c | (unique, 0x10000caa, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000caa, 4) | (unique, 0x48f00, 4) | inferred |
| 490 | 0x735594 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 491 | 0x735594 | (unique, 0x10000a32, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000a32, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 492 | 0x735594 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a32, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a32, 8), (const, 0x10, 8) | inferred |
| 493 | 0x735598 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 494 | 0x735598 | (unique, 0x10000a42, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000a42, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 495 | 0x735598 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a42, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a42, 8), (const, 0x12, 8) | inferred |
| 496 | 0x73559c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 497 | 0x73559c | (unique, 0x10000a52, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000a52, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 498 | 0x73559c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a52, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a52, 8), (const, 0x14, 8) | inferred |
| 499 | 0x7355a0 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 113

```mermaid
flowchart TD
    BB0["Block 0\n0x7351bc\n0x735214"]
    BB1["Block 1\n0x735224\n0x735224"]
    BB2["Block 2\n0x735218\n0x735220"]
    BB3["Block 3\n0x735228\n0x73523c"]
    BB4["Block 4\n0x73523c\n0x73523c"]
    BB5["Block 5\n0x73523c\n0x73526c"]
    BB6["Block 6\n0x735270\n0x735274"]
    BB7["Block 7\n0x735278\n0x73528c"]
    BB8["Block 8\n0x735290\n0x735290"]
    BB9["Block 9\n0x735294\n0x7352a8"]
    BB10["Block 10\n0x7352a8\n0x7352a8"]
    BB11["Block 11\n0x7352a8\n0x7352c8"]
    BB12["Block 12\n0x7352cc\n0x7352e0"]
    BB13["Block 13\n0x7352e0\n0x7352e0"]
    BB14["Block 14\n0x7352e0\n0x7352fc"]
    BB15["Block 15\n0x735384\n0x735388"]
    BB16["Block 16\n0x735300\n0x735304"]
    BB17["Block 17\n0x735308\n0x73530c"]
    BB18["Block 18\n0x73538c\n0x735390"]
    BB19["Block 19\n0x735394\n0x73539c"]
    BB20["Block 20\n0x7353a0\n0x7353b4"]
    BB21["Block 21\n0x7353b8\n0x735404"]
    BB22["Block 22\n0x735310\n0x735318"]
    BB23["Block 23\n0x73531c\n0x735330"]
    BB24["Block 24\n0x735334\n0x735380"]
    BB25["Block 25\n0x735408\n0x735428"]
    BB26["Block 26\n0x73542c\n0x73542c"]
    BB27["Block 27\n0x735430\n0x735448"]
    BB28["Block 28\n0x73554c\n0x735550"]
    BB29["Block 29\n0x735554\n0x735568"]
    BB30["Block 30\n0x73556c\n0x73557c"]
    BB31["Block 31\n0x735580\n0x735588"]
    BB32["Block 32\n0x73558c\n0x7355c8"]
    BB33["Block 33\n0x7355cc\n0x735608"]
    BB34["Block 34\n0x73560c\n0x735610"]
    BB35["Block 35\n0x735614\n0x73562c"]
    BB36["Block 36\n0x735648\n0x73564c"]
    BB37["Block 37\n0x735650\n0x73565c"]
    BB38["Block 38\n0x735630\n0x735630"]
    BB39["Block 39\n0x735634\n0x735640"]
    BB40["Block 40\n0x73544c\n0x73544c"]
    BB41["Block 41\n0x735450\n0x735458"]
    BB42["Block 42\n0x73545c\n0x735470"]
    BB43["Block 43\n0x735474\n0x7354f0"]
    BB44["Block 44\n0x7354f4\n0x7354f8"]
    BB45["Block 45\n0x735660\n0x735660"]
    BB46["Block 46\n0x735664\n0x735664"]
    BB47["Block 47\n0x735668\n0x73567c"]
    BB48["Block 48\n0x735680\n0x7356ac"]
    BB49["Block 49\n0x7356ac\n0x7356ac"]
    BB50["Block 50\n0x7356ac\n0x7356c0"]
    BB51["Block 51\n0x7356c4\n0x7356c4"]
    BB52["Block 52\n0x7356c8\n0x7356f0"]
    BB53["Block 53\n0x7354fc\n0x735510"]
    BB54["Block 54\n0x735514\n0x735540"]
    BB55["Block 55\n0x735540\n0x735540"]
    BB56["Block 56\n0x735540\n0x735548"]
    BB57["Block 57\n0x7356f4\n0x735708"]
    BB58["Block 58\n0x735760\n0x735760"]
    BB59["Block 59\n0x73570c\n0x735714"]
    BB60["Block 60\n0x735780\n0x73579c"]
    BB61["Block 61\n0x735718\n0x735720"]
    BB62["Block 62\n0x735724\n0x73572c"]
    BB63["Block 63\n0x735730\n0x73573c"]
    BB64["Block 64\n0x735764\n0x735770"]
    BB65["Block 65\n0x735740\n0x73574c"]
    BB66["Block 66\n0x735750\n0x735758"]
    BB67["Block 67\n0x735770\n0x735770"]
    BB68["Block 68\n0x735774\n0x73577c"]
    BB69["Block 69\n0x735780\n0x73579c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB27
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB27
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB27
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB27
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB40
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB57
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB57
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB57
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB57
    BB39 -->|"branch true"| BB30
    BB40 -->|"branch false"| BB57
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB57
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB57
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB53
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB57
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB57
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB57
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB57
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB57
    BB52 -->|"branch true"| BB52
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB64
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB69
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB65
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB67
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB62
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7351bc | 0x735214 | 0 | 2 |
| 1 | 0x735224 | 0x735224 | 1 | 1 |
| 2 | 0x735218 | 0x735220 | 1 | 1 |
| 3 | 0x735228 | 0x73523c | 2 | 2 |
| 4 | 0x73523c | 0x73523c | 1 | 1 |
| 5 | 0x73523c | 0x73526c | 2 | 2 |
| 6 | 0x735270 | 0x735274 | 1 | 2 |
| 7 | 0x735278 | 0x73528c | 1 | 2 |
| 8 | 0x735290 | 0x735290 | 1 | 1 |
| 9 | 0x735294 | 0x7352a8 | 2 | 2 |
| 10 | 0x7352a8 | 0x7352a8 | 1 | 1 |
| 11 | 0x7352a8 | 0x7352c8 | 2 | 1 |
| 12 | 0x7352cc | 0x7352e0 | 3 | 2 |
| 13 | 0x7352e0 | 0x7352e0 | 1 | 1 |
| 14 | 0x7352e0 | 0x7352fc | 2 | 2 |
| 15 | 0x735384 | 0x735388 | 1 | 2 |
| 16 | 0x735300 | 0x735304 | 1 | 2 |
| 17 | 0x735308 | 0x73530c | 1 | 2 |
| 18 | 0x73538c | 0x735390 | 2 | 2 |
| 19 | 0x735394 | 0x73539c | 1 | 2 |
| 20 | 0x7353a0 | 0x7353b4 | 1 | 2 |
| 21 | 0x7353b8 | 0x735404 | 1 | 1 |
| 22 | 0x735310 | 0x735318 | 1 | 2 |
| 23 | 0x73531c | 0x735330 | 1 | 2 |
| 24 | 0x735334 | 0x735380 | 1 | 1 |
| 25 | 0x735408 | 0x735428 | 2 | 2 |
| 26 | 0x73542c | 0x73542c | 1 | 1 |
| 27 | 0x735430 | 0x735448 | 9 | 2 |
| 28 | 0x73554c | 0x735550 | 1 | 2 |
| 29 | 0x735554 | 0x735568 | 1 | 1 |
| 30 | 0x73556c | 0x73557c | 2 | 2 |
| 31 | 0x735580 | 0x735588 | 1 | 2 |
| 32 | 0x73558c | 0x7355c8 | 1 | 1 |
| 33 | 0x7355cc | 0x735608 | 3 | 2 |
| 34 | 0x73560c | 0x735610 | 1 | 2 |
| 35 | 0x735614 | 0x73562c | 1 | 2 |
| 36 | 0x735648 | 0x73564c | 2 | 2 |
| 37 | 0x735650 | 0x73565c | 1 | 1 |
| 38 | 0x735630 | 0x735630 | 1 | 1 |
| 39 | 0x735634 | 0x735640 | 2 | 2 |
| 40 | 0x73544c | 0x73544c | 1 | 2 |
| 41 | 0x735450 | 0x735458 | 1 | 2 |
| 42 | 0x73545c | 0x735470 | 1 | 2 |
| 43 | 0x735474 | 0x7354f0 | 1 | 2 |
| 44 | 0x7354f4 | 0x7354f8 | 1 | 2 |
| 45 | 0x735660 | 0x735660 | 2 | 2 |
| 46 | 0x735664 | 0x735664 | 1 | 2 |
| 47 | 0x735668 | 0x73567c | 1 | 2 |
| 48 | 0x735680 | 0x7356ac | 1 | 2 |
| 49 | 0x7356ac | 0x7356ac | 1 | 1 |
| 50 | 0x7356ac | 0x7356c0 | 2 | 2 |
| 51 | 0x7356c4 | 0x7356c4 | 1 | 1 |
| 52 | 0x7356c8 | 0x7356f0 | 2 | 2 |
| 53 | 0x7354fc | 0x735510 | 1 | 2 |
| 54 | 0x735514 | 0x735540 | 1 | 2 |
| 55 | 0x735540 | 0x735540 | 1 | 1 |
| 56 | 0x735540 | 0x735548 | 2 | 1 |
| 57 | 0x7356f4 | 0x735708 | 14 | 2 |
| 58 | 0x735760 | 0x735760 | 1 | 1 |
| 59 | 0x73570c | 0x735714 | 1 | 2 |
| 60 | 0x735780 | 0x73579c | 1 | 0 |
| 61 | 0x735718 | 0x735720 | 1 | 1 |
| 62 | 0x735724 | 0x73572c | 2 | 2 |
| 63 | 0x735730 | 0x73573c | 1 | 2 |
| 64 | 0x735764 | 0x735770 | 2 | 1 |
| 65 | 0x735740 | 0x73574c | 2 | 2 |
| 66 | 0x735750 | 0x735758 | 1 | 1 |
| 67 | 0x735770 | 0x735770 | 2 | 2 |
| 68 | 0x735774 | 0x73577c | 1 | 1 |
| 69 | 0x735780 | 0x73579c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 60 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x7351bc\n0x735217"]
    BB1["Block 1\n0x735218\n0x735223"]
    BB2["Block 2\n0x735224\n0x735227"]
    BB3["Block 3\n0x735228\n0x73526f"]
    BB4["Block 4\n0x735270\n0x735277"]
    BB5["Block 5\n0x735278\n0x73528f"]
    BB6["Block 6\n0x735290\n0x735293"]
    BB7["Block 7\n0x735294\n0x7352cb"]
    BB8["Block 8\n0x7352cc\n0x7352ff"]
    BB9["Block 9\n0x735300\n0x735307"]
    BB10["Block 10\n0x735308\n0x73530f"]
    BB11["Block 11\n0x735310\n0x73531b"]
    BB12["Block 12\n0x73531c\n0x735333"]
    BB13["Block 13\n0x735334\n0x735383"]
    BB14["Block 14\n0x735384\n0x73538b"]
    BB15["Block 15\n0x73538c\n0x735393"]
    BB16["Block 16\n0x735394\n0x73539f"]
    BB17["Block 17\n0x7353a0\n0x7353b7"]
    BB18["Block 18\n0x7353b8\n0x735407"]
    BB19["Block 19\n0x735408\n0x73542b"]
    BB20["Block 20\n0x73542c\n0x73542f"]
    BB21["Block 21\n0x735430\n0x73544b"]
    BB22["Block 22\n0x73544c\n0x73544f"]
    BB23["Block 23\n0x735450\n0x73545b"]
    BB24["Block 24\n0x73545c\n0x735473"]
    BB25["Block 25\n0x735474\n0x7354f3"]
    BB26["Block 26\n0x7354f4\n0x7354fb"]
    BB27["Block 27\n0x7354fc\n0x735513"]
    BB28["Block 28\n0x735514\n0x73554b"]
    BB29["Block 29\n0x73554c\n0x735553"]
    BB30["Block 30\n0x735554\n0x73556b"]
    BB31["Block 31\n0x73556c\n0x73557f"]
    BB32["Block 32\n0x735580\n0x73558b"]
    BB33["Block 33\n0x73558c\n0x7355cb"]
    BB34["Block 34\n0x7355cc\n0x73560b"]
    BB35["Block 35\n0x73560c\n0x735613"]
    BB36["Block 36\n0x735614\n0x73562f"]
    BB37["Block 37\n0x735630\n0x735633"]
    BB38["Block 38\n0x735634\n0x735643"]
    BB39["Block 39\n0x735644\n0x735647"]
    BB40["Block 40\n0x735648\n0x73564f"]
    BB41["Block 41\n0x735650\n0x73565f"]
    BB42["Block 42\n0x735660\n0x735663"]
    BB43["Block 43\n0x735664\n0x735667"]
    BB44["Block 44\n0x735668\n0x73567f"]
    BB45["Block 45\n0x735680\n0x7356c3"]
    BB46["Block 46\n0x7356c4\n0x7356c7"]
    BB47["Block 47\n0x7356c8\n0x7356f3"]
    BB48["Block 48\n0x7356f4\n0x73570b"]
    BB49["Block 49\n0x73570c\n0x735717"]
    BB50["Block 50\n0x735718\n0x735723"]
    BB51["Block 51\n0x735724\n0x73572f"]
    BB52["Block 52\n0x735730\n0x73573f"]
    BB53["Block 53\n0x735740\n0x73574f"]
    BB54["Block 54\n0x735750\n0x73575b"]
    BB55["Block 55\n0x73575c\n0x73575f"]
    BB56["Block 56\n0x735760\n0x735763"]
    BB57["Block 57\n0x735764\n0x735773"]
    BB58["Block 58\n0x735774\n0x73577f"]
    BB59["Block 59\n0x735780\n0x73579f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB48
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB48
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB48
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB42
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB42
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB48
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB48
    BB29 -->|"CONDITIONAL JUMP"| BB48
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB31
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB48
    BB40 -->|"CONDITIONAL JUMP"| BB48
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB48
    BB42 -->|"CONDITIONAL JUMP"| BB48
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB56
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB59
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB57
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB51
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7351bc | 0x735217 | 23 |
| 1 | 0x735218 | 0x735223 | 3 |
| 2 | 0x735224 | 0x735227 | 1 |
| 3 | 0x735228 | 0x73526f | 18 |
| 4 | 0x735270 | 0x735277 | 2 |
| 5 | 0x735278 | 0x73528f | 6 |
| 6 | 0x735290 | 0x735293 | 1 |
| 7 | 0x735294 | 0x7352cb | 14 |
| 8 | 0x7352cc | 0x7352ff | 13 |
| 9 | 0x735300 | 0x735307 | 2 |
| 10 | 0x735308 | 0x73530f | 2 |
| 11 | 0x735310 | 0x73531b | 3 |
| 12 | 0x73531c | 0x735333 | 6 |
| 13 | 0x735334 | 0x735383 | 20 |
| 14 | 0x735384 | 0x73538b | 2 |
| 15 | 0x73538c | 0x735393 | 2 |
| 16 | 0x735394 | 0x73539f | 3 |
| 17 | 0x7353a0 | 0x7353b7 | 6 |
| 18 | 0x7353b8 | 0x735407 | 20 |
| 19 | 0x735408 | 0x73542b | 9 |
| 20 | 0x73542c | 0x73542f | 1 |
| 21 | 0x735430 | 0x73544b | 7 |
| 22 | 0x73544c | 0x73544f | 1 |
| 23 | 0x735450 | 0x73545b | 3 |
| 24 | 0x73545c | 0x735473 | 6 |
| 25 | 0x735474 | 0x7354f3 | 32 |
| 26 | 0x7354f4 | 0x7354fb | 2 |
| 27 | 0x7354fc | 0x735513 | 6 |
| 28 | 0x735514 | 0x73554b | 14 |
| 29 | 0x73554c | 0x735553 | 2 |
| 30 | 0x735554 | 0x73556b | 6 |
| 31 | 0x73556c | 0x73557f | 5 |
| 32 | 0x735580 | 0x73558b | 3 |
| 33 | 0x73558c | 0x7355cb | 16 |
| 34 | 0x7355cc | 0x73560b | 16 |
| 35 | 0x73560c | 0x735613 | 2 |
| 36 | 0x735614 | 0x73562f | 7 |
| 37 | 0x735630 | 0x735633 | 1 |
| 38 | 0x735634 | 0x735643 | 4 |
| 39 | 0x735644 | 0x735647 | 1 |
| 40 | 0x735648 | 0x73564f | 2 |
| 41 | 0x735650 | 0x73565f | 4 |
| 42 | 0x735660 | 0x735663 | 1 |
| 43 | 0x735664 | 0x735667 | 1 |
| 44 | 0x735668 | 0x73567f | 6 |
| 45 | 0x735680 | 0x7356c3 | 17 |
| 46 | 0x7356c4 | 0x7356c7 | 1 |
| 47 | 0x7356c8 | 0x7356f3 | 11 |
| 48 | 0x7356f4 | 0x73570b | 6 |
| 49 | 0x73570c | 0x735717 | 3 |
| 50 | 0x735718 | 0x735723 | 3 |
| 51 | 0x735724 | 0x73572f | 3 |
| 52 | 0x735730 | 0x73573f | 4 |
| 53 | 0x735740 | 0x73574f | 4 |
| 54 | 0x735750 | 0x73575b | 3 |
| 55 | 0x73575c | 0x73575f | 1 |
| 56 | 0x735760 | 0x735763 | 1 |
| 57 | 0x735764 | 0x735773 | 4 |
| 58 | 0x735774 | 0x73577f | 3 |
| 59 | 0x735780 | 0x73579f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 17 | 22 |
| 22 | 23 |
| 23 | 24 |
| 14 | 25 |
| 25 | 26 |
| 14 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 35 | 38 |
| 33 | 39 |
| 27 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 50 | 51 |
| 51 | 52 |
| 44 | 53 |
| 53 | 54 |
| 57 | 58 |
| 57 | 59 |
| 59 | 61 |
| 61 | 62 |
| 62 | 63 |
| 57 | 64 |
| 62 | 65 |
| 65 | 66 |
| 57 | 67 |
| 67 | 68 |
| 57 | 69 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowNodeRoute * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000208, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f8a0, 8) |
| call_arg | callee: (ram, 0x32cf90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0x100003e8, 8) |
| call_arg | callee: (ram, 0x321a60, 8) |
| call_arg | callee: (ram, 0x330670, 8) |
| call_arg | callee: (ram, 0x323be0, 8) |
| call_arg | callee: (ram, 0x3201f0, 8) |
| global_write | addr: (unique, 0x10000458, 8) |
| call_arg | callee: (ram, 0x32cf90, 8) |
| call_arg | callee: (ram, 0x31f8a0, 8) |
| global_write | addr: (unique, 0x10000518, 8) |
| call_arg | callee: (ram, 0x3201f0, 8) |
| global_write | addr: (unique, 0x10000540, 8) |
| call_arg | callee: (ram, 0x32cf90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputePathNodes["ComputePathNodes"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ComputePathNodes
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputePathNodes
    SetTarget_caller["SetTarget"]
    SetTarget_caller --> ComputePathNodes
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    ComputePathNodes -->|"call"| FindGroundZFor3DCoord_callee
    IsWanderPathClear_callee["IsWanderPathClear"]
    ComputePathNodes -->|"call"| IsWanderPathClear_callee
    ComputeRoute_callee["ComputeRoute"]
    ComputePathNodes -->|"call"| ComputeRoute_callee
    None_callee[""]
    ComputePathNodes -->|"call"| None_callee
    None_callee[""]
    ComputePathNodes -->|"call"| None_callee
    GetPedsInteriorGroup_callee["GetPedsInteriorGroup"]
    ComputePathNodes -->|"call"| GetPedsInteriorGroup_callee
    GetPedsInterior_callee["GetPedsInterior"]
    ComputePathNodes -->|"call"| GetPedsInterior_callee
    GetVectorsInterior_callee["GetVectorsInterior"]
    ComputePathNodes -->|"call"| GetVectorsInterior_callee
    These2NodesAreAdjacent_callee["These2NodesAreAdjacent"]
    ComputePathNodes -->|"call"| These2NodesAreAdjacent_callee
    ComputeRoute_callee["ComputeRoute"]
    ComputePathNodes -->|"call"| ComputeRoute_callee
    IsWanderPathClear_callee["IsWanderPathClear"]
    ComputePathNodes -->|"call"| IsWanderPathClear_callee
    These2NodesAreAdjacent_callee["These2NodesAreAdjacent"]
    ComputePathNodes -->|"call"| These2NodesAreAdjacent_callee
    ComputeRoute_callee["ComputeRoute"]
    ComputePathNodes -->|"call"| ComputeRoute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexFollowNodeRoute` | `0x735eec` |
| `CreateFirstSubTask` | `CTaskComplexFollowNodeRoute` | `0x735de4` |
| `SetTarget` | `CTaskComplexFollowNodeRoute` | `0x7350f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x73520c` | No | Yes | FindGroundZFor3DCoord |
| `IsWanderPathClear` | `CPedGeometryAnalyser` | `0x31f8a0` | `0x735284` | No | Yes | IsWanderPathClear |
| `ComputeRoute` | `CPathFind` | `0x32cf90` | `0x7352b8` | No | Yes | ComputeRoute |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x735364` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7353e8` | No | No |  |
| `GetPedsInteriorGroup` | `InteriorManager_c` | `0x321a60` | `0x73543c` | No | Yes | GetPedsInteriorGroup |
| `GetPedsInterior` | `InteriorManager_c` | `0x330670` | `0x735484` | No | Yes | GetPedsInterior |
| `GetVectorsInterior` | `InteriorManager_c` | `0x323be0` | `0x7354e8` | No | Yes | GetVectorsInterior |
| `These2NodesAreAdjacent` | `CPathFind` | `0x3201f0` | `0x73550c` | No | Yes | These2NodesAreAdjacent |
| `ComputeRoute` | `CPathFind` | `0x32cf90` | `0x735544` | No | Yes | ComputeRoute |
| `IsWanderPathClear` | `CPedGeometryAnalyser` | `0x31f8a0` | `0x735624` | No | Yes | IsWanderPathClear |
| `These2NodesAreAdjacent` | `CPathFind` | `0x3201f0` | `0x735678` | No | Yes | These2NodesAreAdjacent |
| `ComputeRoute` | `CPathFind` | `0x32cf90` | `0x7356b0` | No | Yes | ComputeRoute |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882a00` | — | — | INDIRECTION | No | Yes |
| `0x8fa530` | — | — | DATA | No | Yes |
| `0x735198` | CTaskComplexFollowNodeRoute::SetTarget | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735e54` | CTaskComplexFollowNodeRoute::CreateFirstSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735ff4` | CTaskComplexFollowNodeRoute::CreateNextSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
