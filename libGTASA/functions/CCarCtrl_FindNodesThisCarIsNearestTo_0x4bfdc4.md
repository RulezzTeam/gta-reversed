# Function: `FindNodesThisCarIsNearestTo`

> **Qualified Name:** `CCarCtrl::FindNodesThisCarIsNearestTo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bfdc4` |
| **Signature** | `void FindNodesThisCarIsNearestTo(CVehicle * pVeh, CNodeAddress * BestOldNode, CNodeAddress * BestNewNode)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 334 |
| **Body Range** | `0x4bfdc4` .. `0x4c02fb` |

## Function Metadata

**Comment:**

carctrl.cpp:12708
DWARF DIE: 5040b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bfdc4
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void FindNodesThisCarIsNearestTo(CVehicle * pVeh, CNodeAddress * BestOldNode, CNodeAddress * BestNewNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindXRegionForCoors @ 0x32d0c0 | CPathFind
 * CALLEE: FindYRegionForCoors @ 0x331150 | CPathFind
 * CALLEE: FindXCoorsForRegion @ 0x32b530 | CPathFind
 * CALLEE: FindYCoorsForRegion @ 0x327110 | CPathFind
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: DistToLine @ 0x319cd0 | CCollision
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: CPathNode * | CPathNode
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: Int16 * | Int16
 * TYPE: ushort | ushort
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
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
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:12708
   DWARF DIE: 5040b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::FindNodesThisCarIsNearestTo
               (CVehicle *pVeh,CNodeAddress *BestOldNode,CNodeAddress *BestNewNode)

{
  bool bVar1;
  uint uVar2;
  CSimpleTransform *pCVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  CSimpleTransform *pCVar7;
  CNodeAddress CVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  Int32 Region;
  Int32 Region_00;
  CMatrix *pCVar13;
  CPathNode *pCVar14;
  CPathNode *pCVar15;
  ulong uVar16;
  Int16 *pIVar17;
  Int16 *pIVar18;
  uint uVar19;
  Int16 *pIVar20;
  long lVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  uint local_118;
  CNodeAddress local_114;
  ulong local_110;
  uint local_104;
  CVector local_e0;
  RwV3d local_d0;
  CVector local_c0;
  CVector local_b0;
  
                    /* Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: Int32 CenterRegionX@[???]
                       Unresolved local var: Int32 RegionMinX@[???]
                       Unresolved local var: Int32 RegionMaxX@[???]
                       Unresolved local var: Int32 CenterRegionY@[???]
                       Unresolved local var: Int32 RegionMinY@[???]
                       Unresolved local var: Int32 RegionMaxY@[???]
                       Unresolved local var: float CoorsWithinRegionX@[???]
                       Unresolved local var: float CoorsWithinRegionY@[???]
                       Unresolved local var: CNodeAddress BestNode1@[???]
                       Unresolved local var: CNodeAddress BestNode2@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar7 = pCVar3;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar7 = (CSimpleTransform *)&pCVar13->tx;
  }
  Region = CPathFind::FindXRegionForCoors(&ThePaths,(pCVar7->m_translate).super_RwV3d.x);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar7 = pCVar3;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar7 = (CSimpleTransform *)&pCVar13->tx;
  }
  Region_00 = CPathFind::FindYRegionForCoors(&ThePaths,(pCVar7->m_translate).super_RwV3d.y);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar7 = pCVar3;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar7 = (CSimpleTransform *)&pCVar13->tx;
  }
  fVar29 = (pCVar7->m_translate).super_RwV3d.x;
  fVar22 = CPathFind::FindXCoorsForRegion(&ThePaths,Region);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar7 = pCVar3;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar7 = (CSimpleTransform *)&pCVar13->tx;
  }
  fVar30 = (pCVar7->m_translate).super_RwV3d.y;
  fVar29 = fVar29 - fVar22;
  fVar22 = CPathFind::FindYCoorsForRegion(&ThePaths,Region_00);
  fVar30 = fVar30 - fVar22;
  uVar10 = Region - (uint)(fVar29 < 200.0);
  uVar10 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
  iVar4 = Region + (uint)(550.0 < fVar29);
  iVar5 = Region_00 + (uint)(550.0 < fVar30);
  if (6 < iVar4) {
    iVar4 = 7;
  }
  if (6 < iVar5) {
    iVar5 = 7;
  }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: Int32 RegionX@[???] */
  if (iVar4 < (int)uVar10) {
    local_114.Region = 0xffff;
    local_114.Index = 0;
    local_110._0_4_ = 0xffff;
    local_104 = 0xffff;
    local_118 = 0xffff;
  }
  else {
    uVar11 = Region_00 - (uint)(fVar30 < 200.0);
    local_104 = 0xffff;
    uVar11 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
    fVar22 = 99999.9;
    local_114.Region = 0xffff;
    local_114.Index = 0;
    local_118 = uVar11;
    local_110 = (ulong)uVar11;
    do {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: Int32 RegionY@[???] */
      uVar16 = (ulong)uVar11;
      uVar2 = uVar11;
      if ((int)uVar11 <= iVar5) {
        do {
                    /* Begin: lexical_block_4_0_0
                       Unresolved local var: Int32 Region@[???] */
          uVar6 = uVar10 + uVar2 * 8;
          pCVar14 = ThePaths.pNodes[(int)uVar6];
          if (pCVar14 != (CPathNode *)0x0) {
                    /* Begin: lexical_block_4_0_0_0 - Disjoint
                       Unresolved local var: Int32 Node@[???] */
            if (0 < ThePaths.NumNodesCarNodes[(int)uVar6]) {
              pCVar13 = (pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              lVar21 = 0;
              while( true ) {
                pIVar17 = &pCVar14[lVar21].CoorsX;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar7 = pCVar3;
                if (pCVar13 != (CMatrix *)0x0) {
                  pCVar7 = (CSimpleTransform *)&pCVar13->tx;
                }
                pIVar18 = &pCVar14[lVar21].CoorsY;
                pIVar20 = &pCVar14[lVar21].CoorsZ;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                uVar23 = (pCVar7->m_translate).super_RwV3d.y;
                uVar24 = (pCVar7->m_translate).super_RwV3d.z;
                fVar29 = (float)(int)*pIVar17 * 0.125 - (pCVar7->m_translate).super_RwV3d.x;
                uVar27 = NEON_scvtf(CONCAT44((int)*pIVar20,(int)*pIVar18),4);
                fVar30 = -(float)uVar23 + (float)uVar27 * 0.125;
                fVar25 = -(float)uVar24 + (float)((ulong)uVar27 >> 0x20) * 0.125;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: lexical_block_4_0_0_0_0_4
                       Unresolved local var: Int32 NumNeighbours@[???] */
                    /* Begin: lexical_block_4_0_0_0_0_4_0
                       Unresolved local var: Int32 Neighbour@[???] */
                if ((SQRT(fVar30 * fVar30 + fVar29 * fVar29 + fVar25 * fVar25) < 150.0) &&
                   (uVar9 = *(ushort *)&pCVar14[lVar21].field_0x20, (uVar9 & 0xf) != 0)) {
                  uVar19 = 0;
                  do {
                    /* Begin: lexical_block_4_0_0_0_0_4_0_0
                       Unresolved local var: CNodeAddress Node2@[???] */
                    CVar8 = ThePaths.pAdjacentNodes[(int)uVar6]
                            [(int)(uVar19 + (int)pCVar14[lVar21].IndexAdjacentNodes)];
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                    pCVar15 = ThePaths.pNodes[CVar8.Region];
                    if (pCVar15 != (CPathNode *)0x0) {
                    /* Begin: lexical_block_4_0_0_0_0_4_0_0_1
                       Unresolved local var: CVector CoorsPoint@[???]
                       Unresolved local var: CVector CoorsNode2@[???]
                       Unresolved local var: CVector CoorsNode1@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: CVector LineDir@[???]
                       Unresolved local var: float DotPr@[???]
                       Unresolved local var: CPathNode * pNode2@[???]
                       Begin: inline CVector GetCoors(CPathNode * this) */
                      uVar12 = (uint)CVar8 >> 0x10;
                      local_b0.super_RwV3d.x = (float)(int)*pIVar17 * 0.125;
                      local_b0.super_RwV3d.y = (float)(int)*pIVar18 * 0.125;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                      local_c0.super_RwV3d.x = (float)(int)pCVar15[uVar12].CoorsX * 0.125;
                      local_c0.super_RwV3d.y = (float)(int)pCVar15[uVar12].CoorsY * 0.125;
                      pCVar7 = pCVar3;
                      if (pCVar13 != (CMatrix *)0x0) {
                        pCVar7 = (CSimpleTransform *)&pCVar13->tx;
                      }
                      local_d0.x = (pCVar7->m_translate).super_RwV3d.x;
                      local_d0.y = (pCVar7->m_translate).super_RwV3d.y;
                      local_b0.super_RwV3d.z = (float)(int)*pIVar20 * 0.125 * 3.0;
                      local_c0.super_RwV3d.z = (float)(int)pCVar15[uVar12].CoorsZ * 0.125 * 3.0;
                      local_d0.z = (pCVar7->m_translate).super_RwV3d.z * 3.0;
                      fVar29 = CCollision::DistToLine(&local_b0,&local_c0,(CVector *)&local_d0);
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                      local_e0.super_RwV3d.x =
                           (float)(int)*pIVar17 * -0.125 +
                           (float)(int)pCVar15[uVar12].CoorsX * 0.125;
                      local_e0.super_RwV3d.y =
                           (float)(int)*pIVar18 * -0.125 +
                           (float)(int)pCVar15[uVar12].CoorsY * 0.125;
                      local_e0.super_RwV3d.z =
                           (float)(int)*pIVar20 * -0.125 +
                           (float)(int)pCVar15[uVar12].CoorsZ * 0.125;
                      CVector::Normalise(&local_e0);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                      pCVar13 = (pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                      uVar26 = pCVar13->yy;
                      uVar28 = pCVar13->zy;
                      fVar29 = fVar29 + (1.0 - (local_e0.super_RwV3d.y * (float)uVar26 +
                                                pCVar13->xy * local_e0.super_RwV3d.x +
                                               local_e0.super_RwV3d.z * (float)uVar28)) * 5.0;
                      if (fVar29 < fVar22) {
                        local_110 = (ulong)((uint)CVar8 >> 0x10);
                        local_118 = (uint)lVar21;
                        fVar22 = fVar29;
                        local_114 = CVar8;
                        local_104 = uVar6;
                      }
                    }
                    uVar19 = uVar19 + 1;
                  } while ((uVar9 & 0xf) != uVar19);
                }
                lVar21 = lVar21 + 1;
                if (ThePaths.NumNodesCarNodes[(int)uVar6] <= lVar21) break;
                pCVar14 = ThePaths.pNodes[(int)uVar6];
              }
            }
          }
          uVar2 = uVar2 + 1;
          bVar1 = (long)uVar16 < (long)iVar5;
          uVar16 = uVar16 + 1;
        } while (bVar1);
      }
      bVar1 = (int)uVar10 < iVar4;
      uVar10 = uVar10 + 1;
    } while (bVar1);
  }
  *BestOldNode = (CNodeAddress)(local_104 & 0xffff | local_118 << 0x10);
  *BestNewNode = (CNodeAddress)((uint)local_114 & 0xffff | (int)local_110 << 0x10);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bfdfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4bfdfc` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4bfdfc` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4bfdfc` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bfdfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000529, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4bfe00` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4bfe00` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4bfe00` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4bfe00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000539, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bfe08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bfe0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x4bfe10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4bfe10` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000839, 8), (unique, 0x10000841, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4bfe10` | **COPY** | `(unique, 0x10000839, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x4bfe10` | **COPY** | `(unique, 0x10000841, 8)` | `(unique, 0x10000895, 8)` | Direct copy/assignment of a value |
| 15 | `0x4bfe10` | **CAST** | `(unique, 0x10000895, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x4bfe14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000549, 8)` | Load value from memory address |
| 17 | `0x4bfe14` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4bfe14` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4bfe14` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4bfe24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d0c0, 8), (unique, 0x100001b9, 8), (register, 0x5000, 4)` | Direct function call |
| 21 | `0x4bfe24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4bfe24` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4bfe24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4bfe24` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4bfe28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x4bfe28` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4bfe28` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4bfe28` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4bfe28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000551, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4bfe34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4bfe38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x4bfe3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4bfe3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000829, 8), (unique, 0x10000831, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4bfe3c` | **COPY** | `(unique, 0x10000829, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x4bfe3c` | **COPY** | `(unique, 0x10000831, 8)` | `(unique, 0x1000089d, 8)` | Direct copy/assignment of a value |
| 36 | `0x4bfe3c` | **CAST** | `(unique, 0x1000089d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x4bfe40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x4bfe40` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4bfe40` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4bfe40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000461, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4bfe44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331150, 8), (unique, 0x100001c1, 8), (register, 0x5000, 4)` | Direct function call |
| 42 | `0x4bfe44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4bfe44` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4bfe44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4bfe44` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4bfe48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x4bfe48` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4bfe48` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4bfe48` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x10000471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4bfe48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000569, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4bfe58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4bfe5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x4bfe60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4bfe60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000819, 8), (unique, 0x10000821, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4bfe60` | **COPY** | `(unique, 0x10000819, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 56 | `0x4bfe60` | **COPY** | `(unique, 0x10000821, 8)` | `(unique, 0x100008a5, 8)` | Direct copy/assignment of a value |
| 57 | `0x4bfe60` | **CAST** | `(unique, 0x100008a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x4bfe64` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000579, 8)` | Load value from memory address |
| 59 | `0x4bfe64` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4bfe64` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4bfe64` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4bfe68` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32b530, 8), (unique, 0x100001c9, 8), (register, 0x4000, 4)` | Direct function call |
| 63 | `0x4bfe68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4bfe68` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4bfe68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4bfe68` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4bfe70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x4bfe70` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4bfe70` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4bfe70` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4bfe70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000581, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4bfe80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4bfe84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x4bfe88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4bfe88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000809, 8), (unique, 0x10000811, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4bfe88` | **COPY** | `(unique, 0x10000809, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 77 | `0x4bfe88` | **COPY** | `(unique, 0x10000811, 8)` | `(unique, 0x100008ad, 8)` | Direct copy/assignment of a value |
| 78 | `0x4bfe88` | **CAST** | `(unique, 0x100008ad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 79 | `0x4bfe8c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x4bfe8c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4bfe8c` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4bfe8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000499, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4bfe90` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 84 | `0x4bfe94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x327110, 8), (unique, 0x100001d1, 8), (register, 0x4000, 4)` | Direct function call |
| 85 | `0x4bfe94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4bfe94` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4bfe94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4bfe94` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4bfea0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 90 | `0x4bfeac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x43480000, 4)` | Floating-point less-than |
| 91 | `0x4bfeb4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43480000, 4)` | Floating-point less-than |
| 92 | `0x4bfec0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4048, 4)` | Integer subtraction |
| 93 | `0x4bfec0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x4bfec4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100008b5, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 95 | `0x4bfec4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 96 | `0x4bfec4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x79a00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 97 | `0x4bfec4` | **CAST** | `(unique, 0x100008b5, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 98 | `0x4bfecc` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x44098000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 99 | `0x4bfed4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4058, 4)` | Integer addition |
| 100 | `0x4bfed4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x4bfed8` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x44098000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 102 | `0x4bfedc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4058, 4)` | Integer addition |
| 103 | `0x4bfedc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x4bfee4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 105 | `0x4bfee4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4bfee4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 107 | `0x4bfee4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4bfeec` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 109 | `0x4bfeec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4bfeec` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 111 | `0x4bfeec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4bfef8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x3b200, 4), (unique, 0x100008b9, 4)` | Signed integer less-than (<) |
| 113 | `0x4bfef8` | **CBRANCH** | `` | `(ram, 0x4bff18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4bfef8` | **CAST** | `(unique, 0x100008b9, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 115 | `0x4bff00` | **PIECE** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeee, 2), (stack, 0xfffffffffffffeec, 2)` | Concatenate two values into a larger one |
| 116 | `0x4bff00` | **COPY** | `(stack, 0xfffffffffffffeec, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 117 | `0x4bff00` | **COPY** | `(stack, 0xfffffffffffffeee, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 118 | `0x4bff04` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 119 | `0x4bff0c` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 120 | `0x4bff10` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 121 | `0x4bff14` | **BRANCH** | `` | `(ram, 0x4c02a8, 1)` | Unconditional jump to target address |
| 122 | `0x4bff18` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer subtraction |
| 123 | `0x4bff18` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x4bff20` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 125 | `0x4bff2c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100008bd, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 126 | `0x4bff2c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 127 | `0x4bff2c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x79a00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 128 | `0x4bff2c` | **CAST** | `(unique, 0x100008bd, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 129 | `0x4bff30` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| 130 | `0x4bff3c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x2b900, 4)` | Zero-extend integer to a larger bit-width |
| 131 | `0x4bff48` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x4bff74` | **PIECE** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeee, 2), (stack, 0xfffffffffffffeec, 2)` | Concatenate two values into a larger one |
| 133 | `0x4bff74` | **COPY** | `(stack, 0xfffffffffffffeec, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 134 | `0x4bff74` | **COPY** | `(stack, 0xfffffffffffffeee, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 135 | `0x4bff78` | **COPY** | `(unique, 0x10000865, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 136 | `0x4bff78` | **COPY** | `(unique, 0x10000871, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 137 | `0x4bff78` | **COPY** | `(unique, 0x10000881, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 138 | `0x4bff7c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4bff7c` | **MULTIEQUAL** | `(unique, 0x100000dc, 4)` | `(unique, 0x10000865, 4), (unique, 0x10000869, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4bff7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000871, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4bff7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4bff7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x10000881, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4bff7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4bff7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4bff7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4bff7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4bff90` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100008c1, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 148 | `0x4bff90` | **CBRANCH** | `` | `(ram, 0x4c0294, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 149 | `0x4bff90` | **COPY** | `(unique, 0x10000849, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 150 | `0x4bff90` | **COPY** | `(unique, 0x1000086d, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 151 | `0x4bff90` | **CAST** | `(unique, 0x100008c1, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 152 | `0x4bff94` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x100000e4, 4), (const, 0x8, 4)` | Integer multiplication |
| 153 | `0x4bff94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100000dc, 4), (unique, 0x7d00, 4)` | Integer addition |
| 154 | `0x4bff94` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10000849, 8), (unique, 0x10000851, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4bff94` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4bff94` | **MULTIEQUAL** | `(unique, 0x100000e4, 4)` | `(unique, 0x1000086d, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4bff94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4bff94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4bff94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4bff94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4bff94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4bff94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4bff94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4bff98` | **INT_SEXT** | `(unique, 0x10000761, 8)` | `(unique, 0x100008c5, 4)` | Sign-extend integer to a larger bit-width |
| 165 | `0x4bff98` | **INT_SEXT** | `(unique, 0x10000769, 8)` | `(unique, 0x100008cd, 4)` | Sign-extend integer to a larger bit-width |
| 166 | `0x4bff98` | **CAST** | `(unique, 0x100008c5, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 167 | `0x4bff98` | **CAST** | `(unique, 0x100008cd, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 168 | `0x4bff9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x4bff9c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4bff9c` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x100001e9, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4bff9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003a1, 8), (unique, 0x10000761, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x4bffa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x4bffa0` | **CBRANCH** | `` | `(ram, 0x4c0280, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x4bffa4` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x100008c9, 4)` | Sign-extend integer to a larger bit-width |
| 175 | `0x4bffa4` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x100008d1, 4)` | Sign-extend integer to a larger bit-width |
| 176 | `0x4bffa4` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x100008d5, 4)` | Sign-extend integer to a larger bit-width |
| 177 | `0x4bffa4` | **CAST** | `(unique, 0x100008c9, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 178 | `0x4bffa4` | **CAST** | `(unique, 0x100008d1, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 179 | `0x4bffa4` | **CAST** | `(unique, 0x100008d5, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 180 | `0x4bffac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x4bffac` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4bffac` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000219, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4bffac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003b9, 8), (register, 0x4090, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x4bffb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 185 | `0x4bffb4` | **CBRANCH** | `` | `(ram, 0x4c0280, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 186 | `0x4bffbc` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4bffbc` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100001f9, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4bffbc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003d1, 8), (unique, 0x10000769, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x4bffd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x4bffd4` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4bffd4` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4bffd4` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4bffd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000599, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4bffd8` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4bffd8` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x10000229, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4bffd8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003e9, 8), (register, 0x4090, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x4bffe8` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 198 | `0x4bffec` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4bffec` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000209, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4bffec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000401, 8), (register, 0x4090, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x4bfff8` | **BRANCH** | `` | `(ram, 0x4c0018, 1)` | Unconditional jump to target address |
| 202 | `0x4bfffc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4bfffc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4bfffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4bfffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4bfffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4bfffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4bfffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4bfffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4bfffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4c0000` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 212 | `0x4c0004` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 213 | `0x4c0004` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 214 | `0x4c000c` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 215 | `0x4c000c` | **CBRANCH** | `` | `(ram, 0x4c0270, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 216 | `0x4c0014` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 217 | `0x4c001c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4c001c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4c001c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4c001c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4c001c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4c001c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4c001c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4c001c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4c001c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4c001c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x4c001c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4c0020` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 229 | `0x4c0020` | **PTRADD** | `(unique, 0x100005d9, 8)` | `(register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x4c0020` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100005d9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4c0028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4c002c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 233 | `0x4c0034` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x4c0034` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007f9, 8), (unique, 0x10000801, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4c0034` | **COPY** | `(unique, 0x100007f9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 236 | `0x4c0034` | **COPY** | `(unique, 0x10000801, 8)` | `(unique, 0x100008d9, 8)` | Direct copy/assignment of a value |
| 237 | `0x4c0034` | **CAST** | `(unique, 0x100008d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 238 | `0x4c003c` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 239 | `0x4c003c` | **PTRADD** | `(unique, 0x100005e9, 8)` | `(register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x4c003c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005e9, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4c0040` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 242 | `0x4c0040` | **PTRADD** | `(unique, 0x100005f9, 8)` | `(register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x4c0040` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100005f9, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4c0044` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000609, 8)` | Load value from memory address |
| 245 | `0x4c0044` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4c0044` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4c0044` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x100004e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4c0048` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4c0048` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x10000771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4c0048` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(unique, 0x10000779, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4c0048` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4c0048` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(unique, 0x10000789, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4c0048` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(unique, 0x10000791, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4c0048` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000781, 8)` | Load value from memory address |
| 255 | `0x4c0048` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000799, 8)` | Load value from memory address |
| 256 | `0x4c004c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 257 | `0x4c004c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 258 | `0x4c0054` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 259 | `0x4c0054` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 260 | `0x4c0058` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 261 | `0x4c005c` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 262 | `0x4c005c` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | Concatenate two values into a larger one |
| 263 | `0x4c0060` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x100008e1, 4)` | Floating-point negation (unary minus) |
| 264 | `0x4c0060` | **FLOAT_NEG** | `(register, 0x5024, 4)` | `(unique, 0x100008e5, 4)` | Floating-point negation (unary minus) |
| 265 | `0x4c0060` | **CAST** | `(unique, 0x100008e1, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 266 | `0x4c0060` | **CAST** | `(unique, 0x100008e5, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 267 | `0x4c0064` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 268 | `0x4c0068` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 269 | `0x4c0068` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 270 | `0x4c0068` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 271 | `0x4c0068` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 272 | `0x4c0068` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x4c0068` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100007a1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x4c0068` | **INT_RIGHT** | `(unique, 0x100007a1, 8)` | `(unique, 0x100008e9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 275 | `0x4c0068` | **CAST** | `(unique, 0x100008e9, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 276 | `0x4c006c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 277 | `0x4c006c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 278 | `0x4c0070` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 279 | `0x4c0070` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 280 | `0x4c0078` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 281 | `0x4c007c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 282 | `0x4c0080` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43160000, 4)` | Floating-point less-than |
| 283 | `0x4c0084` | **CBRANCH** | `` | `(ram, 0x4bfffc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 284 | `0x4c008c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100008f1, 8)` | Load value from memory address |
| 285 | `0x4c008c` | **PTRADD** | `(unique, 0x10000621, 8)` | `(register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x4c008c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000621, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4c008c` | **CAST** | `(unique, 0x100008f1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 288 | `0x4c0090` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Bitwise AND |
| 289 | `0x4c0090` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 290 | `0x4c0090` | **INT_AND** | `(unique, 0x1000017e, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 291 | `0x4c0094` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000017e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 292 | `0x4c0094` | **CBRANCH** | `` | `(ram, 0x4bfffc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 293 | `0x4c009c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 294 | `0x4c00a0` | **PTRADD** | `(unique, 0x10000639, 8)` | `(register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x4c00a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000639, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4c00a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x4c00a4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x4c00a4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x4c00a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x4c00a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x4c00a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x4c00a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x4c00a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4c00a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x4c00a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x4c00a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 307 | `0x4c00ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 308 | `0x4c00b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d0, 4), (register, 0x4048, 4)` | Integer addition |
| 309 | `0x4c00b0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 310 | `0x4c00b4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100008f9, 4)` | Sign-extend integer to a larger bit-width |
| 311 | `0x4c00b4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 312 | `0x4c00b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x4c00b4` | **CAST** | `(unique, 0x100008f9, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 314 | `0x4c00b8` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 315 | `0x4c00b8` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x4c00bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x4c00bc` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4c00bc` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x100001d9, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4c00bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000419, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x4c00c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 321 | `0x4c00c0` | **CBRANCH** | `` | `(ram, 0x4c0260, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 322 | `0x4c00c0` | **COPY** | `(unique, 0x10000859, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 323 | `0x4c00c0` | **COPY** | `(unique, 0x10000875, 4)` | `(stack, 0xfffffffffffffeec, 4)` | Direct copy/assignment of a value |
| 324 | `0x4c00c0` | **COPY** | `(unique, 0x10000889, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| 325 | `0x4c00c4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 326 | `0x4c00c8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 327 | `0x4c00cc` | **INT_RIGHT** | `(unique, 0x100000ff, 4)` | `(unique, 0x100008fd, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 328 | `0x4c00cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100000ff, 4)` | Zero-extend integer to a larger bit-width |
| 329 | `0x4c00cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100000ff, 4)` | Zero-extend integer to a larger bit-width |
| 330 | `0x4c00cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100000ff, 4)` | Zero-extend integer to a larger bit-width |
| 331 | `0x4c00cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100000ff, 4)` | Zero-extend integer to a larger bit-width |
| 332 | `0x4c00cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100000ff, 4)` | Zero-extend integer to a larger bit-width |
| 333 | `0x4c00cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100000ff, 4)` | Zero-extend integer to a larger bit-width |
| 334 | `0x4c00cc` | **CAST** | `(unique, 0x100008fd, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 335 | `0x4c00d4` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 336 | `0x4c00d8` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 337 | `0x4c00dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 338 | `0x4c00e0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 339 | `0x4c00e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 340 | `0x4c00e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 341 | `0x4c00ec` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 342 | `0x4c00fc` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 343 | `0x4c00fc` | **PTRADD** | `(unique, 0x100006b1, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x4c00fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4c0100` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 346 | `0x4c0100` | **PTRADD** | `(unique, 0x100006c1, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x4c0100` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006c1, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4c0108` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 349 | `0x4c010c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 350 | `0x4c0110` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 351 | `0x4c0114` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 352 | `0x4c0118` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 353 | `0x4c011c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x4c0120` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 355 | `0x4c0124` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 356 | `0x4c0128` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 357 | `0x4c0128` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007e9, 8), (unique, 0x100007f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x4c0128` | **COPY** | `(unique, 0x100007e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 359 | `0x4c0128` | **COPY** | `(unique, 0x100007f1, 8)` | `(unique, 0x10000901, 8)` | Direct copy/assignment of a value |
| 360 | `0x4c0128` | **CAST** | `(unique, 0x10000901, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 361 | `0x4c012c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 362 | `0x4c012c` | **PTRADD** | `(unique, 0x100006d1, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x4c012c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006d1, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4c0134` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 365 | `0x4c0134` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4c0134` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x4c0134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000501, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4c0138` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 369 | `0x4c013c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 370 | `0x4c0140` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 371 | `0x4c014c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 372 | `0x4c0150` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4c0150` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x100007a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4c0150` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(unique, 0x100007b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4c0150` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4c0150` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x100007c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4c0150` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x100007c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4c0150` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 379 | `0x4c0150` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b9, 8)` | Load value from memory address |
| 380 | `0x4c0150` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d1, 8)` | Load value from memory address |
| 381 | `0x4c0154` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 382 | `0x4c0158` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 383 | `0x4c015c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 384 | `0x4c0164` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 385 | `0x4c016c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 386 | `0x4c0170` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4c0174` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4c0178` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4c0184` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319cd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 390 | `0x4c0184` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4c0184` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4c0184` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4c0184` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(register, 0x4040, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4c0184` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4c0184` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4c0184` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4c0184` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4c0184` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4c0184` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4c0184` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4c0184` | **CAST** | `(unique, 0x10000909, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 402 | `0x4c0188` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 403 | `0x4c018c` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 404 | `0x4c0190` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 405 | `0x4c0198` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 406 | `0x4c0198` | **PTRADD** | `(unique, 0x100006e9, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x4c0198` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006e9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4c019c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 409 | `0x4c019c` | **PTRADD** | `(unique, 0x100006f9, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x4c019c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006f9, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4c01a0` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 412 | `0x4c01a0` | **PTRADD** | `(unique, 0x10000709, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x4c01a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000709, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4c01a4` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 415 | `0x4c01b0` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 416 | `0x4c01b4` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 417 | `0x4c01b8` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 418 | `0x4c01bc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 419 | `0x4c01c0` | **INT2FLOAT** | `(unique, 0x10000052, 4)` | `(unique, 0x10000036, 4)` | P-code operation |
| 420 | `0x4c01c0` | **INT_SEXT** | `(unique, 0x10000036, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 421 | `0x4c01c4` | **INT2FLOAT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000060, 4)` | P-code operation |
| 422 | `0x4c01c4` | **INT_SEXT** | `(unique, 0x10000060, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 423 | `0x4c01c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 424 | `0x4c01cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 425 | `0x4c01d0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 426 | `0x4c01d4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 427 | `0x4c01d8` | **FLOAT_MULT** | `(unique, 0x10000056, 4)` | `(unique, 0x10000052, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 428 | `0x4c01dc` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 429 | `0x4c01e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 430 | `0x4c01e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 431 | `0x4c01e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 432 | `0x4c01e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000056, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 433 | `0x4c01e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 434 | `0x4c01e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 435 | `0x4c01ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4c01f8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 437 | `0x4c01f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4c01f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4c01f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4c01f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4c01f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4c01f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4c01f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4c01f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4c01f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4c01f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4c01f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4c0208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 449 | `0x4c0208` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4c0208` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x4c0208` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x10000519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4c0208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000719, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4c020c` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4c020c` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4c020c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d9, 8)` | Load value from memory address |
| 456 | `0x4c020c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e1, 8)` | Load value from memory address |
| 457 | `0x4c0210` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 458 | `0x4c0210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4c0214` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x10000911, 4)` | Floating-point multiplication |
| 460 | `0x4c0214` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x10000915, 4)` | Floating-point multiplication |
| 461 | `0x4c0214` | **CAST** | `(unique, 0x10000911, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 462 | `0x4c0214` | **CAST** | `(unique, 0x10000915, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 463 | `0x4c0218` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 464 | `0x4c0218` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 465 | `0x4c0220` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 466 | `0x4c0224` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 467 | `0x4c0228` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 468 | `0x4c0228` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 469 | `0x4c022c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 470 | `0x4c0230` | **CBRANCH** | `` | `(ram, 0x4c0258, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 471 | `0x4c0230` | **COPY** | `(unique, 0x1000085d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 472 | `0x4c0230` | **COPY** | `(unique, 0x10000879, 4)` | `(stack, 0xfffffffffffffeec, 4)` | Direct copy/assignment of a value |
| 473 | `0x4c0230` | **COPY** | `(unique, 0x1000088d, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| 474 | `0x4c0234` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x1000011e, 4)` | Zero-extend integer to a larger bit-width |
| 475 | `0x4c0234` | **INT_RIGHT** | `(unique, 0x1000011e, 4)` | `(unique, 0x10000919, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 476 | `0x4c0234` | **CAST** | `(unique, 0x10000919, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 477 | `0x4c0254` | **SUBPIECE** | `(unique, 0x1000013a, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x4c0254` | **COPY** | `(unique, 0x10000861, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 479 | `0x4c0254` | **COPY** | `(unique, 0x1000087d, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 480 | `0x4c0254` | **COPY** | `(unique, 0x10000891, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 481 | `0x4c0260` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 482 | `0x4c0260` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x4c0260` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000859, 4), (unique, 0x1000085d, 4), (unique, 0x10000861...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x4c0260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x4c0260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10000875, 4), (unique, 0x10000879, 4), (unique, 0x1000087d...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x4c0260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x4c0260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000889, 4), (unique, 0x1000088d, 4), (unique, 0x10000891...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x4c0260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x4c0260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x4c0260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x4c0264` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 492 | `0x4c0268` | **CBRANCH** | `` | `(ram, 0x4c00a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 493 | `0x4c0280` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 494 | `0x4c0280` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x4c0280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x4c0280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x4c0280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x4c0280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4c0280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x4c0280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x4c0280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4c0288` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000e4, 4), (const, 0x1, 4)` | Integer addition |
| 503 | `0x4c0290` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000091d, 8), (register, 0x4070, 8)` | Signed integer less-than (<) |
| 504 | `0x4c0290` | **CBRANCH** | `` | `(ram, 0x4bff94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 505 | `0x4c0290` | **COPY** | `(unique, 0x10000851, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 506 | `0x4c0290` | **CAST** | `(unique, 0x1000091d, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 507 | `0x4c0294` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4c0294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4c0294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4c0294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4c0294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4c0294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x4c0294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x4c0294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4c0294` | **SUBPIECE** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 516 | `0x4c029c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000dc, 4), (const, 0x1, 4)` | Integer addition |
| 517 | `0x4c02a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000925, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 518 | `0x4c02a4` | **CBRANCH** | `` | `(ram, 0x4bff7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 519 | `0x4c02a4` | **COPY** | `(unique, 0x10000869, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 520 | `0x4c02a4` | **CAST** | `(unique, 0x10000925, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| 521 | `0x4c02a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4c02a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4c02a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4c02a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4c02b0` | **INT_AND** | `(unique, 0x27d00, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xffff, 4)` | Bitwise AND |
| 526 | `0x4c02b0` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x27d00, 4), (unique, 0x1000015a, 4)` | Bitwise OR |
| 527 | `0x4c02b0` | **INT_LEFT** | `(unique, 0x1000015a, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x10, 4)` | Left bit shift |
| 528 | `0x4c02b8` | **INT_AND** | `(unique, 0x27d00, 4)` | `(unique, 0x10000929, 4), (const, 0xffff, 4)` | Bitwise AND |
| 529 | `0x4c02b8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x27d00, 4), (unique, 0x10000166, 4)` | Bitwise OR |
| 530 | `0x4c02b8` | **INT_LEFT** | `(unique, 0x10000166, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x10, 4)` | Left bit shift |
| 531 | `0x4c02b8` | **CAST** | `(unique, 0x10000929, 4)` | `(stack, 0xfffffffffffffeec, 4)` | Type cast without changing bit representation |
| 532 | `0x4c02c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000092d, 4)` | Store value to memory address |
| 533 | `0x4c02c0` | **CAST** | `(unique, 0x1000092d, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 534 | `0x4c02c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10000931, 4)` | Store value to memory address |
| 535 | `0x4c02c8` | **CAST** | `(unique, 0x10000931, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 536 | `0x4c02f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SQRT | Floating-point square root |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar15 | (register, 0x4048, 8) | ? | — | 886 | 5244 | 4358 |
| uVar16 | (unique, 0x10000849, 8) | ? | — | 2422 | 5302 | 2880 |
| uVar16 | (unique, 0x10000851, 8) | ? | — | 2422 | 5303 | 2881 |
| uVar16 | (register, 0x4088, 8) | ? | — | 1407 | 5343 | 3936 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 64 | 5088 | 5024 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 108 | 5092 | 4984 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 141 | 5097 | 4956 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 177 | 5101 | 4924 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 2222 | 2224 | 2 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 2220 | 2222 | 2 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 968 | 5116 | 4148 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1270 | 5286 | 4016 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 733 | 5111 | 4378 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 682 | 2224 | 1542 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 2259 | 5212 | 2953 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 637 | 2259 | 1622 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 1389 | 2259 | 870 |
| uVar19 | (unique, 0x22f00, 4) | ? | — | 1347 | 4082 | 2735 |
| uVar19 | (register, 0x40d0, 4) | ? | — | 864 | 4082 | 3218 |
| uVar19 | (register, 0x40d0, 4) | ? | — | 4081 | 4082 | 1 |
| pIVar20 | (register, 0x40d8, 8) | ? | — | 748 | 5205 | 4457 |
| pIVar17 | (register, 0x4098, 8) | ? | — | 717 | 5201 | 4484 |
| pIVar18 | (register, 0x40a0, 8) | ? | — | 745 | 5203 | 4458 |
| uVar9 | (unique, 0x4a500, 2) | ? | — | 837 | 4242 | 3405 |
| local_118 | (unique, 0x1000013a, 4) | ? | — | 4214 | 4449 | 235 |
| local_118 | (unique, 0x10000871, 4) | ? | — | 4457 | 5310 | 853 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 376 | 4456 | 4080 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 4454 | 4457 | 3 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 4452 | 4454 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 4451 | 4453 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 4450 | 4453 | 3 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 4449 | 4450 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 4449 | 4451 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 4452 | 4455 | 3 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 4455 | 4457 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 4230 | 4456 | 226 |
| uVar10 | (unique, 0x2b900, 4) | ? | — | 271 | 5323 | 5052 |
| uVar10 | (unique, 0x79a00, 4) | ? | — | 266 | 5322 | 5056 |
| uVar10 | (unique, 0x100000dc, 4) | ? | — | 622 | 5344 | 4722 |
| uVar10 | (unique, 0x10000865, 4) | ? | — | 4051 | 5307 | 1256 |
| uVar10 | (unique, 0x10000869, 4) | ? | — | 4051 | 5308 | 1257 |
| pCVar7 | (unique, 0x3b500, 8) | ? | — | 1822 | 5089 | 3267 |
| pCVar7 | (unique, 0x3b500, 8) | ? | — | 1821 | 5093 | 3272 |
| pCVar7 | (unique, 0x3b500, 8) | ? | — | 1820 | 5098 | 3278 |
| pCVar7 | (unique, 0x3b500, 8) | ? | — | 1819 | 5102 | 3283 |
| pCVar7 | (unique, 0x3b500, 8) | ? | — | 1814 | 5269 | 3455 |
| pCVar7 | (unique, 0x3b500, 8) | ? | — | 1808 | 5279 | 3471 |
| pCVar7 | (unique, 0x100007e9, 8) | ? | — | 1808 | 5290 | 3482 |
| pCVar7 | (unique, 0x100007f1, 8) | ? | — | 1808 | 5291 | 3483 |
| pCVar7 | (unique, 0x100007f9, 8) | ? | — | 1814 | 5292 | 3478 |
| pCVar7 | (unique, 0x10000801, 8) | ? | — | 1814 | 5293 | 3479 |
| pCVar7 | (unique, 0x10000809, 8) | ? | — | 1819 | 5294 | 3475 |
| pCVar7 | (unique, 0x10000811, 8) | ? | — | 1819 | 5295 | 3476 |
| pCVar7 | (unique, 0x10000819, 8) | ? | — | 1820 | 5296 | 3476 |
| pCVar7 | (unique, 0x10000821, 8) | ? | — | 1820 | 5297 | 3477 |
| pCVar7 | (unique, 0x10000829, 8) | ? | — | 1821 | 5298 | 3477 |
| pCVar7 | (unique, 0x10000831, 8) | ? | — | 1821 | 5299 | 3478 |
| pCVar7 | (unique, 0x10000839, 8) | ? | — | 1822 | 5300 | 3478 |
| pCVar7 | (unique, 0x10000841, 8) | ? | — | 1822 | 5301 | 3479 |
| CVar8 | (unique, 0x49a00, 4) | ? | — | 872 | 5342 | 4470 |
| Region | (register, 0x4000, 4) | ? | — | 106 | 304 | 198 |
| local_104 | (unique, 0x10000889, 4) | ? | — | 4497 | 5315 | 818 |
| local_104 | (unique, 0x1000088d, 4) | ? | — | 4497 | 5316 | 819 |
| local_104 | (unique, 0x10000891, 4) | ? | — | 4497 | 5317 | 820 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 374 | 4504 | 4130 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 524 | 4505 | 3981 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4502 | 4505 | 3 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4500 | 4502 | 2 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4499 | 4501 | 2 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4498 | 4501 | 3 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4498 | 5316 | 818 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4497 | 4499 | 2 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4500 | 4503 | 3 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4503 | 4505 | 2 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 394 | 4504 | 4110 |
| Region_00 | (register, 0x4000, 4) | ? | — | 139 | 518 | 379 |
| local_114 | (unique, 0x10000875, 4) | ? | — | 4465 | 5311 | 846 |
| local_114 | (unique, 0x10000879, 4) | ? | — | 4465 | 5312 | 847 |
| local_114 | (unique, 0x1000087d, 4) | ? | — | 4465 | 5313 | 848 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 4472 | 5255 | 783 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 4473 | 5258 | 785 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 4470 | 4473 | 3 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 4468 | 4470 | 2 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 4467 | 4469 | 2 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 4466 | 4469 | 3 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 4466 | 5312 | 846 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 4465 | 4467 | 2 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 4468 | 4471 | 3 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 4471 | 4473 | 2 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 4472 | 5345 | 873 |
| uVar11 | (unique, 0x2b900, 4) | ? | — | 530 | 5325 | 4795 |
| uVar11 | (unique, 0x79a00, 4) | ? | — | 518 | 5324 | 4806 |
| local_110 | (unique, 0x82400, 8) | ? | — | 1321 | 4481 | 3160 |
| local_110 | (unique, 0x10000881, 8) | ? | — | 4489 | 5314 | 825 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 4486 | 4489 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 4484 | 4486 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 4483 | 4485 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 4482 | 4485 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 4481 | 4482 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 4481 | 4483 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 4484 | 4487 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 4487 | 5066 | 579 |
| uVar12 | (unique, 0x100000ff, 4) | ? | — | 4091 | 5232 | 1141 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1428 | 1429 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1450 | 1451 | 1 |
| local_e0 | (register, 0x5000, 4) | ? | — | 1236 | 4571 | 3335 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4566 | 4566 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4566 | 4567 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4567 | 4568 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4568 | 4569 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4569 | 4580 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4577 | 4580 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4575 | 4577 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4574 | 4576 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4573 | 4576 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4570 | 4573 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4570 | 4570 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1287 | 4572 | 3285 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4572 | 4574 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4575 | 4578 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4578 | 4580 | 2 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1423 | 4054 | 2631 |
| uVar2 | (unique, 0x100000e4, 4) | ? | — | 618 | 4054 | 3436 |
| uVar2 | (unique, 0x1000086d, 4) | ? | — | 4054 | 5309 | 1255 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 315 | 1806 | 1491 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 551 | 1806 | 1255 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 347 | 1806 | 1459 |
| local_c0 | (register, 0x5000, 4) | ? | — | 1004 | 4646 | 3642 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4646 | 4647 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4647 | 4647 | 0 |
| uVar6 | (unique, 0x23d00, 4) | ? | — | 622 | 5330 | 4708 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 5249 | 5300 | 51 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 304 | 1807 | 1503 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 361 | 1807 | 1446 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 332 | 1807 | 1475 |
| local_d0 | (register, 0x4040, 8) | ? | — | 4616 | 5282 | 666 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4616 | 4617 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4617 | 4617 | 0 |
| local_b0 | (register, 0x5000, 4) | ? | — | 927 | 4691 | 3764 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4691 | 4692 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4692 | 4692 | 0 |
| BestOldNode | (register, 0x4008, 8) | ? | — | 428 | 428 | 0 |
| fVar29 | (register, 0x5000, 4) | ? | — | 772 | 803 | 31 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1305 | 5306 | 4001 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1108 | 1305 | 197 |
| fVar29 | (register, 0x5100, 4) | ? | — | 209 | 3975 | 3766 |
| fVar29 | (register, 0x5100, 4) | ? | — | 167 | 209 | 42 |
| fVar30 | (register, 0x5000, 4) | ? | — | 223 | 3980 | 3757 |
| fVar30 | (register, 0x5020, 4) | ? | — | 793 | 798 | 5 |
| fVar30 | (register, 0x5120, 4) | ? | — | 204 | 223 | 19 |
| pVeh | (register, 0x4000, 8) | ? | — | 5084 | 5124 | 40 |
| BestNewNode | (register, 0x4010, 8) | ? | — | 432 | 432 | 0 |
| uVar23 | (register, 0x5020, 4) | ? | — | 5273 | 5332 | 59 |
| uVar24 | (register, 0x5024, 4) | ? | — | 5274 | 5333 | 59 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1368 | 2534 | 1166 |
| lVar21 | (register, 0x40e0, 8) | ? | — | 1368 | 5212 | 3844 |
| lVar21 | (register, 0x40e0, 8) | ? | — | 701 | 2534 | 1833 |
| fVar22 | (unique, 0x10000859, 4) | ? | — | 4038 | 5304 | 1266 |
| fVar22 | (unique, 0x1000085d, 4) | ? | — | 4038 | 5305 | 1267 |
| fVar22 | (unique, 0x10000861, 4) | ? | — | 4038 | 5306 | 1268 |
| fVar22 | (register, 0x5000, 4) | ? | — | 173 | 209 | 36 |
| fVar22 | (register, 0x5000, 4) | ? | — | 215 | 223 | 8 |
| fVar22 | (register, 0x5120, 4) | ? | — | 4034 | 5305 | 1271 |
| fVar22 | (register, 0x5120, 4) | ? | — | 4033 | 4039 | 6 |
| fVar22 | (register, 0x5120, 4) | ? | — | 4032 | 4040 | 8 |
| fVar22 | (register, 0x5120, 4) | ? | — | 4031 | 4041 | 10 |
| fVar22 | (register, 0x5120, 4) | ? | — | 533 | 4031 | 3498 |
| fVar22 | (register, 0x5120, 4) | ? | — | 4031 | 4041 | 10 |
| fVar22 | (register, 0x5120, 4) | ? | — | 4032 | 4041 | 9 |
| fVar22 | (register, 0x5120, 4) | ? | — | 4033 | 4040 | 7 |
| fVar22 | (register, 0x5120, 4) | ? | — | 4034 | 4039 | 5 |
| uVar27 | (register, 0x5040, 8) | ? | — | 790 | 5334 | 4544 |
| uVar28 | (register, 0x5044, 4) | ? | — | 5289 | 5341 | 52 |
| fVar25 | (register, 0x5024, 4) | ? | — | 794 | 799 | 5 |
| uVar26 | (register, 0x5040, 4) | ? | — | 5288 | 5340 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BestOldNode | CNodeAddress * | 1 |
| pVeh | CVehicle * | 1 |
| BestNewNode | CNodeAddress * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar16 | (register, 0x4088, 8) | 0x4bff94 | INT_ADD@0x4c0280, CAST@0x4c0290 |
| pCVar13 | (register, 0x4040, 8) | 0x4bfffc | MULTIEQUAL@0x4c001c |
| pCVar13 | (register, 0x4040, 8) | 0x4c0260 | MULTIEQUAL@0x4c00a4, MULTIEQUAL@0x4bfffc |
| pCVar13 | (register, 0x4040, 8) | 0x4c00a4 | INT_NOTEQUAL@0x4c0108, PTRSUB@0x4c011c, MULTIEQUAL@0x4c0260 |
| pCVar13 | (register, 0x4040, 8) | 0x4c001c | PTRSUB@0x4c0028, INT_NOTEQUAL@0x4c002c, MULTIEQUAL@0x4c00a4, MULTIEQUAL@0x4bfffc, MULTI... |
| pCVar14 | (register, 0x4048, 8) | 0x4c001c | PTRADD@0x4c0020, PTRADD@0x4c003c, PTRADD@0x4c0040, PTRADD@0x4c008c, PTRADD@0x4c00a0 |
| uVar19 | (register, 0x40d0, 4) | 0x4c00a4 | INT_ADD@0x4c00b0, INT_ADD@0x4c0260 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x4bff7c | MULTIEQUAL@0x4bff94, MULTIEQUAL@0x4c0294 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x4bff94 | MULTIEQUAL@0x4c001c, MULTIEQUAL@0x4c0280, MULTIEQUAL@0x4c0280 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x4bfffc | MULTIEQUAL@0x4c001c, MULTIEQUAL@0x4c0280 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x4c001c | MULTIEQUAL@0x4c00a4, MULTIEQUAL@0x4bfffc, MULTIEQUAL@0x4bfffc |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x4c00a4 | MULTIEQUAL@0x4c0260, MULTIEQUAL@0x4c0260 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x4c0260 | MULTIEQUAL@0x4c00a4, MULTIEQUAL@0x4bfffc |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x4c0280 | MULTIEQUAL@0x4bff94, MULTIEQUAL@0x4c0294 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x4c0294 | MULTIEQUAL@0x4bff7c, MULTIEQUAL@0x4c02a8 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x4c02a8 | INT_LEFT@0x4c02b0 |
| uVar10 | (unique, 0x100000dc, 4) | 0x4bff7c | INT_ADD@0x4bff94, INT_ADD@0x4c029c, CAST@0x4c02a4 |
| pCVar7 | (unique, 0x3b500, 8) | 0x4bfe10 | PTRSUB@0x4bfe14 |
| pCVar7 | (unique, 0x3b500, 8) | 0x4bfe3c | PTRSUB@0x4bfe40 |
| pCVar7 | (unique, 0x3b500, 8) | 0x4bfe60 | PTRSUB@0x4bfe64 |
| pCVar7 | (unique, 0x3b500, 8) | 0x4bfe88 | PTRSUB@0x4bfe8c |
| pCVar7 | (unique, 0x3b500, 8) | 0x4c0034 | PTRSUB@0x4c0044, PTRSUB@0x4c0048, PTRSUB@0x4c0048 |
| pCVar7 | (unique, 0x3b500, 8) | 0x4c0128 | PTRSUB@0x4c0134, PTRSUB@0x4c0150, PTRSUB@0x4c0150 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x4bff7c | MULTIEQUAL@0x4bff94, MULTIEQUAL@0x4c0294 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x4bff94 | MULTIEQUAL@0x4c001c, MULTIEQUAL@0x4c0280, MULTIEQUAL@0x4c0280 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x4bfffc | MULTIEQUAL@0x4c001c, MULTIEQUAL@0x4c0280 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x4c001c | MULTIEQUAL@0x4c00a4, MULTIEQUAL@0x4bfffc, MULTIEQUAL@0x4bfffc |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x4c00a4 | COPY@0x4c00c0, COPY@0x4c0230 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x4c0260 | MULTIEQUAL@0x4c00a4, MULTIEQUAL@0x4bfffc |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x4c0280 | MULTIEQUAL@0x4bff94, MULTIEQUAL@0x4c0294 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x4c0294 | MULTIEQUAL@0x4bff7c, MULTIEQUAL@0x4c02a8 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x4c02a8 | INT_AND@0x4c02b0 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x4bff7c | MULTIEQUAL@0x4bff94, MULTIEQUAL@0x4c0294 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x4bff94 | MULTIEQUAL@0x4c001c, MULTIEQUAL@0x4c0280, MULTIEQUAL@0x4c0280 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x4bfffc | MULTIEQUAL@0x4c001c, MULTIEQUAL@0x4c0280 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x4c001c | MULTIEQUAL@0x4c00a4, MULTIEQUAL@0x4bfffc, MULTIEQUAL@0x4bfffc |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x4c00a4 | COPY@0x4c00c0, COPY@0x4c0230 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x4c0260 | MULTIEQUAL@0x4c00a4, MULTIEQUAL@0x4bfffc |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x4c0280 | MULTIEQUAL@0x4bff94, MULTIEQUAL@0x4c0294 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x4c0294 | MULTIEQUAL@0x4bff7c, MULTIEQUAL@0x4c02a8 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x4c02a8 | CAST@0x4c02b8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4bff7c | MULTIEQUAL@0x4bff94, MULTIEQUAL@0x4c0294 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4bff94 | MULTIEQUAL@0x4c001c, MULTIEQUAL@0x4c0280, MULTIEQUAL@0x4c0280 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4bfffc | MULTIEQUAL@0x4c001c, MULTIEQUAL@0x4c0280 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4c001c | MULTIEQUAL@0x4c00a4, MULTIEQUAL@0x4bfffc, MULTIEQUAL@0x4bfffc |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4c00a4 | MULTIEQUAL@0x4c0260, MULTIEQUAL@0x4c0260 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4c0260 | MULTIEQUAL@0x4c00a4, MULTIEQUAL@0x4bfffc |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4c0280 | MULTIEQUAL@0x4bff94, MULTIEQUAL@0x4c0294 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x4c0294 | MULTIEQUAL@0x4bff7c, SUBPIECE@0x4c0294 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4bff7c | MULTIEQUAL@0x4bff94, MULTIEQUAL@0x4c0294 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4bff94 | MULTIEQUAL@0x4c001c, MULTIEQUAL@0x4c0280, MULTIEQUAL@0x4c0280 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4bfffc | MULTIEQUAL@0x4c001c, MULTIEQUAL@0x4c0280 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4c001c | MULTIEQUAL@0x4c00a4, MULTIEQUAL@0x4bfffc, MULTIEQUAL@0x4bfffc |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4c00a4 | INDIRECT@0x4c0184, MULTIEQUAL@0x4c0260 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4c0260 | MULTIEQUAL@0x4c00a4, MULTIEQUAL@0x4bfffc |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4c0280 | MULTIEQUAL@0x4bff94, MULTIEQUAL@0x4c0294 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4c0294 | MULTIEQUAL@0x4bff7c |
| uVar2 | (unique, 0x100000e4, 4) | 0x4bff94 | INT_MULT@0x4bff94, INT_ADD@0x4c0288 |
| iVar5 | (unique, 0x3b200, 4) | 0x4bfeec | INT_SEXT@0x4bff48, INT_SLESSEQUAL@0x4bff90 |
| iVar4 | (unique, 0x3b200, 4) | 0x4bfee4 | INT_SLESS@0x4bfef8, INT_SLESS@0x4c02a4 |
| lVar21 | (register, 0x40e0, 8) | 0x4c001c | PTRADD@0x4c0020, PTRADD@0x4c003c, PTRADD@0x4c0040, PTRADD@0x4c008c, PTRADD@0x4c00a0, SU... |
| fVar22 | (register, 0x5120, 4) | 0x4c00a4 | COPY@0x4c00c0, FLOAT_LESS@0x4c022c, COPY@0x4c0230 |
| fVar22 | (register, 0x5120, 4) | 0x4c001c | MULTIEQUAL@0x4c00a4, MULTIEQUAL@0x4bfffc, MULTIEQUAL@0x4bfffc |
| fVar22 | (register, 0x5120, 4) | 0x4bff94 | MULTIEQUAL@0x4c001c, MULTIEQUAL@0x4c0280, MULTIEQUAL@0x4c0280 |
| fVar22 | (register, 0x5120, 4) | 0x4bff7c | MULTIEQUAL@0x4bff94, MULTIEQUAL@0x4c0294 |
| fVar22 | (register, 0x5120, 4) | 0x4c0294 | MULTIEQUAL@0x4bff7c |
| fVar22 | (register, 0x5120, 4) | 0x4c0280 | MULTIEQUAL@0x4bff94, MULTIEQUAL@0x4c0294 |
| fVar22 | (register, 0x5120, 4) | 0x4bfffc | MULTIEQUAL@0x4c001c, MULTIEQUAL@0x4c0280 |
| fVar22 | (register, 0x5120, 4) | 0x4c0260 | MULTIEQUAL@0x4c00a4, MULTIEQUAL@0x4bfffc |

### SSA Def-Use Graph

Nodes: 175 | Edges: 498

## Decompiler AST

Nodes: 1110 | Edges: 1109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bfdc4 | — |
| block_1 | BlockNode | B1 | 0x4bfe10 | — |
| block_2 | BlockNode | B2 | 0x4bfe10 | — |
| block_3 | BlockNode | B3 | 0x4bfe3c | — |
| block_4 | BlockNode | B4 | 0x4bfe3c | — |
| block_5 | BlockNode | B5 | 0x4bfe60 | — |
| block_6 | BlockNode | B6 | 0x4bfe60 | — |
| block_7 | BlockNode | B7 | 0x4bfe88 | — |
| block_8 | BlockNode | B8 | 0x4bfe88 | — |
| block_9 | BlockNode | B9 | 0x4bfee4 | — |
| block_10 | BlockNode | B10 | 0x4bfee4 | — |
| block_11 | BlockNode | B11 | 0x4bfeec | — |
| block_12 | BlockNode | B12 | 0x4bfeec | — |
| block_13 | BlockNode | B13 | 0x4bff18 | — |
| block_14 | BlockNode | B14 | 0x4bff7c | — |
| block_15 | BlockNode | B15 | 0x4bff94 | — |
| block_16 | BlockNode | B16 | 0x4bffa4 | — |
| block_17 | BlockNode | B17 | 0x4bffb8 | — |
| block_18 | BlockNode | B18 | 0x4c001c | — |
| block_19 | BlockNode | B19 | 0x4c0034 | — |
| block_20 | BlockNode | B20 | 0x4c0034 | — |
| block_21 | BlockNode | B21 | 0x4c0088 | — |
| block_22 | BlockNode | B22 | 0x4c0098 | — |
| block_23 | BlockNode | B23 | 0x4c00a4 | — |
| block_24 | BlockNode | B24 | 0x4c00c4 | — |
| block_25 | BlockNode | B25 | 0x4c0128 | — |
| block_26 | BlockNode | B26 | 0x4c0128 | — |
| block_27 | BlockNode | B27 | 0x4c0234 | — |
| block_28 | BlockNode | B28 | 0x4c0260 | — |
| block_29 | BlockNode | B29 | 0x4bfffc | — |
| block_30 | BlockNode | B30 | 0x4c0010 | — |
| block_31 | BlockNode | B31 | 0x4c0280 | — |
| block_32 | BlockNode | B32 | 0x4c0294 | — |
| block_33 | BlockNode | B33 | 0x4bfefc | — |
| block_34 | BlockNode | B34 | 0x4c02a8 | — |
| stmt_0 | StmtNode | load | 0x4bfdfc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bfdfc | 1 |
| expr_3 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bfdfc | 2 |
| expr_5 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bfdfc | 3 |
| expr_7 | ExprNode | (unique, 0x10000529, 8) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bfdfc | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000529, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bfe00 | 5 |
| expr_11 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bfe00 | 6 |
| expr_13 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bfe00 | 7 |
| expr_15 | ExprNode | (unique, 0x10000539, 8) (unique, 0x10000439, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bfe00 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000539, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bfe08 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bfe0c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4bfe10 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bfe10 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000839, 8), (unique, 0x10000841, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bfe10 | 13 |
| expr_27 | ExprNode | (unique, 0x10000839, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bfe10 | 14 |
| expr_29 | ExprNode | (unique, 0x10000841, 8) (unique, 0x10000895, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bfe10 | 15 |
| expr_31 | ExprNode | (unique, 0x10000895, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4bfe14 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000549, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bfe14 | 17 |
| expr_35 | ExprNode | (unique, 0x10000261, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bfe14 | 18 |
| expr_37 | ExprNode | (unique, 0x10000449, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bfe14 | 19 |
| expr_39 | ExprNode | (unique, 0x10000549, 8) (unique, 0x10000449, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4bfe24 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x32d0c0, 8), (unique, 0x100001b9, 8), (register,... | — | — |
| stmt_42 | StmtNode | assignment | 0x4bfe24 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x6a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bfe24 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x6a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bfe24 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x6a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bfe24 | 24 |
| expr_49 | ExprNode | (unique, 0x100001b9, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4bfe28 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bfe28 | 26 |
| expr_53 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bfe28 | 27 |
| expr_55 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bfe28 | 28 |
| expr_57 | ExprNode | (unique, 0x10000551, 8) (unique, 0x10000451, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bfe28 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000551, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bfe34 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bfe38 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4bfe3c | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bfe3c | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000829, 8), (unique, 0x10000831, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bfe3c | 34 |
| expr_69 | ExprNode | (unique, 0x10000829, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bfe3c | 35 |
| expr_71 | ExprNode | (unique, 0x10000831, 8) (unique, 0x1000089d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bfe3c | 36 |
| expr_73 | ExprNode | (unique, 0x1000089d, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4bfe40 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bfe40 | 38 |
| expr_77 | ExprNode | (unique, 0x10000281, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bfe40 | 39 |
| expr_79 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bfe40 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000461, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | call | 0x4bfe44 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x331150, 8), (unique, 0x100001c1, 8), (register,... | — | — |
| stmt_84 | StmtNode | assignment | 0x4bfe44 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x8b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bfe44 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x8b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bfe44 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x8b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bfe44 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c1, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4bfe48 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bfe48 | 47 |
| expr_95 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bfe48 | 48 |
| expr_97 | ExprNode | (unique, 0x10000471, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bfe48 | 49 |
| expr_99 | ExprNode | (unique, 0x10000569, 8) (unique, 0x10000471, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bfe48 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000569, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bfe58 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bfe5c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4bfe60 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bfe60 | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000819, 8), (unique, 0x10000821, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bfe60 | 55 |
| expr_111 | ExprNode | (unique, 0x10000819, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bfe60 | 56 |
| expr_113 | ExprNode | (unique, 0x10000821, 8) (unique, 0x100008a5, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4bfe60 | 57 |
| expr_115 | ExprNode | (unique, 0x100008a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4bfe64 | 58 |
| expr_117 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000579, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bfe64 | 59 |
| expr_119 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bfe64 | 60 |
| expr_121 | ExprNode | (unique, 0x10000481, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bfe64 | 61 |
| expr_123 | ExprNode | (unique, 0x10000579, 8) (unique, 0x10000481, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x4bfe68 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (ram, 0x32b530, 8), (unique, 0x100001c9, 8), (register,... | — | — |
| stmt_126 | StmtNode | assignment | 0x4bfe68 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xad, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bfe68 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xad, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bfe68 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xad, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bfe68 | 66 |
| expr_133 | ExprNode | (unique, 0x100001c9, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4bfe70 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bfe70 | 68 |
| expr_137 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4bfe70 | 69 |
| expr_139 | ExprNode | (unique, 0x10000489, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bfe70 | 70 |
| expr_141 | ExprNode | (unique, 0x10000581, 8) (unique, 0x10000489, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bfe70 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000581, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4bfe80 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bfe84 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x4bfe88 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bfe88 | 75 |
| expr_151 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000809, 8), (unique, 0x10000811, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bfe88 | 76 |
| expr_153 | ExprNode | (unique, 0x10000809, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bfe88 | 77 |
| expr_155 | ExprNode | (unique, 0x10000811, 8) (unique, 0x100008ad, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bfe88 | 78 |
| expr_157 | ExprNode | (unique, 0x100008ad, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4bfe8c | 79 |
| expr_159 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bfe8c | 80 |
| expr_161 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4bfe8c | 81 |
| expr_163 | ExprNode | (unique, 0x10000499, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4bfe8c | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000499, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bfe90 | 83 |
| expr_167 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | call | 0x4bfe94 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (ram, 0x327110, 8), (unique, 0x100001d1, 8), (register,... | — | — |
| stmt_170 | StmtNode | assignment | 0x4bfe94 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xd7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4bfe94 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xd7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bfe94 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xd7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bfe94 | 88 |
| expr_177 | ExprNode | (unique, 0x100001d1, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bfea0 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bfeac | 90 |
| expr_181 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (const, 0x43480000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bfeb4 | 91 |
| expr_183 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43480000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bfec0 | 92 |
| expr_185 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4048, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4bfec0 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 4) (register, 0x100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4bfec4 | 94 |
| expr_189 | ExprNode | (unique, 0x8100, 4) (unique, 0x100008b5, 4), (const, 0x1f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4bfec4 | 95 |
| expr_191 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bfec4 | 96 |
| expr_193 | ExprNode | (unique, 0x2b900, 4) (unique, 0x79a00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bfec4 | 97 |
| expr_195 | ExprNode | (unique, 0x100008b5, 4) (unique, 0x79a00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bfecc | 98 |
| expr_197 | ExprNode | (unique, 0x5a00, 1) (const, 0x44098000, 4), (register, 0x5100, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bfed4 | 99 |
| expr_199 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4058, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bfed4 | 100 |
| expr_201 | ExprNode | (register, 0x4058, 4) (unique, 0x5a00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4bfed8 | 101 |
| expr_203 | ExprNode | (unique, 0x5a00, 1) (const, 0x44098000, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bfedc | 102 |
| expr_205 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4058, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4bfedc | 103 |
| expr_207 | ExprNode | (register, 0x4058, 4) (unique, 0x5a00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4bfee4 | 104 |
| expr_209 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x23d00, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x4bfee4 | 105 |
| expr_211 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bfee4 | 106 |
| expr_213 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bfee4 | 107 |
| expr_215 | ExprNode | (unique, 0x3b200, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bfeec | 108 |
| expr_217 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x23d00, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x4bfeec | 109 |
| expr_219 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bfeec | 110 |
| expr_221 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4bfeec | 111 |
| expr_223 | ExprNode | (unique, 0x3b200, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4bfef8 | 112 |
| expr_225 | ExprNode | (unique, 0x2b00, 1) (unique, 0x3b200, 4), (unique, 0x100008b9, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x4bfef8 | 113 |
| expr_227 | ExprNode | None (ram, 0x4bff18, 1), (unique, 0x2b00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bfef8 | 114 |
| expr_229 | ExprNode | (unique, 0x100008b9, 4) (unique, 0x2b900, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bff00 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeee, 2), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x4bff00 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffeec, 2) (const, 0xffff, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bff00 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffeee, 2) (const, 0x0, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x4bff04 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffef0, 4) (const, 0xffff, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4bff0c | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffefc, 4) (const, 0xffff, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4bff10 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffee8, 4) (const, 0xffff, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x4bff14 | 121 |
| expr_243 | ExprNode | None (ram, 0x4c02a8, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4bff18 | 122 |
| expr_245 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4bff18 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 4) (register, 0x100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bff20 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffefc, 4) (const, 0xffff, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bff2c | 125 |
| expr_251 | ExprNode | (unique, 0x8100, 4) (unique, 0x100008bd, 4), (const, 0x1f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bff2c | 126 |
| expr_253 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bff2c | 127 |
| expr_255 | ExprNode | (unique, 0x2b900, 4) (unique, 0x79a00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4bff2c | 128 |
| expr_257 | ExprNode | (unique, 0x100008bd, 4) (unique, 0x79a00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bff30 | 129 |
| expr_259 | ExprNode | (register, 0x5120, 4) (const, 0x47c34ff3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bff3c | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (unique, 0x2b900, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4bff48 | 131 |
| expr_263 | ExprNode | (register, 0x4070, 8) (unique, 0x3b200, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4bff74 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeee, 2), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x4bff74 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffeec, 2) (const, 0xffff, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x4bff74 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffeee, 2) (const, 0x0, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bff78 | 135 |
| expr_271 | ExprNode | (unique, 0x10000865, 4) (unique, 0x2b900, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4bff78 | 136 |
| expr_273 | ExprNode | (unique, 0x10000871, 4) (unique, 0x2b900, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4bff78 | 137 |
| expr_275 | ExprNode | (unique, 0x10000881, 8) (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bff7c | 138 |
| expr_277 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4bff7c | 139 |
| expr_279 | ExprNode | (unique, 0x100000dc, 4) (unique, 0x10000865, 4), (unique, 0x10000869, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4bff7c | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffee8, 4) (unique, 0x10000871, 4), (stack, 0xfffffffffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x4bff7c | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x4bff7c | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffef0, 8) (unique, 0x10000881, 8), (stack, 0xfffffffffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x4bff7c | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x4bff7c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x4bff7c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x4bff7c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x4bff90 | 147 |
| expr_295 | ExprNode | (unique, 0x2800, 1) (unique, 0x100008c1, 4), (unique, 0x3b200, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x4bff90 | 148 |
| expr_297 | ExprNode | None (ram, 0x4c0294, 1), (unique, 0x2800, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4bff90 | 149 |
| expr_299 | ExprNode | (unique, 0x10000849, 8) (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4bff90 | 150 |
| expr_301 | ExprNode | (unique, 0x1000086d, 4) (unique, 0x2b900, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4bff90 | 151 |
| expr_303 | ExprNode | (unique, 0x100008c1, 4) (unique, 0x2b900, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4bff94 | 152 |
| expr_305 | ExprNode | (unique, 0x7d00, 4) (unique, 0x100000e4, 4), (const, 0x8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4bff94 | 153 |
| expr_307 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100000dc, 4), (unique, 0x7d00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4bff94 | 154 |
| expr_309 | ExprNode | (register, 0x4088, 8) (unique, 0x10000849, 8), (unique, 0x10000851, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4bff94 | 155 |
| expr_311 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4bff94 | 156 |
| expr_313 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x1000086d, 4), (unique, 0x22f00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4bff94 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x4bff94 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x4bff94 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x4bff94 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x4bff94 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x4bff94 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x4bff94 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x4bff98 | 164 |
| expr_329 | ExprNode | (unique, 0x10000761, 8) (unique, 0x100008c5, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4bff98 | 165 |
| expr_331 | ExprNode | (unique, 0x10000769, 8) (unique, 0x100008cd, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4bff98 | 166 |
| expr_333 | ExprNode | (unique, 0x100008c5, 4) (unique, 0x23d00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4bff98 | 167 |
| expr_335 | ExprNode | (unique, 0x100008cd, 4) (unique, 0x23d00, 4) | — | — |
| stmt_336 | StmtNode | load | 0x4bff9c | 168 |
| expr_337 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4bff9c | 169 |
| expr_339 | ExprNode | (unique, 0x100001e9, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4bff9c | 170 |
| expr_341 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x100001e9, 8), (const, 0x1008, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4bff9c | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a1, 8), (unique, 0x10000761, 8), (const,... | — | — |
| stmt_344 | StmtNode | assignment | 0x4bffa0 | 172 |
| expr_345 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x4bffa0 | 173 |
| expr_347 | ExprNode | None (ram, 0x4c0280, 1), (unique, 0x31600, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4bffa4 | 174 |
| expr_349 | ExprNode | (register, 0x4090, 8) (unique, 0x100008c9, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4bffa4 | 175 |
| expr_351 | ExprNode | (register, 0x4090, 8) (unique, 0x100008d1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4bffa4 | 176 |
| expr_353 | ExprNode | (register, 0x4090, 8) (unique, 0x100008d5, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4bffa4 | 177 |
| expr_355 | ExprNode | (unique, 0x100008c9, 4) (unique, 0x23d00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4bffa4 | 178 |
| expr_357 | ExprNode | (unique, 0x100008d1, 4) (unique, 0x23d00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4bffa4 | 179 |
| expr_359 | ExprNode | (unique, 0x100008d5, 4) (unique, 0x23d00, 4) | — | — |
| stmt_360 | StmtNode | load | 0x4bffac | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4bffac | 181 |
| expr_363 | ExprNode | (unique, 0x10000219, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4bffac | 182 |
| expr_365 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x10000219, 8), (const, 0x20e8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4bffac | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b9, 8), (register, 0x4090, 8), (const, 0... | — | — |
| stmt_368 | StmtNode | assignment | 0x4bffb4 | 184 |
| expr_369 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x4bffb4 | 185 |
| expr_371 | ExprNode | None (ram, 0x4c0280, 1), (unique, 0x2400, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x4bffbc | 186 |
| expr_373 | ExprNode | (unique, 0x100001f9, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4bffbc | 187 |
| expr_375 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100001f9, 8), (const, 0x1008, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4bffbc | 188 |
| expr_377 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003d1, 8), (unique, 0x10000769, 8), (const... | — | — |
| stmt_378 | StmtNode | load | 0x4bffd4 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4bffd4 | 190 |
| expr_381 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4bffd4 | 191 |
| expr_383 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4bffd4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000599, 8) (unique, 0x100004c1, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4bffd4 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000599, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4bffd8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000229, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4bffd8 | 195 |
| expr_391 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x10000229, 8), (const, 0x20e8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4bffd8 | 196 |
| expr_393 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003e9, 8), (register, 0x4090, 8), (const, ... | — | — |
| stmt_394 | StmtNode | assignment | 0x4bffe8 | 197 |
| expr_395 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4bffec | 198 |
| expr_397 | ExprNode | (unique, 0x10000209, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4bffec | 199 |
| expr_399 | ExprNode | (unique, 0x10000401, 8) (unique, 0x10000209, 8), (const, 0x1488, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4bffec | 200 |
| expr_401 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000401, 8), (register, 0x4090, 8), (const, ... | — | — |
| stmt_402 | StmtNode | branch | 0x4bfff8 | 201 |
| expr_403 | ExprNode | None (ram, 0x4c0018, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x4bfffc | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_406 | StmtNode | assignment | 0x4bfffc | 203 |
| expr_407 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_408 | StmtNode | assignment | 0x4bfffc | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x4bfffc | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x4bfffc | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x4bfffc | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x4bfffc | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x4bfffc | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x4bfffc | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x4c0000 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1, 8) | — | — |
| stmt_424 | StmtNode | load | 0x4c0004 | 212 |
| expr_425 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c0004 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c000c | 214 |
| expr_429 | ExprNode | (unique, 0x2200, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x4c000c | 215 |
| expr_431 | ExprNode | None (ram, 0x4c0270, 1), (unique, 0x2200, 1) | — | — |
| stmt_432 | StmtNode | load | 0x4c0014 | 216 |
| expr_433 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c001c | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c001c | 218 |
| expr_437 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c001c | 219 |
| expr_439 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4c001c | 220 |
| expr_441 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c001c | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x4c001c | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x4c001c | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x4c001c | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x4c001c | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x4c001c | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x4c001c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | load | 0x4c0020 | 228 |
| expr_457 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4c0020 | 229 |
| expr_459 | ExprNode | (unique, 0x100005d9, 8) (register, 0x4048, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_460 | StmtNode | assignment | 0x4c0020 | 230 |
| expr_461 | ExprNode | (register, 0x4098, 8) (unique, 0x100005d9, 8), (const, 0x10, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4c0028 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bfdfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4bfdfc | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4bfdfc | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4bfdfc | (unique, 0x10000529, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4bfdfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000529, 8), (const, 0x18, 8) | inferred |
| 5 | 0x4bfe00 | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4bfe00 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4bfe00 | (unique, 0x10000539, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4bfe00 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000539, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4bfe08 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x4bfe0c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4bfe10 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4bfe10 | (unique, 0x3b500, 8) = phi((unique, 0x10000839, 8), (unique, 0x10000841, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000839, 8), (unique, 0x10000841, 8) | inferred |
| 13 | 0x4bfe10 | (unique, 0x10000839, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000839, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x4bfe10 | (unique, 0x10000841, 8) = copy((unique, 0x10000895, 8)) | (unique, 0x10000841, 8) | (unique, 0x10000895, 8) | inferred |
| 15 | 0x4bfe10 | (unique, 0x10000895, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000895, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x4bfe14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000549, 8) | exact |
| 17 | 0x4bfe14 | (unique, 0x10000261, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4bfe14 | (unique, 0x10000449, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4bfe14 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4bfe24 | (register, 0x4000, 4) = (ram, 0x32d0c0, 8)((unique, 0x100001b9, 8), (register, 0x5000, 4)) | (register, 0x4000, 4) | (ram, 0x32d0c0, 8), (unique, 0x100001b9, 8), (register, 0x5000, 4) | inferred |
| 21 | 0x4bfe24 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x6a, 4) | inferred |
| 22 | 0x4bfe24 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x6a, 4) | inferred |
| 23 | 0x4bfe24 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x6a, 4) | inferred |
| 24 | 0x4bfe24 | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 25 | 0x4bfe28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x4bfe28 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4bfe28 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4bfe28 | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4bfe28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000551, 8), (const, 0x18, 8) | inferred |
| 30 | 0x4bfe34 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 31 | 0x4bfe38 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4bfe3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x4bfe3c | (unique, 0x3b500, 8) = phi((unique, 0x10000829, 8), (unique, 0x10000831, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000829, 8), (unique, 0x10000831, 8) | inferred |
| 34 | 0x4bfe3c | (unique, 0x10000829, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000829, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x4bfe3c | (unique, 0x10000831, 8) = copy((unique, 0x1000089d, 8)) | (unique, 0x10000831, 8) | (unique, 0x1000089d, 8) | inferred |
| 36 | 0x4bfe3c | (unique, 0x1000089d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000089d, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x4bfe40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x4bfe40 | (unique, 0x10000281, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4bfe40 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4bfe40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000461, 8), (const, 0x4, 8) | inferred |
| 41 | 0x4bfe44 | (register, 0x4000, 4) = (ram, 0x331150, 8)((unique, 0x100001c1, 8), (register, 0x5000, 4)) | (register, 0x4000, 4) | (ram, 0x331150, 8), (unique, 0x100001c1, 8), (register, 0x5000, 4) | inferred |
| 42 | 0x4bfe44 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x8b, 4) | inferred |
| 43 | 0x4bfe44 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x8b, 4) | inferred |
| 44 | 0x4bfe44 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x8b, 4) | inferred |
| 45 | 0x4bfe44 | (unique, 0x100001c1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001c1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 46 | 0x4bfe48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x4bfe48 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4bfe48 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4bfe48 | (unique, 0x10000569, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000471, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4bfe48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000569, 8), (const, 0x18, 8) | inferred |
| 51 | 0x4bfe58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 52 | 0x4bfe5c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4bfe60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4bfe60 | (unique, 0x3b500, 8) = phi((unique, 0x10000819, 8), (unique, 0x10000821, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000819, 8), (unique, 0x10000821, 8) | inferred |
| 55 | 0x4bfe60 | (unique, 0x10000819, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000819, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x4bfe60 | (unique, 0x10000821, 8) = copy((unique, 0x100008a5, 8)) | (unique, 0x10000821, 8) | (unique, 0x100008a5, 8) | inferred |
| 57 | 0x4bfe60 | (unique, 0x100008a5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008a5, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x4bfe64 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000579, 8) | exact |
| 59 | 0x4bfe64 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4bfe64 | (unique, 0x10000481, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4bfe64 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4bfe68 | (register, 0x5000, 4) = (ram, 0x32b530, 8)((unique, 0x100001c9, 8), (register, 0x4000, 4)) | (register, 0x5000, 4) | (ram, 0x32b530, 8), (unique, 0x100001c9, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x4bfe68 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xad, 4) | inferred |
| 64 | 0x4bfe68 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xad, 4) | inferred |
| 65 | 0x4bfe68 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xad, 4) | inferred |
| 66 | 0x4bfe68 | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 67 | 0x4bfe70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x4bfe70 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4bfe70 | (unique, 0x10000489, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4bfe70 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000489, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4bfe70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000581, 8), (const, 0x18, 8) | inferred |
| 72 | 0x4bfe80 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 73 | 0x4bfe84 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4bfe88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 75 | 0x4bfe88 | (unique, 0x3b500, 8) = phi((unique, 0x10000809, 8), (unique, 0x10000811, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000809, 8), (unique, 0x10000811, 8) | inferred |
| 76 | 0x4bfe88 | (unique, 0x10000809, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000809, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x4bfe88 | (unique, 0x10000811, 8) = copy((unique, 0x100008ad, 8)) | (unique, 0x10000811, 8) | (unique, 0x100008ad, 8) | inferred |
| 78 | 0x4bfe88 | (unique, 0x100008ad, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008ad, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x4bfe8c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x4bfe8c | (unique, 0x100002c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4bfe8c | (unique, 0x10000499, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4bfe8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000499, 8), (const, 0x4, 8) | inferred |
| 83 | 0x4bfe90 | (register, 0x5100, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x4bfe94 | (register, 0x5000, 4) = (ram, 0x327110, 8)((unique, 0x100001d1, 8), (register, 0x4000, 4)) | (register, 0x5000, 4) | (ram, 0x327110, 8), (unique, 0x100001d1, 8), (register, 0x4000, 4) | inferred |
| 85 | 0x4bfe94 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xd7, 4) | inferred |
| 86 | 0x4bfe94 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xd7, 4) | inferred |
| 87 | 0x4bfe94 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xd7, 4) | inferred |
| 88 | 0x4bfe94 | (unique, 0x100001d1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001d1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 89 | 0x4bfea0 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x4bfeac | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x43480000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x43480000, 4) | inferred |
| 91 | 0x4bfeb4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43480000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43480000, 4) | inferred |
| 92 | 0x4bfec0 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4048, 4) | exact |
| 93 | 0x4bfec0 | (register, 0x4048, 4) = int_zext((register, 0x100, 1)) | (register, 0x4048, 4) | (register, 0x100, 1) | inferred |
| 94 | 0x4bfec4 | (unique, 0x8100, 4) = int_sright((unique, 0x100008b5, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100008b5, 4), (const, 0x1f, 4) | inferred |
| 95 | 0x4bfec4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 96 | 0x4bfec4 | (unique, 0x2b900, 4) = int_and((unique, 0x79a00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x79a00, 4), (unique, 0x2b700, 4) | inferred |
| 97 | 0x4bfec4 | (unique, 0x100008b5, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100008b5, 4) | (unique, 0x79a00, 4) | inferred |
| 98 | 0x4bfecc | (unique, 0x5a00, 1) = float_less((const, 0x44098000, 4), (register, 0x5100, 4)) | (unique, 0x5a00, 1) | (const, 0x44098000, 4), (register, 0x5100, 4) | inferred |
| 99 | 0x4bfed4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4058, 4) | exact |
| 100 | 0x4bfed4 | (register, 0x4058, 4) = int_zext((unique, 0x5a00, 1)) | (register, 0x4058, 4) | (unique, 0x5a00, 1) | inferred |
| 101 | 0x4bfed8 | (unique, 0x5a00, 1) = float_less((const, 0x44098000, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x44098000, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x4bfedc | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4058, 4) | exact |
| 103 | 0x4bfedc | (register, 0x4058, 4) = int_zext((unique, 0x5a00, 1)) | (register, 0x4058, 4) | (unique, 0x5a00, 1) | inferred |
| 104 | 0x4bfee4 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x23d00, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x23d00, 4) | inferred |
| 105 | 0x4bfee4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 106 | 0x4bfee4 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 107 | 0x4bfee4 | (unique, 0x3b200, 4) = phi((unique, 0x23d00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | inferred |
| 108 | 0x4bfeec | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x23d00, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x23d00, 4) | inferred |
| 109 | 0x4bfeec | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 110 | 0x4bfeec | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 111 | 0x4bfeec | (unique, 0x3b200, 4) = phi((unique, 0x23d00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | inferred |
| 112 | 0x4bfef8 | (unique, 0x2b00, 1) = int_sless((unique, 0x3b200, 4), (unique, 0x100008b9, 4)) | (unique, 0x2b00, 1) | (unique, 0x3b200, 4), (unique, 0x100008b9, 4) | inferred |
| 113 | 0x4bfef8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bff18, 1) |  | (ram, 0x4bff18, 1), (unique, 0x2b00, 1) | inferred |
| 114 | 0x4bfef8 | (unique, 0x100008b9, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100008b9, 4) | (unique, 0x2b900, 4) | inferred |
| 115 | 0x4bff00 | (stack, 0xfffffffffffffeec, 4) = piece((stack, 0xfffffffffffffeee, 2), (stack, 0xfffffffffffffeec, 2)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeee, 2), (stack, 0xfffffffffffffeec, 2) | inferred |
| 116 | 0x4bff00 | (stack, 0xfffffffffffffeec, 2) = copy((const, 0xffff, 2)) | (stack, 0xfffffffffffffeec, 2) | (const, 0xffff, 2) | inferred |
| 117 | 0x4bff00 | (stack, 0xfffffffffffffeee, 2) = copy((const, 0x0, 2)) | (stack, 0xfffffffffffffeee, 2) | (const, 0x0, 2) | inferred |
| 118 | 0x4bff04 | (stack, 0xfffffffffffffef0, 4) = copy((const, 0xffff, 4)) | (stack, 0xfffffffffffffef0, 4) | (const, 0xffff, 4) | inferred |
| 119 | 0x4bff0c | (stack, 0xfffffffffffffefc, 4) = copy((const, 0xffff, 4)) | (stack, 0xfffffffffffffefc, 4) | (const, 0xffff, 4) | inferred |
| 120 | 0x4bff10 | (stack, 0xfffffffffffffee8, 4) = copy((const, 0xffff, 4)) | (stack, 0xfffffffffffffee8, 4) | (const, 0xffff, 4) | inferred |
| 121 | 0x4bff14 | branch((ram, 0x4c02a8, 1)) |  | (ram, 0x4c02a8, 1) | inferred |
| 122 | 0x4bff18 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4040, 4) | exact |
| 123 | 0x4bff18 | (register, 0x4040, 4) = int_zext((register, 0x100, 1)) | (register, 0x4040, 4) | (register, 0x100, 1) | inferred |
| 124 | 0x4bff20 | (stack, 0xfffffffffffffefc, 4) = copy((const, 0xffff, 4)) | (stack, 0xfffffffffffffefc, 4) | (const, 0xffff, 4) | inferred |
| 125 | 0x4bff2c | (unique, 0x8100, 4) = int_sright((unique, 0x100008bd, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100008bd, 4), (const, 0x1f, 4) | inferred |
| 126 | 0x4bff2c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 127 | 0x4bff2c | (unique, 0x2b900, 4) = int_and((unique, 0x79a00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x79a00, 4), (unique, 0x2b700, 4) | inferred |
| 128 | 0x4bff2c | (unique, 0x100008bd, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100008bd, 4) | (unique, 0x79a00, 4) | inferred |
| 129 | 0x4bff30 | (register, 0x5120, 4) = copy((const, 0x47c34ff3, 4)) | (register, 0x5120, 4) | (const, 0x47c34ff3, 4) | inferred |
| 130 | 0x4bff3c | (register, 0x4040, 8) = int_zext((unique, 0x2b900, 4)) | (register, 0x4040, 8) | (unique, 0x2b900, 4) | inferred |
| 131 | 0x4bff48 | (register, 0x4070, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4070, 8) | (unique, 0x3b200, 4) | inferred |
| 132 | 0x4bff74 | (stack, 0xfffffffffffffeec, 4) = piece((stack, 0xfffffffffffffeee, 2), (stack, 0xfffffffffffffeec, 2)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeee, 2), (stack, 0xfffffffffffffeec, 2) | inferred |
| 133 | 0x4bff74 | (stack, 0xfffffffffffffeec, 2) = copy((const, 0xffff, 2)) | (stack, 0xfffffffffffffeec, 2) | (const, 0xffff, 2) | inferred |
| 134 | 0x4bff74 | (stack, 0xfffffffffffffeee, 2) = copy((const, 0x0, 2)) | (stack, 0xfffffffffffffeee, 2) | (const, 0x0, 2) | inferred |
| 135 | 0x4bff78 | (unique, 0x10000865, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000865, 4) | (unique, 0x2b900, 4) | inferred |
| 136 | 0x4bff78 | (unique, 0x10000871, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000871, 4) | (unique, 0x2b900, 4) | inferred |
| 137 | 0x4bff78 | (unique, 0x10000881, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000881, 8) | (register, 0x4040, 8) | inferred |
| 138 | 0x4bff7c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 139 | 0x4bff7c | (unique, 0x100000dc, 4) = phi((unique, 0x10000865, 4), (unique, 0x10000869, 4)) | (unique, 0x100000dc, 4) | (unique, 0x10000865, 4), (unique, 0x10000869, 4) | inferred |
| 140 | 0x4bff7c | (stack, 0xfffffffffffffee8, 4) = phi((unique, 0x10000871, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (unique, 0x10000871, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 141 | 0x4bff7c | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 142 | 0x4bff7c | (stack, 0xfffffffffffffef0, 8) = phi((unique, 0x10000881, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (unique, 0x10000881, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 143 | 0x4bff7c | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 144 | 0x4bff7c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 145 | 0x4bff7c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 146 | 0x4bff7c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 147 | 0x4bff90 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100008c1, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x100008c1, 4), (unique, 0x3b200, 4) | inferred |
| 148 | 0x4bff90 | if ((unique, 0x2800, 1)) goto (ram, 0x4c0294, 1) |  | (ram, 0x4c0294, 1), (unique, 0x2800, 1) | inferred |
| 149 | 0x4bff90 | (unique, 0x10000849, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000849, 8) | (register, 0x4040, 8) | inferred |
| 150 | 0x4bff90 | (unique, 0x1000086d, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x1000086d, 4) | (unique, 0x2b900, 4) | inferred |
| 151 | 0x4bff90 | (unique, 0x100008c1, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100008c1, 4) | (unique, 0x2b900, 4) | inferred |
| 152 | 0x4bff94 | (unique, 0x7d00, 4) = int_mult((unique, 0x100000e4, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (unique, 0x100000e4, 4), (const, 0x8, 4) | inferred |
| 153 | 0x4bff94 | (unique, 0x23d00, 4) = (unique, 0x100000dc, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x100000dc, 4), (unique, 0x7d00, 4) | exact |
| 154 | 0x4bff94 | (register, 0x4088, 8) = phi((unique, 0x10000849, 8), (unique, 0x10000851, 8)) | (register, 0x4088, 8) | (unique, 0x10000849, 8), (unique, 0x10000851, 8) | inferred |
| 155 | 0x4bff94 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 156 | 0x4bff94 | (unique, 0x100000e4, 4) = phi((unique, 0x1000086d, 4), (unique, 0x22f00, 4)) | (unique, 0x100000e4, 4) | (unique, 0x1000086d, 4), (unique, 0x22f00, 4) | inferred |
| 157 | 0x4bff94 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 158 | 0x4bff94 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 159 | 0x4bff94 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 160 | 0x4bff94 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 161 | 0x4bff94 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 162 | 0x4bff94 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 163 | 0x4bff94 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 164 | 0x4bff98 | (unique, 0x10000761, 8) = int_sext((unique, 0x100008c5, 4)) | (unique, 0x10000761, 8) | (unique, 0x100008c5, 4) | inferred |
| 165 | 0x4bff98 | (unique, 0x10000769, 8) = int_sext((unique, 0x100008cd, 4)) | (unique, 0x10000769, 8) | (unique, 0x100008cd, 4) | inferred |
| 166 | 0x4bff98 | (unique, 0x100008c5, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100008c5, 4) | (unique, 0x23d00, 4) | inferred |
| 167 | 0x4bff98 | (unique, 0x100008cd, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100008cd, 4) | (unique, 0x23d00, 4) | inferred |
| 168 | 0x4bff9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x4bff9c | (unique, 0x100001e9, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001e9, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 170 | 0x4bff9c | (unique, 0x100003a1, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x1008, 8)) | (unique, 0x100003a1, 8) | (unique, 0x100001e9, 8), (const, 0x1008, 8) | inferred |
| 171 | 0x4bff9c | (unique, 0xc200, 8) = ptradd((unique, 0x100003a1, 8), (unique, 0x10000761, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a1, 8), (unique, 0x10000761, 8), (const, 0x8, 8) | inferred |
| 172 | 0x4bffa0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4bffa0 | if ((unique, 0x31600, 1)) goto (ram, 0x4c0280, 1) |  | (ram, 0x4c0280, 1), (unique, 0x31600, 1) | inferred |
| 174 | 0x4bffa4 | (register, 0x4090, 8) = int_sext((unique, 0x100008c9, 4)) | (register, 0x4090, 8) | (unique, 0x100008c9, 4) | inferred |
| 175 | 0x4bffa4 | (register, 0x4090, 8) = int_sext((unique, 0x100008d1, 4)) | (register, 0x4090, 8) | (unique, 0x100008d1, 4) | inferred |
| 176 | 0x4bffa4 | (register, 0x4090, 8) = int_sext((unique, 0x100008d5, 4)) | (register, 0x4090, 8) | (unique, 0x100008d5, 4) | inferred |
| 177 | 0x4bffa4 | (unique, 0x100008c9, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100008c9, 4) | (unique, 0x23d00, 4) | inferred |
| 178 | 0x4bffa4 | (unique, 0x100008d1, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100008d1, 4) | (unique, 0x23d00, 4) | inferred |
| 179 | 0x4bffa4 | (unique, 0x100008d5, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100008d5, 4) | (unique, 0x23d00, 4) | inferred |
| 180 | 0x4bffac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x4bffac | (unique, 0x10000219, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000219, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 182 | 0x4bffac | (unique, 0x100003b9, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x20e8, 8)) | (unique, 0x100003b9, 8) | (unique, 0x10000219, 8), (const, 0x20e8, 8) | inferred |
| 183 | 0x4bffac | (unique, 0xc000, 8) = ptradd((unique, 0x100003b9, 8), (register, 0x4090, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b9, 8), (register, 0x4090, 8), (const, 0x4, 8) | inferred |
| 184 | 0x4bffb4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 185 | 0x4bffb4 | if ((unique, 0x2400, 1)) goto (ram, 0x4c0280, 1) |  | (ram, 0x4c0280, 1), (unique, 0x2400, 1) | inferred |
| 186 | 0x4bffbc | (unique, 0x100001f9, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001f9, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 187 | 0x4bffbc | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x1008, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100001f9, 8), (const, 0x1008, 8) | inferred |
| 188 | 0x4bffbc | (unique, 0x24100, 8) = ptradd((unique, 0x100003d1, 8), (unique, 0x10000769, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100003d1, 8), (unique, 0x10000769, 8), (const, 0x8, 8) | inferred |
| 189 | 0x4bffd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x4bffd4 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4bffd4 | (unique, 0x100004c1, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4bffd4 | (unique, 0x10000599, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x100004c1, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4bffd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000599, 8), (const, 0x18, 8) | inferred |
| 194 | 0x4bffd8 | (unique, 0x10000229, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000229, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 195 | 0x4bffd8 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x20e8, 8)) | (unique, 0x100003e9, 8) | (unique, 0x10000229, 8), (const, 0x20e8, 8) | inferred |
| 196 | 0x4bffd8 | (unique, 0x24100, 8) = ptradd((unique, 0x100003e9, 8), (register, 0x4090, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100003e9, 8), (register, 0x4090, 8), (const, 0x4, 8) | inferred |
| 197 | 0x4bffe8 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 198 | 0x4bffec | (unique, 0x10000209, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000209, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 199 | 0x4bffec | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x1488, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000209, 8), (const, 0x1488, 8) | inferred |
| 200 | 0x4bffec | (unique, 0x24100, 8) = ptradd((unique, 0x10000401, 8), (register, 0x4090, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000401, 8), (register, 0x4090, 8), (const, 0x8, 8) | inferred |
| 201 | 0x4bfff8 | branch((ram, 0x4c0018, 1)) |  | (ram, 0x4c0018, 1) | inferred |
| 202 | 0x4bfffc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 203 | 0x4bfffc | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 204 | 0x4bfffc | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 205 | 0x4bfffc | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (st... | inferred |
| 206 | 0x4bfffc | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (st... | inferred |
| 207 | 0x4bfffc | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (st... | inferred |
| 208 | 0x4bfffc | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 209 | 0x4bfffc | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 210 | 0x4bfffc | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 211 | 0x4c0000 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 212 | 0x4c0004 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 213 | 0x4c0004 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 214 | 0x4c000c | (unique, 0x2200, 1) = int_slessequal((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2200, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 215 | 0x4c000c | if ((unique, 0x2200, 1)) goto (ram, 0x4c0270, 1) |  | (ram, 0x4c0270, 1), (unique, 0x2200, 1) | inferred |
| 216 | 0x4c0014 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 217 | 0x4c001c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 218 | 0x4c001c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 219 | 0x4c001c | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 220 | 0x4c001c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 221 | 0x4c001c | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 222 | 0x4c001c | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 223 | 0x4c001c | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 224 | 0x4c001c | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 225 | 0x4c001c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 226 | 0x4c001c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 227 | 0x4c001c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 228 | 0x4c0020 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 229 | 0x4c0020 | (unique, 0x100005d9, 8) = ptradd((register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x28, 8)) | (unique, 0x100005d9, 8) | (register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x28, 8) | inferred |
| 230 | 0x4c0020 | (register, 0x4098, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (unique, 0x100005d9, 8), (const, 0x10, 8) | inferred |
| 231 | 0x4c0028 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 232 | 0x4c002c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 233 | 0x4c0034 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 234 | 0x4c0034 | (unique, 0x3b500, 8) = phi((unique, 0x100007f9, 8), (unique, 0x10000801, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007f9, 8), (unique, 0x10000801, 8) | inferred |
| 235 | 0x4c0034 | (unique, 0x100007f9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007f9, 8) | (unique, 0x23700, 8) | inferred |
| 236 | 0x4c0034 | (unique, 0x10000801, 8) = copy((unique, 0x100008d9, 8)) | (unique, 0x10000801, 8) | (unique, 0x100008d9, 8) | inferred |
| 237 | 0x4c0034 | (unique, 0x100008d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008d9, 8) | (unique, 0x23700, 8) | inferred |
| 238 | 0x4c003c | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 239 | 0x4c003c | (unique, 0x100005e9, 8) = ptradd((register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x28, 8)) | (unique, 0x100005e9, 8) | (register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x28, 8) | inferred |
| 240 | 0x4c003c | (register, 0x40a0, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x12, 8)) | (register, 0x40a0, 8) | (unique, 0x100005e9, 8), (const, 0x12, 8) | inferred |
| 241 | 0x4c0040 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 242 | 0x4c0040 | (unique, 0x100005f9, 8) = ptradd((register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x28, 8)) | (unique, 0x100005f9, 8) | (register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x28, 8) | inferred |
| 243 | 0x4c0040 | (register, 0x40d8, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x14, 8)) | (register, 0x40d8, 8) | (unique, 0x100005f9, 8), (const, 0x14, 8) | inferred |
| 244 | 0x4c0044 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000609, 8) | exact |
| 245 | 0x4c0044 | (unique, 0x10000319, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 246 | 0x4c0044 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 247 | 0x4c0044 | (unique, 0x10000609, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (unique, 0x100004e1, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4c0048 | (unique, 0x10000771, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000771, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4c0048 | (unique, 0x10000779, 8) = ptrsub((unique, 0x10000771, 8), (const, 0x0, 8)) | (unique, 0x10000779, 8) | (unique, 0x10000771, 8), (const, 0x0, 8) | inferred |
| 250 | 0x4c0048 | (unique, 0x10000781, 8) = ptrsub((unique, 0x10000779, 8), (const, 0x4, 8)) | (unique, 0x10000781, 8) | (unique, 0x10000779, 8), (const, 0x4, 8) | inferred |
| 251 | 0x4c0048 | (unique, 0x10000789, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000789, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 252 | 0x4c0048 | (unique, 0x10000791, 8) = ptrsub((unique, 0x10000789, 8), (const, 0x0, 8)) | (unique, 0x10000791, 8) | (unique, 0x10000789, 8), (const, 0x0, 8) | inferred |
| 253 | 0x4c0048 | (unique, 0x10000799, 8) = ptrsub((unique, 0x10000791, 8), (const, 0x8, 8)) | (unique, 0x10000799, 8) | (unique, 0x10000791, 8), (const, 0x8, 8) | inferred |
| 254 | 0x4c0048 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000781, 8) | exact |
| 255 | 0x4c0048 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000799, 8) | exact |
| 256 | 0x4c004c | (register, 0x5040, 4) = int2float((register, 0x4050, 4)) | (register, 0x5040, 4) | (register, 0x4050, 4) | inferred |
| 257 | 0x4c004c | (register, 0x4050, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4050, 4) | (unique, 0x4bf00, 2) | inferred |
| 258 | 0x4c0054 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 259 | 0x4c0054 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 260 | 0x4c0058 | (register, 0x4060, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4060, 4) | (unique, 0x4bf00, 2) | inferred |
| 261 | 0x4c005c | (register, 0x4068, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4068, 4) | (unique, 0x4bf00, 2) | inferred |
| 262 | 0x4c005c | (register, 0x5040, 8) = piece((register, 0x4068, 4), (register, 0x4060, 4)) | (register, 0x5040, 8) | (register, 0x4068, 4), (register, 0x4060, 4) | inferred |
| 263 | 0x4c0060 | (register, 0x5020, 4) = float_neg((unique, 0x100008e1, 4)) | (register, 0x5020, 4) | (unique, 0x100008e1, 4) | inferred |
| 264 | 0x4c0060 | (register, 0x5024, 4) = float_neg((unique, 0x100008e5, 4)) | (register, 0x5024, 4) | (unique, 0x100008e5, 4) | inferred |
| 265 | 0x4c0060 | (unique, 0x100008e1, 4) = cast((register, 0x5020, 4)) | (unique, 0x100008e1, 4) | (register, 0x5020, 4) | inferred |
| 266 | 0x4c0060 | (unique, 0x100008e5, 4) = cast((register, 0x5024, 4)) | (unique, 0x100008e5, 4) | (register, 0x5024, 4) | inferred |
| 267 | 0x4c0064 | (register, 0x5040, 8) = (const, 0xc8, 4)((register, 0x5040, 8), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | inferred |
| 268 | 0x4c0068 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 269 | 0x4c0068 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (const, 0x3e000000, 4) | inferred |
| 270 | 0x4c0068 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 271 | 0x4c0068 | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 272 | 0x4c0068 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 273 | 0x4c0068 | (register, 0x5044, 4) = subpiece((unique, 0x100007a1, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100007a1, 8), (const, 0x0, 4) | inferred |
| 274 | 0x4c0068 | (unique, 0x100007a1, 8) = int_right((unique, 0x100008e9, 8), (const, 0x20, 4)) | (unique, 0x100007a1, 8) | (unique, 0x100008e9, 8), (const, 0x20, 4) | inferred |
| 275 | 0x4c0068 | (unique, 0x100008e9, 8) = cast((register, 0x5040, 8)) | (unique, 0x100008e9, 8) | (register, 0x5040, 8) | inferred |
| 276 | 0x4c006c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 277 | 0x4c006c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 278 | 0x4c0070 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 279 | 0x4c0070 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 280 | 0x4c0078 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 281 | 0x4c007c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 282 | 0x4c0080 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43160000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43160000, 4) | inferred |
| 283 | 0x4c0084 | if ((register, 0x100, 1)) goto (ram, 0x4bfffc, 1) |  | (ram, 0x4bfffc, 1), (register, 0x100, 1) | inferred |
| 284 | 0x4c008c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100008f1, 8) | exact |
| 285 | 0x4c008c | (unique, 0x10000621, 8) = ptradd((register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x28, 8)) | (unique, 0x10000621, 8) | (register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x28, 8) | inferred |
| 286 | 0x4c008c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000621, 8), (const, 0x20, 8) | inferred |
| 287 | 0x4c008c | (unique, 0x100008f1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100008f1, 8) | (unique, 0xbe00, 8) | inferred |
| 288 | 0x4c0090 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xf, 4) | inferred |
| 289 | 0x4c0090 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 290 | 0x4c0090 | (unique, 0x1000017e, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x1000017e, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 291 | 0x4c0094 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000017e, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x1000017e, 2), (const, 0x0, 2) | inferred |
| 292 | 0x4c0094 | if ((unique, 0x31500, 1)) goto (ram, 0x4bfffc, 1) |  | (ram, 0x4bfffc, 1), (unique, 0x31500, 1) | inferred |
| 293 | 0x4c009c | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 294 | 0x4c00a0 | (unique, 0x10000639, 8) = ptradd((register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x28, 8)) | (unique, 0x10000639, 8) | (register, 0x4048, 8), (register, 0x40e0, 8), (const, 0x28, 8) | inferred |
| 295 | 0x4c00a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000639, 8), (const, 0x18, 8) | inferred |
| 296 | 0x4c00a4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 297 | 0x4c00a4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 298 | 0x4c00a4 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 299 | 0x4c00a4 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 300 | 0x4c00a4 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 301 | 0x4c00a4 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 302 | 0x4c00a4 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 303 | 0x4c00a4 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 304 | 0x4c00a4 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 305 | 0x4c00a4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 306 | 0x4c00a8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 307 | 0x4c00ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 308 | 0x4c00b0 | (unique, 0x23d00, 4) = (register, 0x40d0, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40d0, 4), (register, 0x4048, 4) | exact |
| 309 | 0x4c00b0 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 310 | 0x4c00b4 | (unique, 0xb700, 8) = int_sext((unique, 0x100008f9, 4)) | (unique, 0xb700, 8) | (unique, 0x100008f9, 4) | inferred |
| 311 | 0x4c00b4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 312 | 0x4c00b4 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 313 | 0x4c00b4 | (unique, 0x100008f9, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100008f9, 4) | (unique, 0x23d00, 4) | inferred |
| 314 | 0x4c00b8 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 315 | 0x4c00b8 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 316 | 0x4c00bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x4c00bc | (unique, 0x100001d9, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 318 | 0x4c00bc | (unique, 0x10000419, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x1008, 8)) | (unique, 0x10000419, 8) | (unique, 0x100001d9, 8), (const, 0x1008, 8) | inferred |
| 319 | 0x4c00bc | (unique, 0xc200, 8) = ptradd((unique, 0x10000419, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000419, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 320 | 0x4c00c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 321 | 0x4c00c0 | if ((unique, 0x31600, 1)) goto (ram, 0x4c0260, 1) |  | (ram, 0x4c0260, 1), (unique, 0x31600, 1) | inferred |
| 322 | 0x4c00c0 | (unique, 0x10000859, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000859, 4) | (register, 0x5120, 4) | inferred |
| 323 | 0x4c00c0 | (unique, 0x10000875, 4) = copy((stack, 0xfffffffffffffeec, 4)) | (unique, 0x10000875, 4) | (stack, 0xfffffffffffffeec, 4) | inferred |
| 324 | 0x4c00c0 | (unique, 0x10000889, 4) = copy((stack, 0xfffffffffffffefc, 4)) | (unique, 0x10000889, 4) | (stack, 0xfffffffffffffefc, 4) | inferred |
| 325 | 0x4c00c4 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 326 | 0x4c00c8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 327 | 0x4c00cc | (unique, 0x100000ff, 4) = int_right((unique, 0x100008fd, 4), (const, 0x10, 8)) | (unique, 0x100000ff, 4) | (unique, 0x100008fd, 4), (const, 0x10, 8) | inferred |
| 328 | 0x4c00cc | (register, 0x4050, 8) = int_zext((unique, 0x100000ff, 4)) | (register, 0x4050, 8) | (unique, 0x100000ff, 4) | inferred |
| 329 | 0x4c00cc | (register, 0x4050, 8) = int_zext((unique, 0x100000ff, 4)) | (register, 0x4050, 8) | (unique, 0x100000ff, 4) | inferred |
| 330 | 0x4c00cc | (register, 0x4050, 8) = int_zext((unique, 0x100000ff, 4)) | (register, 0x4050, 8) | (unique, 0x100000ff, 4) | inferred |
| 331 | 0x4c00cc | (register, 0x4050, 8) = int_zext((unique, 0x100000ff, 4)) | (register, 0x4050, 8) | (unique, 0x100000ff, 4) | inferred |
| 332 | 0x4c00cc | (register, 0x4050, 8) = int_zext((unique, 0x100000ff, 4)) | (register, 0x4050, 8) | (unique, 0x100000ff, 4) | inferred |
| 333 | 0x4c00cc | (register, 0x4050, 8) = int_zext((unique, 0x100000ff, 4)) | (register, 0x4050, 8) | (unique, 0x100000ff, 4) | inferred |
| 334 | 0x4c00cc | (unique, 0x100008fd, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100008fd, 4) | (unique, 0x49a00, 4) | inferred |
| 335 | 0x4c00d4 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 336 | 0x4c00d8 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 337 | 0x4c00dc | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 338 | 0x4c00e0 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 339 | 0x4c00e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 340 | 0x4c00e8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 341 | 0x4c00ec | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 342 | 0x4c00fc | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 343 | 0x4c00fc | (unique, 0x100006b1, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100006b1, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 344 | 0x4c00fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006b1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006b1, 8), (const, 0x10, 8) | inferred |
| 345 | 0x4c0100 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 346 | 0x4c0100 | (unique, 0x100006c1, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100006c1, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 347 | 0x4c0100 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006c1, 8), (const, 0x12, 8) | inferred |
| 348 | 0x4c0108 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 349 | 0x4c010c | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 350 | 0x4c0110 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 351 | 0x4c0114 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 352 | 0x4c0118 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 353 | 0x4c011c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 354 | 0x4c0120 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 355 | 0x4c0124 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 356 | 0x4c0128 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 357 | 0x4c0128 | (unique, 0x3b500, 8) = phi((unique, 0x100007e9, 8), (unique, 0x100007f1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007e9, 8), (unique, 0x100007f1, 8) | inferred |
| 358 | 0x4c0128 | (unique, 0x100007e9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007e9, 8) | (unique, 0x23700, 8) | inferred |
| 359 | 0x4c0128 | (unique, 0x100007f1, 8) = copy((unique, 0x10000901, 8)) | (unique, 0x100007f1, 8) | (unique, 0x10000901, 8) | inferred |
| 360 | 0x4c0128 | (unique, 0x10000901, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000901, 8) | (unique, 0x23700, 8) | inferred |
| 361 | 0x4c012c | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 362 | 0x4c012c | (unique, 0x100006d1, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100006d1, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 363 | 0x4c012c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006d1, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006d1, 8), (const, 0x14, 8) | inferred |
| 364 | 0x4c0134 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 365 | 0x4c0134 | (unique, 0x10000341, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 366 | 0x4c0134 | (unique, 0x10000501, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000501, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 367 | 0x4c0134 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000501, 8), (const, 0x8, 8) | inferred |
| 368 | 0x4c0138 | (register, 0x5000, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5000, 4) | (register, 0x5040, 2) | inferred |
| 369 | 0x4c013c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 370 | 0x4c0140 | (register, 0x5020, 4) = int_sext((register, 0x5060, 2)) | (register, 0x5020, 4) | (register, 0x5060, 2) | inferred |
| 371 | 0x4c014c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 372 | 0x4c0150 | (unique, 0x100007a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 373 | 0x4c0150 | (unique, 0x100007b1, 8) = ptrsub((unique, 0x100007a9, 8), (const, 0x0, 8)) | (unique, 0x100007b1, 8) | (unique, 0x100007a9, 8), (const, 0x0, 8) | inferred |
| 374 | 0x4c0150 | (unique, 0x100007b9, 8) = ptrsub((unique, 0x100007b1, 8), (const, 0x0, 8)) | (unique, 0x100007b9, 8) | (unique, 0x100007b1, 8), (const, 0x0, 8) | inferred |
| 375 | 0x4c0150 | (unique, 0x100007c1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007c1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 376 | 0x4c0150 | (unique, 0x100007c9, 8) = ptrsub((unique, 0x100007c1, 8), (const, 0x0, 8)) | (unique, 0x100007c9, 8) | (unique, 0x100007c1, 8), (const, 0x0, 8) | inferred |
| 377 | 0x4c0150 | (unique, 0x100007d1, 8) = ptrsub((unique, 0x100007c9, 8), (const, 0x4, 8)) | (unique, 0x100007d1, 8) | (unique, 0x100007c9, 8), (const, 0x4, 8) | inferred |
| 378 | 0x4c0150 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 379 | 0x4c0150 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100007b9, 8) | exact |
| 380 | 0x4c0150 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100007d1, 8) | exact |
| 381 | 0x4c0154 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 382 | 0x4c0158 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 383 | 0x4c015c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 384 | 0x4c0164 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40400000, 4) | inferred |
| 385 | 0x4c016c | (register, 0x5000, 4) = float_mult((unique, 0x48f00, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (const, 0x40400000, 4) | inferred |
| 386 | 0x4c0170 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 387 | 0x4c0174 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 388 | 0x4c0178 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 389 | 0x4c0184 | (register, 0x5000, 4) = (ram, 0x319cd0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000909, 8)) | (register, 0x5000, 4) | (ram, 0x319cd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 390 | 0x4c0184 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x454, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x454, 4) | inferred |
| 391 | 0x4c0184 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x454, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x454, 4) | inferred |
| 392 | 0x4c0184 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x454, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x454, 4) | inferred |
| 393 | 0x4c0184 | (stack, 0xffffffffffffff30, 8) = indirect((register, 0x4040, 8), (const, 0x454, 4)) | (stack, 0xffffffffffffff30, 8) | (register, 0x4040, 8), (const, 0x454, 4) | inferred |
| 394 | 0x4c0184 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5000, 4), (const, 0x454, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5000, 4), (const, 0x454, 4) | inferred |
| 395 | 0x4c0184 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x454, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x454, 4) | inferred |
| 396 | 0x4c0184 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x454, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x454, 4) | inferred |
| 397 | 0x4c0184 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x454, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x454, 4) | inferred |
| 398 | 0x4c0184 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x454, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x454, 4) | inferred |
| 399 | 0x4c0184 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x454, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x454, 4) | inferred |
| 400 | 0x4c0184 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x454, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x454, 4) | inferred |
| 401 | 0x4c0184 | (unique, 0x10000909, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000909, 8) | (unique, 0x23700, 8) | inferred |
| 402 | 0x4c0188 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 403 | 0x4c018c | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 404 | 0x4c0190 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 405 | 0x4c0198 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 406 | 0x4c0198 | (unique, 0x100006e9, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100006e9, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 407 | 0x4c0198 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006e9, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006e9, 8), (const, 0x10, 8) | inferred |
| 408 | 0x4c019c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 409 | 0x4c019c | (unique, 0x100006f9, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100006f9, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 410 | 0x4c019c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006f9, 8), (const, 0x12, 8) | inferred |
| 411 | 0x4c01a0 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 412 | 0x4c01a0 | (unique, 0x10000709, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000709, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 413 | 0x4c01a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000709, 8), (const, 0x14, 8) | inferred |
| 414 | 0x4c01a4 | (register, 0x5060, 4) = int_sext((register, 0x5060, 2)) | (register, 0x5060, 4) | (register, 0x5060, 2) | inferred |
| 415 | 0x4c01b0 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 416 | 0x4c01b4 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 417 | 0x4c01b8 | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 418 | 0x4c01bc | (register, 0x5060, 4) = int2float((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 419 | 0x4c01c0 | (unique, 0x10000052, 4) = int2float((unique, 0x10000036, 4)) | (unique, 0x10000052, 4) | (unique, 0x10000036, 4) | inferred |
| 420 | 0x4c01c0 | (unique, 0x10000036, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000036, 4) | (register, 0x5080, 2) | inferred |
| 421 | 0x4c01c4 | (unique, 0x1000007c, 4) = int2float((unique, 0x10000060, 4)) | (unique, 0x1000007c, 4) | (unique, 0x10000060, 4) | inferred |
| 422 | 0x4c01c4 | (unique, 0x10000060, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x10000060, 4) | (register, 0x50a0, 2) | inferred |
| 423 | 0x4c01c8 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 424 | 0x4c01cc | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 425 | 0x4c01d0 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 426 | 0x4c01d4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0xbe000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xbe000000, 4) | inferred |
| 427 | 0x4c01d8 | (unique, 0x10000056, 4) = float_mult((unique, 0x10000052, 4), (const, 0xbe000000, 4)) | (unique, 0x10000056, 4) | (unique, 0x10000052, 4), (const, 0xbe000000, 4) | inferred |
| 428 | 0x4c01dc | (unique, 0x10000080, 4) = float_mult((unique, 0x1000007c, 4), (const, 0xbe000000, 4)) | (unique, 0x10000080, 4) | (unique, 0x1000007c, 4), (const, 0xbe000000, 4) | inferred |
| 429 | 0x4c01e0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 430 | 0x4c01e0 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 431 | 0x4c01e4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 432 | 0x4c01e4 | (register, 0x5020, 4) = float_add((unique, 0x10000056, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x10000056, 4), (unique, 0x176400, 4) | inferred |
| 433 | 0x4c01e8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 434 | 0x4c01e8 | (register, 0x5040, 4) = float_add((unique, 0x10000080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (unique, 0x10000080, 4), (unique, 0x176400, 4) | inferred |
| 435 | 0x4c01ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 436 | 0x4c01f8 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 437 | 0x4c01f8 | (stack, 0xffffffffffffff20, 4) = indirect((register, 0x5000, 4), (const, 0x4e7, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5000, 4), (const, 0x4e7, 4) | inferred |
| 438 | 0x4c01f8 | (stack, 0xffffffffffffff24, 4) = indirect((register, 0x5020, 4), (const, 0x4e7, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5020, 4), (const, 0x4e7, 4) | inferred |
| 439 | 0x4c01f8 | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5040, 4), (const, 0x4e7, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5040, 4), (const, 0x4e7, 4) | inferred |
| 440 | 0x4c01f8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x4e7, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x4e7, 4) | inferred |
| 441 | 0x4c01f8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4e7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4e7, 4) | inferred |
| 442 | 0x4c01f8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4e7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4e7, 4) | inferred |
| 443 | 0x4c01f8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4e7, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4e7, 4) | inferred |
| 444 | 0x4c01f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4e7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4e7, 4) | inferred |
| 445 | 0x4c01f8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4e7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4e7, 4) | inferred |
| 446 | 0x4c01f8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4e7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4e7, 4) | inferred |
| 447 | 0x4c01f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4e7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4e7, 4) | inferred |
| 448 | 0x4c0208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 449 | 0x4c0208 | (unique, 0x10000379, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 450 | 0x4c0208 | (unique, 0x10000519, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 451 | 0x4c0208 | (unique, 0x10000719, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (unique, 0x10000519, 8), (const, 0x0, 8) | inferred |
| 452 | 0x4c0208 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000719, 8), (const, 0x18, 8) | inferred |
| 453 | 0x4c020c | (unique, 0x100007d9, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100007d9, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 454 | 0x4c020c | (unique, 0x100007e1, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100007e1, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 455 | 0x4c020c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007d9, 8) | exact |
| 456 | 0x4c020c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100007e1, 8) | exact |
| 457 | 0x4c0210 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 458 | 0x4c0210 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 459 | 0x4c0214 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff24, 4), (unique, 0x10000911, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff24, 4), (unique, 0x10000911, 4) | inferred |
| 460 | 0x4c0214 | (register, 0x5024, 4) = float_mult((stack, 0xffffffffffffff28, 4), (unique, 0x10000915, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffff28, 4), (unique, 0x10000915, 4) | inferred |
| 461 | 0x4c0214 | (unique, 0x10000911, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000911, 4) | (register, 0x5040, 4) | inferred |
| 462 | 0x4c0214 | (unique, 0x10000915, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000915, 4) | (register, 0x5044, 4) | inferred |
| 463 | 0x4c0218 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffff20, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 464 | 0x4c0218 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 465 | 0x4c0220 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 466 | 0x4c0224 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 467 | 0x4c0228 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 468 | 0x4c0228 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 469 | 0x4c022c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 470 | 0x4c0230 | if ((register, 0x100, 1)) goto (ram, 0x4c0258, 1) |  | (ram, 0x4c0258, 1), (register, 0x100, 1) | inferred |
| 471 | 0x4c0230 | (unique, 0x1000085d, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000085d, 4) | (register, 0x5120, 4) | inferred |
| 472 | 0x4c0230 | (unique, 0x10000879, 4) = copy((stack, 0xfffffffffffffeec, 4)) | (unique, 0x10000879, 4) | (stack, 0xfffffffffffffeec, 4) | inferred |
| 473 | 0x4c0230 | (unique, 0x1000088d, 4) = copy((stack, 0xfffffffffffffefc, 4)) | (unique, 0x1000088d, 4) | (stack, 0xfffffffffffffefc, 4) | inferred |
| 474 | 0x4c0234 | (unique, 0x82400, 8) = int_zext((unique, 0x1000011e, 4)) | (unique, 0x82400, 8) | (unique, 0x1000011e, 4) | inferred |
| 475 | 0x4c0234 | (unique, 0x1000011e, 4) = int_right((unique, 0x10000919, 4), (const, 0x10, 8)) | (unique, 0x1000011e, 4) | (unique, 0x10000919, 4), (const, 0x10, 8) | inferred |
| 476 | 0x4c0234 | (unique, 0x10000919, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000919, 4) | (unique, 0x49a00, 4) | inferred |
| 477 | 0x4c0254 | (unique, 0x1000013a, 4) = subpiece((register, 0x40e0, 8), (const, 0x0, 4)) | (unique, 0x1000013a, 4) | (register, 0x40e0, 8), (const, 0x0, 4) | inferred |
| 478 | 0x4c0254 | (unique, 0x10000861, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000861, 4) | (register, 0x5000, 4) | inferred |
| 479 | 0x4c0254 | (unique, 0x1000087d, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x1000087d, 4) | (unique, 0x49a00, 4) | inferred |
| 480 | 0x4c0254 | (unique, 0x10000891, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000891, 4) | (unique, 0x23d00, 4) | inferred |
| 481 | 0x4c0260 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 482 | 0x4c0260 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 483 | 0x4c0260 | (register, 0x5120, 4) = phi((unique, 0x10000859, 4), (unique, 0x1000085d, 4), (unique, 0x10000861, 4)) | (register, 0x5120, 4) | (unique, 0x10000859, 4), (unique, 0x1000085d, 4), (unique, 0x100008... | inferred |
| 484 | 0x4c0260 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (unique, 0x1000013a, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (un... | inferred |
| 485 | 0x4c0260 | (stack, 0xfffffffffffffeec, 4) = phi((unique, 0x10000875, 4), (unique, 0x10000879, 4), (unique, 0x1000087d, 4)) | (stack, 0xfffffffffffffeec, 4) | (unique, 0x10000875, 4), (unique, 0x10000879, 4), (unique, 0x100008... | inferred |
| 486 | 0x4c0260 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (unique, 0x82400, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (un... | inferred |
| 487 | 0x4c0260 | (stack, 0xfffffffffffffefc, 4) = phi((unique, 0x10000889, 4), (unique, 0x1000088d, 4), (unique, 0x10000891, 4)) | (stack, 0xfffffffffffffefc, 4) | (unique, 0x10000889, 4), (unique, 0x1000088d, 4), (unique, 0x100008... | inferred |
| 488 | 0x4c0260 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 489 | 0x4c0260 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 490 | 0x4c0260 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 491 | 0x4c0264 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (unique, 0x22f00, 4) | inferred |
| 492 | 0x4c0268 | if ((register, 0x108, 1)) goto (ram, 0x4c00a4, 1) |  | (ram, 0x4c00a4, 1), (register, 0x108, 1) | inferred |
| 493 | 0x4c0280 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 494 | 0x4c0280 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 495 | 0x4c0280 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 496 | 0x4c0280 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (st... | inferred |
| 497 | 0x4c0280 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (st... | inferred |
| 498 | 0x4c0280 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (st... | inferred |
| 499 | 0x4c0280 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x4bfdc4\n0x4bfe10"]
    BB1["Block 1\n0x4bfe10\n0x4bfe10"]
    BB2["Block 2\n0x4bfe10\n0x4bfe3c"]
    BB3["Block 3\n0x4bfe3c\n0x4bfe3c"]
    BB4["Block 4\n0x4bfe3c\n0x4bfe60"]
    BB5["Block 5\n0x4bfe60\n0x4bfe60"]
    BB6["Block 6\n0x4bfe60\n0x4bfe88"]
    BB7["Block 7\n0x4bfe88\n0x4bfe88"]
    BB8["Block 8\n0x4bfe88\n0x4bfee4"]
    BB9["Block 9\n0x4bfee4\n0x4bfee4"]
    BB10["Block 10\n0x4bfee4\n0x4bfeec"]
    BB11["Block 11\n0x4bfeec\n0x4bfeec"]
    BB12["Block 12\n0x4bfeec\n0x4bfef8"]
    BB13["Block 13\n0x4bff18\n0x4bff78"]
    BB14["Block 14\n0x4bff7c\n0x4bff90"]
    BB15["Block 15\n0x4bff94\n0x4bffa0"]
    BB16["Block 16\n0x4bffa4\n0x4bffb4"]
    BB17["Block 17\n0x4bffb8\n0x4bfff8"]
    BB18["Block 18\n0x4c001c\n0x4c0034"]
    BB19["Block 19\n0x4c0034\n0x4c0034"]
    BB20["Block 20\n0x4c0034\n0x4c0084"]
    BB21["Block 21\n0x4c0088\n0x4c0094"]
    BB22["Block 22\n0x4c0098\n0x4c00a0"]
    BB23["Block 23\n0x4c00a4\n0x4c00c0"]
    BB24["Block 24\n0x4c00c4\n0x4c0128"]
    BB25["Block 25\n0x4c0128\n0x4c0128"]
    BB26["Block 26\n0x4c0128\n0x4c0230"]
    BB27["Block 27\n0x4c0234\n0x4c0254"]
    BB28["Block 28\n0x4c0260\n0x4c0268"]
    BB29["Block 29\n0x4bfffc\n0x4c000c"]
    BB30["Block 30\n0x4c0010\n0x4c0014"]
    BB31["Block 31\n0x4c0280\n0x4c0290"]
    BB32["Block 32\n0x4c0294\n0x4c02a4"]
    BB33["Block 33\n0x4bfefc\n0x4bff14"]
    BB34["Block 34\n0x4c02a8\n0x4c02f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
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
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB33
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB31
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB31
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB23
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB18
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB15
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB14
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bfdc4 | 0x4bfe10 | 0 | 2 |
| 1 | 0x4bfe10 | 0x4bfe10 | 1 | 1 |
| 2 | 0x4bfe10 | 0x4bfe3c | 2 | 2 |
| 3 | 0x4bfe3c | 0x4bfe3c | 1 | 1 |
| 4 | 0x4bfe3c | 0x4bfe60 | 2 | 2 |
| 5 | 0x4bfe60 | 0x4bfe60 | 1 | 1 |
| 6 | 0x4bfe60 | 0x4bfe88 | 2 | 2 |
| 7 | 0x4bfe88 | 0x4bfe88 | 1 | 1 |
| 8 | 0x4bfe88 | 0x4bfee4 | 2 | 2 |
| 9 | 0x4bfee4 | 0x4bfee4 | 1 | 1 |
| 10 | 0x4bfee4 | 0x4bfeec | 2 | 2 |
| 11 | 0x4bfeec | 0x4bfeec | 1 | 1 |
| 12 | 0x4bfeec | 0x4bfef8 | 2 | 2 |
| 13 | 0x4bff18 | 0x4bff78 | 1 | 1 |
| 14 | 0x4bff7c | 0x4bff90 | 2 | 2 |
| 15 | 0x4bff94 | 0x4bffa0 | 2 | 2 |
| 16 | 0x4bffa4 | 0x4bffb4 | 1 | 2 |
| 17 | 0x4bffb8 | 0x4bfff8 | 1 | 1 |
| 18 | 0x4c001c | 0x4c0034 | 2 | 2 |
| 19 | 0x4c0034 | 0x4c0034 | 1 | 1 |
| 20 | 0x4c0034 | 0x4c0084 | 2 | 2 |
| 21 | 0x4c0088 | 0x4c0094 | 1 | 2 |
| 22 | 0x4c0098 | 0x4c00a0 | 1 | 1 |
| 23 | 0x4c00a4 | 0x4c00c0 | 2 | 2 |
| 24 | 0x4c00c4 | 0x4c0128 | 1 | 2 |
| 25 | 0x4c0128 | 0x4c0128 | 1 | 1 |
| 26 | 0x4c0128 | 0x4c0230 | 2 | 2 |
| 27 | 0x4c0234 | 0x4c0254 | 1 | 1 |
| 28 | 0x4c0260 | 0x4c0268 | 3 | 2 |
| 29 | 0x4bfffc | 0x4c000c | 3 | 2 |
| 30 | 0x4c0010 | 0x4c0014 | 1 | 1 |
| 31 | 0x4c0280 | 0x4c0290 | 3 | 2 |
| 32 | 0x4c0294 | 0x4c02a4 | 2 | 2 |
| 33 | 0x4bfefc | 0x4bff14 | 1 | 1 |
| 34 | 0x4c02a8 | 0x4c02f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4bfdc4\n0x4bfefb"]
    BB1["Block 1\n0x4bfefc\n0x4bff17"]
    BB2["Block 2\n0x4bff18\n0x4bff7b"]
    BB3["Block 3\n0x4bff7c\n0x4bff93"]
    BB4["Block 4\n0x4bff94\n0x4bffa3"]
    BB5["Block 5\n0x4bffa4\n0x4bffb7"]
    BB6["Block 6\n0x4bffb8\n0x4bfffb"]
    BB7["Block 7\n0x4bfffc\n0x4c000f"]
    BB8["Block 8\n0x4c0010\n0x4c0017"]
    BB9["Block 9\n0x4c0018\n0x4c0087"]
    BB10["Block 10\n0x4c0088\n0x4c0097"]
    BB11["Block 11\n0x4c0098\n0x4c00a3"]
    BB12["Block 12\n0x4c00a4\n0x4c00c3"]
    BB13["Block 13\n0x4c00c4\n0x4c0233"]
    BB14["Block 14\n0x4c0234\n0x4c0257"]
    BB15["Block 15\n0x4c0258\n0x4c025f"]
    BB16["Block 16\n0x4c0260\n0x4c026b"]
    BB17["Block 17\n0x4c026c\n0x4c026f"]
    BB18["Block 18\n0x4c0270\n0x4c027f"]
    BB19["Block 19\n0x4c0280\n0x4c0293"]
    BB20["Block 20\n0x4c0294\n0x4c02a7"]
    BB21["Block 21\n0x4c02a8\n0x4c02fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB12
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB7
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB4
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bfdc4 | 0x4bfefb | 78 |
| 1 | 0x4bfefc | 0x4bff17 | 7 |
| 2 | 0x4bff18 | 0x4bff7b | 25 |
| 3 | 0x4bff7c | 0x4bff93 | 6 |
| 4 | 0x4bff94 | 0x4bffa3 | 4 |
| 5 | 0x4bffa4 | 0x4bffb7 | 5 |
| 6 | 0x4bffb8 | 0x4bfffb | 17 |
| 7 | 0x4bfffc | 0x4c000f | 5 |
| 8 | 0x4c0010 | 0x4c0017 | 2 |
| 9 | 0x4c0018 | 0x4c0087 | 28 |
| 10 | 0x4c0088 | 0x4c0097 | 4 |
| 11 | 0x4c0098 | 0x4c00a3 | 3 |
| 12 | 0x4c00a4 | 0x4c00c3 | 8 |
| 13 | 0x4c00c4 | 0x4c0233 | 92 |
| 14 | 0x4c0234 | 0x4c0257 | 9 |
| 15 | 0x4c0258 | 0x4c025f | 2 |
| 16 | 0x4c0260 | 0x4c026b | 3 |
| 17 | 0x4c026c | 0x4c026f | 1 |
| 18 | 0x4c0270 | 0x4c027f | 4 |
| 19 | 0x4c0280 | 0x4c0293 | 5 |
| 20 | 0x4c0294 | 0x4c02a7 | 5 |
| 21 | 0x4c02a8 | 0x4c02fb | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 12 | 13 |
| 15 | 16 |
| 16 | 17 |
| 20 | 21 |
| 21 | 22 |
| 23 | 24 |
| 26 | 27 |
| 29 | 30 |
| 12 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BestOldNode | CNodeAddress * |
| parameter | pVeh | CVehicle * |
| parameter | BestNewNode | CNodeAddress * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d0c0, 8) |
| call_arg | callee: (ram, 0x331150, 8) |
| call_arg | callee: (ram, 0x32b530, 8) |
| call_arg | callee: (ram, 0x327110, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x319cd0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindNodesThisCarIsNearestTo["FindNodesThisCarIsNearestTo"]
    ReconsiderRoute_caller["ReconsiderRoute"]
    ReconsiderRoute_caller --> FindNodesThisCarIsNearestTo
    FindXRegionForCoors_callee["FindXRegionForCoors"]
    FindNodesThisCarIsNearestTo -->|"call"| FindXRegionForCoors_callee
    FindYRegionForCoors_callee["FindYRegionForCoors"]
    FindNodesThisCarIsNearestTo -->|"call"| FindYRegionForCoors_callee
    FindXCoorsForRegion_callee["FindXCoorsForRegion"]
    FindNodesThisCarIsNearestTo -->|"call"| FindXCoorsForRegion_callee
    FindYCoorsForRegion_callee["FindYCoorsForRegion"]
    FindNodesThisCarIsNearestTo -->|"call"| FindYCoorsForRegion_callee
    None_callee[""]
    FindNodesThisCarIsNearestTo -->|"call"| None_callee
    DistToLine_callee["DistToLine"]
    FindNodesThisCarIsNearestTo -->|"call"| DistToLine_callee
    Normalise_callee["Normalise"]
    FindNodesThisCarIsNearestTo -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReconsiderRoute` | `CCarCtrl` | `0x4bf9e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindXRegionForCoors` | `CPathFind` | `0x32d0c0` | `0x4bfe24` | No | Yes | FindXRegionForCoors |
| `FindYRegionForCoors` | `CPathFind` | `0x331150` | `0x4bfe44` | No | Yes | FindYRegionForCoors |
| `FindXCoorsForRegion` | `CPathFind` | `0x32b530` | `0x4bfe68` | No | Yes | FindXCoorsForRegion |
| `FindYCoorsForRegion` | `CPathFind` | `0x327110` | `0x4bfe94` | No | Yes | FindYCoorsForRegion |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4c0064` | No | No |  |
| `DistToLine` | `CCollision` | `0x319cd0` | `0x4c0184` | No | Yes | DistToLine |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4c01f8` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8715f8` | — | — | INDIRECTION | No | Yes |
| `0x8b3758` | — | — | DATA | No | Yes |
| `0x4bfa94` | CCarCtrl::ReconsiderRoute | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

