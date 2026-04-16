# Function: `SetupPaths`

> **Qualified Name:** `InteriorGroup_c::SetupPaths`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62fc60` |
| **Signature** | `void SetupPaths(InteriorGroup_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 801 |
| **Body Range** | `0x62fc60` .. `0x6308e3` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:589
DWARF DIE: b4906a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupPaths(InteriorGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62fc60
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void SetupPaths(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ArePathsLoaded @ 0x6313dc | InteriorGroup_c
 * CALLEE: StartNewInterior @ 0x331650 | CPathFind
 * CALLEE: AddNodeToNewInterior @ 0x31c360 | CPathFind
 * CALLEE: AddInteriorLink @ 0x31cc70 | CPathFind
 * CALLEE: FindNearestExteriorNodeToInteriorNode @ 0x3317b0 | CPathFind
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: AddInteriorLinkToExternalNode @ 0x3254e0 | CPathFind
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RemoveInteriorLinks @ 0x31eec0 | CPathFind
 * CALLEE: CompleteNewInterior @ 0x329060 | CPathFind
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: ulong | ulong
 * TYPE: long | long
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: CInteriorAttr * | CInteriorAttr
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: CPathNode * | CPathNode
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: RwReal * | RwReal
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:589
   DWARF DIE: b4906a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupPaths(InteriorGroup_c * this) */

void __thiscall InteriorGroup_c::SetupPaths(InteriorGroup_c *this)

{
  undefined8 *puVar1;
  Int32 IVar2;
  Int32 Node2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  RwReal RVar6;
  RwReal RVar7;
  bool bVar8;
  bool8 bVar9;
  CNodeAddress CVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  CInteriorAttr *pCVar14;
  long lVar15;
  CPathNode *pCVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  RwReal *pRVar20;
  uint uVar21;
  uint Node1;
  InteriorGroup_c *pIVar22;
  long lVar23;
  uint uVar24;
  ulong uVar25;
  Interior_c *pIVar26;
  ulong unaff_x27;
  uint unaff_w28;
  float fVar27;
  undefined4 uVar28;
  float fVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  float fVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  short sVar38;
  short sVar39;
  float fVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  uint local_1c4;
  float local_1b8;
  undefined8 uStack_1b4;
  int local_f8 [16];
  uint local_b8 [8];
  char local_98 [16];
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  bVar9 = ArePathsLoaded(this);
  if (bVar9 != '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32[8] nodeOffsets@[DW_OP_fbreg: -168]
                       Unresolved local var: int32[16] nodeIds@[DW_OP_fbreg: -232]
                       Unresolved local var: RwV3d[16] nodePositions@[DW_OP_breg31(sp): +72]
                       Unresolved local var: bool8[16] nodeJoined@[DW_OP_fbreg: -136]
                       Unresolved local var: int32 nodeOffset@[???]
                       Unresolved local var: int32 currNode@[???]
                       Unresolved local var: int32 numNodes@[???]
                       Unresolved local var: CNodeAddress nodeAddr@[???] */
    CPathFind::StartNewInterior(&ThePaths,(int)this->m_id);
    lVar23 = 0;
    uVar21 = 0;
    uVar24 = 0;
    pIVar22 = this;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
      pIVar26 = this->m_pInteriors[lVar23];
      if (pIVar26 != (Interior_c *)0x0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: Interior_c * pInterior@[???] */
        local_b8[lVar23] = uVar21;
        cVar11 = pIVar26->m_numGotoPts;
        if ('\x02' < cVar11) {
          CPathFind::AddNodeToNewInterior
                    (&ThePaths,pIVar26->m_gotoPts[0].pos.x,pIVar26->m_gotoPts[0].pos.y,
                     pIVar26->m_gotoPts[0].pos.z,false,-1,-1,-1,-1,-1,-1);
          pIVar22 = (InteriorGroup_c *)(ulong)(uVar24 + 1);
          CPathFind::AddNodeToNewInterior
                    (&ThePaths,pIVar26->m_gotoPts[1].pos.x,pIVar26->m_gotoPts[1].pos.y,
                     pIVar26->m_gotoPts[1].pos.z,false,-1,-1,-1,-1,-1,-1);
          CPathFind::AddInteriorLink(&ThePaths,uVar24 + 1,uVar21);
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: int32 j@[???] */
          cVar11 = pIVar26->m_numGotoPts;
          if (cVar11 < '\x03') {
            uVar24 = uVar24 + 2;
          }
          else {
            unaff_x27 = (ulong)uVar24;
            pRVar20 = &pIVar26->m_gotoPts[2].pos.z;
            uVar25 = 2;
            do {
              pIVar22 = (InteriorGroup_c *)(unaff_x27 + uVar25);
              CPathFind::AddNodeToNewInterior
                        (&ThePaths,((RwV3d *)(pRVar20 + -2))->x,pRVar20[-1],*pRVar20,false,-1,-1,-1,
                         -1,-1,-1);
              CPathFind::AddInteriorLink(&ThePaths,(Int32)pIVar22,uVar21 + (int)uVar25 + -2);
              if ((uVar25 & 1) != 0) {
                CPathFind::AddInteriorLink(&ThePaths,(Int32)pIVar22,uVar21 + (int)uVar25 + -1);
              }
              cVar11 = pIVar26->m_numGotoPts;
              uVar25 = uVar25 + 1;
              pRVar20 = pRVar20 + 4;
            } while ((long)uVar25 < (long)cVar11);
            uVar24 = uVar24 + (int)uVar25;
            unaff_w28 = uVar21;
          }
        }
        uVar21 = uVar21 + (int)cVar11;
      }
      lVar23 = lVar23 + 1;
    } while (lVar23 != 8);
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int32 i@[???] */
    local_1c4 = (uint)this->m_pInteriors;
    lVar23 = 0;
    uVar24 = 0;
    do {
      pIVar26 = this->m_pInteriors[lVar23];
      if (pIVar26 != (Interior_c *)0x0) {
        pCVar14 = pIVar26->m_box;
        if (pCVar14->m_door < '\0') {
          bVar8 = false;
          cVar11 = pCVar14->m_lDoorStart;
          uVar13 = uVar21;
        }
        else {
                    /* Begin: lexical_block_0_1_0_0 - Disjoint
                       Unresolved local var: CNodeAddress exitNode@[???] */
          CVar10 = CPathFind::AddNodeToNewInterior
                             (&ThePaths,pIVar26->m_exitPts[0].pos.x,pIVar26->m_exitPts[0].pos.y,
                              pIVar26->m_exitPts[0].pos.z,false,-1,-1,-1,-1,-1,-1);
          iVar12 = (int)pIVar26->m_exitPts[0].link1;
          if (-1 < iVar12) {
            CPathFind::AddInteriorLink(&ThePaths,uVar21,local_b8[lVar23] + iVar12);
          }
          iVar12 = (int)pIVar26->m_exitPts[0].link2;
          if (-1 < iVar12) {
            CPathFind::AddInteriorLink(&ThePaths,uVar21,local_b8[lVar23] + iVar12);
          }
          pIVar26->m_doorAddr = CVar10;
          fVar27 = pIVar26->m_exitPts[1].pos.x;
          fVar33 = pIVar26->m_exitPts[1].pos.y;
          fVar29 = pIVar26->m_exitPts[1].pos.z;
          (pIVar26->m_doorPos).z = pIVar26->m_exitPts[0].pos.z;
          RVar6 = pIVar26->m_exitPts[0].pos.y;
          (pIVar26->m_doorPos).x = pIVar26->m_exitPts[0].pos.x;
          (pIVar26->m_doorPos).y = RVar6;
          iVar12 = uVar21 + 1;
          CPathFind::AddNodeToNewInterior
                    (&ThePaths,fVar27,fVar33,fVar29,this->m_groupType != '\0',-1,-1,-1,-1,-1,-1);
          CPathFind::AddInteriorLink(&ThePaths,iVar12,uVar21);
          CVar10 = CPathFind::FindNearestExteriorNodeToInteriorNode(&ThePaths,iVar12);
          if ((~(uint)CVar10 & 0xffff) == 0) {
            local_f8[(int)uVar24] = iVar12;
            lVar3 = (long)(int)uVar24;
            *(RwReal *)((long)&uStack_1b4 + lVar3 * 0xc + 4) = pIVar26->m_exitPts[1].pos.z;
            RVar6 = pIVar26->m_exitPts[1].pos.x;
            RVar7 = pIVar26->m_exitPts[1].pos.y;
            lVar15 = (long)(int)uVar24;
            uVar24 = uVar24 + 1;
            local_98[lVar15] = '\0';
            (&local_1b8 + lVar3 * 3)[0] = RVar6;
            (&local_1b8 + lVar3 * 3)[1] = RVar7;
          }
          else {
            pIVar26->m_exitAddr = CVar10;
            pCVar16 = ThePaths.pNodes[CVar10.Region];
            uVar13 = (uint)CVar10 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
            sVar38 = pCVar16[uVar13].CoorsY;
            sVar39 = pCVar16[uVar13].CoorsZ;
            (pIVar26->m_exitPos).x = (float)(int)pCVar16[uVar13].CoorsX * 0.125;
            (pIVar26->m_exitPos).y = (float)(int)sVar38 * 0.125;
            (pIVar26->m_exitPos).z = (float)(int)sVar39 * 0.125;
            if (this->m_groupType == '\0') {
                    /* Begin: lexical_block_0_1_0_0_1
                       Unresolved local var: CVector pos1@[???]
                       Unresolved local var: CVector pos2@[???]
                       Unresolved local var: CVector pos12@[???] */
              pCVar16 = ThePaths.pNodes[CVar10.Region];
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
              uVar28 = pIVar26->m_exitPts[1].pos.y;
              uVar34 = pIVar26->m_exitPts[1].pos.z;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              uVar41 = NEON_scvtf(CONCAT44((int)pCVar16[uVar13].CoorsZ,(int)pCVar16[uVar13].CoorsY),
                                  4);
              fVar29 = -(float)uVar28 + (float)uVar41 * 0.125;
              fVar27 = -(float)uVar34 + (float)((ulong)uVar41 >> 0x20) * 0.125;
              fVar33 = (float)(int)pCVar16[uVar13].CoorsX * 0.125 - pIVar26->m_exitPts[1].pos.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
              if (fVar29 * fVar29 + fVar33 * fVar33 + fVar27 * fVar27 <= 9.0) {
                CPathFind::AddInteriorLinkToExternalNode(&ThePaths,iVar12,CVar10);
              }
            }
          }
          pCVar14 = pIVar26->m_box;
          uVar13 = uVar21 + 2;
          bVar8 = true;
          cVar11 = pCVar14->m_lDoorStart;
          local_1c4 = uVar21;
        }
        Node1 = uVar13;
        if (-1 < cVar11) {
                    /* Begin: lexical_block_0_1_0_1
                       Unresolved local var: CNodeAddress exitNode@[???] */
          CVar10 = CPathFind::AddNodeToNewInterior
                             (&ThePaths,pIVar26->m_exitPts[2].pos.x,pIVar26->m_exitPts[2].pos.y,
                              pIVar26->m_exitPts[2].pos.z,false,-1,-1,-1,-1,-1,-1);
          iVar12 = (int)pIVar26->m_exitPts[2].link1;
          if (iVar12 != -1) {
            CPathFind::AddInteriorLink(&ThePaths,uVar13,local_b8[lVar23] + iVar12);
          }
          iVar12 = (int)pIVar26->m_exitPts[2].link2;
          if (iVar12 != -1) {
            CPathFind::AddInteriorLink(&ThePaths,uVar13,local_b8[lVar23] + iVar12);
          }
          if (!bVar8) {
            pIVar26->m_doorAddr = CVar10;
            (pIVar26->m_doorPos).z = pIVar26->m_exitPts[2].pos.z;
            RVar6 = pIVar26->m_exitPts[2].pos.y;
            (pIVar26->m_doorPos).x = pIVar26->m_exitPts[2].pos.x;
            (pIVar26->m_doorPos).y = RVar6;
          }
          iVar12 = uVar13 + 1;
          CPathFind::AddNodeToNewInterior
                    (&ThePaths,pIVar26->m_exitPts[3].pos.x,pIVar26->m_exitPts[3].pos.y,
                     pIVar26->m_exitPts[3].pos.z,false,-1,-1,-1,-1,-1,-1);
          CPathFind::AddInteriorLink(&ThePaths,iVar12,uVar13);
          CVar10 = CPathFind::FindNearestExteriorNodeToInteriorNode(&ThePaths,iVar12);
          if ((~(uint)CVar10 & 0xffff) == 0) {
            local_f8[(int)uVar24] = iVar12;
            lVar3 = (long)(int)uVar24;
            *(RwReal *)((long)&uStack_1b4 + lVar3 * 0xc + 4) = pIVar26->m_exitPts[3].pos.z;
            RVar6 = pIVar26->m_exitPts[3].pos.x;
            RVar7 = pIVar26->m_exitPts[3].pos.y;
            lVar15 = (long)(int)uVar24;
            uVar24 = uVar24 + 1;
            local_98[lVar15] = '\0';
            (&local_1b8 + lVar3 * 3)[0] = RVar6;
            (&local_1b8 + lVar3 * 3)[1] = RVar7;
          }
          else {
            pIVar26->m_exitAddr = CVar10;
            pCVar16 = ThePaths.pNodes[CVar10.Region];
            uVar21 = (uint)CVar10 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
            sVar38 = pCVar16[uVar21].CoorsY;
            sVar39 = pCVar16[uVar21].CoorsZ;
            (pIVar26->m_exitPos).x = (float)(int)pCVar16[uVar21].CoorsX * 0.125;
            (pIVar26->m_exitPos).y = (float)(int)sVar38 * 0.125;
            (pIVar26->m_exitPos).z = (float)(int)sVar39 * 0.125;
            if (this->m_groupType == '\0') {
                    /* Begin: lexical_block_0_1_0_1_1
                       Unresolved local var: CVector pos1@[???]
                       Unresolved local var: CVector pos2@[???]
                       Unresolved local var: CVector pos12@[???] */
              pCVar16 = ThePaths.pNodes[CVar10.Region];
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
              uVar30 = pIVar26->m_exitPts[3].pos.y;
              uVar35 = pIVar26->m_exitPts[3].pos.z;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              uVar41 = NEON_scvtf(CONCAT44((int)pCVar16[uVar21].CoorsZ,(int)pCVar16[uVar21].CoorsY),
                                  4);
              fVar29 = -(float)uVar30 + (float)uVar41 * 0.125;
              fVar27 = -(float)uVar35 + (float)((ulong)uVar41 >> 0x20) * 0.125;
              fVar33 = (float)(int)pCVar16[uVar21].CoorsX * 0.125 - pIVar26->m_exitPts[3].pos.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
              if (fVar29 * fVar29 + fVar33 * fVar33 + fVar27 * fVar27 <= 9.0) {
                CPathFind::AddInteriorLinkToExternalNode(&ThePaths,iVar12,CVar10);
              }
            }
          }
          pCVar14 = pIVar26->m_box;
          Node1 = uVar13 + 2;
          bVar8 = true;
          unaff_w28 = uVar13;
        }
        if (-1 < pCVar14->m_tDoorStart) {
                    /* Begin: lexical_block_0_1_0_2
                       Unresolved local var: CNodeAddress exitNode@[???] */
          CVar10 = CPathFind::AddNodeToNewInterior
                             (&ThePaths,pIVar26->m_exitPts[4].pos.x,pIVar26->m_exitPts[4].pos.y,
                              pIVar26->m_exitPts[4].pos.z,false,-1,-1,-1,-1,-1,-1);
          iVar12 = (int)pIVar26->m_exitPts[4].link1;
          if (iVar12 != -1) {
            CPathFind::AddInteriorLink(&ThePaths,Node1,local_b8[lVar23] + iVar12);
          }
          iVar12 = (int)pIVar26->m_exitPts[4].link2;
          if (iVar12 != -1) {
            CPathFind::AddInteriorLink(&ThePaths,Node1,local_b8[lVar23] + iVar12);
          }
          if (!bVar8) {
            pIVar26->m_doorAddr = CVar10;
            (pIVar26->m_doorPos).z = pIVar26->m_exitPts[4].pos.z;
            RVar6 = pIVar26->m_exitPts[4].pos.y;
            (pIVar26->m_doorPos).x = pIVar26->m_exitPts[4].pos.x;
            (pIVar26->m_doorPos).y = RVar6;
          }
          iVar12 = Node1 + 1;
          CPathFind::AddNodeToNewInterior
                    (&ThePaths,pIVar26->m_exitPts[5].pos.x,pIVar26->m_exitPts[5].pos.y,
                     pIVar26->m_exitPts[5].pos.z,false,-1,-1,-1,-1,-1,-1);
          CPathFind::AddInteriorLink(&ThePaths,iVar12,Node1);
          CVar10 = CPathFind::FindNearestExteriorNodeToInteriorNode(&ThePaths,iVar12);
          if ((~(uint)CVar10 & 0xffff) == 0) {
            local_f8[(int)uVar24] = iVar12;
            lVar3 = (long)(int)uVar24;
            *(RwReal *)((long)&uStack_1b4 + lVar3 * 0xc + 4) = pIVar26->m_exitPts[5].pos.z;
            RVar6 = pIVar26->m_exitPts[5].pos.x;
            RVar7 = pIVar26->m_exitPts[5].pos.y;
            lVar15 = (long)(int)uVar24;
            uVar24 = uVar24 + 1;
            local_98[lVar15] = '\0';
            (&local_1b8 + lVar3 * 3)[0] = RVar6;
            (&local_1b8 + lVar3 * 3)[1] = RVar7;
          }
          else {
            pIVar26->m_exitAddr = CVar10;
            pCVar16 = ThePaths.pNodes[CVar10.Region];
            uVar21 = (uint)CVar10 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
            sVar38 = pCVar16[uVar21].CoorsY;
            sVar39 = pCVar16[uVar21].CoorsZ;
            (pIVar26->m_exitPos).x = (float)(int)pCVar16[uVar21].CoorsX * 0.125;
            (pIVar26->m_exitPos).y = (float)(int)sVar38 * 0.125;
            (pIVar26->m_exitPos).z = (float)(int)sVar39 * 0.125;
            if (this->m_groupType == '\0') {
                    /* Begin: lexical_block_0_1_0_2_1
                       Unresolved local var: CVector pos1@[???]
                       Unresolved local var: CVector pos2@[???]
                       Unresolved local var: CVector pos12@[???] */
              pCVar16 = ThePaths.pNodes[CVar10.Region];
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
              uVar31 = pIVar26->m_exitPts[5].pos.y;
              uVar36 = pIVar26->m_exitPts[5].pos.z;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              uVar41 = NEON_scvtf(CONCAT44((int)pCVar16[uVar21].CoorsZ,(int)pCVar16[uVar21].CoorsY),
                                  4);
              fVar29 = -(float)uVar31 + (float)uVar41 * 0.125;
              fVar27 = -(float)uVar36 + (float)((ulong)uVar41 >> 0x20) * 0.125;
              fVar33 = (float)(int)pCVar16[uVar21].CoorsX * 0.125 - pIVar26->m_exitPts[5].pos.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
              if (fVar29 * fVar29 + fVar33 * fVar33 + fVar27 * fVar27 <= 9.0) {
                CPathFind::AddInteriorLinkToExternalNode(&ThePaths,iVar12,CVar10);
              }
            }
          }
          pCVar14 = pIVar26->m_box;
          pIVar22 = (InteriorGroup_c *)(ulong)Node1;
          Node1 = Node1 + 2;
          bVar8 = true;
        }
        uVar21 = Node1;
        if (-1 < pCVar14->m_rDoorStart) {
                    /* Begin: lexical_block_0_1_0_3
                       Unresolved local var: CNodeAddress exitNode@[???] */
          CVar10 = CPathFind::AddNodeToNewInterior
                             (&ThePaths,pIVar26->m_exitPts[6].pos.x,pIVar26->m_exitPts[6].pos.y,
                              pIVar26->m_exitPts[6].pos.z,false,-1,-1,-1,-1,-1,-1);
          iVar12 = (int)pIVar26->m_exitPts[6].link1;
          if (iVar12 != -1) {
            CPathFind::AddInteriorLink(&ThePaths,Node1,local_b8[lVar23] + iVar12);
          }
          iVar12 = (int)pIVar26->m_exitPts[6].link2;
          if (iVar12 != -1) {
            CPathFind::AddInteriorLink(&ThePaths,Node1,local_b8[lVar23] + iVar12);
          }
          if (!bVar8) {
            pIVar26->m_doorAddr = CVar10;
            (pIVar26->m_doorPos).z = pIVar26->m_exitPts[6].pos.z;
            RVar6 = pIVar26->m_exitPts[6].pos.y;
            (pIVar26->m_doorPos).x = pIVar26->m_exitPts[6].pos.x;
            (pIVar26->m_doorPos).y = RVar6;
          }
          iVar12 = Node1 + 1;
          CPathFind::AddNodeToNewInterior
                    (&ThePaths,pIVar26->m_exitPts[7].pos.x,pIVar26->m_exitPts[7].pos.y,
                     pIVar26->m_exitPts[7].pos.z,false,-1,-1,-1,-1,-1,-1);
          CPathFind::AddInteriorLink(&ThePaths,iVar12,Node1);
          CVar10 = CPathFind::FindNearestExteriorNodeToInteriorNode(&ThePaths,iVar12);
          if ((~(uint)CVar10 & 0xffff) == 0) {
            local_f8[(int)uVar24] = iVar12;
            lVar3 = (long)(int)uVar24;
            *(RwReal *)((long)&uStack_1b4 + lVar3 * 0xc + 4) = pIVar26->m_exitPts[7].pos.z;
            RVar6 = pIVar26->m_exitPts[7].pos.x;
            RVar7 = pIVar26->m_exitPts[7].pos.y;
            lVar15 = (long)(int)uVar24;
            uVar24 = uVar24 + 1;
            local_98[lVar15] = '\0';
            (&local_1b8 + lVar3 * 3)[0] = RVar6;
            (&local_1b8 + lVar3 * 3)[1] = RVar7;
          }
          else {
            pIVar26->m_exitAddr = CVar10;
            pCVar16 = ThePaths.pNodes[CVar10.Region];
            uVar21 = (uint)CVar10 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
            sVar38 = pCVar16[uVar21].CoorsY;
            sVar39 = pCVar16[uVar21].CoorsZ;
            (pIVar26->m_exitPos).x = (float)(int)pCVar16[uVar21].CoorsX * 0.125;
            (pIVar26->m_exitPos).y = (float)(int)sVar38 * 0.125;
            (pIVar26->m_exitPos).z = (float)(int)sVar39 * 0.125;
            if (this->m_groupType == '\0') {
                    /* Begin: lexical_block_0_1_0_3_1
                       Unresolved local var: CVector pos1@[???]
                       Unresolved local var: CVector pos2@[???]
                       Unresolved local var: CVector pos12@[???] */
              pCVar16 = ThePaths.pNodes[CVar10.Region];
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
              uVar32 = pIVar26->m_exitPts[7].pos.y;
              uVar37 = pIVar26->m_exitPts[7].pos.z;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              uVar41 = NEON_scvtf(CONCAT44((int)pCVar16[uVar21].CoorsZ,(int)pCVar16[uVar21].CoorsY),
                                  4);
              fVar29 = -(float)uVar32 + (float)uVar41 * 0.125;
              fVar27 = -(float)uVar37 + (float)((ulong)uVar41 >> 0x20) * 0.125;
              fVar33 = (float)(int)pCVar16[uVar21].CoorsX * 0.125 - pIVar26->m_exitPts[7].pos.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
              if (fVar29 * fVar29 + fVar33 * fVar33 + fVar27 * fVar27 <= 9.0) {
                CPathFind::AddInteriorLinkToExternalNode(&ThePaths,iVar12,CVar10);
              }
            }
          }
          uVar21 = Node1 + 2;
          unaff_x27 = (ulong)Node1;
        }
        if (pIVar26->m_numGotoPts == '\0') {
                    /* Begin: lexical_block_0_1_0 - Disjoint
                       Unresolved local var: Interior_c * pInterior@[???]
                       Unresolved local var: int32 leftNode@[???]
                       Unresolved local var: int32 mainNode@[???]
                       Unresolved local var: int32 topNode@[???]
                       Unresolved local var: int32 rightNode@[???]
                       Unresolved local var: bool8 setupDoorNode@[???] */
          pCVar14 = pIVar26->m_box;
          IVar2 = (Int32)pIVar22;
          if (-1 < pCVar14->m_door) {
            if (-1 < pCVar14->m_lDoorStart) {
              CPathFind::AddInteriorLink(&ThePaths,local_1c4,unaff_w28);
              pCVar14 = pIVar26->m_box;
            }
            if (-1 < pCVar14->m_tDoorStart) {
              CPathFind::AddInteriorLink(&ThePaths,local_1c4,IVar2);
              pCVar14 = pIVar26->m_box;
            }
            if (-1 < pCVar14->m_rDoorStart) {
              CPathFind::AddInteriorLink(&ThePaths,local_1c4,(Int32)unaff_x27);
              pCVar14 = pIVar26->m_box;
            }
          }
          if (-1 < pCVar14->m_tDoorStart) {
            if (-1 < pCVar14->m_lDoorStart) {
              CPathFind::AddInteriorLink(&ThePaths,IVar2,unaff_w28);
              pCVar14 = pIVar26->m_box;
            }
            if (-1 < pCVar14->m_rDoorStart) {
              CPathFind::AddInteriorLink(&ThePaths,IVar2,(Int32)unaff_x27);
            }
          }
        }
      }
      lVar23 = lVar23 + 1;
    } while (lVar23 != 8);
                    /* Begin: lexical_block_0_2
                       Unresolved local var: int32 i@[???] */
    if (0 < (int)uVar24) {
      uVar25 = 0;
      do {
        if (local_98[uVar25] == '\0') {
          uVar17 = uVar25;
          fVar33 = (float)0x4e6e6b28;
          uVar21 = 0xffffffff;
          do {
            uVar13 = uVar21;
            uVar18 = (ulong)(int)uVar17;
            puVar1 = (undefined8 *)(((ulong)&local_1b8 | 4) + (long)(int)uVar17 * 0xc);
            uVar5 = uVar18;
            do {
              puVar19 = puVar1;
              uVar17 = uVar5 + 1;
              if ((long)(int)uVar24 <= (long)uVar17) {
                if (3.0 <= fVar33) {
                  CPathFind::RemoveInteriorLinks(&ThePaths,local_f8[uVar25]);
                }
                else {
                  IVar2 = local_f8[uVar25];
                  Node2 = local_f8[(int)uVar13];
                  local_98[uVar25] = '\x01';
                  local_98[(int)uVar13] = '\x01';
                  CPathFind::AddInteriorLink(&ThePaths,IVar2,Node2);
                }
                goto LAB_00630880;
              }
              lVar23 = uVar5 + 1;
              puVar1 = (undefined8 *)((long)puVar19 + 0xc);
              uVar21 = (int)uVar18 + 1;
              uVar18 = (ulong)uVar21;
              uVar5 = uVar17;
            } while (local_98[lVar23] != '\0');
                    /* Begin: lexical_block_0_2_0
                       Unresolved local var: float closestDistSq@[???]
                       Unresolved local var: int32 nodeToJoinTo@[???]
                       Begin: lexical_block_0_2_0_0
                       Unresolved local var: int32 j@[???]
                       Begin: lexical_block_0_2_0_0_0
                       Unresolved local var: RwV3d vec@[???]
                       Unresolved local var: float distSq@[???] */
            uVar41 = *(undefined8 *)((long)&uStack_1b4 + uVar25 * 0xc);
            uVar42 = *puVar1;
            fVar29 = (&local_1b8)[uVar25 * 3] - *(float *)(puVar19 + 1);
            fVar27 = (float)uVar41 - (float)uVar42;
            fVar40 = (float)((ulong)uVar41 >> 0x20) - (float)((ulong)uVar42 >> 0x20);
            fVar29 = fVar27 * fVar27 + fVar29 * fVar29 + fVar40 * fVar40;
            bVar8 = fVar33 <= fVar29;
            fVar33 = (float)NEON_fminnm(fVar29,fVar33);
            if (bVar8) {
              uVar21 = uVar13;
            }
          } while( true );
        }
LAB_00630880:
        uVar25 = uVar25 + 1;
      } while (uVar25 != uVar24);
    }
    CPathFind::CompleteNewInterior(&ThePaths,(CNodeAddress *)0x0);
    this->m_pathsSetup = '\x01';
  }
  if (*(long *)(lVar4 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62fc88` | **CALLOTHER** | `(unique, 0x10000195, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x62fc8c` | **INT_ADD** | `(unique, 0x10002718, 8)` | `(unique, 0x10000195, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x62fc8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x62fc8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002718, 8)` | Type cast without changing bit representation |
| 4 | `0x62fc98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6313dc, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x62fc98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x62fca0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x62fca0` | **CBRANCH** | `` | `(ram, 0x6308a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x62fcac` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x62fcac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x62fcb8` | **CALL** | `` | `(ram, 0x331650, 8), (unique, 0x10000898, 8), (register, 0x4008, 4)` | Direct function call |
| 11 | `0x62fcb8` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x62fcb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x62fcb8` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x62fcbc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x62fcc0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x62fcc4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x62fcd0` | **COPY** | `(unique, 0x100026c8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x62fcd4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100026c8, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x62fcd4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x62fcd4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x62fcd4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x62fcd4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x62fcd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x62fcd4` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x62fcd8` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x62fcd8` | **PTRSUB** | `(unique, 0x10000a90, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x62fcd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a90, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x62fcdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x62fcdc` | **CBRANCH** | `` | `(ram, 0x62fe0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x62fce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 31 | `0x62fce0` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x62fce0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000aa8, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x62fce4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x62fce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x62fcec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 36 | `0x62fcec` | **CBRANCH** | `` | `(ram, 0x62fe08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x62fcec` | **COPY** | `(unique, 0x100026fc, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 38 | `0x62fcf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c68, 8)` | Load value from memory address |
| 39 | `0x62fcf0` | **PTRSUB** | `(unique, 0x10001c58, 8)` | `(register, 0x40d0, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x62fcf0` | **PTRSUB** | `(unique, 0x10001c68, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x62fcf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c58, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x62fcf4` | **LOAD** | `(unique, 0x100002cd, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x62fcf4` | **PTRSUB** | `(unique, 0x10001c70, 8)` | `(register, 0x40d0, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x62fcf4` | **PTRSUB** | `(unique, 0x100020d8, 8)` | `(unique, 0x10001c70, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x62fcf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x62fcf8` | **LOAD** | `(unique, 0x10000459, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x62fcf8` | **PTRSUB** | `(unique, 0x10001c80, 8)` | `(register, 0x40d0, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x62fcf8` | **PTRSUB** | `(unique, 0x100020e8, 8)` | `(unique, 0x10001c80, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x62fcf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x62fd1c` | **CALL** | `` | `(ram, 0x31c360, 8), (unique, 0x100008a0, 8), (register, 0x5000, 4), (...` | Direct function call |
| 51 | `0x62fd1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x62fd1c` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x62fd20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ca0, 8)` | Load value from memory address |
| 54 | `0x62fd20` | **PTRSUB** | `(unique, 0x10001c90, 8)` | `(register, 0x40d0, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x62fd20` | **PTRSUB** | `(unique, 0x10001ca0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x62fd20` | **PTRADD** | `(unique, 0x100020f8, 8)` | `(unique, 0x10001c90, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x62fd20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x62fd24` | **LOAD** | `(unique, 0x100002d1, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x62fd24` | **PTRSUB** | `(unique, 0x10001ca8, 8)` | `(register, 0x40d0, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x62fd24` | **PTRADD** | `(unique, 0x10002108, 8)` | `(unique, 0x10001ca8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x62fd24` | **PTRSUB** | `(unique, 0x10002110, 8)` | `(unique, 0x10002108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x62fd24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002110, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x62fd28` | **LOAD** | `(unique, 0x1000045d, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x62fd28` | **PTRSUB** | `(unique, 0x10001cb8, 8)` | `(register, 0x40d0, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x62fd28` | **PTRADD** | `(unique, 0x10002120, 8)` | `(unique, 0x10001cb8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x62fd28` | **PTRSUB** | `(unique, 0x10002128, 8)` | `(unique, 0x10002120, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x62fd28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002128, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x62fd4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x62fd4c` | **INT_ZEXT** | `(unique, 0x10002720, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x62fd4c` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10002720, 8)` | Type cast without changing bit representation |
| 71 | `0x62fd50` | **CALL** | `` | `(ram, 0x31c360, 8), (unique, 0x100008a8, 8), (register, 0x5000, 4), (...` | Direct function call |
| 72 | `0x62fd50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x62fd50` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x62fd60` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x100008b0, 8), (unique, 0x22f00, 4), (r...` | Direct function call |
| 75 | `0x62fd60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x62fd60` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x62fd64` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x62fd64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x62fd6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 80 | `0x62fd6c` | **CBRANCH** | `` | `(ram, 0x62fe04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x62fd70` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x62fd78` | **PTRSUB** | `(unique, 0x10001cd0, 8)` | `(register, 0x40d0, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x62fd78` | **PTRADD** | `(unique, 0x10002138, 8)` | `(unique, 0x10001cd0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x62fd78` | **PTRSUB** | `(unique, 0x10002140, 8)` | `(unique, 0x10002138, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x62fd78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x62fd7c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 87 | `0x62fd80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ce0, 8)` | Load value from memory address |
| 88 | `0x62fd80` | **LOAD** | `(unique, 0x100002d5, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x62fd80` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x62fd80` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x62fd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x62fd80` | **PTRADD** | `(unique, 0x10002728, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x62fd80` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x62fd80` | **PTRSUB** | `(unique, 0x10001ce0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x62fd80` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002728, 8)` | Type cast without changing bit representation |
| 96 | `0x62fd84` | **LOAD** | `(unique, 0x10000461, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 97 | `0x62fda8` | **INT_ADD** | `(unique, 0x10002730, 8)` | `(register, 0x40d8, 8), (register, 0x40c8, 8)` | Integer addition |
| 98 | `0x62fda8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002730, 8)` | Type cast without changing bit representation |
| 99 | `0x62fdac` | **CALL** | `` | `(ram, 0x31c360, 8), (unique, 0x100008b8, 8), (register, 0x5000, 4), (...` | Direct function call |
| 100 | `0x62fdac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x62fdac` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x62fdb0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x40c8, 4)` | Integer addition |
| 103 | `0x62fdb0` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x62fdb4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 105 | `0x62fdc0` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x100008c0, 8), (unique, 0x10000519, 4),...` | Direct function call |
| 106 | `0x62fdc0` | **SUBPIECE** | `(unique, 0x10000519, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x62fdc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x62fdc0` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x62fdc4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000521, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x62fdc4` | **CBRANCH** | `` | `(ram, 0x62fddc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x62fdc4` | **INT_AND** | `(unique, 0x10000521, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Bitwise AND |
| 112 | `0x62fdc8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x40c8, 4)` | Integer addition |
| 113 | `0x62fdcc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 114 | `0x62fdd8` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x100008c8, 8), (unique, 0x10000519, 4),...` | Direct function call |
| 115 | `0x62fdd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x62fdd8` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x62fddc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x62fddc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 119 | `0x62fddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x62fddc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x62fde0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 122 | `0x62fde4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x62fdec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10002738, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 124 | `0x62fdec` | **CBRANCH** | `` | `(ram, 0x62fd80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x62fdec` | **CAST** | `(unique, 0x10002738, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 126 | `0x62fdf8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (register, 0x40c8, 4)` | Integer addition |
| 127 | `0x62fdf8` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x62fe00` | **BRANCH** | `` | `(ram, 0x62fe08, 1)` | Unconditional jump to target address |
| 129 | `0x62fe00` | **COPY** | `(unique, 0x10002700, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 130 | `0x62fe04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Integer addition |
| 131 | `0x62fe08` | **INT_SEXT** | `(unique, 0x9c00, 4)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 132 | `0x62fe08` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x40a8, 4), (unique, 0x9c00, 4)` | Integer addition |
| 133 | `0x62fe08` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x62fe08` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x62fe08` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x23d00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x62fe08` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4b100, 1), (unique, 0x4ab00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x62fe08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x62fe08` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x100026fc, 4), (unique, 0x10002700, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x62fe0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 140 | `0x62fe0c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x62fe0c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x62fe0c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x62fe0c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x62fe0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x62fe0c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x62fe10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 147 | `0x62fe14` | **CBRANCH** | `` | `(ram, 0x62fcd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x62fe18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x62fe24` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x62fe28` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 151 | `0x62fe2c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 152 | `0x62fe48` | **BRANCH** | `` | `(ram, 0x62feec, 1)` | Unconditional jump to target address |
| 153 | `0x62fe4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x62fe4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x62fe50` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x62fe50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x62fe54` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 158 | `0x62fe54` | **CBRANCH** | `` | `(ram, 0x62feac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 159 | `0x62fe54` | **SUBPIECE** | `(unique, 0x1000059d, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x62fe54` | **SUBPIECE** | `(unique, 0x100005ad, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x62fe58` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x62fe58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x62fe5c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 164 | `0x62fe5c` | **CBRANCH** | `` | `(ram, 0x62fe74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x62fe6c` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x100008d0, 8), (unique, 0x10001621, 4),...` | Direct function call |
| 166 | `0x62fe6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x62fe6c` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x62fe70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x62fe70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x62fe74` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 171 | `0x62fe74` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x62fe74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x62fe74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x62fe78` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 175 | `0x62fe78` | **CBRANCH** | `` | `(ram, 0x62fe90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x62fe88` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x100008d8, 8), (unique, 0x10001621, 4),...` | Direct function call |
| 177 | `0x62fe88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x62fe88` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x62fe8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x62fe8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x62fe90` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x62fe90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x62fe90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x62fe90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x62fe94` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 186 | `0x62fe94` | **CBRANCH** | `` | `(ram, 0x62feac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 187 | `0x62fea4` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x100008e0, 8), (unique, 0x10001621, 4),...` | Direct function call |
| 188 | `0x62fea4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x62fea4` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x62fea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x62fea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x62feac` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 193 | `0x62feac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x62feac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x62feac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x62feb0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 197 | `0x62feb0` | **CBRANCH** | `` | `(ram, 0x630780, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x62feb4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 199 | `0x62feb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x62feb8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 201 | `0x62feb8` | **CBRANCH** | `` | `(ram, 0x62fed0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x62fec8` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x100008e8, 8), (unique, 0x1000059d, 4),...` | Direct function call |
| 203 | `0x62fec8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x62fec8` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x62fecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x62fecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x62fed0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 208 | `0x62fed0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x62fed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x62fed0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x62fed4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 212 | `0x62fed4` | **CBRANCH** | `` | `(ram, 0x630780, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x62fee4` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x100008f0, 8), (unique, 0x1000059d, 4),...` | Direct function call |
| 214 | `0x62fee4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x62fee4` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x62fee8` | **BRANCH** | `` | `(ram, 0x630780, 1)` | Unconditional jump to target address |
| 217 | `0x62feec` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x62feec` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x62feec` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x62feec` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x62feec` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x62feec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(register, 0x4040, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x62feec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x62feec` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x62fef0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 226 | `0x62fef0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x62fef4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 228 | `0x62fef4` | **CBRANCH** | `` | `(ram, 0x630780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 229 | `0x62fef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x62fef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x62fefc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 232 | `0x62fefc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x62ff00` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 234 | `0x62ff00` | **CBRANCH** | `` | `(ram, 0x6300d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x62ff04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b60, 8)` | Load value from memory address |
| 236 | `0x62ff04` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x62ff04` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x62ff04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b50, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x62ff08` | **LOAD** | `(unique, 0x100002d9, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x62ff08` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x62ff08` | **PTRSUB** | `(unique, 0x10001647, 8)` | `(unique, 0x10000b68, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x62ff08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001647, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x62ff0c` | **LOAD** | `(unique, 0x10000465, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x62ff0c` | **PTRSUB** | `(unique, 0x10000b78, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x62ff0c` | **PTRSUB** | `(unique, 0x10001657, 8)` | `(unique, 0x10000b78, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x62ff0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001657, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x62ff30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c360, 8), (unique, 0x100008f8, 8), (register, 0x5000, 4), (...` | Direct function call |
| 248 | `0x62ff30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x62ff30` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x62ff34` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x62ff34` | **PTRSUB** | `(unique, 0x10000b88, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x62ff34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b88, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x62ff3c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 254 | `0x62ff3c` | **CBRANCH** | `` | `(ram, 0x62ff58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 255 | `0x62ff3c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 256 | `0x62ff44` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 257 | `0x62ff44` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x62ff44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ba8, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x62ff50` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | Integer addition |
| 260 | `0x62ff54` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x10000900, 8), (register, 0x40a8, 4), (...` | Direct function call |
| 261 | `0x62ff54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x62ff54` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x62ff58` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 264 | `0x62ff58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x62ff58` | **PTRSUB** | `(unique, 0x10000bb8, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x62ff58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bb8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x62ff60` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 268 | `0x62ff60` | **CBRANCH** | `` | `(ram, 0x62ff7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 269 | `0x62ff60` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 270 | `0x62ff68` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 271 | `0x62ff68` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x62ff68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000be8, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x62ff74` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | Integer addition |
| 274 | `0x62ff78` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x10000908, 8), (register, 0x40a8, 4), (...` | Direct function call |
| 275 | `0x62ff78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x62ff78` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x62ff7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 278 | `0x62ff7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x62ff7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x62ff80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x62ff80` | **PTRSUB** | `(unique, 0x10000c00, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x62ff80` | **PTRSUB** | `(unique, 0x1000168f, 8)` | `(unique, 0x10000c00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x62ff80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000168f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x62ff84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c20, 8)` | Load value from memory address |
| 285 | `0x62ff84` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x62ff84` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x62ff84` | **PTRADD** | `(unique, 0x1000169f, 8)` | `(unique, 0x10000c10, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x62ff84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000169f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x62ff88` | **LOAD** | `(unique, 0x100002dd, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x62ff88` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x62ff88` | **PTRADD** | `(unique, 0x100016af, 8)` | `(unique, 0x10000c28, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x62ff88` | **PTRSUB** | `(unique, 0x100016b7, 8)` | `(unique, 0x100016af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x62ff88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x62ff8c` | **LOAD** | `(unique, 0x10000469, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x62ff8c` | **PTRSUB** | `(unique, 0x10000c38, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x62ff8c` | **PTRADD** | `(unique, 0x100016c7, 8)` | `(unique, 0x10000c38, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x62ff8c` | **PTRSUB** | `(unique, 0x100016cf, 8)` | `(unique, 0x100016c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x62ff8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x62ff90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 300 | `0x62ff90` | **PTRSUB** | `(unique, 0x10000c48, 8)` | `(register, 0x40c8, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x62ff90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c48, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x62ff94` | **PTRSUB** | `(unique, 0x10002178, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x62ff94` | **PTRADD** | `(unique, 0x10002180, 8)` | `(unique, 0x10002178, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x62ff94` | **PTRSUB** | `(unique, 0x10002188, 8)` | `(unique, 0x10002180, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x62ff94` | **PTRSUB** | `(unique, 0x10002190, 8)` | `(unique, 0x10002188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x62ff94` | **PTRSUB** | `(unique, 0x10002198, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x62ff94` | **PTRADD** | `(unique, 0x100021a0, 8)` | `(unique, 0x10002198, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x62ff94` | **PTRSUB** | `(unique, 0x100021a8, 8)` | `(unique, 0x100021a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x62ff94` | **PTRSUB** | `(unique, 0x100021b0, 8)` | `(unique, 0x100021a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x62ff94` | **LOAD** | `(unique, 0x100021b8, 4)` | `(const, 0x1b1, 4), (unique, 0x10002190, 8)` | Load value from memory address |
| 311 | `0x62ff94` | **LOAD** | `(unique, 0x100021bc, 4)` | `(const, 0x1b1, 4), (unique, 0x100021b0, 8)` | Load value from memory address |
| 312 | `0x62ffa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021c8, 8), (unique, 0x100021b8, 4)` | Store value to memory address |
| 313 | `0x62ffa4` | **PTRSUB** | `(unique, 0x100021c0, 8)` | `(register, 0x40c8, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x62ffa4` | **PTRSUB** | `(unique, 0x100021c8, 8)` | `(unique, 0x100021c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x62ffa4` | **PTRSUB** | `(unique, 0x100021d0, 8)` | `(register, 0x40c8, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x62ffa4` | **PTRSUB** | `(unique, 0x100021d8, 8)` | `(unique, 0x100021d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x62ffa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021d8, 8), (unique, 0x100021bc, 4)` | Store value to memory address |
| 318 | `0x62ffb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 319 | `0x62ffb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x62ffc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 321 | `0x62ffc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 322 | `0x62ffcc` | **CALL** | `` | `(ram, 0x31c360, 8), (unique, 0x10000910, 8), (register, 0x5000, 4), (...` | Direct function call |
| 323 | `0x62ffcc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x62ffcc` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x62ffdc` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x10000918, 8), (unique, 0x22f00, 4), (r...` | Direct function call |
| 326 | `0x62ffdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x62ffdc` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x62ffe8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3317b0, 8), (unique, 0x10000920, 8), (unique, 0x22f00, 4)` | Direct function call |
| 329 | `0x62ffe8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x62ffe8` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x62ffec` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10002740, 4)` | Bitwise NOT (one's complement) |
| 332 | `0x62ffec` | **CAST** | `(unique, 0x10002740, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 333 | `0x62fff0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 334 | `0x62fff4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 335 | `0x62fff4` | **CBRANCH** | `` | `(ram, 0x6300e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 336 | `0x62fff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 337 | `0x62fff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x62fffc` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 339 | `0x62fffc` | **INT_ZEXT** | `(unique, 0x100021e0, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 340 | `0x62fffc` | **INT_ZEXT** | `(unique, 0x100021e8, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 341 | `0x630000` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x630000` | **PTRSUB** | `(unique, 0x100009f0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x630000` | **PTRSUB** | `(unique, 0x100014e0, 8)` | `(unique, 0x100009f0, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x630000` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100014e0, 8), (unique, 0x100021e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x630004` | **INT_RIGHT** | `(unique, 0x100005f9, 4)` | `(unique, 0x10002760, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 346 | `0x630004` | **INT_ZEXT** | `(unique, 0x100021f0, 8)` | `(unique, 0x100005f9, 4)` | Zero-extend integer to a larger bit-width |
| 347 | `0x630004` | **INT_ZEXT** | `(unique, 0x100021f8, 8)` | `(unique, 0x100005f9, 4)` | Zero-extend integer to a larger bit-width |
| 348 | `0x630004` | **INT_ZEXT** | `(unique, 0x10002200, 8)` | `(unique, 0x100005f9, 4)` | Zero-extend integer to a larger bit-width |
| 349 | `0x630004` | **INT_ZEXT** | `(unique, 0x10002208, 8)` | `(unique, 0x100005f9, 4)` | Zero-extend integer to a larger bit-width |
| 350 | `0x630004` | **INT_ZEXT** | `(unique, 0x10002210, 8)` | `(unique, 0x100005f9, 4)` | Zero-extend integer to a larger bit-width |
| 351 | `0x630004` | **INT_ZEXT** | `(unique, 0x10002218, 8)` | `(unique, 0x100005f9, 4)` | Zero-extend integer to a larger bit-width |
| 352 | `0x630004` | **CAST** | `(unique, 0x10002760, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 353 | `0x630010` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 354 | `0x630010` | **PTRADD** | `(unique, 0x10001d48, 8)` | `(register, 0x4050, 8), (unique, 0x100021f0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x630010` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001d48, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x630014` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 357 | `0x630014` | **PTRADD** | `(unique, 0x10001d58, 8)` | `(register, 0x4050, 8), (unique, 0x100021f8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x630014` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001d58, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x630018` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 360 | `0x630018` | **PTRADD** | `(unique, 0x10001d68, 8)` | `(register, 0x4050, 8), (unique, 0x10002200, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x630018` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001d68, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x63001c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 363 | `0x630028` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 364 | `0x63002c` | **INT2FLOAT** | `(unique, 0x100002e5, 4)` | `(unique, 0x1000019d, 4)` | P-code operation |
| 365 | `0x63002c` | **INT_SEXT** | `(unique, 0x1000019d, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 366 | `0x630030` | **INT2FLOAT** | `(unique, 0x10000471, 4)` | `(unique, 0x100003a9, 4)` | P-code operation |
| 367 | `0x630030` | **INT_SEXT** | `(unique, 0x100003a9, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 368 | `0x630034` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 369 | `0x630038` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(unique, 0x100002e5, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 370 | `0x63003c` | **FLOAT_MULT** | `(unique, 0x10000475, 4)` | `(unique, 0x10000471, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 371 | `0x630040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c80, 8), (register, 0x5000, 4)` | Store value to memory address |
| 372 | `0x630040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x630040` | **PTRSUB** | `(unique, 0x10000c80, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x630044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002e9, 4)` | Store value to memory address |
| 375 | `0x630044` | **PTRSUB** | `(unique, 0x10000c88, 8)` | `(register, 0x40c8, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x630044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c88, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x630048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000475, 4)` | Store value to memory address |
| 378 | `0x630048` | **PTRSUB** | `(unique, 0x10000c98, 8)` | `(register, 0x40c8, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x630048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c98, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x63004c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 381 | `0x63004c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x630050` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 383 | `0x630050` | **CBRANCH** | `` | `(ram, 0x630118, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 384 | `0x630058` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x630058` | **PTRSUB** | `(unique, 0x100014f8, 8)` | `(unique, 0x10000a00, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x630058` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100014f8, 8), (unique, 0x100021e8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x63005c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 388 | `0x630060` | **PTRSUB** | `(unique, 0x10002220, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x630060` | **PTRADD** | `(unique, 0x10002228, 8)` | `(unique, 0x10002220, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x630060` | **PTRSUB** | `(unique, 0x10002230, 8)` | `(unique, 0x10002228, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x630060` | **PTRSUB** | `(unique, 0x10002238, 8)` | `(unique, 0x10002230, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x630060` | **PTRSUB** | `(unique, 0x10002240, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x630060` | **PTRADD** | `(unique, 0x10002248, 8)` | `(unique, 0x10002240, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x630060` | **PTRSUB** | `(unique, 0x10002250, 8)` | `(unique, 0x10002248, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x630060` | **PTRSUB** | `(unique, 0x10002258, 8)` | `(unique, 0x10002250, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x630060` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002238, 8)` | Load value from memory address |
| 397 | `0x630060` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10002258, 8)` | Load value from memory address |
| 398 | `0x630064` | **LOAD** | `(unique, 0x10000479, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cd8, 8)` | Load value from memory address |
| 399 | `0x630064` | **PTRSUB** | `(unique, 0x10000cc8, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x630064` | **PTRSUB** | `(unique, 0x10000cd8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x630064` | **PTRADD** | `(unique, 0x1000171f, 8)` | `(unique, 0x10000cc8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x630064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000171f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x630070` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 404 | `0x630070` | **PTRADD** | `(unique, 0x10001db0, 8)` | `(register, 0x4048, 8), (unique, 0x10002208, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x630070` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001db0, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x630074` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 407 | `0x630074` | **PTRADD** | `(unique, 0x10001dc0, 8)` | `(register, 0x4048, 8), (unique, 0x10002210, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x630074` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001dc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x630078` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 410 | `0x630078` | **PTRADD** | `(unique, 0x10001dd0, 8)` | `(register, 0x4048, 8), (unique, 0x10002218, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x630078` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001dd0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x63007c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10002764, 4)` | Floating-point negation (unary minus) |
| 413 | `0x63007c` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10002768, 4)` | Floating-point negation (unary minus) |
| 414 | `0x63007c` | **CAST** | `(unique, 0x10002764, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 415 | `0x63007c` | **CAST** | `(unique, 0x10002768, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 416 | `0x630080` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 417 | `0x630088` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 418 | `0x630088` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 419 | `0x63008c` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 420 | `0x630090` | **INT2FLOAT** | `(unique, 0x100002f1, 4)` | `(unique, 0x100001a9, 4)` | P-code operation |
| 421 | `0x630090` | **INT_SEXT** | `(unique, 0x100001a9, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 422 | `0x630094` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 423 | `0x630094` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 424 | `0x630094` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 425 | `0x630094` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point addition |
| 426 | `0x630094` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 427 | `0x630094` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10002260, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x630094` | **INT_RIGHT** | `(unique, 0x10002260, 8)` | `(unique, 0x1000276c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 429 | `0x630094` | **CAST** | `(unique, 0x1000276c, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 430 | `0x630098` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100002f1, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 431 | `0x630098` | **FLOAT_SUB** | `(unique, 0x100002f5, 4)` | `(unique, 0x199c00, 4), (unique, 0x10000479, 4)` | Floating-point subtraction |
| 432 | `0x63009c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 433 | `0x63009c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 434 | `0x6300a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002f5, 4), (unique, 0x100002f5, 4)` | Floating-point multiplication |
| 435 | `0x6300a0` | **FLOAT_ADD** | `(unique, 0x100002f9, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 436 | `0x6300a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100002f9, 4), (register, 0x5004, 4)` | Floating-point addition |
| 437 | `0x6300b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x41100000, 4)` | Floating-point less-than-or-equal |
| 438 | `0x6300b0` | **CBRANCH** | `` | `(ram, 0x630118, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 439 | `0x6300c8` | **CALL** | `` | `(ram, 0x3254e0, 8), (unique, 0x10000928, 8), (unique, 0x22f00, 4), (r...` | Direct function call |
| 440 | `0x6300c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6300c8` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x6300cc` | **BRANCH** | `` | `(ram, 0x630118, 1)` | Unconditional jump to target address |
| 443 | `0x6300d0` | **COPY** | `(unique, 0x10000878, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 444 | `0x6300d4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 445 | `0x6300d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6300d8` | **INT_SLESS** | `(unique, 0x10001618, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 447 | `0x6300d8` | **CBRANCH** | `` | `(ram, 0x630130, 1), (unique, 0x10001618, 1)` | Conditional branch based on boolean condition |
| 448 | `0x6300d8` | **MULTIEQUAL** | `(unique, 0x10001610, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x6300d8` | **MULTIEQUAL** | `(unique, 0x10001619, 4)` | `(unique, 0x1000270c, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6300d8` | **MULTIEQUAL** | `(unique, 0x1000161d, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6300d8` | **MULTIEQUAL** | `(unique, 0x10001621, 4)` | `(unique, 0x10002710, 4), (unique, 0x10002714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6300d8` | **MULTIEQUAL** | `(unique, 0x10001625, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6300d8` | **MULTIEQUAL** | `(unique, 0x1000162d, 1)` | `(unique, 0x10000878, 1), (unique, 0x1000087d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x6300d8` | **MULTIEQUAL** | `(unique, 0x4ab00, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x6300d8` | **COPY** | `(unique, 0x100026d0, 4)` | `(unique, 0x10001619, 4)` | Direct copy/assignment of a value |
| 456 | `0x6300d8` | **COPY** | `(unique, 0x10002704, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 457 | `0x6300d8` | **COPY** | `(unique, 0x1000270c, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 458 | `0x6300d8` | **COPY** | `(unique, 0x10002710, 4)` | `(stack, 0xfffffffffffffe3c, 4)` | Direct copy/assignment of a value |
| 459 | `0x6300e8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10002744, 4)` | Sign-extend integer to a larger bit-width |
| 460 | `0x6300e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 461 | `0x6300e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6300e8` | **PTRSUB** | `(unique, 0x10000d08, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x6300e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d08, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x6300e8` | **CAST** | `(unique, 0x10002744, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 465 | `0x6300ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 466 | `0x6300ec` | **PTRSUB** | `(unique, 0x10000d18, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x6300ec` | **PTRADD** | `(unique, 0x10001747, 8)` | `(unique, 0x10000d18, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x6300ec` | **PTRSUB** | `(unique, 0x1000174f, 8)` | `(unique, 0x10001747, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6300ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000174f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x6300f8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10002748, 4)` | Sign-extend integer to a larger bit-width |
| 471 | `0x6300f8` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc, 8)` | Integer multiplication |
| 472 | `0x6300f8` | **PTRSUB** | `(unique, 0x10000d38, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x6300f8` | **INT_MULT** | `(unique, 0x1000175f, 8)` | `(unique, 0x6db00, 8), (const, 0x3, 8)` | Integer multiplication |
| 474 | `0x6300f8` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000d38, 8), (unique, 0x1000175f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x6300f8` | **CAST** | `(unique, 0x10002748, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 476 | `0x6300fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 477 | `0x6300fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6300fc` | **INT_ADD** | `(unique, 0x10001777, 8)` | `(unique, 0x6df00, 8), (const, 0x4, 8)` | Integer addition |
| 479 | `0x6300fc` | **PTRSUB** | `(unique, 0x1000177f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x6300fc` | **INT_ADD** | `(unique, 0x10002754, 8)` | `(unique, 0x1000274c, 8), (unique, 0x10001777, 8)` | Integer addition |
| 481 | `0x6300fc` | **CAST** | `(unique, 0x1000274c, 8)` | `(unique, 0x1000177f, 8)` | Type cast without changing bit representation |
| 482 | `0x6300fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002754, 8)` | Type cast without changing bit representation |
| 483 | `0x630100` | **PTRSUB** | `(unique, 0x10002268, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x630100` | **PTRADD** | `(unique, 0x10002270, 8)` | `(unique, 0x10002268, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x630100` | **PTRSUB** | `(unique, 0x10002278, 8)` | `(unique, 0x10002270, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x630100` | **PTRSUB** | `(unique, 0x10002280, 8)` | `(unique, 0x10002278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x630100` | **PTRSUB** | `(unique, 0x10002288, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x630100` | **PTRADD** | `(unique, 0x10002290, 8)` | `(unique, 0x10002288, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x630100` | **PTRSUB** | `(unique, 0x10002298, 8)` | `(unique, 0x10002290, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x630100` | **PTRSUB** | `(unique, 0x100022a0, 8)` | `(unique, 0x10002298, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x630100` | **LOAD** | `(unique, 0x100022a8, 4)` | `(const, 0x1b1, 4), (unique, 0x10002280, 8)` | Load value from memory address |
| 492 | `0x630100` | **LOAD** | `(unique, 0x100022ac, 4)` | `(const, 0x1b1, 4), (unique, 0x100022a0, 8)` | Load value from memory address |
| 493 | `0x630104` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000275c, 4)` | Sign-extend integer to a larger bit-width |
| 494 | `0x630104` | **CAST** | `(unique, 0x1000275c, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 495 | `0x63010c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 496 | `0x630110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 497 | `0x630110` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x630110` | **PTRSUB** | `(unique, 0x10000d60, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x630110` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d60, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x630114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022b0, 8), (unique, 0x100022a8, 4)` | Store value to memory address |
| 501 | `0x630114` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x630114` | **PTRADD** | `(unique, 0x100022b0, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x630114` | **PTRADD** | `(unique, 0x100022b8, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x630114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022b8, 8), (unique, 0x100022ac, 4)` | Store value to memory address |
| 505 | `0x630118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 506 | `0x630118` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x630118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x630118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x630120` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer addition |
| 510 | `0x630124` | **COPY** | `(unique, 0x1000087d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 511 | `0x630128` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 512 | `0x630128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x63012c` | **COPY** | `(unique, 0x10002714, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 514 | `0x630130` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d90, 8)` | Load value from memory address |
| 515 | `0x630130` | **PTRSUB** | `(unique, 0x10000d80, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x630130` | **PTRSUB** | `(unique, 0x10000d90, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x630130` | **PTRADD** | `(unique, 0x1000178f, 8)` | `(unique, 0x10000d80, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x630130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000178f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x630134` | **LOAD** | `(unique, 0x100002fd, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 520 | `0x630134` | **PTRSUB** | `(unique, 0x10000d98, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x630134` | **PTRADD** | `(unique, 0x1000179f, 8)` | `(unique, 0x10000d98, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x630134` | **PTRSUB** | `(unique, 0x100017a7, 8)` | `(unique, 0x1000179f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x630134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x630138` | **LOAD** | `(unique, 0x1000047d, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 525 | `0x630138` | **PTRSUB** | `(unique, 0x10000da8, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x630138` | **PTRADD** | `(unique, 0x100017b7, 8)` | `(unique, 0x10000da8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x630138` | **PTRSUB** | `(unique, 0x100017bf, 8)` | `(unique, 0x100017b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x630138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x63015c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c360, 8), (unique, 0x10000930, 8), (register, 0x5000, 4), (...` | Direct function call |
| 530 | `0x63015c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10001625, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x63015c` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x630160` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 533 | `0x630160` | **PTRSUB** | `(unique, 0x10000db8, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x630160` | **PTRADD** | `(unique, 0x100017cf, 8)` | `(unique, 0x10000db8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x630160` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100017cf, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x630168` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 537 | `0x630168` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 538 | `0x63016c` | **CBRANCH** | `` | `(ram, 0x630188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 539 | `0x630174` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 540 | `0x630174` | **PTRSUB** | `(unique, 0x10000dd8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x630174` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000dd8, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x630180` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | Integer addition |
| 543 | `0x630184` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x10000938, 8), (unique, 0x10001619, 4),...` | Direct function call |
| 544 | `0x630184` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x630184` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x630188` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 547 | `0x630188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x630188` | **PTRSUB** | `(unique, 0x10000de8, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x630188` | **PTRADD** | `(unique, 0x100017e7, 8)` | `(unique, 0x10000de8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x630188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100017e7, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x63018c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 552 | `0x63018c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 553 | `0x630190` | **CBRANCH** | `` | `(ram, 0x6301ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 554 | `0x630198` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 555 | `0x630198` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x630198` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000e08, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x6301a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | Integer addition |
| 558 | `0x6301a8` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x10000940, 8), (unique, 0x10001619, 4),...` | Direct function call |
| 559 | `0x6301a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6301a8` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6301ac` | **CBRANCH** | `` | `(ram, 0x6301c8, 1), (unique, 0x1000087e, 1)` | Conditional branch based on boolean condition |
| 562 | `0x6301ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6301ac` | **BOOL_NEGATE** | `(unique, 0x1000087e, 1)` | `(unique, 0x1000162d, 1)` | Boolean NOT (logical negation) |
| 564 | `0x6301b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 565 | `0x6301b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x6301b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 567 | `0x6301b8` | **PTRSUB** | `(unique, 0x10000e30, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x6301b8` | **PTRADD** | `(unique, 0x1000180f, 8)` | `(unique, 0x10000e30, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x6301b8` | **PTRSUB** | `(unique, 0x10001817, 8)` | `(unique, 0x1000180f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6301b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001817, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x6301bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 572 | `0x6301bc` | **PTRSUB** | `(unique, 0x10000e40, 8)` | `(register, 0x40c8, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x6301bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e40, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x6301c0` | **PTRSUB** | `(unique, 0x100022c0, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x6301c0` | **PTRADD** | `(unique, 0x100022c8, 8)` | `(unique, 0x100022c0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x6301c0` | **PTRSUB** | `(unique, 0x100022d0, 8)` | `(unique, 0x100022c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x6301c0` | **PTRSUB** | `(unique, 0x100022d8, 8)` | `(unique, 0x100022d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x6301c0` | **PTRSUB** | `(unique, 0x100022e0, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x6301c0` | **PTRADD** | `(unique, 0x100022e8, 8)` | `(unique, 0x100022e0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x6301c0` | **PTRSUB** | `(unique, 0x100022f0, 8)` | `(unique, 0x100022e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x6301c0` | **PTRSUB** | `(unique, 0x100022f8, 8)` | `(unique, 0x100022f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x6301c0` | **LOAD** | `(unique, 0x10002300, 4)` | `(const, 0x1b1, 4), (unique, 0x100022d8, 8)` | Load value from memory address |
| 583 | `0x6301c0` | **LOAD** | `(unique, 0x10002304, 4)` | `(const, 0x1b1, 4), (unique, 0x100022f8, 8)` | Load value from memory address |
| 584 | `0x6301c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002310, 8), (unique, 0x10002300, 4)` | Store value to memory address |
| 585 | `0x6301c4` | **PTRSUB** | `(unique, 0x10002308, 8)` | `(register, 0x40c8, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x6301c4` | **PTRSUB** | `(unique, 0x10002310, 8)` | `(unique, 0x10002308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x6301c4` | **PTRSUB** | `(unique, 0x10002318, 8)` | `(register, 0x40c8, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x6301c4` | **PTRSUB** | `(unique, 0x10002320, 8)` | `(unique, 0x10002318, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x6301c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002320, 8), (unique, 0x10002304, 4)` | Store value to memory address |
| 590 | `0x6301c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e68, 8)` | Load value from memory address |
| 591 | `0x6301c8` | **PTRSUB** | `(unique, 0x10000e58, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x6301c8` | **PTRSUB** | `(unique, 0x10000e68, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x6301c8` | **PTRADD** | `(unique, 0x1000182f, 8)` | `(unique, 0x10000e58, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x6301c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000182f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x6301cc` | **LOAD** | `(unique, 0x10000301, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 596 | `0x6301cc` | **PTRSUB** | `(unique, 0x10000e70, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x6301cc` | **PTRADD** | `(unique, 0x1000183f, 8)` | `(unique, 0x10000e70, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x6301cc` | **PTRSUB** | `(unique, 0x10001847, 8)` | `(unique, 0x1000183f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x6301cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001847, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x6301d0` | **LOAD** | `(unique, 0x10000481, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 601 | `0x6301d0` | **PTRSUB** | `(unique, 0x10000e80, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x6301d0` | **PTRADD** | `(unique, 0x10001857, 8)` | `(unique, 0x10000e80, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x6301d0` | **PTRSUB** | `(unique, 0x1000185f, 8)` | `(unique, 0x10001857, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x6301d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000185f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x6301f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10001619, 4), (const, 0x1, 4)` | Integer addition |
| 606 | `0x6301f8` | **CALL** | `` | `(ram, 0x31c360, 8), (unique, 0x10000948, 8), (register, 0x5000, 4), (...` | Direct function call |
| 607 | `0x6301f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6301f8` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x630208` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x10000950, 8), (unique, 0x22f00, 4), (u...` | Direct function call |
| 610 | `0x630208` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x630208` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x630214` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3317b0, 8), (unique, 0x10000958, 8), (unique, 0x22f00, 4)` | Direct function call |
| 613 | `0x630214` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x630214` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x630218` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10002774, 4)` | Bitwise NOT (one's complement) |
| 616 | `0x630218` | **CAST** | `(unique, 0x10002774, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 617 | `0x63021c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 618 | `0x630220` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 619 | `0x630220` | **CBRANCH** | `` | `(ram, 0x6302fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 620 | `0x630224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 621 | `0x630224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x630228` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 623 | `0x630228` | **INT_ZEXT** | `(unique, 0x10002328, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 624 | `0x630228` | **INT_ZEXT** | `(unique, 0x10002330, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 625 | `0x63022c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 626 | `0x63022c` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x63022c` | **PTRSUB** | `(unique, 0x10001528, 8)` | `(unique, 0x10000a10, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x63022c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001528, 8), (unique, 0x10002328, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x630230` | **INT_RIGHT** | `(unique, 0x1000065b, 4)` | `(unique, 0x10002794, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 630 | `0x630230` | **INT_ZEXT** | `(unique, 0x10002338, 8)` | `(unique, 0x1000065b, 4)` | Zero-extend integer to a larger bit-width |
| 631 | `0x630230` | **INT_ZEXT** | `(unique, 0x10002340, 8)` | `(unique, 0x1000065b, 4)` | Zero-extend integer to a larger bit-width |
| 632 | `0x630230` | **INT_ZEXT** | `(unique, 0x10002348, 8)` | `(unique, 0x1000065b, 4)` | Zero-extend integer to a larger bit-width |
| 633 | `0x630230` | **INT_ZEXT** | `(unique, 0x10002350, 8)` | `(unique, 0x1000065b, 4)` | Zero-extend integer to a larger bit-width |
| 634 | `0x630230` | **INT_ZEXT** | `(unique, 0x10002358, 8)` | `(unique, 0x1000065b, 4)` | Zero-extend integer to a larger bit-width |
| 635 | `0x630230` | **INT_ZEXT** | `(unique, 0x10002360, 8)` | `(unique, 0x1000065b, 4)` | Zero-extend integer to a larger bit-width |
| 636 | `0x630230` | **CAST** | `(unique, 0x10002794, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 637 | `0x63023c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 638 | `0x63023c` | **PTRADD** | `(unique, 0x10001e40, 8)` | `(register, 0x4050, 8), (unique, 0x10002338, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x63023c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001e40, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x630240` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 641 | `0x630240` | **PTRADD** | `(unique, 0x10001e50, 8)` | `(register, 0x4050, 8), (unique, 0x10002340, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x630240` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001e50, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x630244` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 644 | `0x630244` | **PTRADD** | `(unique, 0x10001e60, 8)` | `(register, 0x4050, 8), (unique, 0x10002348, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x630244` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001e60, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x630248` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 647 | `0x630254` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 648 | `0x630258` | **INT2FLOAT** | `(unique, 0x10000309, 4)` | `(unique, 0x100001bd, 4)` | P-code operation |
| 649 | `0x630258` | **INT_SEXT** | `(unique, 0x100001bd, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 650 | `0x63025c` | **INT2FLOAT** | `(unique, 0x10000489, 4)` | `(unique, 0x100003b9, 4)` | P-code operation |
| 651 | `0x63025c` | **INT_SEXT** | `(unique, 0x100003b9, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 652 | `0x630260` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 653 | `0x630264` | **FLOAT_MULT** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000309, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 654 | `0x630268` | **FLOAT_MULT** | `(unique, 0x1000048d, 4)` | `(unique, 0x10000489, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 655 | `0x63026c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ea8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 656 | `0x63026c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x63026c` | **PTRSUB** | `(unique, 0x10000ea8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x630270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000030d, 4)` | Store value to memory address |
| 659 | `0x630270` | **PTRSUB** | `(unique, 0x10000eb0, 8)` | `(register, 0x40c8, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x630270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eb0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x630274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000048d, 4)` | Store value to memory address |
| 662 | `0x630274` | **PTRSUB** | `(unique, 0x10000ec0, 8)` | `(register, 0x40c8, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x630274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ec0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x630278` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 665 | `0x630278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x63027c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 667 | `0x63027c` | **CBRANCH** | `` | `(ram, 0x630334, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 668 | `0x630284` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x630284` | **PTRSUB** | `(unique, 0x10001540, 8)` | `(unique, 0x10000a20, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x630284` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001540, 8), (unique, 0x10002330, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x630288` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 672 | `0x63028c` | **PTRSUB** | `(unique, 0x10002368, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x63028c` | **PTRADD** | `(unique, 0x10002370, 8)` | `(unique, 0x10002368, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x63028c` | **PTRSUB** | `(unique, 0x10002378, 8)` | `(unique, 0x10002370, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x63028c` | **PTRSUB** | `(unique, 0x10002380, 8)` | `(unique, 0x10002378, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x63028c` | **PTRSUB** | `(unique, 0x10002388, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x63028c` | **PTRADD** | `(unique, 0x10002390, 8)` | `(unique, 0x10002388, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x63028c` | **PTRSUB** | `(unique, 0x10002398, 8)` | `(unique, 0x10002390, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x63028c` | **PTRSUB** | `(unique, 0x100023a0, 8)` | `(unique, 0x10002398, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x63028c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002380, 8)` | Load value from memory address |
| 681 | `0x63028c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100023a0, 8)` | Load value from memory address |
| 682 | `0x630290` | **LOAD** | `(unique, 0x10000491, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f00, 8)` | Load value from memory address |
| 683 | `0x630290` | **PTRSUB** | `(unique, 0x10000ef0, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x630290` | **PTRSUB** | `(unique, 0x10000f00, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x630290` | **PTRADD** | `(unique, 0x100018a7, 8)` | `(unique, 0x10000ef0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x630290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x63029c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 688 | `0x63029c` | **PTRADD** | `(unique, 0x10001ea8, 8)` | `(register, 0x4048, 8), (unique, 0x10002350, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x63029c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001ea8, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x6302a0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 691 | `0x6302a0` | **PTRADD** | `(unique, 0x10001eb8, 8)` | `(register, 0x4048, 8), (unique, 0x10002358, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x6302a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001eb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x6302a4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 694 | `0x6302a4` | **PTRADD** | `(unique, 0x10001ec8, 8)` | `(register, 0x4048, 8), (unique, 0x10002360, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x6302a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001ec8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x6302a8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10002798, 4)` | Floating-point negation (unary minus) |
| 697 | `0x6302a8` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x1000279c, 4)` | Floating-point negation (unary minus) |
| 698 | `0x6302a8` | **CAST** | `(unique, 0x10002798, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 699 | `0x6302a8` | **CAST** | `(unique, 0x1000279c, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 700 | `0x6302ac` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 701 | `0x6302b4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 702 | `0x6302b4` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 703 | `0x6302b8` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 704 | `0x6302bc` | **INT2FLOAT** | `(unique, 0x10000315, 4)` | `(unique, 0x100001c9, 4)` | P-code operation |
| 705 | `0x6302bc` | **INT_SEXT** | `(unique, 0x100001c9, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 706 | `0x6302c0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 707 | `0x6302c0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 708 | `0x6302c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 709 | `0x6302c0` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point addition |
| 710 | `0x6302c0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 711 | `0x6302c0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100023a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 712 | `0x6302c0` | **INT_RIGHT** | `(unique, 0x100023a8, 8)` | `(unique, 0x100027a0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 713 | `0x6302c0` | **CAST** | `(unique, 0x100027a0, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 714 | `0x6302c4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000315, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 715 | `0x6302c4` | **FLOAT_SUB** | `(unique, 0x10000319, 4)` | `(unique, 0x199c00, 4), (unique, 0x10000491, 4)` | Floating-point subtraction |
| 716 | `0x6302c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 717 | `0x6302c8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 718 | `0x6302cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000319, 4), (unique, 0x10000319, 4)` | Floating-point multiplication |
| 719 | `0x6302cc` | **FLOAT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 720 | `0x6302d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000031d, 4), (register, 0x5004, 4)` | Floating-point addition |
| 721 | `0x6302dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x41100000, 4)` | Floating-point less-than-or-equal |
| 722 | `0x6302dc` | **CBRANCH** | `` | `(ram, 0x630334, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 723 | `0x6302f4` | **CALL** | `` | `(ram, 0x3254e0, 8), (unique, 0x10000960, 8), (unique, 0x22f00, 4), (r...` | Direct function call |
| 724 | `0x6302f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6302f4` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x6302f8` | **BRANCH** | `` | `(ram, 0x630334, 1)` | Unconditional jump to target address |
| 727 | `0x630304` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10002778, 4)` | Sign-extend integer to a larger bit-width |
| 728 | `0x630304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 729 | `0x630304` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x630304` | **PTRSUB** | `(unique, 0x10000f28, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x630304` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f28, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x630304` | **CAST** | `(unique, 0x10002778, 4)` | `(unique, 0x1000161d, 4)` | Type cast without changing bit representation |
| 733 | `0x630308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 734 | `0x630308` | **PTRSUB** | `(unique, 0x10000f38, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x630308` | **PTRADD** | `(unique, 0x100018cf, 8)` | `(unique, 0x10000f38, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x630308` | **PTRSUB** | `(unique, 0x100018d7, 8)` | `(unique, 0x100018cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x630308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x630314` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x1000277c, 4)` | Sign-extend integer to a larger bit-width |
| 739 | `0x630314` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc, 8)` | Integer multiplication |
| 740 | `0x630314` | **PTRSUB** | `(unique, 0x10000f58, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x630314` | **INT_MULT** | `(unique, 0x100018e7, 8)` | `(unique, 0x6db00, 8), (const, 0x3, 8)` | Integer multiplication |
| 742 | `0x630314` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000f58, 8), (unique, 0x100018e7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x630314` | **CAST** | `(unique, 0x1000277c, 4)` | `(unique, 0x1000161d, 4)` | Type cast without changing bit representation |
| 744 | `0x630318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 745 | `0x630318` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x630318` | **INT_ADD** | `(unique, 0x100018ff, 8)` | `(unique, 0x6df00, 8), (const, 0x4, 8)` | Integer addition |
| 747 | `0x630318` | **PTRSUB** | `(unique, 0x10001907, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x630318` | **INT_ADD** | `(unique, 0x10002788, 8)` | `(unique, 0x10002780, 8), (unique, 0x100018ff, 8)` | Integer addition |
| 749 | `0x630318` | **CAST** | `(unique, 0x10002780, 8)` | `(unique, 0x10001907, 8)` | Type cast without changing bit representation |
| 750 | `0x630318` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002788, 8)` | Type cast without changing bit representation |
| 751 | `0x63031c` | **PTRSUB** | `(unique, 0x100023b0, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x63031c` | **PTRADD** | `(unique, 0x100023b8, 8)` | `(unique, 0x100023b0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 753 | `0x63031c` | **PTRSUB** | `(unique, 0x100023c0, 8)` | `(unique, 0x100023b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x63031c` | **PTRSUB** | `(unique, 0x100023c8, 8)` | `(unique, 0x100023c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x63031c` | **PTRSUB** | `(unique, 0x100023d0, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x63031c` | **PTRADD** | `(unique, 0x100023d8, 8)` | `(unique, 0x100023d0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x63031c` | **PTRSUB** | `(unique, 0x100023e0, 8)` | `(unique, 0x100023d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x63031c` | **PTRSUB** | `(unique, 0x100023e8, 8)` | `(unique, 0x100023e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x63031c` | **LOAD** | `(unique, 0x100023f0, 4)` | `(const, 0x1b1, 4), (unique, 0x100023c8, 8)` | Load value from memory address |
| 760 | `0x63031c` | **LOAD** | `(unique, 0x100023f4, 4)` | `(const, 0x1b1, 4), (unique, 0x100023e8, 8)` | Load value from memory address |
| 761 | `0x630320` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002790, 4)` | Sign-extend integer to a larger bit-width |
| 762 | `0x630320` | **CAST** | `(unique, 0x10002790, 4)` | `(unique, 0x1000161d, 4)` | Type cast without changing bit representation |
| 763 | `0x630328` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000161d, 4), (const, 0x1, 4)` | Integer addition |
| 764 | `0x63032c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 765 | `0x63032c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x63032c` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x63032c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f80, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 768 | `0x630330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023f8, 8), (unique, 0x100023f0, 4)` | Store value to memory address |
| 769 | `0x630330` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x630330` | **PTRADD** | `(unique, 0x100023f8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x630330` | **PTRADD** | `(unique, 0x10002400, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x630330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002400, 8), (unique, 0x100023f4, 4)` | Store value to memory address |
| 773 | `0x630334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 774 | `0x630334` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x1000161d, 4), (unique, 0x1000161d, 4), (unique, 0x1000161d...` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x630334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x630334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x63033c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10001619, 4), (const, 0x2, 4)` | Integer addition |
| 778 | `0x630340` | **COPY** | `(unique, 0x1000087c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 779 | `0x630340` | **COPY** | `(unique, 0x10002708, 4)` | `(unique, 0x10001619, 4)` | Direct copy/assignment of a value |
| 780 | `0x630344` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 781 | `0x630344` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001610, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x630344` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100026d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x630344` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x1000161d, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x630344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10001625, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x630344` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10002704, 4), (unique, 0x10002708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x630344` | **MULTIEQUAL** | `(unique, 0x10000879, 1)` | `(unique, 0x1000162d, 1), (unique, 0x1000087c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x630344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x630348` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 789 | `0x630348` | **CBRANCH** | `` | `(ram, 0x630560, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 790 | `0x63034c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fb0, 8)` | Load value from memory address |
| 791 | `0x63034c` | **PTRSUB** | `(unique, 0x10000fa0, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x63034c` | **PTRSUB** | `(unique, 0x10000fb0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x63034c` | **PTRADD** | `(unique, 0x10001917, 8)` | `(unique, 0x10000fa0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x63034c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001917, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x630350` | **LOAD** | `(unique, 0x10000321, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 796 | `0x630350` | **PTRSUB** | `(unique, 0x10000fb8, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x630350` | **PTRADD** | `(unique, 0x10001927, 8)` | `(unique, 0x10000fb8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x630350` | **PTRSUB** | `(unique, 0x1000192f, 8)` | `(unique, 0x10001927, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x630350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000192f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x630354` | **LOAD** | `(unique, 0x10000495, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 801 | `0x630354` | **PTRSUB** | `(unique, 0x10000fc8, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x630354` | **PTRADD** | `(unique, 0x1000193f, 8)` | `(unique, 0x10000fc8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 803 | `0x630354` | **PTRSUB** | `(unique, 0x10001947, 8)` | `(unique, 0x1000193f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x630354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001947, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x630378` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c360, 8), (unique, 0x10000968, 8), (register, 0x5000, 4), (...` | Direct function call |
| 806 | `0x630378` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x630378` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x63037c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 809 | `0x63037c` | **PTRSUB** | `(unique, 0x10000fd8, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x63037c` | **PTRADD** | `(unique, 0x10001957, 8)` | `(unique, 0x10000fd8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 811 | `0x63037c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001957, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x630384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 813 | `0x630384` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 814 | `0x630388` | **CBRANCH** | `` | `(ram, 0x6303a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 815 | `0x630390` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 816 | `0x630390` | **PTRSUB** | `(unique, 0x10000ff8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x630390` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ff8, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x63039c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | Integer addition |
| 819 | `0x6303a0` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x10000970, 8), (register, 0x40a8, 4), (...` | Direct function call |
| 820 | `0x6303a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x6303a0` | **PTRSUB** | `(unique, 0x10000970, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x6303a4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 823 | `0x6303a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x6303a4` | **PTRSUB** | `(unique, 0x10001008, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x6303a4` | **PTRADD** | `(unique, 0x1000196f, 8)` | `(unique, 0x10001008, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x6303a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000196f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x6303a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 828 | `0x6303a8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 829 | `0x6303ac` | **CBRANCH** | `` | `(ram, 0x6303c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 830 | `0x6303b4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 831 | `0x6303b4` | **PTRSUB** | `(unique, 0x10001028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x6303b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001028, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x6303c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | Integer addition |
| 834 | `0x6303c4` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x10000978, 8), (register, 0x40a8, 4), (...` | Direct function call |
| 835 | `0x6303c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6303c4` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x6303c8` | **CBRANCH** | `` | `(ram, 0x6303e4, 1), (unique, 0x10000885, 1)` | Conditional branch based on boolean condition |
| 838 | `0x6303c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x6303c8` | **BOOL_NEGATE** | `(unique, 0x10000885, 1)` | `(unique, 0x10000879, 1)` | Boolean NOT (logical negation) |
| 840 | `0x6303d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 841 | `0x6303d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x6303d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 843 | `0x6303d4` | **PTRSUB** | `(unique, 0x10001050, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x6303d4` | **PTRADD** | `(unique, 0x10001997, 8)` | `(unique, 0x10001050, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 845 | `0x6303d4` | **PTRSUB** | `(unique, 0x1000199f, 8)` | `(unique, 0x10001997, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x6303d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000199f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x6303d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 848 | `0x6303d8` | **PTRSUB** | `(unique, 0x10001060, 8)` | `(register, 0x40c8, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x6303d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x6303dc` | **PTRSUB** | `(unique, 0x10002408, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x6303dc` | **PTRADD** | `(unique, 0x10002410, 8)` | `(unique, 0x10002408, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 852 | `0x6303dc` | **PTRSUB** | `(unique, 0x10002418, 8)` | `(unique, 0x10002410, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x6303dc` | **PTRSUB** | `(unique, 0x10002420, 8)` | `(unique, 0x10002418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x6303dc` | **PTRSUB** | `(unique, 0x10002428, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x6303dc` | **PTRADD** | `(unique, 0x10002430, 8)` | `(unique, 0x10002428, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 856 | `0x6303dc` | **PTRSUB** | `(unique, 0x10002438, 8)` | `(unique, 0x10002430, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x6303dc` | **PTRSUB** | `(unique, 0x10002440, 8)` | `(unique, 0x10002438, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x6303dc` | **LOAD** | `(unique, 0x10002448, 4)` | `(const, 0x1b1, 4), (unique, 0x10002420, 8)` | Load value from memory address |
| 859 | `0x6303dc` | **LOAD** | `(unique, 0x1000244c, 4)` | `(const, 0x1b1, 4), (unique, 0x10002440, 8)` | Load value from memory address |
| 860 | `0x6303e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002458, 8), (unique, 0x10002448, 4)` | Store value to memory address |
| 861 | `0x6303e0` | **PTRSUB** | `(unique, 0x10002450, 8)` | `(register, 0x40c8, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x6303e0` | **PTRSUB** | `(unique, 0x10002458, 8)` | `(unique, 0x10002450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x6303e0` | **PTRSUB** | `(unique, 0x10002460, 8)` | `(register, 0x40c8, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x6303e0` | **PTRSUB** | `(unique, 0x10002468, 8)` | `(unique, 0x10002460, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x6303e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002468, 8), (unique, 0x1000244c, 4)` | Store value to memory address |
| 866 | `0x6303e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001088, 8)` | Load value from memory address |
| 867 | `0x6303e4` | **PTRSUB** | `(unique, 0x10001078, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x6303e4` | **PTRSUB** | `(unique, 0x10001088, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x6303e4` | **PTRADD** | `(unique, 0x100019b7, 8)` | `(unique, 0x10001078, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 870 | `0x6303e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x6303e8` | **LOAD** | `(unique, 0x10000325, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 872 | `0x6303e8` | **PTRSUB** | `(unique, 0x10001090, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x6303e8` | **PTRADD** | `(unique, 0x100019c7, 8)` | `(unique, 0x10001090, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 874 | `0x6303e8` | **PTRSUB** | `(unique, 0x100019cf, 8)` | `(unique, 0x100019c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x6303e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x6303ec` | **LOAD** | `(unique, 0x10000499, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 877 | `0x6303ec` | **PTRSUB** | `(unique, 0x100010a0, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x6303ec` | **PTRADD** | `(unique, 0x100019df, 8)` | `(unique, 0x100010a0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 879 | `0x6303ec` | **PTRSUB** | `(unique, 0x100019e7, 8)` | `(unique, 0x100019df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x6303ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x630410` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 882 | `0x630414` | **CALL** | `` | `(ram, 0x31c360, 8), (unique, 0x10000980, 8), (register, 0x5000, 4), (...` | Direct function call |
| 883 | `0x630414` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x630414` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x630424` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x10000988, 8), (unique, 0x22f00, 4), (r...` | Direct function call |
| 886 | `0x630424` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x630424` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x630430` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3317b0, 8), (unique, 0x10000990, 8), (unique, 0x22f00, 4)` | Direct function call |
| 889 | `0x630430` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x630430` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x630434` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100027a8, 4)` | Bitwise NOT (one's complement) |
| 892 | `0x630434` | **CAST** | `(unique, 0x100027a8, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 893 | `0x630438` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 894 | `0x63043c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 895 | `0x63043c` | **CBRANCH** | `` | `(ram, 0x630518, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 896 | `0x630440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 897 | `0x630440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x630444` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 899 | `0x630444` | **INT_ZEXT** | `(unique, 0x10002470, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 900 | `0x630444` | **INT_ZEXT** | `(unique, 0x10002478, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 901 | `0x630448` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 902 | `0x630448` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x630448` | **PTRSUB** | `(unique, 0x10001570, 8)` | `(unique, 0x10000a30, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x630448` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001570, 8), (unique, 0x10002470, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 905 | `0x63044c` | **INT_RIGHT** | `(unique, 0x100006b5, 4)` | `(unique, 0x100027c8, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 906 | `0x63044c` | **INT_ZEXT** | `(unique, 0x10002480, 8)` | `(unique, 0x100006b5, 4)` | Zero-extend integer to a larger bit-width |
| 907 | `0x63044c` | **INT_ZEXT** | `(unique, 0x10002488, 8)` | `(unique, 0x100006b5, 4)` | Zero-extend integer to a larger bit-width |
| 908 | `0x63044c` | **INT_ZEXT** | `(unique, 0x10002490, 8)` | `(unique, 0x100006b5, 4)` | Zero-extend integer to a larger bit-width |
| 909 | `0x63044c` | **INT_ZEXT** | `(unique, 0x10002498, 8)` | `(unique, 0x100006b5, 4)` | Zero-extend integer to a larger bit-width |
| 910 | `0x63044c` | **INT_ZEXT** | `(unique, 0x100024a0, 8)` | `(unique, 0x100006b5, 4)` | Zero-extend integer to a larger bit-width |
| 911 | `0x63044c` | **INT_ZEXT** | `(unique, 0x100024a8, 8)` | `(unique, 0x100006b5, 4)` | Zero-extend integer to a larger bit-width |
| 912 | `0x63044c` | **CAST** | `(unique, 0x100027c8, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 913 | `0x630458` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 914 | `0x630458` | **PTRADD** | `(unique, 0x10001f38, 8)` | `(register, 0x4050, 8), (unique, 0x10002480, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 915 | `0x630458` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001f38, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x63045c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 917 | `0x63045c` | **PTRADD** | `(unique, 0x10001f48, 8)` | `(register, 0x4050, 8), (unique, 0x10002488, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x63045c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001f48, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x630460` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 920 | `0x630460` | **PTRADD** | `(unique, 0x10001f58, 8)` | `(register, 0x4050, 8), (unique, 0x10002490, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 921 | `0x630460` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001f58, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x630464` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 923 | `0x630470` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 924 | `0x630474` | **INT2FLOAT** | `(unique, 0x1000032d, 4)` | `(unique, 0x100001dd, 4)` | P-code operation |
| 925 | `0x630474` | **INT_SEXT** | `(unique, 0x100001dd, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 926 | `0x630478` | **INT2FLOAT** | `(unique, 0x100004a1, 4)` | `(unique, 0x100003c9, 4)` | P-code operation |
| 927 | `0x630478` | **INT_SEXT** | `(unique, 0x100003c9, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 928 | `0x63047c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 929 | `0x630480` | **FLOAT_MULT** | `(unique, 0x10000331, 4)` | `(unique, 0x1000032d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 930 | `0x630484` | **FLOAT_MULT** | `(unique, 0x100004a5, 4)` | `(unique, 0x100004a1, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 931 | `0x630488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010c8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 932 | `0x630488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x630488` | **PTRSUB** | `(unique, 0x100010c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x63048c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000331, 4)` | Store value to memory address |
| 935 | `0x63048c` | **PTRSUB** | `(unique, 0x100010d0, 8)` | `(register, 0x40c8, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x63048c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x630490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004a5, 4)` | Store value to memory address |
| 938 | `0x630490` | **PTRSUB** | `(unique, 0x100010e0, 8)` | `(register, 0x40c8, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x630490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x630494` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 941 | `0x630494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x630498` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 943 | `0x630498` | **CBRANCH** | `` | `(ram, 0x630550, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 944 | `0x6304a0` | **PTRSUB** | `(unique, 0x10000a40, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x6304a0` | **PTRSUB** | `(unique, 0x10001588, 8)` | `(unique, 0x10000a40, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x6304a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001588, 8), (unique, 0x10002478, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 947 | `0x6304a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 948 | `0x6304a8` | **PTRSUB** | `(unique, 0x100024b0, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x6304a8` | **PTRADD** | `(unique, 0x100024b8, 8)` | `(unique, 0x100024b0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 950 | `0x6304a8` | **PTRSUB** | `(unique, 0x100024c0, 8)` | `(unique, 0x100024b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x6304a8` | **PTRSUB** | `(unique, 0x100024c8, 8)` | `(unique, 0x100024c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x6304a8` | **PTRSUB** | `(unique, 0x100024d0, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x6304a8` | **PTRADD** | `(unique, 0x100024d8, 8)` | `(unique, 0x100024d0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 954 | `0x6304a8` | **PTRSUB** | `(unique, 0x100024e0, 8)` | `(unique, 0x100024d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x6304a8` | **PTRSUB** | `(unique, 0x100024e8, 8)` | `(unique, 0x100024e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x6304a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100024c8, 8)` | Load value from memory address |
| 957 | `0x6304a8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100024e8, 8)` | Load value from memory address |
| 958 | `0x6304ac` | **LOAD** | `(unique, 0x100004a9, 4)` | `(const, 0x1b1, 4), (unique, 0x10001120, 8)` | Load value from memory address |
| 959 | `0x6304ac` | **PTRSUB** | `(unique, 0x10001110, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x6304ac` | **PTRSUB** | `(unique, 0x10001120, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x6304ac` | **PTRADD** | `(unique, 0x10001a2f, 8)` | `(unique, 0x10001110, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x6304ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a2f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x6304b8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 964 | `0x6304b8` | **PTRADD** | `(unique, 0x10001fa0, 8)` | `(register, 0x4048, 8), (unique, 0x10002498, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 965 | `0x6304b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001fa0, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x6304bc` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 967 | `0x6304bc` | **PTRADD** | `(unique, 0x10001fb0, 8)` | `(register, 0x4048, 8), (unique, 0x100024a0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 968 | `0x6304bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001fb0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x6304c0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 970 | `0x6304c0` | **PTRADD** | `(unique, 0x10001fc0, 8)` | `(register, 0x4048, 8), (unique, 0x100024a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 971 | `0x6304c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001fc0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x6304c4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x100027cc, 4)` | Floating-point negation (unary minus) |
| 973 | `0x6304c4` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x100027d0, 4)` | Floating-point negation (unary minus) |
| 974 | `0x6304c4` | **CAST** | `(unique, 0x100027cc, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 975 | `0x6304c4` | **CAST** | `(unique, 0x100027d0, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 976 | `0x6304c8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 977 | `0x6304d0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 978 | `0x6304d0` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 979 | `0x6304d4` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 980 | `0x6304d8` | **INT2FLOAT** | `(unique, 0x10000339, 4)` | `(unique, 0x100001e9, 4)` | P-code operation |
| 981 | `0x6304d8` | **INT_SEXT** | `(unique, 0x100001e9, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 982 | `0x6304dc` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 983 | `0x6304dc` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 984 | `0x6304dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 985 | `0x6304dc` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point addition |
| 986 | `0x6304dc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 987 | `0x6304dc` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100024f0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 988 | `0x6304dc` | **INT_RIGHT** | `(unique, 0x100024f0, 8)` | `(unique, 0x100027d4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 989 | `0x6304dc` | **CAST** | `(unique, 0x100027d4, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 990 | `0x6304e0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000339, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 991 | `0x6304e0` | **FLOAT_SUB** | `(unique, 0x1000033d, 4)` | `(unique, 0x199c00, 4), (unique, 0x100004a9, 4)` | Floating-point subtraction |
| 992 | `0x6304e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 993 | `0x6304e4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 994 | `0x6304e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000033d, 4), (unique, 0x1000033d, 4)` | Floating-point multiplication |
| 995 | `0x6304e8` | **FLOAT_ADD** | `(unique, 0x10000341, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 996 | `0x6304f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000341, 4), (register, 0x5004, 4)` | Floating-point addition |
| 997 | `0x6304f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x41100000, 4)` | Floating-point less-than-or-equal |
| 998 | `0x6304f8` | **CBRANCH** | `` | `(ram, 0x630550, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 999 | `0x630510` | **CALL** | `` | `(ram, 0x3254e0, 8), (unique, 0x10000998, 8), (unique, 0x22f00, 4), (r...` | Direct function call |
| 1000 | `0x630510` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x630510` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x630514` | **BRANCH** | `` | `(ram, 0x630550, 1)` | Unconditional jump to target address |
| 1003 | `0x630520` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100027ac, 4)` | Sign-extend integer to a larger bit-width |
| 1004 | `0x630520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1005 | `0x630520` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x630520` | **PTRSUB** | `(unique, 0x10001148, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x630520` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001148, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1008 | `0x630520` | **CAST** | `(unique, 0x100027ac, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 1009 | `0x630524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1010 | `0x630524` | **PTRSUB** | `(unique, 0x10001158, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x630524` | **PTRADD** | `(unique, 0x10001a57, 8)` | `(unique, 0x10001158, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1012 | `0x630524` | **PTRSUB** | `(unique, 0x10001a5f, 8)` | `(unique, 0x10001a57, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x630524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a5f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x630530` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100027b0, 4)` | Sign-extend integer to a larger bit-width |
| 1015 | `0x630530` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc, 8)` | Integer multiplication |
| 1016 | `0x630530` | **PTRSUB** | `(unique, 0x10001178, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x630530` | **INT_MULT** | `(unique, 0x10001a6f, 8)` | `(unique, 0x6db00, 8), (const, 0x3, 8)` | Integer multiplication |
| 1018 | `0x630530` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10001178, 8), (unique, 0x10001a6f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1019 | `0x630530` | **CAST** | `(unique, 0x100027b0, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 1020 | `0x630534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1021 | `0x630534` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x630534` | **INT_ADD** | `(unique, 0x10001a87, 8)` | `(unique, 0x6df00, 8), (const, 0x4, 8)` | Integer addition |
| 1023 | `0x630534` | **PTRSUB** | `(unique, 0x10001a8f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x630534` | **INT_ADD** | `(unique, 0x100027bc, 8)` | `(unique, 0x100027b4, 8), (unique, 0x10001a87, 8)` | Integer addition |
| 1025 | `0x630534` | **CAST** | `(unique, 0x100027b4, 8)` | `(unique, 0x10001a8f, 8)` | Type cast without changing bit representation |
| 1026 | `0x630534` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100027bc, 8)` | Type cast without changing bit representation |
| 1027 | `0x630538` | **PTRSUB** | `(unique, 0x100024f8, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x630538` | **PTRADD** | `(unique, 0x10002500, 8)` | `(unique, 0x100024f8, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1029 | `0x630538` | **PTRSUB** | `(unique, 0x10002508, 8)` | `(unique, 0x10002500, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x630538` | **PTRSUB** | `(unique, 0x10002510, 8)` | `(unique, 0x10002508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x630538` | **PTRSUB** | `(unique, 0x10002518, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x630538` | **PTRADD** | `(unique, 0x10002520, 8)` | `(unique, 0x10002518, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x630538` | **PTRSUB** | `(unique, 0x10002528, 8)` | `(unique, 0x10002520, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x630538` | **PTRSUB** | `(unique, 0x10002530, 8)` | `(unique, 0x10002528, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x630538` | **LOAD** | `(unique, 0x10002538, 4)` | `(const, 0x1b1, 4), (unique, 0x10002510, 8)` | Load value from memory address |
| 1036 | `0x630538` | **LOAD** | `(unique, 0x1000253c, 4)` | `(const, 0x1b1, 4), (unique, 0x10002530, 8)` | Load value from memory address |
| 1037 | `0x63053c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100027c4, 4)` | Sign-extend integer to a larger bit-width |
| 1038 | `0x63053c` | **CAST** | `(unique, 0x100027c4, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 1039 | `0x630544` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 1040 | `0x630548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 1041 | `0x630548` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x630548` | **PTRSUB** | `(unique, 0x100011a0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x630548` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100011a0, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x63054c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002540, 8), (unique, 0x10002538, 4)` | Store value to memory address |
| 1045 | `0x63054c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x63054c` | **PTRADD** | `(unique, 0x10002540, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1047 | `0x63054c` | **PTRADD** | `(unique, 0x10002548, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1048 | `0x63054c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002548, 8), (unique, 0x1000253c, 4)` | Store value to memory address |
| 1049 | `0x630550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1050 | `0x630550` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x630550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x630550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x630554` | **INT_ZEXT** | `(unique, 0x100027dc, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 1054 | `0x630554` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100027dc, 8)` | Type cast without changing bit representation |
| 1055 | `0x630558` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer addition |
| 1056 | `0x63055c` | **COPY** | `(unique, 0x1000087b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1057 | `0x630560` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1058 | `0x630560` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x630560` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x630560` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x630560` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x630560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x630560` | **MULTIEQUAL** | `(unique, 0x1000087a, 1)` | `(unique, 0x10000879, 1), (unique, 0x1000087b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x630560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x630564` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 1066 | `0x630564` | **CBRANCH** | `` | `(ram, 0x630778, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1067 | `0x630564` | **COPY** | `(unique, 0x100026d4, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1068 | `0x630568` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100011d0, 8)` | Load value from memory address |
| 1069 | `0x630568` | **PTRSUB** | `(unique, 0x100011c0, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x630568` | **PTRSUB** | `(unique, 0x100011d0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x630568` | **PTRADD** | `(unique, 0x10001a9f, 8)` | `(unique, 0x100011c0, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1072 | `0x630568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a9f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x63056c` | **LOAD** | `(unique, 0x10000345, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1074 | `0x63056c` | **PTRSUB** | `(unique, 0x100011d8, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x63056c` | **PTRADD** | `(unique, 0x10001aaf, 8)` | `(unique, 0x100011d8, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1076 | `0x63056c` | **PTRSUB** | `(unique, 0x10001ab7, 8)` | `(unique, 0x10001aaf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x63056c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ab7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x630570` | **LOAD** | `(unique, 0x100004ad, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1079 | `0x630570` | **PTRSUB** | `(unique, 0x100011e8, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x630570` | **PTRADD** | `(unique, 0x10001ac7, 8)` | `(unique, 0x100011e8, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1081 | `0x630570` | **PTRSUB** | `(unique, 0x10001acf, 8)` | `(unique, 0x10001ac7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x630570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001acf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x630594` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c360, 8), (unique, 0x100009a0, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1084 | `0x630594` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x630594` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x630598` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1087 | `0x630598` | **PTRSUB** | `(unique, 0x100011f8, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x630598` | **PTRADD** | `(unique, 0x10001adf, 8)` | `(unique, 0x100011f8, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1089 | `0x630598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001adf, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x6305a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1091 | `0x6305a0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1092 | `0x6305a4` | **CBRANCH** | `` | `(ram, 0x6305c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x6305ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1094 | `0x6305ac` | **PTRSUB** | `(unique, 0x10001218, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x6305ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001218, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1096 | `0x6305b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | Integer addition |
| 1097 | `0x6305bc` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x100009a8, 8), (register, 0x40a8, 4), (...` | Direct function call |
| 1098 | `0x6305bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x6305bc` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x6305c0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1101 | `0x6305c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x6305c0` | **PTRSUB** | `(unique, 0x10001228, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x6305c0` | **PTRADD** | `(unique, 0x10001af7, 8)` | `(unique, 0x10001228, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1104 | `0x6305c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001af7, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x6305c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1106 | `0x6305c4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1107 | `0x6305c8` | **CBRANCH** | `` | `(ram, 0x6305e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x6305d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1109 | `0x6305d0` | **PTRSUB** | `(unique, 0x10001248, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x6305d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001248, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1111 | `0x6305dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | Integer addition |
| 1112 | `0x6305e0` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x100009b0, 8), (register, 0x40a8, 4), (...` | Direct function call |
| 1113 | `0x6305e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x6305e0` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x6305e4` | **CBRANCH** | `` | `(ram, 0x630600, 1), (unique, 0x1000088c, 1)` | Conditional branch based on boolean condition |
| 1116 | `0x6305e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x6305e4` | **BOOL_NEGATE** | `(unique, 0x1000088c, 1)` | `(unique, 0x1000087a, 1)` | Boolean NOT (logical negation) |
| 1118 | `0x6305ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1119 | `0x6305ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x6305f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1121 | `0x6305f0` | **PTRSUB** | `(unique, 0x10001270, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x6305f0` | **PTRADD** | `(unique, 0x10001b1f, 8)` | `(unique, 0x10001270, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1123 | `0x6305f0` | **PTRSUB** | `(unique, 0x10001b27, 8)` | `(unique, 0x10001b1f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x6305f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b27, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x6305f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1126 | `0x6305f4` | **PTRSUB** | `(unique, 0x10001280, 8)` | `(register, 0x40c8, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x6305f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001280, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x6305f8` | **PTRSUB** | `(unique, 0x10002550, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x6305f8` | **PTRADD** | `(unique, 0x10002558, 8)` | `(unique, 0x10002550, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1130 | `0x6305f8` | **PTRSUB** | `(unique, 0x10002560, 8)` | `(unique, 0x10002558, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x6305f8` | **PTRSUB** | `(unique, 0x10002568, 8)` | `(unique, 0x10002560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x6305f8` | **PTRSUB** | `(unique, 0x10002570, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x6305f8` | **PTRADD** | `(unique, 0x10002578, 8)` | `(unique, 0x10002570, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1134 | `0x6305f8` | **PTRSUB** | `(unique, 0x10002580, 8)` | `(unique, 0x10002578, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x6305f8` | **PTRSUB** | `(unique, 0x10002588, 8)` | `(unique, 0x10002580, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x6305f8` | **LOAD** | `(unique, 0x10002590, 4)` | `(const, 0x1b1, 4), (unique, 0x10002568, 8)` | Load value from memory address |
| 1137 | `0x6305f8` | **LOAD** | `(unique, 0x10002594, 4)` | `(const, 0x1b1, 4), (unique, 0x10002588, 8)` | Load value from memory address |
| 1138 | `0x6305fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025a0, 8), (unique, 0x10002590, 4)` | Store value to memory address |
| 1139 | `0x6305fc` | **PTRSUB** | `(unique, 0x10002598, 8)` | `(register, 0x40c8, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x6305fc` | **PTRSUB** | `(unique, 0x100025a0, 8)` | `(unique, 0x10002598, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x6305fc` | **PTRSUB** | `(unique, 0x100025a8, 8)` | `(register, 0x40c8, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x6305fc` | **PTRSUB** | `(unique, 0x100025b0, 8)` | `(unique, 0x100025a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x6305fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025b0, 8), (unique, 0x10002594, 4)` | Store value to memory address |
| 1144 | `0x630600` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100012a8, 8)` | Load value from memory address |
| 1145 | `0x630600` | **PTRSUB** | `(unique, 0x10001298, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x630600` | **PTRSUB** | `(unique, 0x100012a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x630600` | **PTRADD** | `(unique, 0x10001b3f, 8)` | `(unique, 0x10001298, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x630600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b3f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x630604` | **LOAD** | `(unique, 0x10000349, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1150 | `0x630604` | **PTRSUB** | `(unique, 0x100012b0, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x630604` | **PTRADD** | `(unique, 0x10001b4f, 8)` | `(unique, 0x100012b0, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1152 | `0x630604` | **PTRSUB** | `(unique, 0x10001b57, 8)` | `(unique, 0x10001b4f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x630604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b57, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x630608` | **LOAD** | `(unique, 0x100004b1, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1155 | `0x630608` | **PTRSUB** | `(unique, 0x100012c0, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x630608` | **PTRADD** | `(unique, 0x10001b67, 8)` | `(unique, 0x100012c0, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1157 | `0x630608` | **PTRSUB** | `(unique, 0x10001b6f, 8)` | `(unique, 0x10001b67, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x630608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b6f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x63062c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 1160 | `0x630630` | **CALL** | `` | `(ram, 0x31c360, 8), (unique, 0x100009b8, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1161 | `0x630630` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x630630` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x630640` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x100009c0, 8), (unique, 0x22f00, 4), (r...` | Direct function call |
| 1164 | `0x630640` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x630640` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x63064c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3317b0, 8), (unique, 0x100009c8, 8), (unique, 0x22f00, 4)` | Direct function call |
| 1167 | `0x63064c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x63064c` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x630650` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100027e4, 4)` | Bitwise NOT (one's complement) |
| 1170 | `0x630650` | **CAST** | `(unique, 0x100027e4, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1171 | `0x630654` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1172 | `0x630658` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1173 | `0x630658` | **CBRANCH** | `` | `(ram, 0x630734, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1174 | `0x63065c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1175 | `0x63065c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x630660` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1177 | `0x630660` | **INT_ZEXT** | `(unique, 0x100025b8, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 1178 | `0x630660` | **INT_ZEXT** | `(unique, 0x100025c0, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 1179 | `0x630664` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1180 | `0x630664` | **PTRSUB** | `(unique, 0x10000a50, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x630664` | **PTRSUB** | `(unique, 0x100015b8, 8)` | `(unique, 0x10000a50, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x630664` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100015b8, 8), (unique, 0x100025b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1183 | `0x630668` | **INT_RIGHT** | `(unique, 0x1000070f, 4)` | `(unique, 0x10002804, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1184 | `0x630668` | **INT_ZEXT** | `(unique, 0x100025c8, 8)` | `(unique, 0x1000070f, 4)` | Zero-extend integer to a larger bit-width |
| 1185 | `0x630668` | **INT_ZEXT** | `(unique, 0x100025d0, 8)` | `(unique, 0x1000070f, 4)` | Zero-extend integer to a larger bit-width |
| 1186 | `0x630668` | **INT_ZEXT** | `(unique, 0x100025d8, 8)` | `(unique, 0x1000070f, 4)` | Zero-extend integer to a larger bit-width |
| 1187 | `0x630668` | **INT_ZEXT** | `(unique, 0x100025e0, 8)` | `(unique, 0x1000070f, 4)` | Zero-extend integer to a larger bit-width |
| 1188 | `0x630668` | **INT_ZEXT** | `(unique, 0x100025e8, 8)` | `(unique, 0x1000070f, 4)` | Zero-extend integer to a larger bit-width |
| 1189 | `0x630668` | **INT_ZEXT** | `(unique, 0x100025f0, 8)` | `(unique, 0x1000070f, 4)` | Zero-extend integer to a larger bit-width |
| 1190 | `0x630668` | **CAST** | `(unique, 0x10002804, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1191 | `0x630674` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1192 | `0x630674` | **PTRADD** | `(unique, 0x10002030, 8)` | `(register, 0x4050, 8), (unique, 0x100025c8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1193 | `0x630674` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002030, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x630678` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1195 | `0x630678` | **PTRADD** | `(unique, 0x10002040, 8)` | `(register, 0x4050, 8), (unique, 0x100025d0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1196 | `0x630678` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002040, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x63067c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1198 | `0x63067c` | **PTRADD** | `(unique, 0x10002050, 8)` | `(register, 0x4050, 8), (unique, 0x100025d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1199 | `0x63067c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x630680` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1201 | `0x63068c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1202 | `0x630690` | **INT2FLOAT** | `(unique, 0x10000351, 4)` | `(unique, 0x100001fd, 4)` | P-code operation |
| 1203 | `0x630690` | **INT_SEXT** | `(unique, 0x100001fd, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1204 | `0x630694` | **INT2FLOAT** | `(unique, 0x100004b9, 4)` | `(unique, 0x100003d9, 4)` | P-code operation |
| 1205 | `0x630694` | **INT_SEXT** | `(unique, 0x100003d9, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 1206 | `0x630698` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1207 | `0x63069c` | **FLOAT_MULT** | `(unique, 0x10000355, 4)` | `(unique, 0x10000351, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1208 | `0x6306a0` | **FLOAT_MULT** | `(unique, 0x100004bd, 4)` | `(unique, 0x100004b9, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1209 | `0x6306a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012e8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1210 | `0x6306a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x6306a4` | **PTRSUB** | `(unique, 0x100012e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x6306a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000355, 4)` | Store value to memory address |
| 1213 | `0x6306a8` | **PTRSUB** | `(unique, 0x100012f0, 8)` | `(register, 0x40c8, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x6306a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x6306ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004bd, 4)` | Store value to memory address |
| 1216 | `0x6306ac` | **PTRSUB** | `(unique, 0x10001300, 8)` | `(register, 0x40c8, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x6306ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001300, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x6306b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1219 | `0x6306b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x6306b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1221 | `0x6306b4` | **CBRANCH** | `` | `(ram, 0x63076c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1222 | `0x6306bc` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x6306bc` | **PTRSUB** | `(unique, 0x100015d0, 8)` | `(unique, 0x10000a60, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x6306bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100015d0, 8), (unique, 0x100025c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1225 | `0x6306c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1226 | `0x6306c4` | **PTRSUB** | `(unique, 0x100025f8, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x6306c4` | **PTRADD** | `(unique, 0x10002600, 8)` | `(unique, 0x100025f8, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1228 | `0x6306c4` | **PTRSUB** | `(unique, 0x10002608, 8)` | `(unique, 0x10002600, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x6306c4` | **PTRSUB** | `(unique, 0x10002610, 8)` | `(unique, 0x10002608, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x6306c4` | **PTRSUB** | `(unique, 0x10002618, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x6306c4` | **PTRADD** | `(unique, 0x10002620, 8)` | `(unique, 0x10002618, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1232 | `0x6306c4` | **PTRSUB** | `(unique, 0x10002628, 8)` | `(unique, 0x10002620, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x6306c4` | **PTRSUB** | `(unique, 0x10002630, 8)` | `(unique, 0x10002628, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x6306c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002610, 8)` | Load value from memory address |
| 1235 | `0x6306c4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10002630, 8)` | Load value from memory address |
| 1236 | `0x6306c8` | **LOAD** | `(unique, 0x100004c1, 4)` | `(const, 0x1b1, 4), (unique, 0x10001340, 8)` | Load value from memory address |
| 1237 | `0x6306c8` | **PTRSUB** | `(unique, 0x10001330, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x6306c8` | **PTRSUB** | `(unique, 0x10001340, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x6306c8` | **PTRADD** | `(unique, 0x10001bb7, 8)` | `(unique, 0x10001330, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1240 | `0x6306c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001bb7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x6306d4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1242 | `0x6306d4` | **PTRADD** | `(unique, 0x10002098, 8)` | `(register, 0x4048, 8), (unique, 0x100025e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1243 | `0x6306d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002098, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x6306d8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1245 | `0x6306d8` | **PTRADD** | `(unique, 0x100020a8, 8)` | `(register, 0x4048, 8), (unique, 0x100025e8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1246 | `0x6306d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100020a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x6306dc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1248 | `0x6306dc` | **PTRADD** | `(unique, 0x100020b8, 8)` | `(register, 0x4048, 8), (unique, 0x100025f0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1249 | `0x6306dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100020b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x6306e0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10002808, 4)` | Floating-point negation (unary minus) |
| 1251 | `0x6306e0` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x1000280c, 4)` | Floating-point negation (unary minus) |
| 1252 | `0x6306e0` | **CAST** | `(unique, 0x10002808, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1253 | `0x6306e0` | **CAST** | `(unique, 0x1000280c, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1254 | `0x6306e4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1255 | `0x6306ec` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1256 | `0x6306ec` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 1257 | `0x6306f0` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1258 | `0x6306f4` | **INT2FLOAT** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000209, 4)` | P-code operation |
| 1259 | `0x6306f4` | **INT_SEXT** | `(unique, 0x10000209, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1260 | `0x6306f8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1261 | `0x6306f8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1262 | `0x6306f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 1263 | `0x6306f8` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point addition |
| 1264 | `0x6306f8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1265 | `0x6306f8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10002638, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1266 | `0x6306f8` | **INT_RIGHT** | `(unique, 0x10002638, 8)` | `(unique, 0x10002810, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1267 | `0x6306f8` | **CAST** | `(unique, 0x10002810, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1268 | `0x6306fc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000035d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1269 | `0x6306fc` | **FLOAT_SUB** | `(unique, 0x10000361, 4)` | `(unique, 0x199c00, 4), (unique, 0x100004c1, 4)` | Floating-point subtraction |
| 1270 | `0x630700` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1271 | `0x630700` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1272 | `0x630704` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000361, 4), (unique, 0x10000361, 4)` | Floating-point multiplication |
| 1273 | `0x630704` | **FLOAT_ADD** | `(unique, 0x10000365, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1274 | `0x63070c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000365, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1275 | `0x630714` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x41100000, 4)` | Floating-point less-than-or-equal |
| 1276 | `0x630714` | **CBRANCH** | `` | `(ram, 0x63076c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1277 | `0x63072c` | **CALL** | `` | `(ram, 0x3254e0, 8), (unique, 0x100009d0, 8), (unique, 0x22f00, 4), (r...` | Direct function call |
| 1278 | `0x63072c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x63072c` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x630730` | **BRANCH** | `` | `(ram, 0x63076c, 1)` | Unconditional jump to target address |
| 1281 | `0x63073c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100027e8, 4)` | Sign-extend integer to a larger bit-width |
| 1282 | `0x63073c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1283 | `0x63073c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x63073c` | **PTRSUB** | `(unique, 0x10001368, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x63073c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001368, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1286 | `0x63073c` | **CAST** | `(unique, 0x100027e8, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 1287 | `0x630740` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1288 | `0x630740` | **PTRSUB** | `(unique, 0x10001378, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x630740` | **PTRADD** | `(unique, 0x10001bdf, 8)` | `(unique, 0x10001378, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1290 | `0x630740` | **PTRSUB** | `(unique, 0x10001be7, 8)` | `(unique, 0x10001bdf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x630740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001be7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x63074c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100027ec, 4)` | Sign-extend integer to a larger bit-width |
| 1293 | `0x63074c` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc, 8)` | Integer multiplication |
| 1294 | `0x63074c` | **PTRSUB** | `(unique, 0x10001398, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x63074c` | **INT_MULT** | `(unique, 0x10001bf7, 8)` | `(unique, 0x6db00, 8), (const, 0x3, 8)` | Integer multiplication |
| 1296 | `0x63074c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10001398, 8), (unique, 0x10001bf7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1297 | `0x63074c` | **CAST** | `(unique, 0x100027ec, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 1298 | `0x630750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1299 | `0x630750` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x630750` | **INT_ADD** | `(unique, 0x10001c0f, 8)` | `(unique, 0x6df00, 8), (const, 0x4, 8)` | Integer addition |
| 1301 | `0x630750` | **PTRSUB** | `(unique, 0x10001c17, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x630750` | **INT_ADD** | `(unique, 0x100027f8, 8)` | `(unique, 0x100027f0, 8), (unique, 0x10001c0f, 8)` | Integer addition |
| 1303 | `0x630750` | **CAST** | `(unique, 0x100027f0, 8)` | `(unique, 0x10001c17, 8)` | Type cast without changing bit representation |
| 1304 | `0x630750` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100027f8, 8)` | Type cast without changing bit representation |
| 1305 | `0x630754` | **PTRSUB** | `(unique, 0x10002640, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x630754` | **PTRADD** | `(unique, 0x10002648, 8)` | `(unique, 0x10002640, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1307 | `0x630754` | **PTRSUB** | `(unique, 0x10002650, 8)` | `(unique, 0x10002648, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x630754` | **PTRSUB** | `(unique, 0x10002658, 8)` | `(unique, 0x10002650, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x630754` | **PTRSUB** | `(unique, 0x10002660, 8)` | `(register, 0x40c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x630754` | **PTRADD** | `(unique, 0x10002668, 8)` | `(unique, 0x10002660, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1311 | `0x630754` | **PTRSUB** | `(unique, 0x10002670, 8)` | `(unique, 0x10002668, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x630754` | **PTRSUB** | `(unique, 0x10002678, 8)` | `(unique, 0x10002670, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x630754` | **LOAD** | `(unique, 0x10002680, 4)` | `(const, 0x1b1, 4), (unique, 0x10002658, 8)` | Load value from memory address |
| 1314 | `0x630754` | **LOAD** | `(unique, 0x10002684, 4)` | `(const, 0x1b1, 4), (unique, 0x10002678, 8)` | Load value from memory address |
| 1315 | `0x630758` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002800, 4)` | Sign-extend integer to a larger bit-width |
| 1316 | `0x630758` | **CAST** | `(unique, 0x10002800, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 1317 | `0x630760` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 1318 | `0x630764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 1319 | `0x630764` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x630764` | **PTRSUB** | `(unique, 0x100013c0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x630764` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100013c0, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1322 | `0x630768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002688, 8), (unique, 0x10002680, 4)` | Store value to memory address |
| 1323 | `0x630768` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x630768` | **PTRADD** | `(unique, 0x10002688, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1325 | `0x630768` | **PTRADD** | `(unique, 0x10002690, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1326 | `0x630768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002690, 8), (unique, 0x10002684, 4)` | Store value to memory address |
| 1327 | `0x63076c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer addition |
| 1328 | `0x63076c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x63076c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x630770` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 1331 | `0x630778` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1332 | `0x630778` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x630778` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100026d4, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x630778` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x630778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x630778` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x63077c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1338 | `0x63077c` | **CBRANCH** | `` | `(ram, 0x62fe4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1339 | `0x630780` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 1340 | `0x630780` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x630780` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x630780` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x630780` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x630780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (unique, 0x10001621, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x630780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x630780` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x630784` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 1348 | `0x630788` | **CBRANCH** | `` | `(ram, 0x62feec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1349 | `0x630790` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002818, 4)` | Signed integer less-than (<) |
| 1350 | `0x630790` | **CBRANCH** | `` | `(ram, 0x63088c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1351 | `0x630790` | **CAST** | `(unique, 0x10002818, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 1352 | `0x63079c` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x1000281c, 4)` | Direct copy/assignment of a value |
| 1353 | `0x63079c` | **CAST** | `(unique, 0x1000281c, 4)` | `(const, 0x4e6e6b28, 4)` | Type cast without changing bit representation |
| 1354 | `0x6307a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x6307a8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1356 | `0x6307ac` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x10002820, 4)` | Sign-extend integer to a larger bit-width |
| 1357 | `0x6307ac` | **CAST** | `(unique, 0x10002820, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 1358 | `0x6307b0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 1359 | `0x6307bc` | **INT_OR** | `(register, 0x40d8, 8)` | `(unique, 0x10002824, 8), (const, 0x4, 8)` | Bitwise OR |
| 1360 | `0x6307bc` | **CAST** | `(unique, 0x10002824, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1361 | `0x6307c8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1362 | `0x6307c8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x6307c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x6307c8` | **PTRSUB** | `(unique, 0x10001420, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x6307c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001420, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1366 | `0x6307cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1367 | `0x6307cc` | **CBRANCH** | `` | `(ram, 0x630880, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1368 | `0x6307d0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8)` | Integer multiplication |
| 1369 | `0x6307d0` | **INT_MULT** | `(unique, 0x10001c27, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8)` | Integer multiplication |
| 1370 | `0x6307d0` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x10001c27, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1371 | `0x6307d4` | **PTRSUB** | `(unique, 0x10001600, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x6307d4` | **INT_ADD** | `(unique, 0x10002834, 8)` | `(unique, 0x1000282c, 8), (unique, 0x51700, 8)` | Integer addition |
| 1373 | `0x6307d4` | **CAST** | `(unique, 0x1000282c, 8)` | `(unique, 0x10001600, 8)` | Type cast without changing bit representation |
| 1374 | `0x6307d4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002834, 8)` | Type cast without changing bit representation |
| 1375 | `0x6307d8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1376 | `0x6307e4` | **BRANCH** | `` | `(ram, 0x630820, 1)` | Unconditional jump to target address |
| 1377 | `0x6307e4` | **COPY** | `(unique, 0x100026a8, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1378 | `0x6307e4` | **COPY** | `(unique, 0x100026d8, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1379 | `0x6307e4` | **COPY** | `(unique, 0x100026dc, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1380 | `0x6307e8` | **LOAD** | `(unique, 0x10000369, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1381 | `0x6307ec` | **LOAD** | `(unique, 0x100004c5, 4)` | `(const, 0x1b1, 4), (unique, 0x10002864, 8)` | Load value from memory address |
| 1382 | `0x6307ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1383 | `0x6307ec` | **CAST** | `(unique, 0x10002864, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1384 | `0x6307f0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1385 | `0x6307f4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1386 | `0x6307fc` | **FLOAT_SUB** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000369, 4), (unique, 0x100004c5, 4)` | Floating-point subtraction |
| 1387 | `0x630800` | **FLOAT_SUB** | `(unique, 0x100004c9, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1388 | `0x630800` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 1389 | `0x630800` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1390 | `0x630800` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10002698, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1391 | `0x630800` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1392 | `0x630800` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x100026a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1393 | `0x630800` | **INT_RIGHT** | `(unique, 0x10002698, 8)` | `(unique, 0x1000286c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1394 | `0x630800` | **INT_RIGHT** | `(unique, 0x100026a0, 8)` | `(unique, 0x10002874, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1395 | `0x630800` | **CAST** | `(unique, 0x1000286c, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1396 | `0x630800` | **CAST** | `(unique, 0x10002874, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 1397 | `0x630804` | **FLOAT_MULT** | `(unique, 0x100004cd, 4)` | `(unique, 0x100004c9, 4), (unique, 0x100004c9, 4)` | Floating-point multiplication |
| 1398 | `0x630804` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 1399 | `0x630808` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000036d, 4), (unique, 0x1000036d, 4)` | Floating-point multiplication |
| 1400 | `0x630808` | **FLOAT_ADD** | `(unique, 0x10000371, 4)` | `(unique, 0x100004cd, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1401 | `0x630810` | **FLOAT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x10000371, 4), (register, 0x5044, 4)` | Floating-point addition |
| 1402 | `0x630814` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x10000375, 4)` | Floating-point less-than-or-equal |
| 1403 | `0x630818` | **CALLOTHER** | `(unique, 0x1000287c, 4)` | `(const, 0xa9, 4), (unique, 0x10000375, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1404 | `0x630818` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000287c, 4)` | Type cast without changing bit representation |
| 1405 | `0x63081c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1406 | `0x63081c` | **COPY** | `(unique, 0x100026e4, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1407 | `0x630820` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 1408 | `0x630820` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1409 | `0x630820` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100026a8, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x630820` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100026d8, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x630820` | **MULTIEQUAL** | `(unique, 0x100026e8, 4)` | `(unique, 0x100026dc, 4), (unique, 0x100026e0, 4), (unique, 0x100026e4...` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x630820` | **COPY** | `(register, 0x4040, 4)` | `(unique, 0x100026e8, 4)` | Direct copy/assignment of a value |
| 1413 | `0x630824` | **INT_ADD** | `(register, 0x4058, 8)` | `(unique, 0x10000853, 8), (const, 0x1, 8)` | Integer addition |
| 1414 | `0x630828` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 1415 | `0x630828` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc, 8)` | Integer multiplication |
| 1416 | `0x630828` | **INT_ADD** | `(unique, 0x1000283c, 8)` | `(register, 0x40d8, 8), (unique, 0x6df00, 8)` | Integer addition |
| 1417 | `0x630828` | **COPY** | `(unique, 0x100026b0, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1418 | `0x630828` | **COPY** | `(unique, 0x100026ec, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1419 | `0x630828` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x1000283c, 8)` | Type cast without changing bit representation |
| 1420 | `0x63082c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x63082c` | **MULTIEQUAL** | `(unique, 0x100026c0, 8)` | `(unique, 0x100026b0, 8), (unique, 0x100026b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x63082c` | **MULTIEQUAL** | `(unique, 0x10000853, 8)` | `(unique, 0x100026ec, 8), (unique, 0x100026f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x63082c` | **COPY** | `(register, 0x4068, 8)` | `(unique, 0x100026c0, 8)` | Direct copy/assignment of a value |
| 1424 | `0x630830` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x40b0, 8), (unique, 0x10002844, 8)` | Signed integer less-than-or-equal (<=) |
| 1425 | `0x630830` | **CBRANCH** | `` | `(ram, 0x63084c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1426 | `0x630830` | **CAST** | `(unique, 0x10002844, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1427 | `0x630834` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1428 | `0x630834` | **INT_ADD** | `(unique, 0x10001440, 8)` | `(unique, 0x10000853, 8), (const, 0x1, 8)` | Integer addition |
| 1429 | `0x630834` | **PTRSUB** | `(unique, 0x10001448, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x630834` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001448, 8), (unique, 0x10001440, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1431 | `0x63083c` | **INT_ADD** | `(unique, 0x1000285c, 8)` | `(unique, 0x10002854, 8), (const, 0xc, 8)` | Integer addition |
| 1432 | `0x63083c` | **CAST** | `(unique, 0x10002854, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 1433 | `0x63083c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000285c, 8)` | Type cast without changing bit representation |
| 1434 | `0x630840` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 1435 | `0x630840` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1436 | `0x630840` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1437 | `0x630844` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1438 | `0x630844` | **CBRANCH** | `` | `(ram, 0x63082c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1439 | `0x630844` | **COPY** | `(unique, 0x100026b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1440 | `0x630844` | **COPY** | `(unique, 0x100026f4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1441 | `0x630848` | **COPY** | `(unique, 0x100026e0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1442 | `0x63084c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1443 | `0x630850` | **CBRANCH** | `` | `(ram, 0x630874, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1444 | `0x630854` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1445 | `0x630854` | **PTRSUB** | `(unique, 0x10001460, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x630854` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001460, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1447 | `0x630858` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000284c, 4)` | Sign-extend integer to a larger bit-width |
| 1448 | `0x630858` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1449 | `0x630858` | **PTRSUB** | `(unique, 0x10001478, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x630858` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001478, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1451 | `0x630858` | **CAST** | `(unique, 0x1000284c, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1452 | `0x630864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 1453 | `0x630864` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x630864` | **PTRSUB** | `(unique, 0x10001490, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x630864` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001490, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1456 | `0x630868` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10002850, 4)` | Sign-extend integer to a larger bit-width |
| 1457 | `0x630868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 1458 | `0x630868` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x630868` | **PTRSUB** | `(unique, 0x100014a8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x630868` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100014a8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1461 | `0x630868` | **CAST** | `(unique, 0x10002850, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1462 | `0x63086c` | **CALL** | `` | `(ram, 0x31cc70, 8), (unique, 0x100009d8, 8), (unique, 0x49a00, 4), (u...` | Direct function call |
| 1463 | `0x63086c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x63086c` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x630870` | **BRANCH** | `` | `(ram, 0x630880, 1)` | Unconditional jump to target address |
| 1466 | `0x630874` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1467 | `0x630874` | **PTRSUB** | `(unique, 0x100014c0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x630874` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100014c0, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1469 | `0x63087c` | **CALL** | `` | `(ram, 0x31eec0, 8), (unique, 0x100009e0, 8), (unique, 0x49a00, 4)` | Direct function call |
| 1470 | `0x63087c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x63087c` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x630880` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 1473 | `0x630880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x630884` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 1475 | `0x630888` | **CBRANCH** | `` | `(ram, 0x6307c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1476 | `0x63088c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x630898` | **CALL** | `` | `(ram, 0x329060, 8), (unique, 0x100009e8, 8), (const, 0x0, 8)` | Direct function call |
| 1478 | `0x630898` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x630898` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x6308a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1481 | `0x6308a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x6308a8` | **INT_ADD** | `(unique, 0x10002880, 8)` | `(unique, 0x10000195, 8), (const, 0x28, 8)` | Integer addition |
| 1483 | `0x6308a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1484 | `0x6308a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x6308a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002880, 8)` | Type cast without changing bit representation |
| 1486 | `0x6308b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | Integer equality comparison (==) |
| 1487 | `0x6308b4` | **CBRANCH** | `` | `(ram, 0x6308e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1488 | `0x6308dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1489 | `0x6308e0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 1490 | `0x6308e0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1491 | `0x6308e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_MULT | Integer multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Node2 | (unique, 0x49a00, 4) | ? | — | 2412 | 2429 | 17 |
| IVar2 | (unique, 0x49a00, 4) | ? | — | 2406 | 2429 | 23 |
| IVar2 | (unique, 0x1000059d, 4) | ? | — | 2591 | 13148 | 10557 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2338 | 14270 | 11932 |
| puVar1 | (unique, 0x100026b0, 8) | ? | — | 6174 | 14193 | 8019 |
| puVar1 | (unique, 0x100026b8, 8) | ? | — | 6174 | 14194 | 8020 |
| puVar1 | (unique, 0x100026c0, 8) | ? | — | 6174 | 14195 | 8021 |
| RVar6 | (unique, 0x100021bc, 4) | ? | — | 14007 | 14012 | 5 |
| RVar6 | (unique, 0x100022a8, 4) | ? | — | 2859 | 14041 | 11182 |
| RVar6 | (unique, 0x10002304, 4) | ? | — | 14055 | 14060 | 5 |
| RVar6 | (unique, 0x100023f0, 4) | ? | — | 2806 | 14089 | 11283 |
| RVar6 | (unique, 0x1000244c, 4) | ? | — | 14103 | 14108 | 5 |
| RVar6 | (unique, 0x10002538, 4) | ? | — | 2753 | 14137 | 11384 |
| RVar6 | (unique, 0x10002594, 4) | ? | — | 14151 | 14156 | 5 |
| RVar6 | (unique, 0x10002680, 4) | ? | — | 2700 | 14185 | 11485 |
| uVar5 | (unique, 0x10000853, 8) | ? | — | 2271 | 13569 | 11298 |
| uVar5 | (unique, 0x100026ec, 8) | ? | — | 10490 | 14204 | 3714 |
| uVar5 | (unique, 0x100026f4, 8) | ? | — | 10490 | 14205 | 3715 |
| lVar4 | (unique, 0x10000195, 8) | ? | — | 51 | 2984 | 2933 |
| lVar3 | (unique, 0x6db00, 8) | ? | — | 2834 | 13674 | 10840 |
| lVar3 | (unique, 0x6db00, 8) | ? | — | 2781 | 13723 | 10942 |
| lVar3 | (unique, 0x6db00, 8) | ? | — | 2728 | 13772 | 11044 |
| lVar3 | (unique, 0x6db00, 8) | ? | — | 2675 | 13821 | 11146 |
| CVar10 | (register, 0x4000, 4) | ? | — | 481 | 543 | 62 |
| CVar10 | (register, 0x4000, 4) | ? | — | 624 | 14224 | 13600 |
| CVar10 | (register, 0x4000, 4) | ? | — | 919 | 995 | 76 |
| CVar10 | (register, 0x4000, 4) | ? | — | 1061 | 14234 | 13173 |
| CVar10 | (register, 0x4000, 4) | ? | — | 1355 | 1431 | 76 |
| CVar10 | (register, 0x4000, 4) | ? | — | 1497 | 14244 | 12747 |
| CVar10 | (register, 0x4000, 4) | ? | — | 1791 | 1867 | 76 |
| CVar10 | (register, 0x4000, 4) | ? | — | 1933 | 14255 | 12322 |
| bVar9 | (register, 0x4000, 1) | ? | — | 58 | 61 | 3 |
| bVar8 | (unique, 0x10000878, 1) | ? | — | 13164 | 13633 | 469 |
| bVar8 | (unique, 0x10000879, 1) | ? | — | 13165 | 13177 | 12 |
| bVar8 | (unique, 0x1000087a, 1) | ? | — | 13166 | 13184 | 18 |
| bVar8 | (unique, 0x1000087b, 1) | ? | — | 13166 | 13167 | 1 |
| bVar8 | (unique, 0x1000087c, 1) | ? | — | 13165 | 13168 | 3 |
| bVar8 | (unique, 0x1000087d, 1) | ? | — | 13169 | 13633 | 464 |
| bVar8 | (unique, 0x1000162d, 1) | ? | — | 13165 | 13633 | 468 |
| bVar8 | (register, 0x100, 1) | ? | — | 2385 | 10390 | 8005 |
| RVar7 | (unique, 0x100022ac, 4) | ? | — | 14042 | 14045 | 3 |
| RVar7 | (unique, 0x100023f4, 4) | ? | — | 14090 | 14093 | 3 |
| RVar7 | (unique, 0x1000253c, 4) | ? | — | 14138 | 14141 | 3 |
| RVar7 | (unique, 0x10002684, 4) | ? | — | 14186 | 14189 | 3 |
| pCVar14 | (unique, 0x10001610, 8) | ? | — | 5728 | 13627 | 7899 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 5724 | 13488 | 7764 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 5724 | 13420 | 7696 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1733 | 5724 | 3991 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1297 | 5728 | 4431 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 432 | 13627 | 13195 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 860 | 13627 | 12767 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 5721 | 13279 | 7558 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 5718 | 13277 | 7559 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2551 | 13270 | 10719 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 5718 | 13274 | 7556 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2610 | 5718 | 3108 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2633 | 5721 | 3088 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 5722 | 13272 | 7550 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2593 | 5722 | 3129 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2576 | 5725 | 3149 |
| uVar13 | (unique, 0x22f00, 4) | ? | — | 866 | 13629 | 12763 |
| uVar13 | (unique, 0x100005f9, 4) | ? | — | 10087 | 14020 | 3933 |
| uVar13 | (unique, 0x10001619, 4) | ? | — | 952 | 14209 | 13257 |
| uVar13 | (unique, 0x1000270c, 4) | ? | — | 13629 | 14210 | 581 |
| uVar13 | (register, 0x4040, 4) | ? | — | 14202 | 14268 | 66 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 598 | 2820 | 2222 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 1047 | 2767 | 1720 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 1483 | 2714 | 1231 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 1919 | 2661 | 742 |
| iVar12 | (register, 0x4040, 4) | ? | — | 488 | 5614 | 5126 |
| iVar12 | (register, 0x4040, 4) | ? | — | 521 | 5616 | 5095 |
| iVar12 | (register, 0x4040, 4) | ? | — | 929 | 5627 | 4698 |
| iVar12 | (register, 0x4040, 4) | ? | — | 961 | 5631 | 4670 |
| iVar12 | (register, 0x4040, 4) | ? | — | 1365 | 5638 | 4273 |
| iVar12 | (register, 0x4040, 4) | ? | — | 1397 | 5642 | 4245 |
| iVar12 | (register, 0x4040, 4) | ? | — | 1801 | 5650 | 3849 |
| iVar12 | (register, 0x4040, 4) | ? | — | 1833 | 5654 | 3821 |
| cVar11 | (unique, 0x4ab00, 1) | ? | — | 102 | 10419 | 10317 |
| cVar11 | (unique, 0x4ab00, 1) | ? | — | 211 | 10419 | 10208 |
| cVar11 | (unique, 0x4ab00, 1) | ? | — | 2867 | 13634 | 10767 |
| cVar11 | (unique, 0x4ab00, 1) | ? | — | 2863 | 13634 | 10771 |
| cVar11 | (unique, 0x4ab00, 1) | ? | — | 872 | 13634 | 12762 |
| cVar11 | (unique, 0x4b100, 1) | ? | — | 315 | 10419 | 10104 |
| cVar11 | (register, 0x4040, 1) | ? | — | 356 | 10419 | 10063 |
| local_1c4 | (unique, 0x10001621, 4) | ? | — | 2574 | 13631 | 11057 |
| local_1c4 | (unique, 0x10002710, 4) | ? | — | 13631 | 14211 | 580 |
| local_1c4 | (unique, 0x10002714, 4) | ? | — | 13631 | 14212 | 581 |
| local_1c4 | (register, 0x4040, 4) | ? | — | 5613 | 11260 | 5647 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 11235 | 14211 | 2976 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | ? | — | 11235 | 11260 | 25 |
| uVar31 | (register, 0x5000, 4) | ? | — | 14126 | 14245 | 119 |
| uVar30 | (register, 0x5000, 4) | ? | — | 14078 | 14235 | 157 |
| fVar29 | (unique, 0x1000036d, 4) | ? | — | 2343 | 2358 | 15 |
| fVar29 | (unique, 0x10000375, 4) | ? | — | 2365 | 10390 | 8025 |
| fVar29 | (unique, 0x10000469, 4) | ? | — | 560 | 615 | 55 |
| fVar29 | (register, 0x5000, 4) | ? | — | 799 | 810 | 11 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1236 | 1247 | 11 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1672 | 1683 | 11 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2108 | 2119 | 11 |
| uVar28 | (register, 0x5000, 4) | ? | — | 14030 | 14225 | 195 |
| uVar35 | (register, 0x5004, 4) | ? | — | 14079 | 14236 | 157 |
| uVar34 | (register, 0x5004, 4) | ? | — | 14031 | 14226 | 195 |
| fVar33 | (unique, 0x100002dd, 4) | ? | — | 554 | 615 | 61 |
| fVar33 | (unique, 0x100002f5, 4) | ? | — | 805 | 815 | 10 |
| fVar33 | (unique, 0x10000319, 4) | ? | — | 1242 | 1252 | 10 |
| fVar33 | (unique, 0x1000033d, 4) | ? | — | 1678 | 1688 | 10 |
| fVar33 | (unique, 0x10000361, 4) | ? | — | 2114 | 2124 | 10 |
| fVar33 | (unique, 0x100026d8, 4) | ? | — | 10382 | 14199 | 3817 |
| fVar33 | (register, 0x5000, 4) | ? | — | 2382 | 10399 | 8017 |
| fVar33 | (register, 0x5000, 4) | ? | — | 10382 | 14274 | 3892 |
| local_88 | (unique, 0x10001625, 8) | ? | — | 11388 | 13632 | 2244 |
| local_88 | (register, 0x4040, 8) | ? | — | 52 | 11373 | 11321 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11373 | 11474 | 101 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11374 | 11482 | 108 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11375 | 11482 | 107 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11375 | 11376 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11376 | 11377 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11377 | 11479 | 102 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11378 | 11478 | 100 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11378 | 11379 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11379 | 11477 | 98 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11380 | 11477 | 97 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11477 | 11479 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11479 | 11481 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11480 | 11482 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11409 | 11463 | 54 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11410 | 11463 | 53 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11410 | 11460 | 50 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11411 | 11460 | 49 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11411 | 11456 | 45 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11412 | 11459 | 47 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11412 | 11459 | 47 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11413 | 11459 | 46 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11413 | 11455 | 42 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11381 | 13632 | 2251 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11381 | 11476 | 95 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11382 | 11476 | 94 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11383 | 11476 | 93 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11383 | 11473 | 90 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11384 | 11473 | 89 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11384 | 11385 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11385 | 11386 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11386 | 11461 | 75 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11387 | 11461 | 74 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11433 | 11434 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11434 | 11435 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11435 | 11436 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11436 | 11461 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11461 | 13632 | 2171 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11388 | 11475 | 87 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11389 | 11475 | 86 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11390 | 11475 | 85 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11390 | 11472 | 82 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11391 | 11472 | 81 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11391 | 11392 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11392 | 11393 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11393 | 11457 | 64 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11394 | 11457 | 63 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11429 | 11430 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11430 | 11431 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11431 | 11432 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11432 | 11457 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11457 | 11464 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11395 | 11464 | 69 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11395 | 11471 | 76 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11396 | 11471 | 75 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11397 | 11471 | 74 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11397 | 11470 | 73 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11398 | 11470 | 72 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11398 | 11399 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11399 | 11400 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11400 | 11454 | 54 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11401 | 11454 | 53 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11425 | 11426 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11426 | 11427 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11427 | 11428 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11428 | 11454 | 26 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11454 | 11462 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11402 | 11462 | 60 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11402 | 11469 | 67 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11403 | 11469 | 66 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11404 | 11469 | 65 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11404 | 11465 | 61 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11405 | 11465 | 60 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11405 | 11406 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11406 | 11407 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11407 | 11452 | 45 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11408 | 11452 | 44 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11421 | 11422 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11422 | 11423 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11423 | 11424 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11424 | 11452 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11452 | 11458 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11409 | 11463 | 54 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11455 | 11480 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11414 | 11468 | 54 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11419 | 11420 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11415 | 11420 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11415 | 11453 | 38 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11414 | 11453 | 39 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11453 | 11468 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11416 | 11467 | 51 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11416 | 11474 | 58 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2469 | 11474 | 9005 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 11417 | 11417 | 0 |
| uVar32 | (register, 0x5000, 4) | ? | — | 14174 | 14256 | 82 |
| sVar39 | (register, 0x5040, 2) | ? | — | 669 | 7948 | 7279 |
| sVar39 | (register, 0x5040, 2) | ? | — | 1106 | 7952 | 6846 |
| sVar39 | (register, 0x5040, 2) | ? | — | 1542 | 7956 | 6414 |
| sVar39 | (register, 0x5040, 2) | ? | — | 1978 | 7960 | 5982 |
| sVar38 | (register, 0x5020, 2) | ? | — | 663 | 7284 | 6621 |
| sVar38 | (register, 0x5020, 2) | ? | — | 1100 | 7292 | 6192 |
| sVar38 | (register, 0x5020, 2) | ? | — | 1536 | 7300 | 5764 |
| sVar38 | (register, 0x5020, 2) | ? | — | 1972 | 7308 | 5336 |
| uVar37 | (register, 0x5004, 4) | ? | — | 14175 | 14257 | 82 |
| uVar36 | (register, 0x5004, 4) | ? | — | 14127 | 14246 | 119 |
| uVar42 | (register, 0x5080, 8) | ? | — | 2338 | 14273 | 11935 |
| uVar41 | (register, 0x5060, 8) | ? | — | 791 | 14227 | 13436 |
| uVar41 | (register, 0x5060, 8) | ? | — | 1228 | 14237 | 13009 |
| uVar41 | (register, 0x5060, 8) | ? | — | 1664 | 14247 | 12583 |
| uVar41 | (register, 0x5060, 8) | ? | — | 2100 | 14258 | 12158 |
| uVar41 | (register, 0x5060, 8) | ? | — | 2333 | 14272 | 11939 |
| fVar40 | (register, 0x5044, 4) | ? | — | 2349 | 2354 | 5 |
| uVar18 | (register, 0x4060, 8) | ? | — | 6039 | 6096 | 57 |
| uVar18 | (register, 0x4060, 8) | ? | — | 2267 | 14204 | 11937 |
| uVar18 | (register, 0x4060, 8) | ? | — | 2316 | 6096 | 3780 |
| uVar17 | (unique, 0x100026a8, 8) | ? | — | 6006 | 14192 | 8186 |
| uVar17 | (register, 0x4058, 8) | ? | — | 5957 | 6006 | 49 |
| uVar17 | (register, 0x4058, 8) | ? | — | 2271 | 14266 | 11995 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 745 | 13881 | 13136 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 1182 | 13912 | 12730 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 1618 | 13943 | 12325 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 2054 | 13974 | 11920 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 645 | 13868 | 13223 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 1082 | 13899 | 12817 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 1518 | 13930 | 12412 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 1954 | 13961 | 12007 |
| lVar15 | (register, 0x4048, 8) | ? | — | 2842 | 13350 | 10508 |
| lVar15 | (register, 0x4048, 8) | ? | — | 2789 | 13418 | 10629 |
| lVar15 | (register, 0x4048, 8) | ? | — | 2736 | 13486 | 10750 |
| lVar15 | (register, 0x4048, 8) | ? | — | 2683 | 13554 | 10871 |
| this | (register, 0x4000, 8) | ? | — | 58 | 14196 | 14138 |
| Node1 | (unique, 0x22f00, 4) | ? | — | 1302 | 9944 | 8642 |
| Node1 | (unique, 0x22f00, 4) | ? | — | 1738 | 9945 | 8207 |
| Node1 | (unique, 0x100026d0, 4) | ? | — | 9944 | 14197 | 4253 |
| Node1 | (register, 0x40a8, 4) | ? | — | 1824 | 14198 | 12374 |
| Node1 | (register, 0x40a8, 4) | ? | — | 1388 | 9945 | 8557 |
| uVar21 | (unique, 0x22400, 4) | ? | — | 362 | 9941 | 9579 |
| uVar21 | (unique, 0x22f00, 4) | ? | — | 2171 | 9946 | 7775 |
| uVar21 | (unique, 0x22f00, 4) | ? | — | 2313 | 14201 | 11888 |
| uVar21 | (unique, 0x1000065b, 4) | ? | — | 10176 | 14068 | 3892 |
| uVar21 | (unique, 0x100006b5, 4) | ? | — | 10253 | 14116 | 3863 |
| uVar21 | (unique, 0x1000070f, 4) | ? | — | 10330 | 14164 | 3834 |
| uVar21 | (unique, 0x100026d4, 4) | ? | — | 9946 | 14198 | 4252 |
| uVar21 | (unique, 0x100026dc, 4) | ? | — | 10394 | 14200 | 3806 |
| uVar21 | (unique, 0x100026e0, 4) | ? | — | 10394 | 14201 | 3807 |
| uVar21 | (unique, 0x100026e4, 4) | ? | — | 10394 | 14202 | 3808 |
| uVar21 | (unique, 0x100026e8, 4) | ? | — | 10394 | 14203 | 3809 |
| uVar21 | (register, 0x40a8, 4) | ? | — | 508 | 14212 | 13704 |
| uVar21 | (register, 0x40a8, 4) | ? | — | 100 | 14207 | 14107 |
| uVar21 | (register, 0x40a8, 4) | ? | — | 9939 | 9940 | 1 |
| uVar21 | (register, 0x40a8, 4) | ? | — | 9940 | 9942 | 2 |
| uVar21 | (register, 0x40a8, 4) | ? | — | 9942 | 9951 | 9 |
| uVar21 | (register, 0x40a8, 4) | ? | — | 9946 | 9951 | 5 |
| pRVar20 | (unique, 0x23700, 8) | ? | — | 6281 | 13997 | 7716 |
| pRVar20 | (unique, 0x23700, 8) | ? | — | 6281 | 13266 | 6985 |
| pRVar20 | (register, 0x4098, 8) | ? | — | 248 | 13266 | 13018 |
| puVar19 | (register, 0x4068, 8) | ? | — | 13568 | 14269 | 701 |
| uVar25 | (unique, 0x23700, 8) | ? | — | 320 | 14217 | 13897 |
| uVar25 | (unique, 0x23700, 8) | ? | — | 2434 | 6337 | 3903 |
| uVar25 | (register, 0x40a8, 8) | ? | — | 2252 | 14192 | 11940 |
| uVar25 | (register, 0x40a8, 8) | ? | — | 2230 | 6337 | 4107 |
| uVar25 | (register, 0x40c8, 8) | ? | — | 277 | 9995 | 9718 |
| uVar25 | (register, 0x40c8, 8) | ? | — | 234 | 6429 | 6195 |
| uVar24 | (unique, 0x22f00, 4) | ? | — | 2874 | 9955 | 7081 |
| uVar24 | (unique, 0x22f00, 4) | ? | — | 2847 | 10016 | 7169 |
| uVar24 | (unique, 0x22f00, 4) | ? | — | 2741 | 10019 | 7278 |
| uVar24 | (unique, 0x22f00, 4) | ? | — | 2688 | 10022 | 7334 |
| uVar24 | (unique, 0x22f00, 4) | ? | — | 2794 | 10024 | 7230 |
| uVar24 | (unique, 0x23d00, 4) | ? | — | 349 | 9955 | 9606 |
| uVar24 | (unique, 0x1000161d, 4) | ? | — | 2794 | 14233 | 11439 |
| uVar24 | (register, 0x40b8, 4) | ? | — | 10016 | 13630 | 3614 |
| uVar24 | (register, 0x40b8, 4) | ? | — | 2847 | 14223 | 11376 |
| uVar24 | (register, 0x40b8, 4) | ? | — | 10012 | 10013 | 1 |
| uVar24 | (register, 0x40b8, 4) | ? | — | 2232 | 14261 | 12029 |
| uVar24 | (register, 0x40b8, 4) | ? | — | 10021 | 10026 | 5 |
| uVar24 | (register, 0x40b8, 4) | ? | — | 2688 | 14254 | 11566 |
| uVar24 | (register, 0x40b8, 4) | ? | — | 2741 | 14243 | 11502 |
| uVar24 | (register, 0x40b8, 4) | ? | — | 10015 | 10024 | 9 |
| uVar24 | (register, 0x40b8, 4) | ? | — | 10018 | 10019 | 1 |
| uVar24 | (register, 0x40b8, 4) | ? | — | 10021 | 10022 | 1 |
| uVar24 | (register, 0x40c0, 4) | ? | — | 9955 | 9958 | 3 |
| uVar24 | (register, 0x40c0, 4) | ? | — | 199 | 9958 | 9759 |
| uVar24 | (register, 0x40c0, 4) | ? | — | 9953 | 9954 | 1 |
| uVar24 | (register, 0x40c0, 4) | ? | — | 9954 | 9958 | 4 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 369 | 6405 | 6036 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 2185 | 6419 | 4234 |
| lVar23 | (unique, 0x10001440, 8) | ? | — | 13569 | 13571 | 2 |
| lVar23 | (register, 0x40b8, 8) | ? | — | 369 | 13637 | 13268 |
| lVar23 | (register, 0x40b8, 8) | ? | — | 74 | 6405 | 6331 |
| lVar23 | (register, 0x40c0, 8) | ? | — | 2185 | 13791 | 11606 |
| lVar23 | (register, 0x40c0, 8) | ? | — | 398 | 6419 | 6021 |
| pIVar22 | (unique, 0x24100, 8) | ? | — | 6360 | 14216 | 7856 |
| pIVar22 | (unique, 0x100026c8, 8) | ? | — | 6363 | 14196 | 7833 |
| pIVar22 | (register, 0x40b0, 8) | ? | — | 6356 | 6359 | 3 |
| pIVar22 | (register, 0x40b0, 8) | ? | — | 6355 | 13148 | 6793 |
| pIVar22 | (register, 0x40b0, 8) | ? | — | 6355 | 6359 | 4 |
| pIVar22 | (register, 0x40b0, 8) | ? | — | 6355 | 14248 | 7893 |
| pIVar22 | (register, 0x40b0, 8) | ? | — | 6359 | 6363 | 4 |
| pIVar22 | (register, 0x40b0, 8) | ? | — | 6360 | 6362 | 2 |
| pIVar22 | (register, 0x40b0, 8) | ? | — | 6360 | 6363 | 3 |
| pIVar22 | (register, 0x40b0, 8) | ? | — | 6360 | 14214 | 7854 |
| fVar27 | (unique, 0x100004c9, 4) | ? | — | 2348 | 2353 | 5 |
| fVar27 | (register, 0x5000, 4) | ? | — | 548 | 615 | 67 |
| fVar27 | (register, 0x5004, 4) | ? | — | 800 | 811 | 11 |
| fVar27 | (register, 0x5004, 4) | ? | — | 1237 | 1248 | 11 |
| fVar27 | (register, 0x5004, 4) | ? | — | 1673 | 1684 | 11 |
| fVar27 | (register, 0x5004, 4) | ? | — | 2109 | 2120 | 11 |
| unaff_w28 | (unique, 0x100026fc, 4) | ? | — | 13137 | 14206 | 1069 |
| unaff_w28 | (unique, 0x10002700, 4) | ? | — | 13137 | 14207 | 1070 |
| unaff_w28 | (unique, 0x10002704, 4) | ? | — | 13140 | 14208 | 1068 |
| unaff_w28 | (unique, 0x10002708, 4) | ? | — | 13140 | 14209 | 1069 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 13139 | 14208 | 1069 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 13138 | 13143 | 5 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 13137 | 13138 | 1 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 13137 | 14206 | 1069 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 13139 | 13142 | 3 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 2574 | 13142 | 10568 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 13143 | 13143 | 0 |
| unaff_x27 | (register, 0x40d8, 8) | ? | — | 6458 | 6461 | 3 |
| unaff_x27 | (register, 0x40d8, 8) | ? | — | 6457 | 13150 | 6693 |
| unaff_x27 | (register, 0x40d8, 8) | ? | — | 6457 | 6461 | 4 |
| unaff_x27 | (register, 0x40d8, 8) | ? | — | 2175 | 6457 | 4282 |
| unaff_x27 | (register, 0x40d8, 8) | ? | — | 6461 | 6464 | 3 |
| unaff_x27 | (register, 0x40d8, 8) | ? | — | 6462 | 6463 | 1 |
| unaff_x27 | (register, 0x40d8, 8) | ? | — | 6462 | 6464 | 2 |
| unaff_x27 | (register, 0x40d8, 8) | ? | — | 225 | 6462 | 6237 |
| unaff_x27 | (register, 0x40d8, 8) | ? | — | 6464 | 6464 | 0 |
| pIVar26 | (register, 0x40c8, 8) | ? | — | 428 | 14181 | 13753 |
| pIVar26 | (register, 0x40d0, 8) | ? | — | 92 | 13852 | 13760 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (unique, 0x100026c0, 8) | 0x63082c | COPY@0x63082c |
| uVar5 | (unique, 0x10000853, 8) | 0x63082c | INT_ADD@0x630824, INT_ADD@0x630834 |
| bVar8 | (unique, 0x10000879, 1) | 0x630344 | BOOL_NEGATE@0x6303c8, MULTIEQUAL@0x630560 |
| bVar8 | (unique, 0x1000087a, 1) | 0x630560 | BOOL_NEGATE@0x6305e4 |
| bVar8 | (unique, 0x1000162d, 1) | 0x6300d8 | BOOL_NEGATE@0x6301ac, MULTIEQUAL@0x630344 |
| pCVar14 | (unique, 0x10001610, 8) | 0x6300d8 | MULTIEQUAL@0x630344 |
| pCVar14 | (register, 0x4040, 8) | 0x630560 | PTRSUB@0x630560 |
| pCVar14 | (register, 0x4040, 8) | 0x630344 | PTRSUB@0x630344, MULTIEQUAL@0x630560 |
| pCVar14 | (register, 0x4040, 8) | 0x62fed0 | PTRSUB@0x62fed0 |
| pCVar14 | (register, 0x4040, 8) | 0x62feac | PTRSUB@0x62feac, PTRSUB@0x62feb4, MULTIEQUAL@0x62fed0 |
| pCVar14 | (register, 0x4040, 8) | 0x62fe90 | PTRSUB@0x62fe90, MULTIEQUAL@0x62feac |
| pCVar14 | (register, 0x4040, 8) | 0x62fe74 | PTRSUB@0x62fe74, MULTIEQUAL@0x62fe90 |
| uVar13 | (unique, 0x10001619, 4) | 0x6300d8 | COPY@0x6300d8, CALL@0x630184, CALL@0x6301a8, INT_ADD@0x6301f4, CALL@0x630208, INT_ADD@0... |
| cVar11 | (unique, 0x4ab00, 1) | 0x6300d8 | INT_SLESS@0x6300d8 |
| cVar11 | (register, 0x4040, 1) | 0x62fe08 | INT_SEXT@0x62fe08 |
| local_1c4 | (unique, 0x10001621, 4) | 0x6300d8 | CALL@0x62fe6c, CALL@0x62fe88, CALL@0x62fea4, MULTIEQUAL@0x630780, MULTIEQUAL@0x630780, ... |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | 0x62feec | COPY@0x6300d8, MULTIEQUAL@0x630780 |
| local_1c4 | (stack, 0xfffffffffffffe3c, 4) | 0x630780 | MULTIEQUAL@0x62feec |
| fVar33 | (register, 0x5000, 4) | 0x630820 | FLOAT_LESSEQUAL@0x63084c, FLOAT_LESSEQUAL@0x630814, CALLOTHER@0x630818 |
| local_88 | (unique, 0x10001625, 8) | 0x6300d8 | INDIRECT@0x63015c, MULTIEQUAL@0x630344 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x62fcd4 | INDIRECT@0x62fd1c, MULTIEQUAL@0x62fe08, MULTIEQUAL@0x62fe0c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x62fd80 | INDIRECT@0x62fdac |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x62fddc | MULTIEQUAL@0x62fd80, MULTIEQUAL@0x62fe08 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x62fe08 | MULTIEQUAL@0x62fe0c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x62fe0c | MULTIEQUAL@0x62fcd4, MULTIEQUAL@0x62feec |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x62fe74 | INDIRECT@0x62fe88, MULTIEQUAL@0x62fe90 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x62fe90 | INDIRECT@0x62fea4, MULTIEQUAL@0x62feac |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x62feac | INDIRECT@0x62fec8, MULTIEQUAL@0x62fed0, MULTIEQUAL@0x630780 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x62fed0 | INDIRECT@0x62fee4, MULTIEQUAL@0x630780 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x62feec | INDIRECT@0x62ff30, MULTIEQUAL@0x6300d8, MULTIEQUAL@0x630780 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x62ff58 | INDIRECT@0x62ff78, MULTIEQUAL@0x62ff7c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x62ff7c | INDIRECT@0x62ffcc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x630118 | MULTIEQUAL@0x6300d8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x630188 | INDIRECT@0x6301a8, MULTIEQUAL@0x6301ac |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6301ac | INDIRECT@0x6301f8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x630334 | MULTIEQUAL@0x630344 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x630344 | INDIRECT@0x630378, MULTIEQUAL@0x630560 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6303a4 | INDIRECT@0x6303c4, MULTIEQUAL@0x6303c8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6303c8 | INDIRECT@0x630414 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x630550 | MULTIEQUAL@0x630560 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x630560 | INDIRECT@0x630594, MULTIEQUAL@0x630778 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6305c0 | INDIRECT@0x6305e0, MULTIEQUAL@0x6305e4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6305e4 | INDIRECT@0x630630 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x63076c | MULTIEQUAL@0x630778 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x630778 | INDIRECT@0x62fe6c, MULTIEQUAL@0x62fe74, MULTIEQUAL@0x62feac, MULTIEQUAL@0x630780 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x630780 | MULTIEQUAL@0x62feec, MULTIEQUAL@0x6307c8, MULTIEQUAL@0x63088c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6307c8 | INDIRECT@0x63087c, INDIRECT@0x630864, MULTIEQUAL@0x630880 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x630880 | MULTIEQUAL@0x6307c8, MULTIEQUAL@0x63088c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x63088c | INDIRECT@0x630898 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6308a8 | INT_EQUAL@0x6308b0, INDIRECT@0x6308e0 |
| uVar18 | (register, 0x4060, 8) | 0x63082c | SUBPIECE@0x630840 |
| uVar17 | (register, 0x4058, 8) | 0x630820 | SUBPIECE@0x630820 |
| Node1 | (register, 0x40a8, 4) | 0x630560 | COPY@0x630564, CALL@0x6305bc, CALL@0x6305e0, INT_ADD@0x63062c, CALL@0x630640, INT_ADD@0... |
| Node1 | (register, 0x40a8, 4) | 0x630344 | CALL@0x6303a0, CALL@0x6303c4, INT_ADD@0x630410, CALL@0x630424, INT_ZEXT@0x630554, INT_A... |
| uVar21 | (unique, 0x100026e8, 4) | 0x630820 | COPY@0x630820 |
| uVar21 | (register, 0x40a8, 4) | 0x62feec | COPY@0x6300d8, CALL@0x62ff54, CALL@0x62ff78, INT_ADD@0x62ffc0, CALL@0x62ffdc, INT_ADD@0... |
| uVar21 | (register, 0x40a8, 4) | 0x62fcd4 | STORE@0x62fce0, CALL@0x62fd60, INT_ADD@0x62fdb0, INT_ADD@0x62fdc8, COPY@0x62fe00, INT_A... |
| uVar21 | (register, 0x40a8, 4) | 0x62fe0c | MULTIEQUAL@0x62fcd4, MULTIEQUAL@0x62feec |
| uVar21 | (register, 0x40a8, 4) | 0x630780 | MULTIEQUAL@0x62feec |
| uVar21 | (register, 0x40a8, 4) | 0x630778 | MULTIEQUAL@0x630780, MULTIEQUAL@0x630780, MULTIEQUAL@0x630780, MULTIEQUAL@0x630780 |
| pRVar20 | (register, 0x4098, 8) | 0x62fd80 | PTRADD@0x62fd80, PTRADD@0x62fd80, LOAD@0x62fd84, PTRADD@0x62fde4 |
| uVar25 | (register, 0x40a8, 8) | 0x6307c8 | PTRADD@0x6307c8, INT_MULT@0x6307d0, INT_MULT@0x6307d0, COPY@0x6307e4, PTRADD@0x630874, ... |
| uVar25 | (register, 0x40c8, 8) | 0x62fd80 | INT_ADD@0x62fda8, SUBPIECE@0x62fdb0, INT_AND@0x62fdc4, INT_ADD@0x62fde0 |
| uVar24 | (unique, 0x1000161d, 4) | 0x6300d8 | CAST@0x630304, CAST@0x630314, CAST@0x630320, INT_ADD@0x630328, MULTIEQUAL@0x630334, MUL... |
| uVar24 | (register, 0x40b8, 4) | 0x630118 | MULTIEQUAL@0x6300d8 |
| uVar24 | (register, 0x40b8, 4) | 0x62feec | CAST@0x6300e8, CAST@0x6300f8, CAST@0x630104, INT_ADD@0x63010c, MULTIEQUAL@0x630118, MUL... |
| uVar24 | (register, 0x40b8, 4) | 0x630780 | MULTIEQUAL@0x62feec, CAST@0x630790, CAST@0x6307ac, INT_ZEXT@0x6307b0 |
| uVar24 | (register, 0x40b8, 4) | 0x630778 | MULTIEQUAL@0x630780, MULTIEQUAL@0x630780, MULTIEQUAL@0x630780, MULTIEQUAL@0x630780 |
| uVar24 | (register, 0x40b8, 4) | 0x630560 | CAST@0x63073c, CAST@0x63074c, CAST@0x630758, INT_ADD@0x630760, MULTIEQUAL@0x63076c, MUL... |
| uVar24 | (register, 0x40b8, 4) | 0x630344 | CAST@0x630520, CAST@0x630530, CAST@0x63053c, INT_ADD@0x630544, MULTIEQUAL@0x630550, MUL... |
| uVar24 | (register, 0x40b8, 4) | 0x630334 | MULTIEQUAL@0x630344 |
| uVar24 | (register, 0x40b8, 4) | 0x630550 | MULTIEQUAL@0x630560 |
| uVar24 | (register, 0x40b8, 4) | 0x63076c | MULTIEQUAL@0x630778 |
| uVar24 | (register, 0x40c0, 4) | 0x62fe08 | MULTIEQUAL@0x62fe0c |
| uVar24 | (register, 0x40c0, 4) | 0x62fcd4 | INT_ADD@0x62fd4c, INT_ADD@0x62fe04, INT_ZEXT@0x62fd70, INT_ADD@0x62fdf8, MULTIEQUAL@0x6... |
| uVar24 | (register, 0x40c0, 4) | 0x62fe0c | MULTIEQUAL@0x62fcd4 |
| lVar23 | (register, 0x40b8, 8) | 0x62fcd4 | PTRADD@0x62fcd8, PTRADD@0x62fce0, INT_ADD@0x62fe0c |
| lVar23 | (register, 0x40c0, 8) | 0x62feec | PTRADD@0x62fef0, PTRADD@0x62ff44, PTRADD@0x62ff68, PTRADD@0x630174, PTRADD@0x630198, PT... |
| pIVar22 | (register, 0x40b0, 8) | 0x630780 | MULTIEQUAL@0x62feec |
| pIVar22 | (register, 0x40b0, 8) | 0x630560 | SUBPIECE@0x62fe54, MULTIEQUAL@0x630780, MULTIEQUAL@0x630780, MULTIEQUAL@0x630780, MULTI... |
| pIVar22 | (register, 0x40b0, 8) | 0x62feec | MULTIEQUAL@0x630560, MULTIEQUAL@0x630780 |
| pIVar22 | (register, 0x40b0, 8) | 0x62fe0c | MULTIEQUAL@0x62fcd4, MULTIEQUAL@0x62feec |
| pIVar22 | (register, 0x40b0, 8) | 0x62fe08 | MULTIEQUAL@0x62fe0c |
| pIVar22 | (register, 0x40b0, 8) | 0x62fcd4 | MULTIEQUAL@0x62fe08, MULTIEQUAL@0x62fe0c |
| unaff_w28 | (register, 0x40e0, 4) | 0x62feec | COPY@0x6300d8, MULTIEQUAL@0x630780 |
| unaff_w28 | (register, 0x40e0, 4) | 0x62fe0c | MULTIEQUAL@0x62fcd4, MULTIEQUAL@0x62feec |
| unaff_w28 | (register, 0x40e0, 4) | 0x62fe08 | MULTIEQUAL@0x62fe0c |
| unaff_w28 | (register, 0x40e0, 4) | 0x62fcd4 | COPY@0x62fcec, MULTIEQUAL@0x62fe08, MULTIEQUAL@0x62fe0c |
| unaff_w28 | (register, 0x40e0, 4) | 0x630780 | MULTIEQUAL@0x62feec |
| unaff_w28 | (register, 0x40e0, 4) | 0x630344 | CALL@0x62fe6c, CALL@0x62fec8, MULTIEQUAL@0x630780, MULTIEQUAL@0x630780, MULTIEQUAL@0x63... |
| unaff_x27 | (register, 0x40d8, 8) | 0x630780 | MULTIEQUAL@0x62feec |
| unaff_x27 | (register, 0x40d8, 8) | 0x630778 | SUBPIECE@0x62fe54, MULTIEQUAL@0x630780, MULTIEQUAL@0x630780, MULTIEQUAL@0x630780, MULTI... |
| unaff_x27 | (register, 0x40d8, 8) | 0x62feec | MULTIEQUAL@0x630778, MULTIEQUAL@0x630780 |
| unaff_x27 | (register, 0x40d8, 8) | 0x62fe0c | MULTIEQUAL@0x62fcd4, MULTIEQUAL@0x62feec |
| unaff_x27 | (register, 0x40d8, 8) | 0x62fe08 | MULTIEQUAL@0x62fe0c |
| unaff_x27 | (register, 0x40d8, 8) | 0x62fcd4 | MULTIEQUAL@0x62fe08, MULTIEQUAL@0x62fe08, MULTIEQUAL@0x62fe0c |

### SSA Def-Use Graph

Nodes: 340 | Edges: 1119

## Decompiler AST

Nodes: 3082 | Edges: 3081

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62fc60 | — |
| block_1 | BlockNode | B1 | 0x62fca4 | — |
| block_2 | BlockNode | B2 | 0x62fcd4 | — |
| block_3 | BlockNode | B3 | 0x62fce0 | — |
| block_4 | BlockNode | B4 | 0x62fcf0 | — |
| block_5 | BlockNode | B5 | 0x62fe04 | — |
| block_6 | BlockNode | B6 | 0x62fd70 | — |
| block_7 | BlockNode | B7 | 0x62fd80 | — |
| block_8 | BlockNode | B8 | 0x62fdc8 | — |
| block_9 | BlockNode | B9 | 0x62fddc | — |
| block_10 | BlockNode | B10 | 0x62fdf0 | — |
| block_11 | BlockNode | B11 | 0x62fe08 | — |
| block_12 | BlockNode | B12 | 0x62fe0c | — |
| block_13 | BlockNode | B13 | 0x62fe18 | — |
| block_14 | BlockNode | B14 | 0x62feec | — |
| block_15 | BlockNode | B15 | 0x62fef8 | — |
| block_16 | BlockNode | B16 | 0x6300d0 | — |
| block_17 | BlockNode | B17 | 0x62ff04 | — |
| block_18 | BlockNode | B18 | 0x62ff40 | — |
| block_19 | BlockNode | B19 | 0x62ff58 | — |
| block_20 | BlockNode | B20 | 0x62ff64 | — |
| block_21 | BlockNode | B21 | 0x62ff7c | — |
| block_22 | BlockNode | B22 | 0x6300e0 | — |
| block_23 | BlockNode | B23 | 0x62fff8 | — |
| block_24 | BlockNode | B24 | 0x630054 | — |
| block_25 | BlockNode | B25 | 0x6300b4 | — |
| block_26 | BlockNode | B26 | 0x630118 | — |
| block_27 | BlockNode | B27 | 0x6300d8 | — |
| block_28 | BlockNode | B28 | 0x630130 | — |
| block_29 | BlockNode | B29 | 0x630170 | — |
| block_30 | BlockNode | B30 | 0x630188 | — |
| block_31 | BlockNode | B31 | 0x630194 | — |
| block_32 | BlockNode | B32 | 0x6301ac | — |
| block_33 | BlockNode | B33 | 0x6301b0 | — |
| block_34 | BlockNode | B34 | 0x6301c8 | — |
| block_35 | BlockNode | B35 | 0x6302fc | — |
| block_36 | BlockNode | B36 | 0x630224 | — |
| block_37 | BlockNode | B37 | 0x630280 | — |
| block_38 | BlockNode | B38 | 0x6302e0 | — |
| block_39 | BlockNode | B39 | 0x630334 | — |
| block_40 | BlockNode | B40 | 0x630344 | — |
| block_41 | BlockNode | B41 | 0x63034c | — |
| block_42 | BlockNode | B42 | 0x63038c | — |
| block_43 | BlockNode | B43 | 0x6303a4 | — |
| block_44 | BlockNode | B44 | 0x6303b0 | — |
| block_45 | BlockNode | B45 | 0x6303c8 | — |
| block_46 | BlockNode | B46 | 0x6303cc | — |
| block_47 | BlockNode | B47 | 0x6303e4 | — |
| block_48 | BlockNode | B48 | 0x630518 | — |
| block_49 | BlockNode | B49 | 0x630440 | — |
| block_50 | BlockNode | B50 | 0x63049c | — |
| block_51 | BlockNode | B51 | 0x6304fc | — |
| block_52 | BlockNode | B52 | 0x630550 | — |
| block_53 | BlockNode | B53 | 0x630560 | — |
| block_54 | BlockNode | B54 | 0x630568 | — |
| block_55 | BlockNode | B55 | 0x6305a8 | — |
| block_56 | BlockNode | B56 | 0x6305c0 | — |
| block_57 | BlockNode | B57 | 0x6305cc | — |
| block_58 | BlockNode | B58 | 0x6305e4 | — |
| block_59 | BlockNode | B59 | 0x6305e8 | — |
| block_60 | BlockNode | B60 | 0x630600 | — |
| block_61 | BlockNode | B61 | 0x630734 | — |
| block_62 | BlockNode | B62 | 0x63065c | — |
| block_63 | BlockNode | B63 | 0x6306b8 | — |
| block_64 | BlockNode | B64 | 0x630718 | — |
| block_65 | BlockNode | B65 | 0x63076c | — |
| block_66 | BlockNode | B66 | 0x630778 | — |
| block_67 | BlockNode | B67 | 0x62fe4c | — |
| block_68 | BlockNode | B68 | 0x62fe58 | — |
| block_69 | BlockNode | B69 | 0x62fe60 | — |
| block_70 | BlockNode | B70 | 0x62fe74 | — |
| block_71 | BlockNode | B71 | 0x62fe7c | — |
| block_72 | BlockNode | B72 | 0x62fe90 | — |
| block_73 | BlockNode | B73 | 0x62fe98 | — |
| block_74 | BlockNode | B74 | 0x62feac | — |
| block_75 | BlockNode | B75 | 0x62feb4 | — |
| block_76 | BlockNode | B76 | 0x62febc | — |
| block_77 | BlockNode | B77 | 0x62fed0 | — |
| block_78 | BlockNode | B78 | 0x62fed8 | — |
| block_79 | BlockNode | B79 | 0x630780 | — |
| block_80 | BlockNode | B80 | 0x63078c | — |
| block_81 | BlockNode | B81 | 0x630794 | — |
| block_82 | BlockNode | B82 | 0x6307c8 | — |
| block_83 | BlockNode | B83 | 0x6307d0 | — |
| block_84 | BlockNode | B84 | 0x630820 | — |
| block_85 | BlockNode | B85 | 0x63082c | — |
| block_86 | BlockNode | B86 | 0x63084c | — |
| block_87 | BlockNode | B87 | 0x630874 | — |
| block_88 | BlockNode | B88 | 0x630854 | — |
| block_89 | BlockNode | B89 | 0x630834 | — |
| block_90 | BlockNode | B90 | 0x6307e8 | — |
| block_91 | BlockNode | B91 | 0x63081c | — |
| block_92 | BlockNode | B92 | 0x630880 | — |
| block_93 | BlockNode | B93 | 0x63088c | — |
| block_94 | BlockNode | B94 | 0x6308a8 | — |
| block_95 | BlockNode | B95 | 0x6308e0 | — |
| block_96 | BlockNode | B96 | 0x6308b8 | — |
| stmt_0 | StmtNode | call | 0x62fc88 | 0 |
| expr_1 | ExprNode | (unique, 0x10000195, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x62fc8c | 1 |
| expr_3 | ExprNode | (unique, 0x10002718, 8) (unique, 0x10000195, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x62fc8c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62fc8c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10002718, 8) | — | — |
| stmt_8 | StmtNode | call | 0x62fc98 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x6313dc, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62fc98 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4040, 8), (const, 0x3a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62fca0 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x62fca0 | 7 |
| expr_15 | ExprNode | None (ram, 0x6308a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x62fcac | 8 |
| expr_17 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62fcac | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | call | 0x62fcb8 | 10 |
| expr_21 | ExprNode | None (ram, 0x331650, 8), (unique, 0x10000898, 8), (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x62fcb8 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x62fcb8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x49, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x62fcb8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000898, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62fcbc | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62fcc0 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x62fcc4 | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x62fcd0 | 17 |
| expr_35 | ExprNode | (unique, 0x100026c8, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62fcd4 | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 8) (unique, 0x100026c8, 8), (register, 0x40b0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62fcd4 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62fcd4 | 20 |
| expr_41 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62fcd4 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x62fcd4 | 22 |
| expr_45 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62fcd4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x62fcd4 | 24 |
| expr_49 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x62fcd8 | 25 |
| expr_51 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62fcd8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000a90, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x62fcd8 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a90, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x62fcdc | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x62fcdc | 29 |
| expr_59 | ExprNode | None (ram, 0x62fe0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | store | 0x62fce0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x62fce0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000aa8, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x62fce0 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000aa8, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | load | 0x62fce4 | 33 |
| expr_67 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x62fce4 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d0, 8), (const, 0x434, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x62fcec | 35 |
| expr_71 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x62fcec | 36 |
| expr_73 | ExprNode | None (ram, 0x62fe08, 1), (unique, 0x2400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x62fcec | 37 |
| expr_75 | ExprNode | (unique, 0x100026fc, 4) (register, 0x40e0, 4) | — | — |
| stmt_76 | StmtNode | load | 0x62fcf0 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001c68, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x62fcf0 | 39 |
| expr_79 | ExprNode | (unique, 0x10001c58, 8) (register, 0x40d0, 8), (const, 0x438, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x62fcf0 | 40 |
| expr_81 | ExprNode | (unique, 0x10001c68, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62fcf0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001c58, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x62fcf4 | 42 |
| expr_85 | ExprNode | (unique, 0x100002cd, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x62fcf4 | 43 |
| expr_87 | ExprNode | (unique, 0x10001c70, 8) (register, 0x40d0, 8), (const, 0x438, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x62fcf4 | 44 |
| expr_89 | ExprNode | (unique, 0x100020d8, 8) (unique, 0x10001c70, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x62fcf4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100020d8, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x62fcf8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000459, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x62fcf8 | 47 |
| expr_95 | ExprNode | (unique, 0x10001c80, 8) (register, 0x40d0, 8), (const, 0x438, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x62fcf8 | 48 |
| expr_97 | ExprNode | (unique, 0x100020e8, 8) (unique, 0x10001c80, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x62fcf8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100020e8, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x62fd1c | 50 |
| expr_101 | ExprNode | None (ram, 0x31c360, 8), (unique, 0x100008a0, 8), (register, 0x5000, 4), (uni... | — | — |
| stmt_102 | StmtNode | assignment | 0x62fd1c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x9c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x62fd1c | 52 |
| expr_105 | ExprNode | (unique, 0x100008a0, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x62fd20 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001ca0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x62fd20 | 54 |
| expr_109 | ExprNode | (unique, 0x10001c90, 8) (register, 0x40d0, 8), (const, 0x438, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x62fd20 | 55 |
| expr_111 | ExprNode | (unique, 0x10001ca0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x62fd20 | 56 |
| expr_113 | ExprNode | (unique, 0x100020f8, 8) (unique, 0x10001c90, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x62fd20 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100020f8, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x62fd24 | 58 |
| expr_117 | ExprNode | (unique, 0x100002d1, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x62fd24 | 59 |
| expr_119 | ExprNode | (unique, 0x10001ca8, 8) (register, 0x40d0, 8), (const, 0x438, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x62fd24 | 60 |
| expr_121 | ExprNode | (unique, 0x10002108, 8) (unique, 0x10001ca8, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x62fd24 | 61 |
| expr_123 | ExprNode | (unique, 0x10002110, 8) (unique, 0x10002108, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x62fd24 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10002110, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x62fd28 | 63 |
| expr_127 | ExprNode | (unique, 0x1000045d, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x62fd28 | 64 |
| expr_129 | ExprNode | (unique, 0x10001cb8, 8) (register, 0x40d0, 8), (const, 0x438, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x62fd28 | 65 |
| expr_131 | ExprNode | (unique, 0x10002120, 8) (unique, 0x10001cb8, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_132 | StmtNode | assignment | 0x62fd28 | 66 |
| expr_133 | ExprNode | (unique, 0x10002128, 8) (unique, 0x10002120, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x62fd28 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10002128, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x62fd4c | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x62fd4c | 69 |
| expr_139 | ExprNode | (unique, 0x10002720, 8) (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x62fd4c | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 8) (unique, 0x10002720, 8) | — | — |
| stmt_142 | StmtNode | call | 0x62fd50 | 71 |
| expr_143 | ExprNode | None (ram, 0x31c360, 8), (unique, 0x100008a8, 8), (register, 0x5000, 4), (uni... | — | — |
| stmt_144 | StmtNode | assignment | 0x62fd50 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xcc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x62fd50 | 73 |
| expr_147 | ExprNode | (unique, 0x100008a8, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_148 | StmtNode | call | 0x62fd60 | 74 |
| expr_149 | ExprNode | None (ram, 0x31cc70, 8), (unique, 0x100008b0, 8), (unique, 0x22f00, 4), (regi... | — | — |
| stmt_150 | StmtNode | assignment | 0x62fd60 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xd1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x62fd60 | 76 |
| expr_153 | ExprNode | (unique, 0x100008b0, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x62fd64 | 77 |
| expr_155 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x62fd64 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d0, 8), (const, 0x434, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x62fd6c | 79 |
| expr_159 | ExprNode | (unique, 0x2400, 1) (unique, 0x4ab00, 1), (const, 0x3, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x62fd6c | 80 |
| expr_161 | ExprNode | None (ram, 0x62fe04, 1), (unique, 0x2400, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x62fd70 | 81 |
| expr_163 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x62fd78 | 82 |
| expr_165 | ExprNode | (unique, 0x10001cd0, 8) (register, 0x40d0, 8), (const, 0x438, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x62fd78 | 83 |
| expr_167 | ExprNode | (unique, 0x10002138, 8) (unique, 0x10001cd0, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x62fd78 | 84 |
| expr_169 | ExprNode | (unique, 0x10002140, 8) (unique, 0x10002138, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x62fd78 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x10002140, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x62fd7c | 86 |
| expr_173 | ExprNode | (register, 0x40c8, 8) (const, 0x2, 8) | — | — |
| stmt_174 | StmtNode | load | 0x62fd80 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001ce0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x62fd80 | 88 |
| expr_177 | ExprNode | (unique, 0x100002d5, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x62fd80 | 89 |
| expr_179 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x62fd80 | 90 |
| expr_181 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x62fd80 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x62fd80 | 92 |
| expr_185 | ExprNode | (unique, 0x10002728, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_186 | StmtNode | assignment | 0x62fd80 | 93 |
| expr_187 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_188 | StmtNode | assignment | 0x62fd80 | 94 |
| expr_189 | ExprNode | (unique, 0x10001ce0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x62fd80 | 95 |
| expr_191 | ExprNode | (unique, 0xef00, 8) (unique, 0x10002728, 8) | — | — |
| stmt_192 | StmtNode | load | 0x62fd84 | 96 |
| expr_193 | ExprNode | (unique, 0x10000461, 4) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x62fda8 | 97 |
| expr_195 | ExprNode | (unique, 0x10002730, 8) (register, 0x40d8, 8), (register, 0x40c8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x62fda8 | 98 |
| expr_197 | ExprNode | (unique, 0x24100, 8) (unique, 0x10002730, 8) | — | — |
| stmt_198 | StmtNode | call | 0x62fdac | 99 |
| expr_199 | ExprNode | None (ram, 0x31c360, 8), (unique, 0x100008b8, 8), (register, 0x5000, 4), (uni... | — | — |
| stmt_200 | StmtNode | assignment | 0x62fdac | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x11a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x62fdac | 101 |
| expr_203 | ExprNode | (unique, 0x100008b8, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x62fdb0 | 102 |
| expr_205 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x40c8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x62fdb0 | 103 |
| expr_207 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x62fdb4 | 104 |
| expr_209 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_210 | StmtNode | call | 0x62fdc0 | 105 |
| expr_211 | ExprNode | None (ram, 0x31cc70, 8), (unique, 0x100008c0, 8), (unique, 0x10000519, 4), (u... | — | — |
| stmt_212 | StmtNode | assignment | 0x62fdc0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000519, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x62fdc0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x127, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x62fdc0 | 108 |
| expr_217 | ExprNode | (unique, 0x100008c0, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x62fdc4 | 109 |
| expr_219 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000521, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x62fdc4 | 110 |
| expr_221 | ExprNode | None (ram, 0x62fddc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x62fdc4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000521, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x62fdc8 | 112 |
| expr_225 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x40c8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x62fdcc | 113 |
| expr_227 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_228 | StmtNode | call | 0x62fdd8 | 114 |
| expr_229 | ExprNode | None (ram, 0x31cc70, 8), (unique, 0x100008c8, 8), (unique, 0x10000519, 4), (u... | — | — |
| stmt_230 | StmtNode | assignment | 0x62fdd8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x139, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x62fdd8 | 116 |
| expr_233 | ExprNode | (unique, 0x100008c8, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_234 | StmtNode | load | 0x62fddc | 117 |
| expr_235 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x62fddc | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x62fddc | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x62fddc | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d0, 8), (const, 0x434, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x62fde0 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x62fde4 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x62fdec | 123 |
| expr_247 | ExprNode | (unique, 0x2400, 1) (unique, 0x10002738, 8), (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x62fdec | 124 |
| expr_249 | ExprNode | None (ram, 0x62fd80, 1), (unique, 0x2400, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x62fdec | 125 |
| expr_251 | ExprNode | (unique, 0x10002738, 8) (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x62fdf8 | 126 |
| expr_253 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c0, 4), (register, 0x40c8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x62fdf8 | 127 |
| expr_255 | ExprNode | (register, 0x40c8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x62fe00 | 128 |
| expr_257 | ExprNode | None (ram, 0x62fe08, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x62fe00 | 129 |
| expr_259 | ExprNode | (unique, 0x10002700, 4) (register, 0x40a8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x62fe04 | 130 |
| expr_261 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x62fe08 | 131 |
| expr_263 | ExprNode | (unique, 0x9c00, 4) (register, 0x4040, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x62fe08 | 132 |
| expr_265 | ExprNode | (unique, 0x22400, 4) (register, 0x40a8, 4), (unique, 0x9c00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x62fe08 | 133 |
| expr_267 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8), (register,... | — | — |
| stmt_268 | StmtNode | assignment | 0x62fe08 | 134 |
| expr_269 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8), (register... | — | — |
| stmt_270 | StmtNode | assignment | 0x62fe08 | 135 |
| expr_271 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x23d00, 4), (unique, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x62fe08 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 1) (unique, 0x4ab00, 1), (unique, 0x4b100, 1), (unique, 0x... | — | — |
| stmt_274 | StmtNode | assignment | 0x62fe08 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x62fe08 | 138 |
| expr_277 | ExprNode | (register, 0x40e0, 4) (unique, 0x100026fc, 4), (unique, 0x10002700, 4), (regi... | — | — |
| stmt_278 | StmtNode | assignment | 0x62fe0c | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x62fe0c | 140 |
| expr_281 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x62fe0c | 141 |
| expr_283 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x62fe0c | 142 |
| expr_285 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x62fe0c | 143 |
| expr_287 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x62fe0c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x62fe0c | 145 |
| expr_291 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x62fe10 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x62fe14 | 147 |
| expr_295 | ExprNode | None (ram, 0x62fcd4, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x62fe18 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x62fe24 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x62fe28 | 150 |
| expr_301 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x62fe2c | 151 |
| expr_303 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x62fe48 | 152 |
| expr_305 | ExprNode | None (ram, 0x62feec, 1) | — | — |
| stmt_306 | StmtNode | load | 0x62fe4c | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x62fe4c | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x28, 8) | — | — |
| stmt_310 | StmtNode | load | 0x62fe50 | 155 |
| expr_311 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x62fe50 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x62fe54 | 157 |
| expr_315 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x62fe54 | 158 |
| expr_317 | ExprNode | None (ram, 0x62feac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x62fe54 | 159 |
| expr_319 | ExprNode | (unique, 0x1000059d, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x62fe54 | 160 |
| expr_321 | ExprNode | (unique, 0x100005ad, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | load | 0x62fe58 | 161 |
| expr_323 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x62fe58 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x62fe5c | 163 |
| expr_327 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x62fe5c | 164 |
| expr_329 | ExprNode | None (ram, 0x62fe74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_330 | StmtNode | call | 0x62fe6c | 165 |
| expr_331 | ExprNode | None (ram, 0x31cc70, 8), (unique, 0x100008d0, 8), (unique, 0x10001621, 4), (r... | — | — |
| stmt_332 | StmtNode | assignment | 0x62fe6c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa0e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x62fe6c | 167 |
| expr_335 | ExprNode | (unique, 0x100008d0, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_336 | StmtNode | load | 0x62fe70 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x62fe70 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x28, 8) | — | — |
| stmt_340 | StmtNode | load | 0x62fe74 | 170 |
| expr_341 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x62fe74 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x62fe74 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x62fe74 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x62fe78 | 174 |
| expr_349 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x62fe78 | 175 |
| expr_351 | ExprNode | None (ram, 0x62fe90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_352 | StmtNode | call | 0x62fe88 | 176 |
| expr_353 | ExprNode | None (ram, 0x31cc70, 8), (unique, 0x100008d8, 8), (unique, 0x10001621, 4), (u... | — | — |
| stmt_354 | StmtNode | assignment | 0x62fe88 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa1f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x62fe88 | 178 |
| expr_357 | ExprNode | (unique, 0x100008d8, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_358 | StmtNode | load | 0x62fe8c | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x62fe8c | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x28, 8) | — | — |
| stmt_362 | StmtNode | load | 0x62fe90 | 181 |
| expr_363 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x62fe90 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x62fe90 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x62fe90 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x62fe94 | 185 |
| expr_371 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x62fe94 | 186 |
| expr_373 | ExprNode | None (ram, 0x62feac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_374 | StmtNode | call | 0x62fea4 | 187 |
| expr_375 | ExprNode | None (ram, 0x31cc70, 8), (unique, 0x100008e0, 8), (unique, 0x10001621, 4), (u... | — | — |
| stmt_376 | StmtNode | assignment | 0x62fea4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa30, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x62fea4 | 189 |
| expr_379 | ExprNode | (unique, 0x100008e0, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_380 | StmtNode | load | 0x62fea8 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x62fea8 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x28, 8) | — | — |
| stmt_384 | StmtNode | load | 0x62feac | 192 |
| expr_385 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x62feac | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_388 | StmtNode | assignment | 0x62feac | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x62feac | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x62feb0 | 196 |
| expr_393 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x62feb0 | 197 |
| expr_395 | ExprNode | None (ram, 0x630780, 1), (unique, 0x30c00, 1) | — | — |
| stmt_396 | StmtNode | load | 0x62feb4 | 198 |
| expr_397 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x62feb4 | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x62feb8 | 200 |
| expr_401 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4ab00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62fc88 | (unique, 0x10000195, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000195, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x62fc8c | (unique, 0x10002718, 8) = (unique, 0x10000195, 8) + (const, 0x28, 8) | (unique, 0x10002718, 8) | (unique, 0x10000195, 8), (const, 0x28, 8) | exact |
| 2 | 0x62fc8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x62fc8c | (unique, 0xc200, 8) = cast((unique, 0x10002718, 8)) | (unique, 0xc200, 8) | (unique, 0x10002718, 8) | inferred |
| 4 | 0x62fc98 | (register, 0x4000, 1) = (ram, 0x6313dc, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6313dc, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x62fc98 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4040, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (const, 0x3a, 4) | inferred |
| 6 | 0x62fca0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 7 | 0x62fca0 | if ((unique, 0x31500, 1)) goto (ram, 0x6308a8, 1) |  | (ram, 0x6308a8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x62fcac | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x62fcac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x62fcb8 | (ram, 0x331650, 8)((unique, 0x10000898, 8), (register, 0x4008, 4)) |  | (ram, 0x331650, 8), (unique, 0x10000898, 8), (register, 0x4008, 4) | inferred |
| 11 | 0x62fcb8 | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 12 | 0x62fcb8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x49, 4) | inferred |
| 13 | 0x62fcb8 | (unique, 0x10000898, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000898, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 14 | 0x62fcbc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x62fcc0 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x62fcc4 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x62fcd0 | (unique, 0x100026c8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100026c8, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x62fcd4 | (register, 0x40b0, 8) = phi((unique, 0x100026c8, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x100026c8, 8), (register, 0x40b0, 8) | inferred |
| 19 | 0x62fcd4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x62fcd4 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 21 | 0x62fcd4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 22 | 0x62fcd4 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 23 | 0x62fcd4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 24 | 0x62fcd4 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 25 | 0x62fcd8 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x62fcd8 | (unique, 0x10000a90, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000a90, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x62fcd8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000a90, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a90, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 28 | 0x62fcdc | (unique, 0x31600, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x62fcdc | if ((unique, 0x31600, 1)) goto (ram, 0x62fe0c, 1) |  | (ram, 0x62fe0c, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x62fce0 | *((unique, 0xe300, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a8, 4) | exact |
| 31 | 0x62fce0 | (unique, 0x10000aa8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x10000aa8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 32 | 0x62fce0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000aa8, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000aa8, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 33 | 0x62fce4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x62fce4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x434, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x434, 8) | inferred |
| 35 | 0x62fcec | (unique, 0x2400, 1) = int_sless((const, 0x2, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x2, 1), (unique, 0x4ab00, 1) | inferred |
| 36 | 0x62fcec | if ((unique, 0x2400, 1)) goto (ram, 0x62fe08, 1) |  | (ram, 0x62fe08, 1), (unique, 0x2400, 1) | inferred |
| 37 | 0x62fcec | (unique, 0x100026fc, 4) = copy((register, 0x40e0, 4)) | (unique, 0x100026fc, 4) | (register, 0x40e0, 4) | inferred |
| 38 | 0x62fcf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001c68, 8) | exact |
| 39 | 0x62fcf0 | (unique, 0x10001c58, 8) = ptrsub((register, 0x40d0, 8), (const, 0x438, 8)) | (unique, 0x10001c58, 8) | (register, 0x40d0, 8), (const, 0x438, 8) | inferred |
| 40 | 0x62fcf0 | (unique, 0x10001c68, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001c68, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x62fcf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001c58, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001c58, 8), (const, 0x4, 8) | inferred |
| 42 | 0x62fcf4 | (unique, 0x100002cd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002cd, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x62fcf4 | (unique, 0x10001c70, 8) = ptrsub((register, 0x40d0, 8), (const, 0x438, 8)) | (unique, 0x10001c70, 8) | (register, 0x40d0, 8), (const, 0x438, 8) | inferred |
| 44 | 0x62fcf4 | (unique, 0x100020d8, 8) = ptrsub((unique, 0x10001c70, 8), (const, 0x4, 8)) | (unique, 0x100020d8, 8) | (unique, 0x10001c70, 8), (const, 0x4, 8) | inferred |
| 45 | 0x62fcf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100020d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100020d8, 8), (const, 0x4, 8) | inferred |
| 46 | 0x62fcf8 | (unique, 0x10000459, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000459, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x62fcf8 | (unique, 0x10001c80, 8) = ptrsub((register, 0x40d0, 8), (const, 0x438, 8)) | (unique, 0x10001c80, 8) | (register, 0x40d0, 8), (const, 0x438, 8) | inferred |
| 48 | 0x62fcf8 | (unique, 0x100020e8, 8) = ptrsub((unique, 0x10001c80, 8), (const, 0x4, 8)) | (unique, 0x100020e8, 8) | (unique, 0x10001c80, 8), (const, 0x4, 8) | inferred |
| 49 | 0x62fcf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100020e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100020e8, 8), (const, 0x8, 8) | inferred |
| 50 | 0x62fd1c | (ram, 0x31c360, 8)((unique, 0x100008a0, 8), (register, 0x5000, 4), (unique, 0x100002cd, 4), (unique, 0x10000459, 4), (const, 0x0, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x31c360, 8), (unique, 0x100008a0, 8), (register, 0x5000, 4),... | inferred |
| 51 | 0x62fd1c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x9c, 4) | inferred |
| 52 | 0x62fd1c | (unique, 0x100008a0, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100008a0, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 53 | 0x62fd20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001ca0, 8) | exact |
| 54 | 0x62fd20 | (unique, 0x10001c90, 8) = ptrsub((register, 0x40d0, 8), (const, 0x438, 8)) | (unique, 0x10001c90, 8) | (register, 0x40d0, 8), (const, 0x438, 8) | inferred |
| 55 | 0x62fd20 | (unique, 0x10001ca0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001ca0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x62fd20 | (unique, 0x100020f8, 8) = ptradd((unique, 0x10001c90, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100020f8, 8) | (unique, 0x10001c90, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 57 | 0x62fd20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100020f8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100020f8, 8), (const, 0x4, 8) | inferred |
| 58 | 0x62fd24 | (unique, 0x100002d1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002d1, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x62fd24 | (unique, 0x10001ca8, 8) = ptrsub((register, 0x40d0, 8), (const, 0x438, 8)) | (unique, 0x10001ca8, 8) | (register, 0x40d0, 8), (const, 0x438, 8) | inferred |
| 60 | 0x62fd24 | (unique, 0x10002108, 8) = ptradd((unique, 0x10001ca8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10002108, 8) | (unique, 0x10001ca8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 61 | 0x62fd24 | (unique, 0x10002110, 8) = ptrsub((unique, 0x10002108, 8), (const, 0x4, 8)) | (unique, 0x10002110, 8) | (unique, 0x10002108, 8), (const, 0x4, 8) | inferred |
| 62 | 0x62fd24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10002110, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10002110, 8), (const, 0x4, 8) | inferred |
| 63 | 0x62fd28 | (unique, 0x1000045d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000045d, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x62fd28 | (unique, 0x10001cb8, 8) = ptrsub((register, 0x40d0, 8), (const, 0x438, 8)) | (unique, 0x10001cb8, 8) | (register, 0x40d0, 8), (const, 0x438, 8) | inferred |
| 65 | 0x62fd28 | (unique, 0x10002120, 8) = ptradd((unique, 0x10001cb8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10002120, 8) | (unique, 0x10001cb8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 66 | 0x62fd28 | (unique, 0x10002128, 8) = ptrsub((unique, 0x10002120, 8), (const, 0x4, 8)) | (unique, 0x10002128, 8) | (unique, 0x10002120, 8), (const, 0x4, 8) | inferred |
| 67 | 0x62fd28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10002128, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10002128, 8), (const, 0x8, 8) | inferred |
| 68 | 0x62fd4c | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 69 | 0x62fd4c | (unique, 0x10002720, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x10002720, 8) | (unique, 0x22f00, 4) | inferred |
| 70 | 0x62fd4c | (register, 0x40b0, 8) = cast((unique, 0x10002720, 8)) | (register, 0x40b0, 8) | (unique, 0x10002720, 8) | inferred |
| 71 | 0x62fd50 | (ram, 0x31c360, 8)((unique, 0x100008a8, 8), (register, 0x5000, 4), (unique, 0x100002d1, 4), (unique, 0x1000045d, 4), (const, 0x0, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x31c360, 8), (unique, 0x100008a8, 8), (register, 0x5000, 4),... | inferred |
| 72 | 0x62fd50 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xcc, 4) | inferred |
| 73 | 0x62fd50 | (unique, 0x100008a8, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100008a8, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 74 | 0x62fd60 | (ram, 0x31cc70, 8)((unique, 0x100008b0, 8), (unique, 0x22f00, 4), (register, 0x40a8, 4)) |  | (ram, 0x31cc70, 8), (unique, 0x100008b0, 8), (unique, 0x22f00, 4), ... | inferred |
| 75 | 0x62fd60 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xd1, 4) | inferred |
| 76 | 0x62fd60 | (unique, 0x100008b0, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100008b0, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 77 | 0x62fd64 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x62fd64 | (unique, 0xbc00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x434, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x434, 8) | inferred |
| 79 | 0x62fd6c | (unique, 0x2400, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x3, 1)) | (unique, 0x2400, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 80 | 0x62fd6c | if ((unique, 0x2400, 1)) goto (ram, 0x62fe04, 1) |  | (ram, 0x62fe04, 1), (unique, 0x2400, 1) | inferred |
| 81 | 0x62fd70 | (register, 0x40d8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d8, 8) | (register, 0x40c0, 4) | inferred |
| 82 | 0x62fd78 | (unique, 0x10001cd0, 8) = ptrsub((register, 0x40d0, 8), (const, 0x438, 8)) | (unique, 0x10001cd0, 8) | (register, 0x40d0, 8), (const, 0x438, 8) | inferred |
| 83 | 0x62fd78 | (unique, 0x10002138, 8) = ptradd((unique, 0x10001cd0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10002138, 8) | (unique, 0x10001cd0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 84 | 0x62fd78 | (unique, 0x10002140, 8) = ptrsub((unique, 0x10002138, 8), (const, 0x4, 8)) | (unique, 0x10002140, 8) | (unique, 0x10002138, 8), (const, 0x4, 8) | inferred |
| 85 | 0x62fd78 | (unique, 0x23700, 8) = ptrsub((unique, 0x10002140, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10002140, 8), (const, 0x8, 8) | inferred |
| 86 | 0x62fd7c | (register, 0x40c8, 8) = copy((const, 0x2, 8)) | (register, 0x40c8, 8) | (const, 0x2, 8) | inferred |
| 87 | 0x62fd80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001ce0, 8) | exact |
| 88 | 0x62fd80 | (unique, 0x100002d5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002d5, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x62fd80 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x62fd80 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x62fd80 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 92 | 0x62fd80 | (unique, 0x10002728, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10002728, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 93 | 0x62fd80 | (unique, 0x1a2300, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 94 | 0x62fd80 | (unique, 0x10001ce0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10001ce0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 95 | 0x62fd80 | (unique, 0xef00, 8) = cast((unique, 0x10002728, 8)) | (unique, 0xef00, 8) | (unique, 0x10002728, 8) | inferred |
| 96 | 0x62fd84 | (unique, 0x10000461, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000461, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 97 | 0x62fda8 | (unique, 0x10002730, 8) = (register, 0x40d8, 8) + (register, 0x40c8, 8) | (unique, 0x10002730, 8) | (register, 0x40d8, 8), (register, 0x40c8, 8) | exact |
| 98 | 0x62fda8 | (unique, 0x24100, 8) = cast((unique, 0x10002730, 8)) | (unique, 0x24100, 8) | (unique, 0x10002730, 8) | inferred |
| 99 | 0x62fdac | (ram, 0x31c360, 8)((unique, 0x100008b8, 8), (register, 0x5000, 4), (unique, 0x100002d5, 4), (unique, 0x10000461, 4), (const, 0x0, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x31c360, 8), (unique, 0x100008b8, 8), (register, 0x5000, 4),... | inferred |
| 100 | 0x62fdac | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x11a, 4) | inferred |
| 101 | 0x62fdac | (unique, 0x100008b8, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100008b8, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 102 | 0x62fdb0 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x40c8, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x40c8, 4) | exact |
| 103 | 0x62fdb0 | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 104 | 0x62fdb4 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xfffffffe, 4) | exact |
| 105 | 0x62fdc0 | (ram, 0x31cc70, 8)((unique, 0x100008c0, 8), (unique, 0x10000519, 4), (unique, 0x78c00, 4)) |  | (ram, 0x31cc70, 8), (unique, 0x100008c0, 8), (unique, 0x10000519, 4... | inferred |
| 106 | 0x62fdc0 | (unique, 0x10000519, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000519, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 107 | 0x62fdc0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x127, 4) | inferred |
| 108 | 0x62fdc0 | (unique, 0x100008c0, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100008c0, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 109 | 0x62fdc4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000521, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000521, 8), (const, 0x0, 8) | inferred |
| 110 | 0x62fdc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x62fddc, 1) |  | (ram, 0x62fddc, 1), (unique, 0x30c00, 1) | inferred |
| 111 | 0x62fdc4 | (unique, 0x10000521, 8) = int_and((register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0x10000521, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 112 | 0x62fdc8 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x40c8, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x40c8, 4) | exact |
| 113 | 0x62fdcc | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 114 | 0x62fdd8 | (ram, 0x31cc70, 8)((unique, 0x100008c8, 8), (unique, 0x10000519, 4), (unique, 0x78c00, 4)) |  | (ram, 0x31cc70, 8), (unique, 0x100008c8, 8), (unique, 0x10000519, 4... | inferred |
| 115 | 0x62fdd8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x139, 4) | inferred |
| 116 | 0x62fdd8 | (unique, 0x100008c8, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100008c8, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 117 | 0x62fddc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x62fddc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 119 | 0x62fddc | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 120 | 0x62fddc | (unique, 0xbc00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x434, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x434, 8) | inferred |
| 121 | 0x62fde0 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 122 | 0x62fde4 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 123 | 0x62fdec | (unique, 0x2400, 1) = int_sless((unique, 0x10002738, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x10002738, 8), (register, 0x4040, 8) | inferred |
| 124 | 0x62fdec | if ((unique, 0x2400, 1)) goto (ram, 0x62fd80, 1) |  | (ram, 0x62fd80, 1), (unique, 0x2400, 1) | inferred |
| 125 | 0x62fdec | (unique, 0x10002738, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002738, 8) | (unique, 0x23700, 8) | inferred |
| 126 | 0x62fdf8 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (register, 0x40c8, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (register, 0x40c8, 4) | exact |
| 127 | 0x62fdf8 | (register, 0x40c8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 128 | 0x62fe00 | branch((ram, 0x62fe08, 1)) |  | (ram, 0x62fe08, 1) | inferred |
| 129 | 0x62fe00 | (unique, 0x10002700, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10002700, 4) | (register, 0x40a8, 4) | inferred |
| 130 | 0x62fe04 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x2, 4) | exact |
| 131 | 0x62fe08 | (unique, 0x9c00, 4) = int_sext((register, 0x4040, 1)) | (unique, 0x9c00, 4) | (register, 0x4040, 1) | inferred |
| 132 | 0x62fe08 | (unique, 0x22400, 4) = (register, 0x40a8, 4) + (unique, 0x9c00, 4) | (unique, 0x22400, 4) | (register, 0x40a8, 4), (unique, 0x9c00, 4) | exact |
| 133 | 0x62fe08 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8), (register, 0x40b0, 8) | inferred |
| 134 | 0x62fe08 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 135 | 0x62fe08 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x23d00, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x23d00, 4), (unique, 0x22f00, 4) | inferred |
| 136 | 0x62fe08 | (register, 0x4040, 1) = phi((unique, 0x4ab00, 1), (unique, 0x4b100, 1), (unique, 0x4ab00, 1)) | (register, 0x4040, 1) | (unique, 0x4ab00, 1), (unique, 0x4b100, 1), (unique, 0x4ab00, 1) | inferred |
| 137 | 0x62fe08 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 138 | 0x62fe08 | (register, 0x40e0, 4) = phi((unique, 0x100026fc, 4), (unique, 0x10002700, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (unique, 0x100026fc, 4), (unique, 0x10002700, 4), (register, 0x40e0... | inferred |
| 139 | 0x62fe0c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 140 | 0x62fe0c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 141 | 0x62fe0c | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 142 | 0x62fe0c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22400, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22400, 4) | inferred |
| 143 | 0x62fe0c | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 144 | 0x62fe0c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 145 | 0x62fe0c | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 146 | 0x62fe10 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 147 | 0x62fe14 | if ((register, 0x108, 1)) goto (ram, 0x62fcd4, 1) |  | (ram, 0x62fcd4, 1), (register, 0x108, 1) | inferred |
| 148 | 0x62fe18 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 149 | 0x62fe24 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 150 | 0x62fe28 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 151 | 0x62fe2c | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 152 | 0x62fe48 | branch((ram, 0x62feec, 1)) |  | (ram, 0x62feec, 1) | inferred |
| 153 | 0x62fe4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x62fe4c | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 155 | 0x62fe50 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x62fe50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 157 | 0x62fe54 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4ab00, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4ab00, 1) | inferred |
| 158 | 0x62fe54 | if ((unique, 0x30c00, 1)) goto (ram, 0x62feac, 1) |  | (ram, 0x62feac, 1), (unique, 0x30c00, 1) | inferred |
| 159 | 0x62fe54 | (unique, 0x1000059d, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x1000059d, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 160 | 0x62fe54 | (unique, 0x100005ad, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (unique, 0x100005ad, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 161 | 0x62fe58 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x62fe58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 163 | 0x62fe5c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4ab00, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4ab00, 1) | inferred |
| 164 | 0x62fe5c | if ((unique, 0x30c00, 1)) goto (ram, 0x62fe74, 1) |  | (ram, 0x62fe74, 1), (unique, 0x30c00, 1) | inferred |
| 165 | 0x62fe6c | (ram, 0x31cc70, 8)((unique, 0x100008d0, 8), (unique, 0x10001621, 4), (register, 0x40e0, 4)) |  | (ram, 0x31cc70, 8), (unique, 0x100008d0, 8), (unique, 0x10001621, 4... | inferred |
| 166 | 0x62fe6c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa0e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa0e, 4) | inferred |
| 167 | 0x62fe6c | (unique, 0x100008d0, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100008d0, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 168 | 0x62fe70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x62fe70 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 170 | 0x62fe74 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 171 | 0x62fe74 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 172 | 0x62fe74 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 173 | 0x62fe74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 174 | 0x62fe78 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4ab00, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4ab00, 1) | inferred |
| 175 | 0x62fe78 | if ((unique, 0x30c00, 1)) goto (ram, 0x62fe90, 1) |  | (ram, 0x62fe90, 1), (unique, 0x30c00, 1) | inferred |
| 176 | 0x62fe88 | (ram, 0x31cc70, 8)((unique, 0x100008d8, 8), (unique, 0x10001621, 4), (unique, 0x1000059d, 4)) |  | (ram, 0x31cc70, 8), (unique, 0x100008d8, 8), (unique, 0x10001621, 4... | inferred |
| 177 | 0x62fe88 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa1f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa1f, 4) | inferred |
| 178 | 0x62fe88 | (unique, 0x100008d8, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100008d8, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 179 | 0x62fe8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x62fe8c | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 181 | 0x62fe90 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x62fe90 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 183 | 0x62fe90 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 184 | 0x62fe90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 185 | 0x62fe94 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4ab00, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4ab00, 1) | inferred |
| 186 | 0x62fe94 | if ((unique, 0x30c00, 1)) goto (ram, 0x62feac, 1) |  | (ram, 0x62feac, 1), (unique, 0x30c00, 1) | inferred |
| 187 | 0x62fea4 | (ram, 0x31cc70, 8)((unique, 0x100008e0, 8), (unique, 0x10001621, 4), (unique, 0x100005ad, 4)) |  | (ram, 0x31cc70, 8), (unique, 0x100008e0, 8), (unique, 0x10001621, 4... | inferred |
| 188 | 0x62fea4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa30, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa30, 4) | inferred |
| 189 | 0x62fea4 | (unique, 0x100008e0, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100008e0, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 190 | 0x62fea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x62fea8 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 192 | 0x62feac | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 193 | 0x62feac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 194 | 0x62feac | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 195 | 0x62feac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 196 | 0x62feb0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4ab00, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4ab00, 1) | inferred |
| 197 | 0x62feb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x630780, 1) |  | (ram, 0x630780, 1), (unique, 0x30c00, 1) | inferred |
| 198 | 0x62feb4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 199 | 0x62feb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 200 | 0x62feb8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4ab00, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4ab00, 1) | inferred |
| 201 | 0x62feb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x62fed0, 1) |  | (ram, 0x62fed0, 1), (unique, 0x30c00, 1) | inferred |
| 202 | 0x62fec8 | (ram, 0x31cc70, 8)((unique, 0x100008e8, 8), (unique, 0x1000059d, 4), (register, 0x40e0, 4)) |  | (ram, 0x31cc70, 8), (unique, 0x100008e8, 8), (unique, 0x1000059d, 4... | inferred |
| 203 | 0x62fec8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa47, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa47, 4) | inferred |
| 204 | 0x62fec8 | (unique, 0x100008e8, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100008e8, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 205 | 0x62fecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x62fecc | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 207 | 0x62fed0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 208 | 0x62fed0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 209 | 0x62fed0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 210 | 0x62fed0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 211 | 0x62fed4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4ab00, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4ab00, 1) | inferred |
| 212 | 0x62fed4 | if ((unique, 0x30c00, 1)) goto (ram, 0x630780, 1) |  | (ram, 0x630780, 1), (unique, 0x30c00, 1) | inferred |
| 213 | 0x62fee4 | (ram, 0x31cc70, 8)((unique, 0x100008f0, 8), (unique, 0x1000059d, 4), (unique, 0x100005ad, 4)) |  | (ram, 0x31cc70, 8), (unique, 0x100008f0, 8), (unique, 0x1000059d, 4... | inferred |
| 214 | 0x62fee4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa56, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa56, 4) | inferred |
| 215 | 0x62fee4 | (unique, 0x100008f0, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100008f0, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 216 | 0x62fee8 | branch((ram, 0x630780, 1)) |  | (ram, 0x630780, 1) | inferred |
| 217 | 0x62feec | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 218 | 0x62feec | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 219 | 0x62feec | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 220 | 0x62feec | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 221 | 0x62feec | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 222 | 0x62feec | (stack, 0xfffffffffffffe3c, 4) = phi((register, 0x4040, 4), (stack, 0xfffffffffffffe3c, 4)) | (stack, 0xfffffffffffffe3c, 4) | (register, 0x4040, 4), (stack, 0xfffffffffffffe3c, 4) | inferred |
| 223 | 0x62feec | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 224 | 0x62feec | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 225 | 0x62fef0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 226 | 0x62fef0 | (unique, 0xe300, 8) = ptradd((unique, 0x23700, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x23700, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 227 | 0x62fef4 | (unique, 0x31600, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 228 | 0x62fef4 | if ((unique, 0x31600, 1)) goto (ram, 0x630780, 1) |  | (ram, 0x630780, 1), (unique, 0x31600, 1) | inferred |
| 229 | 0x62fef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x62fef8 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 231 | 0x62fefc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 232 | 0x62fefc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 233 | 0x62ff00 | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 234 | 0x62ff00 | if ((unique, 0x30c00, 1)) goto (ram, 0x6300d0, 1) |  | (ram, 0x6300d0, 1), (unique, 0x30c00, 1) | inferred |
| 235 | 0x62ff04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b60, 8) | exact |
| 236 | 0x62ff04 | (unique, 0x10000b50, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10000b50, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 237 | 0x62ff04 | (unique, 0x10000b60, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b60, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x62ff04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b50, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b50, 8), (const, 0x4, 8) | inferred |
| 239 | 0x62ff08 | (unique, 0x100002d9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002d9, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x62ff08 | (unique, 0x10000b68, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10000b68, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 241 | 0x62ff08 | (unique, 0x10001647, 8) = ptrsub((unique, 0x10000b68, 8), (const, 0x4, 8)) | (unique, 0x10001647, 8) | (unique, 0x10000b68, 8), (const, 0x4, 8) | inferred |
| 242 | 0x62ff08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001647, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001647, 8), (const, 0x4, 8) | inferred |
| 243 | 0x62ff0c | (unique, 0x10000465, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000465, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x62ff0c | (unique, 0x10000b78, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10000b78, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 245 | 0x62ff0c | (unique, 0x10001657, 8) = ptrsub((unique, 0x10000b78, 8), (const, 0x4, 8)) | (unique, 0x10001657, 8) | (unique, 0x10000b78, 8), (const, 0x4, 8) | inferred |
| 246 | 0x62ff0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001657, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001657, 8), (const, 0x8, 8) | inferred |
| 247 | 0x62ff30 | (register, 0x4000, 4) = (ram, 0x31c360, 8)((unique, 0x100008f8, 8), (register, 0x5000, 4), (unique, 0x100002d9, 4), (unique, 0x10000465, 4), (const, 0x0, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) | (register, 0x4000, 4) | (ram, 0x31c360, 8), (unique, 0x100008f8, 8), (register, 0x5000, 4),... | inferred |
| 248 | 0x62ff30 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1e1, 4) | inferred |
| 249 | 0x62ff30 | (unique, 0x100008f8, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100008f8, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 250 | 0x62ff34 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x62ff34 | (unique, 0x10000b88, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10000b88, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 252 | 0x62ff34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b88, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b88, 8), (const, 0x2, 8) | inferred |
| 253 | 0x62ff3c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4040, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4040, 4) | inferred |
| 254 | 0x62ff3c | if ((unique, 0x30c00, 1)) goto (ram, 0x62ff58, 1) |  | (ram, 0x62ff58, 1), (unique, 0x30c00, 1) | inferred |
| 255 | 0x62ff3c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 256 | 0x62ff44 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 257 | 0x62ff44 | (unique, 0x10000ba8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x10000ba8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 258 | 0x62ff44 | (unique, 0xe300, 8) = ptradd((unique, 0x10000ba8, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ba8, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 259 | 0x62ff50 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | exact |
| 260 | 0x62ff54 | (ram, 0x31cc70, 8)((unique, 0x10000900, 8), (register, 0x40a8, 4), (unique, 0x23d00, 4)) |  | (ram, 0x31cc70, 8), (unique, 0x10000900, 8), (register, 0x40a8, 4),... | inferred |
| 261 | 0x62ff54 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1fc, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1fc, 4) | inferred |
| 262 | 0x62ff54 | (unique, 0x10000900, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000900, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 263 | 0x62ff58 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 264 | 0x62ff58 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 265 | 0x62ff58 | (unique, 0x10000bb8, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10000bb8, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 266 | 0x62ff58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000bb8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000bb8, 8), (const, 0x3, 8) | inferred |
| 267 | 0x62ff60 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4040, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4040, 4) | inferred |
| 268 | 0x62ff60 | if ((unique, 0x30c00, 1)) goto (ram, 0x62ff7c, 1) |  | (ram, 0x62ff7c, 1), (unique, 0x30c00, 1) | inferred |
| 269 | 0x62ff60 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 270 | 0x62ff68 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 271 | 0x62ff68 | (unique, 0x10000be8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x10000be8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 272 | 0x62ff68 | (unique, 0xe300, 8) = ptradd((unique, 0x10000be8, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000be8, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 273 | 0x62ff74 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | exact |
| 274 | 0x62ff78 | (ram, 0x31cc70, 8)((unique, 0x10000908, 8), (register, 0x40a8, 4), (unique, 0x23d00, 4)) |  | (ram, 0x31cc70, 8), (unique, 0x10000908, 8), (register, 0x40a8, 4),... | inferred |
| 275 | 0x62ff78 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x21d, 4) | inferred |
| 276 | 0x62ff78 | (unique, 0x10000908, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000908, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 277 | 0x62ff7c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 278 | 0x62ff7c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 279 | 0x62ff7c | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x418, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x418, 8) | inferred |
| 280 | 0x62ff80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x62ff80 | (unique, 0x10000c00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10000c00, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 282 | 0x62ff80 | (unique, 0x1000168f, 8) = ptrsub((unique, 0x10000c00, 8), (const, 0x4, 8)) | (unique, 0x1000168f, 8) | (unique, 0x10000c00, 8), (const, 0x4, 8) | inferred |
| 283 | 0x62ff80 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000168f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000168f, 8), (const, 0x8, 8) | inferred |
| 284 | 0x62ff84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000c20, 8) | exact |
| 285 | 0x62ff84 | (unique, 0x10000c10, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10000c10, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 286 | 0x62ff84 | (unique, 0x10000c20, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000c20, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x62ff84 | (unique, 0x1000169f, 8) = ptradd((unique, 0x10000c10, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000169f, 8) | (unique, 0x10000c10, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 288 | 0x62ff84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000169f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000169f, 8), (const, 0x4, 8) | inferred |
| 289 | 0x62ff88 | (unique, 0x100002dd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002dd, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x62ff88 | (unique, 0x10000c28, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10000c28, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 291 | 0x62ff88 | (unique, 0x100016af, 8) = ptradd((unique, 0x10000c28, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100016af, 8) | (unique, 0x10000c28, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 292 | 0x62ff88 | (unique, 0x100016b7, 8) = ptrsub((unique, 0x100016af, 8), (const, 0x4, 8)) | (unique, 0x100016b7, 8) | (unique, 0x100016af, 8), (const, 0x4, 8) | inferred |
| 293 | 0x62ff88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100016b7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100016b7, 8), (const, 0x4, 8) | inferred |
| 294 | 0x62ff8c | (unique, 0x10000469, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000469, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x62ff8c | (unique, 0x10000c38, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10000c38, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 296 | 0x62ff8c | (unique, 0x100016c7, 8) = ptradd((unique, 0x10000c38, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100016c7, 8) | (unique, 0x10000c38, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 297 | 0x62ff8c | (unique, 0x100016cf, 8) = ptrsub((unique, 0x100016c7, 8), (const, 0x4, 8)) | (unique, 0x100016cf, 8) | (unique, 0x100016c7, 8), (const, 0x4, 8) | inferred |
| 298 | 0x62ff8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100016cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100016cf, 8), (const, 0x8, 8) | inferred |
| 299 | 0x62ff90 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 300 | 0x62ff90 | (unique, 0x10000c48, 8) = ptrsub((register, 0x40c8, 8), (const, 0x428, 8)) | (unique, 0x10000c48, 8) | (register, 0x40c8, 8), (const, 0x428, 8) | inferred |
| 301 | 0x62ff90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c48, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c48, 8), (const, 0x8, 8) | inferred |
| 302 | 0x62ff94 | (unique, 0x10002178, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10002178, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 303 | 0x62ff94 | (unique, 0x10002180, 8) = ptradd((unique, 0x10002178, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x10002180, 8) | (unique, 0x10002178, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 304 | 0x62ff94 | (unique, 0x10002188, 8) = ptrsub((unique, 0x10002180, 8), (const, 0x4, 8)) | (unique, 0x10002188, 8) | (unique, 0x10002180, 8), (const, 0x4, 8) | inferred |
| 305 | 0x62ff94 | (unique, 0x10002190, 8) = ptrsub((unique, 0x10002188, 8), (const, 0x0, 8)) | (unique, 0x10002190, 8) | (unique, 0x10002188, 8), (const, 0x0, 8) | inferred |
| 306 | 0x62ff94 | (unique, 0x10002198, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10002198, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 307 | 0x62ff94 | (unique, 0x100021a0, 8) = ptradd((unique, 0x10002198, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x100021a0, 8) | (unique, 0x10002198, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 308 | 0x62ff94 | (unique, 0x100021a8, 8) = ptrsub((unique, 0x100021a0, 8), (const, 0x4, 8)) | (unique, 0x100021a8, 8) | (unique, 0x100021a0, 8), (const, 0x4, 8) | inferred |
| 309 | 0x62ff94 | (unique, 0x100021b0, 8) = ptrsub((unique, 0x100021a8, 8), (const, 0x4, 8)) | (unique, 0x100021b0, 8) | (unique, 0x100021a8, 8), (const, 0x4, 8) | inferred |
| 310 | 0x62ff94 | (unique, 0x100021b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100021b8, 4) | (const, 0x1b1, 4), (unique, 0x10002190, 8) | exact |
| 311 | 0x62ff94 | (unique, 0x100021bc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100021bc, 4) | (const, 0x1b1, 4), (unique, 0x100021b0, 8) | exact |
| 312 | 0x62ffa4 | *((unique, 0x100021c8, 8)) = (unique, 0x100021b8, 4) |  | (const, 0x1b1, 4), (unique, 0x100021c8, 8), (unique, 0x100021b8, 4) | exact |
| 313 | 0x62ffa4 | (unique, 0x100021c0, 8) = ptrsub((register, 0x40c8, 8), (const, 0x428, 8)) | (unique, 0x100021c0, 8) | (register, 0x40c8, 8), (const, 0x428, 8) | inferred |
| 314 | 0x62ffa4 | (unique, 0x100021c8, 8) = ptrsub((unique, 0x100021c0, 8), (const, 0x0, 8)) | (unique, 0x100021c8, 8) | (unique, 0x100021c0, 8), (const, 0x0, 8) | inferred |
| 315 | 0x62ffa4 | (unique, 0x100021d0, 8) = ptrsub((register, 0x40c8, 8), (const, 0x428, 8)) | (unique, 0x100021d0, 8) | (register, 0x40c8, 8), (const, 0x428, 8) | inferred |
| 316 | 0x62ffa4 | (unique, 0x100021d8, 8) = ptrsub((unique, 0x100021d0, 8), (const, 0x4, 8)) | (unique, 0x100021d8, 8) | (unique, 0x100021d0, 8), (const, 0x4, 8) | inferred |
| 317 | 0x62ffa4 | *((unique, 0x100021d8, 8)) = (unique, 0x100021bc, 4) |  | (const, 0x1b1, 4), (unique, 0x100021d8, 8), (unique, 0x100021bc, 4) | exact |
| 318 | 0x62ffb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 319 | 0x62ffb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 320 | 0x62ffc0 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 321 | 0x62ffc4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 322 | 0x62ffcc | (ram, 0x31c360, 8)((unique, 0x10000910, 8), (register, 0x5000, 4), (unique, 0x100002dd, 4), (unique, 0x10000469, 4), (register, 0x108, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x31c360, 8), (unique, 0x10000910, 8), (register, 0x5000, 4),... | inferred |
| 323 | 0x62ffcc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x267, 4) | inferred |
| 324 | 0x62ffcc | (unique, 0x10000910, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000910, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 325 | 0x62ffdc | (ram, 0x31cc70, 8)((unique, 0x10000918, 8), (unique, 0x22f00, 4), (register, 0x40a8, 4)) |  | (ram, 0x31cc70, 8), (unique, 0x10000918, 8), (unique, 0x22f00, 4), ... | inferred |
| 326 | 0x62ffdc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x26c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x26c, 4) | inferred |
| 327 | 0x62ffdc | (unique, 0x10000918, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000918, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 328 | 0x62ffe8 | (register, 0x4000, 4) = (ram, 0x3317b0, 8)((unique, 0x10000920, 8), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (ram, 0x3317b0, 8), (unique, 0x10000920, 8), (unique, 0x22f00, 4) | inferred |
| 329 | 0x62ffe8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x270, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x270, 4) | inferred |
| 330 | 0x62ffe8 | (unique, 0x10000920, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000920, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 331 | 0x62ffec | (unique, 0x56300, 4) = int_negate((unique, 0x10002740, 4)) | (unique, 0x56300, 4) | (unique, 0x10002740, 4) | inferred |
| 332 | 0x62ffec | (unique, 0x10002740, 4) = cast((register, 0x4000, 4)) | (unique, 0x10002740, 4) | (register, 0x4000, 4) | inferred |
| 333 | 0x62fff0 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 334 | 0x62fff4 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 335 | 0x62fff4 | if ((unique, 0x31500, 1)) goto (ram, 0x6300e0, 1) |  | (ram, 0x6300e0, 1), (unique, 0x31500, 1) | inferred |
| 336 | 0x62fff8 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 337 | 0x62fff8 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x414, 8) | inferred |
| 338 | 0x62fffc | (unique, 0xa700, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 339 | 0x62fffc | (unique, 0x100021e0, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x100021e0, 8) | (unique, 0xa700, 2) | inferred |
| 340 | 0x62fffc | (unique, 0x100021e8, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x100021e8, 8) | (unique, 0xa700, 2) | inferred |
| 341 | 0x630000 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x630000 | (unique, 0x100009f0, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100009f0, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 343 | 0x630000 | (unique, 0x100014e0, 8) = ptrsub((unique, 0x100009f0, 8), (const, 0x1008, 8)) | (unique, 0x100014e0, 8) | (unique, 0x100009f0, 8), (const, 0x1008, 8) | inferred |
| 344 | 0x630000 | (unique, 0xc200, 8) = ptradd((unique, 0x100014e0, 8), (unique, 0x100021e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100014e0, 8), (unique, 0x100021e0, 8), (const, 0x8, 8) | inferred |
| 345 | 0x630004 | (unique, 0x100005f9, 4) = int_right((unique, 0x10002760, 4), (const, 0x10, 8)) | (unique, 0x100005f9, 4) | (unique, 0x10002760, 4), (const, 0x10, 8) | inferred |
| 346 | 0x630004 | (unique, 0x100021f0, 8) = int_zext((unique, 0x100005f9, 4)) | (unique, 0x100021f0, 8) | (unique, 0x100005f9, 4) | inferred |
| 347 | 0x630004 | (unique, 0x100021f8, 8) = int_zext((unique, 0x100005f9, 4)) | (unique, 0x100021f8, 8) | (unique, 0x100005f9, 4) | inferred |
| 348 | 0x630004 | (unique, 0x10002200, 8) = int_zext((unique, 0x100005f9, 4)) | (unique, 0x10002200, 8) | (unique, 0x100005f9, 4) | inferred |
| 349 | 0x630004 | (unique, 0x10002208, 8) = int_zext((unique, 0x100005f9, 4)) | (unique, 0x10002208, 8) | (unique, 0x100005f9, 4) | inferred |
| 350 | 0x630004 | (unique, 0x10002210, 8) = int_zext((unique, 0x100005f9, 4)) | (unique, 0x10002210, 8) | (unique, 0x100005f9, 4) | inferred |
| 351 | 0x630004 | (unique, 0x10002218, 8) = int_zext((unique, 0x100005f9, 4)) | (unique, 0x10002218, 8) | (unique, 0x100005f9, 4) | inferred |
| 352 | 0x630004 | (unique, 0x10002760, 4) = cast((register, 0x4000, 4)) | (unique, 0x10002760, 4) | (register, 0x4000, 4) | inferred |
| 353 | 0x630010 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 354 | 0x630010 | (unique, 0x10001d48, 8) = ptradd((register, 0x4050, 8), (unique, 0x100021f0, 8), (const, 0x28, 8)) | (unique, 0x10001d48, 8) | (register, 0x4050, 8), (unique, 0x100021f0, 8), (const, 0x28, 8) | inferred |
| 355 | 0x630010 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001d48, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001d48, 8), (const, 0x10, 8) | inferred |
| 356 | 0x630014 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 357 | 0x630014 | (unique, 0x10001d58, 8) = ptradd((register, 0x4050, 8), (unique, 0x100021f8, 8), (const, 0x28, 8)) | (unique, 0x10001d58, 8) | (register, 0x4050, 8), (unique, 0x100021f8, 8), (const, 0x28, 8) | inferred |
| 358 | 0x630014 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001d58, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001d58, 8), (const, 0x12, 8) | inferred |
| 359 | 0x630018 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 360 | 0x630018 | (unique, 0x10001d68, 8) = ptradd((register, 0x4050, 8), (unique, 0x10002200, 8), (const, 0x28, 8)) | (unique, 0x10001d68, 8) | (register, 0x4050, 8), (unique, 0x10002200, 8), (const, 0x28, 8) | inferred |
| 361 | 0x630018 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001d68, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001d68, 8), (const, 0x14, 8) | inferred |
| 362 | 0x63001c | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 363 | 0x630028 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 364 | 0x63002c | (unique, 0x100002e5, 4) = int2float((unique, 0x1000019d, 4)) | (unique, 0x100002e5, 4) | (unique, 0x1000019d, 4) | inferred |
| 365 | 0x63002c | (unique, 0x1000019d, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000019d, 4) | (register, 0x5020, 2) | inferred |
| 366 | 0x630030 | (unique, 0x10000471, 4) = int2float((unique, 0x100003a9, 4)) | (unique, 0x10000471, 4) | (unique, 0x100003a9, 4) | inferred |
| 367 | 0x630030 | (unique, 0x100003a9, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100003a9, 4) | (register, 0x5040, 2) | inferred |
| 368 | 0x630034 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 369 | 0x630038 | (unique, 0x100002e9, 4) = float_mult((unique, 0x100002e5, 4), (const, 0x3e000000, 4)) | (unique, 0x100002e9, 4) | (unique, 0x100002e5, 4), (const, 0x3e000000, 4) | inferred |
| 370 | 0x63003c | (unique, 0x10000475, 4) = float_mult((unique, 0x10000471, 4), (const, 0x3e000000, 4)) | (unique, 0x10000475, 4) | (unique, 0x10000471, 4), (const, 0x3e000000, 4) | inferred |
| 371 | 0x630040 | *((unique, 0x10000c80, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c80, 8), (register, 0x5000, 4) | exact |
| 372 | 0x630040 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x41c, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x41c, 8) | inferred |
| 373 | 0x630040 | (unique, 0x10000c80, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000c80, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x630044 | *((unique, 0xc000, 8)) = (unique, 0x100002e9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002e9, 4) | exact |
| 375 | 0x630044 | (unique, 0x10000c88, 8) = ptrsub((register, 0x40c8, 8), (const, 0x41c, 8)) | (unique, 0x10000c88, 8) | (register, 0x40c8, 8), (const, 0x41c, 8) | inferred |
| 376 | 0x630044 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c88, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c88, 8), (const, 0x4, 8) | inferred |
| 377 | 0x630048 | *((unique, 0xc000, 8)) = (unique, 0x10000475, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000475, 4) | exact |
| 378 | 0x630048 | (unique, 0x10000c98, 8) = ptrsub((register, 0x40c8, 8), (const, 0x41c, 8)) | (unique, 0x10000c98, 8) | (register, 0x40c8, 8), (const, 0x41c, 8) | inferred |
| 379 | 0x630048 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c98, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c98, 8), (const, 0x8, 8) | inferred |
| 380 | 0x63004c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 381 | 0x63004c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 382 | 0x630050 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 383 | 0x630050 | if ((unique, 0x31300, 1)) goto (ram, 0x630118, 1) |  | (ram, 0x630118, 1), (unique, 0x31300, 1) | inferred |
| 384 | 0x630058 | (unique, 0x10000a00, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000a00, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 385 | 0x630058 | (unique, 0x100014f8, 8) = ptrsub((unique, 0x10000a00, 8), (const, 0x1008, 8)) | (unique, 0x100014f8, 8) | (unique, 0x10000a00, 8), (const, 0x1008, 8) | inferred |
| 386 | 0x630058 | (unique, 0x24100, 8) = ptradd((unique, 0x100014f8, 8), (unique, 0x100021e8, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100014f8, 8), (unique, 0x100021e8, 8), (const, 0x8, 8) | inferred |
| 387 | 0x63005c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 388 | 0x630060 | (unique, 0x10002220, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10002220, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 389 | 0x630060 | (unique, 0x10002228, 8) = ptradd((unique, 0x10002220, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10002228, 8) | (unique, 0x10002220, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 390 | 0x630060 | (unique, 0x10002230, 8) = ptrsub((unique, 0x10002228, 8), (const, 0x4, 8)) | (unique, 0x10002230, 8) | (unique, 0x10002228, 8), (const, 0x4, 8) | inferred |
| 391 | 0x630060 | (unique, 0x10002238, 8) = ptrsub((unique, 0x10002230, 8), (const, 0x4, 8)) | (unique, 0x10002238, 8) | (unique, 0x10002230, 8), (const, 0x4, 8) | inferred |
| 392 | 0x630060 | (unique, 0x10002240, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10002240, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 393 | 0x630060 | (unique, 0x10002248, 8) = ptradd((unique, 0x10002240, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10002248, 8) | (unique, 0x10002240, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 394 | 0x630060 | (unique, 0x10002250, 8) = ptrsub((unique, 0x10002248, 8), (const, 0x4, 8)) | (unique, 0x10002250, 8) | (unique, 0x10002248, 8), (const, 0x4, 8) | inferred |
| 395 | 0x630060 | (unique, 0x10002258, 8) = ptrsub((unique, 0x10002250, 8), (const, 0x8, 8)) | (unique, 0x10002258, 8) | (unique, 0x10002250, 8), (const, 0x8, 8) | inferred |
| 396 | 0x630060 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10002238, 8) | exact |
| 397 | 0x630060 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10002258, 8) | exact |
| 398 | 0x630064 | (unique, 0x10000479, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000479, 4) | (const, 0x1b1, 4), (unique, 0x10000cd8, 8) | exact |
| 399 | 0x630064 | (unique, 0x10000cc8, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10000cc8, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 400 | 0x630064 | (unique, 0x10000cd8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000cd8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 401 | 0x630064 | (unique, 0x1000171f, 8) = ptradd((unique, 0x10000cc8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000171f, 8) | (unique, 0x10000cc8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 402 | 0x630064 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000171f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000171f, 8), (const, 0x4, 8) | inferred |
| 403 | 0x630070 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 404 | 0x630070 | (unique, 0x10001db0, 8) = ptradd((register, 0x4048, 8), (unique, 0x10002208, 8), (const, 0x28, 8)) | (unique, 0x10001db0, 8) | (register, 0x4048, 8), (unique, 0x10002208, 8), (const, 0x28, 8) | inferred |
| 405 | 0x630070 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001db0, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001db0, 8), (const, 0x12, 8) | inferred |
| 406 | 0x630074 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 407 | 0x630074 | (unique, 0x10001dc0, 8) = ptradd((register, 0x4048, 8), (unique, 0x10002210, 8), (const, 0x28, 8)) | (unique, 0x10001dc0, 8) | (register, 0x4048, 8), (unique, 0x10002210, 8), (const, 0x28, 8) | inferred |
| 408 | 0x630074 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001dc0, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001dc0, 8), (const, 0x10, 8) | inferred |
| 409 | 0x630078 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 410 | 0x630078 | (unique, 0x10001dd0, 8) = ptradd((register, 0x4048, 8), (unique, 0x10002218, 8), (const, 0x28, 8)) | (unique, 0x10001dd0, 8) | (register, 0x4048, 8), (unique, 0x10002218, 8), (const, 0x28, 8) | inferred |
| 411 | 0x630078 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001dd0, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001dd0, 8), (const, 0x14, 8) | inferred |
| 412 | 0x63007c | (register, 0x5000, 4) = float_neg((unique, 0x10002764, 4)) | (register, 0x5000, 4) | (unique, 0x10002764, 4) | inferred |
| 413 | 0x63007c | (register, 0x5004, 4) = float_neg((unique, 0x10002768, 4)) | (register, 0x5004, 4) | (unique, 0x10002768, 4) | inferred |
| 414 | 0x63007c | (unique, 0x10002764, 4) = cast((register, 0x5000, 4)) | (unique, 0x10002764, 4) | (register, 0x5000, 4) | inferred |
| 415 | 0x63007c | (unique, 0x10002768, 4) = cast((register, 0x5004, 4)) | (unique, 0x10002768, 4) | (register, 0x5004, 4) | inferred |
| 416 | 0x630080 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 417 | 0x630088 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 418 | 0x630088 | (register, 0x5060, 8) = piece((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x5060, 8) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 419 | 0x63008c | (register, 0x5060, 8) = (const, 0xc8, 4)((register, 0x5060, 8), (const, 0x4, 1)) | (register, 0x5060, 8) | (const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1) | inferred |
| 420 | 0x630090 | (unique, 0x100002f1, 4) = int2float((unique, 0x100001a9, 4)) | (unique, 0x100002f1, 4) | (unique, 0x100001a9, 4) | inferred |
| 421 | 0x630090 | (unique, 0x100001a9, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x100001a9, 4) | (register, 0x5020, 2) | inferred |
| 422 | 0x630094 | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (const, 0x3e000000, 4) | inferred |
| 423 | 0x630094 | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (const, 0x3e000000, 4) | inferred |
| 424 | 0x630094 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x4800, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | inferred |
| 425 | 0x630094 | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (register, 0x4804, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x4804, 4) | inferred |
| 426 | 0x630094 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 427 | 0x630094 | (register, 0x5064, 4) = subpiece((unique, 0x10002260, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10002260, 8), (const, 0x0, 4) | inferred |
| 428 | 0x630094 | (unique, 0x10002260, 8) = int_right((unique, 0x1000276c, 8), (const, 0x20, 4)) | (unique, 0x10002260, 8) | (unique, 0x1000276c, 8), (const, 0x20, 4) | inferred |
| 429 | 0x630094 | (unique, 0x1000276c, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000276c, 8) | (register, 0x5060, 8) | inferred |
| 430 | 0x630098 | (unique, 0x199c00, 4) = float_mult((unique, 0x100002f1, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100002f1, 4), (const, 0x3e000000, 4) | inferred |
| 431 | 0x630098 | (unique, 0x100002f5, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x10000479, 4)) | (unique, 0x100002f5, 4) | (unique, 0x199c00, 4), (unique, 0x10000479, 4) | inferred |
| 432 | 0x63009c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 433 | 0x63009c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 434 | 0x6300a0 | (unique, 0x176400, 4) = float_mult((unique, 0x100002f5, 4), (unique, 0x100002f5, 4)) | (unique, 0x176400, 4) | (unique, 0x100002f5, 4), (unique, 0x100002f5, 4) | inferred |
| 435 | 0x6300a0 | (unique, 0x100002f9, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (unique, 0x100002f9, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 436 | 0x6300a8 | (register, 0x5000, 4) = float_add((unique, 0x100002f9, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (unique, 0x100002f9, 4), (register, 0x5004, 4) | inferred |
| 437 | 0x6300b0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41100000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x41100000, 4) | inferred |
| 438 | 0x6300b0 | if ((unique, 0x2800, 1)) goto (ram, 0x630118, 1) |  | (ram, 0x630118, 1), (unique, 0x2800, 1) | inferred |
| 439 | 0x6300c8 | (ram, 0x3254e0, 8)((unique, 0x10000928, 8), (unique, 0x22f00, 4), (register, 0x4000, 4)) |  | (ram, 0x3254e0, 8), (unique, 0x10000928, 8), (unique, 0x22f00, 4), ... | inferred |
| 440 | 0x6300c8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x359, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x359, 4) | inferred |
| 441 | 0x6300c8 | (unique, 0x10000928, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000928, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 442 | 0x6300cc | branch((ram, 0x630118, 1)) |  | (ram, 0x630118, 1) | inferred |
| 443 | 0x6300d0 | (unique, 0x10000878, 1) = copy((const, 0x0, 1)) | (unique, 0x10000878, 1) | (const, 0x0, 1) | inferred |
| 444 | 0x6300d4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 445 | 0x6300d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 446 | 0x6300d8 | (unique, 0x10001618, 1) = int_sless((const, 0xff, 1), (unique, 0x4ab00, 1)) | (unique, 0x10001618, 1) | (const, 0xff, 1), (unique, 0x4ab00, 1) | inferred |
| 447 | 0x6300d8 | if ((unique, 0x10001618, 1)) goto (ram, 0x630130, 1) |  | (ram, 0x630130, 1), (unique, 0x10001618, 1) | inferred |
| 448 | 0x6300d8 | (unique, 0x10001610, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10001610, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 449 | 0x6300d8 | (unique, 0x10001619, 4) = phi((unique, 0x1000270c, 4), (unique, 0x22f00, 4)) | (unique, 0x10001619, 4) | (unique, 0x1000270c, 4), (unique, 0x22f00, 4) | inferred |
| 450 | 0x6300d8 | (unique, 0x1000161d, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (unique, 0x1000161d, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 451 | 0x6300d8 | (unique, 0x10001621, 4) = phi((unique, 0x10002710, 4), (unique, 0x10002714, 4)) | (unique, 0x10001621, 4) | (unique, 0x10002710, 4), (unique, 0x10002714, 4) | inferred |
| 452 | 0x6300d8 | (unique, 0x10001625, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (unique, 0x10001625, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 453 | 0x6300d8 | (unique, 0x1000162d, 1) = phi((unique, 0x10000878, 1), (unique, 0x1000087d, 1)) | (unique, 0x1000162d, 1) | (unique, 0x10000878, 1), (unique, 0x1000087d, 1) | inferred |
| 454 | 0x6300d8 | (unique, 0x4ab00, 1) = phi((unique, 0x4ab00, 1), (unique, 0x4ab00, 1)) | (unique, 0x4ab00, 1) | (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | inferred |
| 455 | 0x6300d8 | (unique, 0x100026d0, 4) = copy((unique, 0x10001619, 4)) | (unique, 0x100026d0, 4) | (unique, 0x10001619, 4) | inferred |
| 456 | 0x6300d8 | (unique, 0x10002704, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10002704, 4) | (register, 0x40e0, 4) | inferred |
| 457 | 0x6300d8 | (unique, 0x1000270c, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000270c, 4) | (register, 0x40a8, 4) | inferred |
| 458 | 0x6300d8 | (unique, 0x10002710, 4) = copy((stack, 0xfffffffffffffe3c, 4)) | (unique, 0x10002710, 4) | (stack, 0xfffffffffffffe3c, 4) | inferred |
| 459 | 0x6300e8 | (unique, 0xb700, 8) = int_sext((unique, 0x10002744, 4)) | (unique, 0xb700, 8) | (unique, 0x10002744, 4) | inferred |
| 460 | 0x6300e8 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 461 | 0x6300e8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb04, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb04, 4) | inferred |
| 462 | 0x6300e8 | (unique, 0x10000d08, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x10000d08, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 463 | 0x6300e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000d08, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000d08, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 464 | 0x6300e8 | (unique, 0x10002744, 4) = cast((register, 0x40b8, 4)) | (unique, 0x10002744, 4) | (register, 0x40b8, 4) | inferred |
| 465 | 0x6300ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 466 | 0x6300ec | (unique, 0x10000d18, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10000d18, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 467 | 0x6300ec | (unique, 0x10001747, 8) = ptradd((unique, 0x10000d18, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10001747, 8) | (unique, 0x10000d18, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 468 | 0x6300ec | (unique, 0x1000174f, 8) = ptrsub((unique, 0x10001747, 8), (const, 0x4, 8)) | (unique, 0x1000174f, 8) | (unique, 0x10001747, 8), (const, 0x4, 8) | inferred |
| 469 | 0x6300ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000174f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000174f, 8), (const, 0x8, 8) | inferred |
| 470 | 0x6300f8 | (unique, 0x6db00, 8) = int_sext((unique, 0x10002748, 4)) | (unique, 0x6db00, 8) | (unique, 0x10002748, 4) | inferred |
| 471 | 0x6300f8 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0xc, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 472 | 0x6300f8 | (unique, 0x10000d38, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe48, 8)) | (unique, 0x10000d38, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | inferred |
| 473 | 0x6300f8 | (unique, 0x1000175f, 8) = int_mult((unique, 0x6db00, 8), (const, 0x3, 8)) | (unique, 0x1000175f, 8) | (unique, 0x6db00, 8), (const, 0x3, 8) | inferred |
| 474 | 0x6300f8 | (register, 0x4050, 8) = ptradd((unique, 0x10000d38, 8), (unique, 0x1000175f, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x10000d38, 8), (unique, 0x1000175f, 8), (const, 0x4, 8) | inferred |
| 475 | 0x6300f8 | (unique, 0x10002748, 4) = cast((register, 0x40b8, 4)) | (unique, 0x10002748, 4) | (register, 0x40b8, 4) | inferred |
| 476 | 0x6300fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 477 | 0x6300fc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb17, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb17, 4) | inferred |
| 478 | 0x6300fc | (unique, 0x10001777, 8) = (unique, 0x6df00, 8) + (const, 0x4, 8) | (unique, 0x10001777, 8) | (unique, 0x6df00, 8), (const, 0x4, 8) | exact |
| 479 | 0x6300fc | (unique, 0x1000177f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)) | (unique, 0x1000177f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe4c, 8) | inferred |
| 480 | 0x6300fc | (unique, 0x10002754, 8) = (unique, 0x1000274c, 8) + (unique, 0x10001777, 8) | (unique, 0x10002754, 8) | (unique, 0x1000274c, 8), (unique, 0x10001777, 8) | exact |
| 481 | 0x6300fc | (unique, 0x1000274c, 8) = cast((unique, 0x1000177f, 8)) | (unique, 0x1000274c, 8) | (unique, 0x1000177f, 8) | inferred |
| 482 | 0x6300fc | (unique, 0xc000, 8) = cast((unique, 0x10002754, 8)) | (unique, 0xc000, 8) | (unique, 0x10002754, 8) | inferred |
| 483 | 0x630100 | (unique, 0x10002268, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10002268, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 484 | 0x630100 | (unique, 0x10002270, 8) = ptradd((unique, 0x10002268, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10002270, 8) | (unique, 0x10002268, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 485 | 0x630100 | (unique, 0x10002278, 8) = ptrsub((unique, 0x10002270, 8), (const, 0x4, 8)) | (unique, 0x10002278, 8) | (unique, 0x10002270, 8), (const, 0x4, 8) | inferred |
| 486 | 0x630100 | (unique, 0x10002280, 8) = ptrsub((unique, 0x10002278, 8), (const, 0x0, 8)) | (unique, 0x10002280, 8) | (unique, 0x10002278, 8), (const, 0x0, 8) | inferred |
| 487 | 0x630100 | (unique, 0x10002288, 8) = ptrsub((register, 0x40c8, 8), (const, 0x538, 8)) | (unique, 0x10002288, 8) | (register, 0x40c8, 8), (const, 0x538, 8) | inferred |
| 488 | 0x630100 | (unique, 0x10002290, 8) = ptradd((unique, 0x10002288, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10002290, 8) | (unique, 0x10002288, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 489 | 0x630100 | (unique, 0x10002298, 8) = ptrsub((unique, 0x10002290, 8), (const, 0x4, 8)) | (unique, 0x10002298, 8) | (unique, 0x10002290, 8), (const, 0x4, 8) | inferred |
| 490 | 0x630100 | (unique, 0x100022a0, 8) = ptrsub((unique, 0x10002298, 8), (const, 0x4, 8)) | (unique, 0x100022a0, 8) | (unique, 0x10002298, 8), (const, 0x4, 8) | inferred |
| 491 | 0x630100 | (unique, 0x100022a8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100022a8, 4) | (const, 0x1b1, 4), (unique, 0x10002280, 8) | exact |
| 492 | 0x630100 | (unique, 0x100022ac, 4) = *((const, 0x1b1, 4)) | (unique, 0x100022ac, 4) | (const, 0x1b1, 4), (unique, 0x100022a0, 8) | exact |
| 493 | 0x630104 | (register, 0x4048, 8) = int_sext((unique, 0x1000275c, 4)) | (register, 0x4048, 8) | (unique, 0x1000275c, 4) | inferred |
| 494 | 0x630104 | (unique, 0x1000275c, 4) = cast((register, 0x40b8, 4)) | (unique, 0x1000275c, 4) | (register, 0x40b8, 4) | inferred |
| 495 | 0x63010c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 496 | 0x630110 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 497 | 0x630110 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb29, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb29, 4) | inferred |
| 498 | 0x630110 | (unique, 0x10000d60, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10000d60, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 499 | 0x630110 | (unique, 0xe300, 8) = ptradd((unique, 0x10000d60, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000d60, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -504 | local_1f8 | undefined8 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined8 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined8 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined8 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined8 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined8 | local | 0 | 0 | 0 |
| -452 | local_1c4 | undefined4 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined1[12] | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 97 | **Edges:** 147

```mermaid
flowchart TD
    BB0["Block 0\n0x62fc60\n0x62fca0"]
    BB1["Block 1\n0x62fca4\n0x62fcd0"]
    BB2["Block 2\n0x62fcd4\n0x62fcdc"]
    BB3["Block 3\n0x62fce0\n0x62fcec"]
    BB4["Block 4\n0x62fcf0\n0x62fd6c"]
    BB5["Block 5\n0x62fe04\n0x62fe04"]
    BB6["Block 6\n0x62fd70\n0x62fd7c"]
    BB7["Block 7\n0x62fd80\n0x62fdc4"]
    BB8["Block 8\n0x62fdc8\n0x62fdd8"]
    BB9["Block 9\n0x62fddc\n0x62fdec"]
    BB10["Block 10\n0x62fdf0\n0x62fe00"]
    BB11["Block 11\n0x62fe08\n0x62fe08"]
    BB12["Block 12\n0x62fe0c\n0x62fe14"]
    BB13["Block 13\n0x62fe18\n0x62fe48"]
    BB14["Block 14\n0x62feec\n0x62fef4"]
    BB15["Block 15\n0x62fef8\n0x62ff00"]
    BB16["Block 16\n0x6300d0\n0x6300d8"]
    BB17["Block 17\n0x62ff04\n0x62ff3c"]
    BB18["Block 18\n0x62ff40\n0x62ff54"]
    BB19["Block 19\n0x62ff58\n0x62ff60"]
    BB20["Block 20\n0x62ff64\n0x62ff78"]
    BB21["Block 21\n0x62ff7c\n0x62fff4"]
    BB22["Block 22\n0x6300e0\n0x630114"]
    BB23["Block 23\n0x62fff8\n0x630050"]
    BB24["Block 24\n0x630054\n0x6300b0"]
    BB25["Block 25\n0x6300b4\n0x6300cc"]
    BB26["Block 26\n0x630118\n0x63012c"]
    BB27["Block 27\n0x6300d8\n0x6300d8"]
    BB28["Block 28\n0x630130\n0x63016c"]
    BB29["Block 29\n0x630170\n0x630184"]
    BB30["Block 30\n0x630188\n0x630190"]
    BB31["Block 31\n0x630194\n0x6301a8"]
    BB32["Block 32\n0x6301ac\n0x6301ac"]
    BB33["Block 33\n0x6301b0\n0x6301c4"]
    BB34["Block 34\n0x6301c8\n0x630220"]
    BB35["Block 35\n0x6302fc\n0x630330"]
    BB36["Block 36\n0x630224\n0x63027c"]
    BB37["Block 37\n0x630280\n0x6302dc"]
    BB38["Block 38\n0x6302e0\n0x6302f8"]
    BB39["Block 39\n0x630334\n0x630340"]
    BB40["Block 40\n0x630344\n0x630348"]
    BB41["Block 41\n0x63034c\n0x630388"]
    BB42["Block 42\n0x63038c\n0x6303a0"]
    BB43["Block 43\n0x6303a4\n0x6303ac"]
    BB44["Block 44\n0x6303b0\n0x6303c4"]
    BB45["Block 45\n0x6303c8\n0x6303c8"]
    BB46["Block 46\n0x6303cc\n0x6303e0"]
    BB47["Block 47\n0x6303e4\n0x63043c"]
    BB48["Block 48\n0x630518\n0x63054c"]
    BB49["Block 49\n0x630440\n0x630498"]
    BB50["Block 50\n0x63049c\n0x6304f8"]
    BB51["Block 51\n0x6304fc\n0x630514"]
    BB52["Block 52\n0x630550\n0x63055c"]
    BB53["Block 53\n0x630560\n0x630564"]
    BB54["Block 54\n0x630568\n0x6305a4"]
    BB55["Block 55\n0x6305a8\n0x6305bc"]
    BB56["Block 56\n0x6305c0\n0x6305c8"]
    BB57["Block 57\n0x6305cc\n0x6305e0"]
    BB58["Block 58\n0x6305e4\n0x6305e4"]
    BB59["Block 59\n0x6305e8\n0x6305fc"]
    BB60["Block 60\n0x630600\n0x630658"]
    BB61["Block 61\n0x630734\n0x630768"]
    BB62["Block 62\n0x63065c\n0x6306b4"]
    BB63["Block 63\n0x6306b8\n0x630714"]
    BB64["Block 64\n0x630718\n0x630730"]
    BB65["Block 65\n0x63076c\n0x630774"]
    BB66["Block 66\n0x630778\n0x63077c"]
    BB67["Block 67\n0x62fe4c\n0x62fe54"]
    BB68["Block 68\n0x62fe58\n0x62fe5c"]
    BB69["Block 69\n0x62fe60\n0x62fe70"]
    BB70["Block 70\n0x62fe74\n0x62fe78"]
    BB71["Block 71\n0x62fe7c\n0x62fe8c"]
    BB72["Block 72\n0x62fe90\n0x62fe94"]
    BB73["Block 73\n0x62fe98\n0x62fea8"]
    BB74["Block 74\n0x62feac\n0x62feb0"]
    BB75["Block 75\n0x62feb4\n0x62feb8"]
    BB76["Block 76\n0x62febc\n0x62fecc"]
    BB77["Block 77\n0x62fed0\n0x62fed4"]
    BB78["Block 78\n0x62fed8\n0x62fee8"]
    BB79["Block 79\n0x630780\n0x630788"]
    BB80["Block 80\n0x63078c\n0x630790"]
    BB81["Block 81\n0x630794\n0x6307c4"]
    BB82["Block 82\n0x6307c8\n0x6307cc"]
    BB83["Block 83\n0x6307d0\n0x6307e4"]
    BB84["Block 84\n0x630820\n0x630828"]
    BB85["Block 85\n0x63082c\n0x630830"]
    BB86["Block 86\n0x63084c\n0x630850"]
    BB87["Block 87\n0x630874\n0x63087c"]
    BB88["Block 88\n0x630854\n0x630870"]
    BB89["Block 89\n0x630834\n0x630844"]
    BB90["Block 90\n0x6307e8\n0x630848"]
    BB91["Block 91\n0x63081c\n0x63081c"]
    BB92["Block 92\n0x630880\n0x630888"]
    BB93["Block 93\n0x63088c\n0x6308a4"]
    BB94["Block 94\n0x6308a8\n0x6308b4"]
    BB95["Block 95\n0x6308e0\n0x6308e0"]
    BB96["Block 96\n0x6308b8\n0x6308dc"]
    BB0 -->|"branch false"| BB94
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB79
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB27
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB40
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB53
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB52
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB66
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB65
    BB62 -->|"branch false"| BB65
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB79
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB74
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB79
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB14
    BB80 -->|"branch false"| BB93
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB92
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB89
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB92
    BB88 -->|"fallthrough"| BB92
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB85
    BB90 -->|"branch false"| BB84
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB84
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB82
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB96
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62fc60 | 0x62fca0 | 0 | 2 |
| 1 | 0x62fca4 | 0x62fcd0 | 1 | 1 |
| 2 | 0x62fcd4 | 0x62fcdc | 2 | 2 |
| 3 | 0x62fce0 | 0x62fcec | 1 | 2 |
| 4 | 0x62fcf0 | 0x62fd6c | 1 | 2 |
| 5 | 0x62fe04 | 0x62fe04 | 1 | 1 |
| 6 | 0x62fd70 | 0x62fd7c | 1 | 1 |
| 7 | 0x62fd80 | 0x62fdc4 | 2 | 2 |
| 8 | 0x62fdc8 | 0x62fdd8 | 1 | 1 |
| 9 | 0x62fddc | 0x62fdec | 2 | 2 |
| 10 | 0x62fdf0 | 0x62fe00 | 1 | 1 |
| 11 | 0x62fe08 | 0x62fe08 | 3 | 1 |
| 12 | 0x62fe0c | 0x62fe14 | 2 | 2 |
| 13 | 0x62fe18 | 0x62fe48 | 1 | 1 |
| 14 | 0x62feec | 0x62fef4 | 2 | 2 |
| 15 | 0x62fef8 | 0x62ff00 | 1 | 2 |
| 16 | 0x6300d0 | 0x6300d8 | 1 | 1 |
| 17 | 0x62ff04 | 0x62ff3c | 1 | 2 |
| 18 | 0x62ff40 | 0x62ff54 | 1 | 1 |
| 19 | 0x62ff58 | 0x62ff60 | 2 | 2 |
| 20 | 0x62ff64 | 0x62ff78 | 1 | 1 |
| 21 | 0x62ff7c | 0x62fff4 | 2 | 2 |
| 22 | 0x6300e0 | 0x630114 | 1 | 1 |
| 23 | 0x62fff8 | 0x630050 | 1 | 2 |
| 24 | 0x630054 | 0x6300b0 | 1 | 2 |
| 25 | 0x6300b4 | 0x6300cc | 1 | 1 |
| 26 | 0x630118 | 0x63012c | 4 | 1 |
| 27 | 0x6300d8 | 0x6300d8 | 2 | 2 |
| 28 | 0x630130 | 0x63016c | 1 | 2 |
| 29 | 0x630170 | 0x630184 | 1 | 1 |
| 30 | 0x630188 | 0x630190 | 2 | 2 |
| 31 | 0x630194 | 0x6301a8 | 1 | 1 |
| 32 | 0x6301ac | 0x6301ac | 2 | 2 |
| 33 | 0x6301b0 | 0x6301c4 | 1 | 1 |
| 34 | 0x6301c8 | 0x630220 | 2 | 2 |
| 35 | 0x6302fc | 0x630330 | 1 | 1 |
| 36 | 0x630224 | 0x63027c | 1 | 2 |
| 37 | 0x630280 | 0x6302dc | 1 | 2 |
| 38 | 0x6302e0 | 0x6302f8 | 1 | 1 |
| 39 | 0x630334 | 0x630340 | 4 | 1 |
| 40 | 0x630344 | 0x630348 | 2 | 2 |
| 41 | 0x63034c | 0x630388 | 1 | 2 |
| 42 | 0x63038c | 0x6303a0 | 1 | 1 |
| 43 | 0x6303a4 | 0x6303ac | 2 | 2 |
| 44 | 0x6303b0 | 0x6303c4 | 1 | 1 |
| 45 | 0x6303c8 | 0x6303c8 | 2 | 2 |
| 46 | 0x6303cc | 0x6303e0 | 1 | 1 |
| 47 | 0x6303e4 | 0x63043c | 2 | 2 |
| 48 | 0x630518 | 0x63054c | 1 | 1 |
| 49 | 0x630440 | 0x630498 | 1 | 2 |
| 50 | 0x63049c | 0x6304f8 | 1 | 2 |
| 51 | 0x6304fc | 0x630514 | 1 | 1 |
| 52 | 0x630550 | 0x63055c | 4 | 1 |
| 53 | 0x630560 | 0x630564 | 2 | 2 |
| 54 | 0x630568 | 0x6305a4 | 1 | 2 |
| 55 | 0x6305a8 | 0x6305bc | 1 | 1 |
| 56 | 0x6305c0 | 0x6305c8 | 2 | 2 |
| 57 | 0x6305cc | 0x6305e0 | 1 | 1 |
| 58 | 0x6305e4 | 0x6305e4 | 2 | 2 |
| 59 | 0x6305e8 | 0x6305fc | 1 | 1 |
| 60 | 0x630600 | 0x630658 | 2 | 2 |
| 61 | 0x630734 | 0x630768 | 1 | 1 |
| 62 | 0x63065c | 0x6306b4 | 1 | 2 |
| 63 | 0x6306b8 | 0x630714 | 1 | 2 |
| 64 | 0x630718 | 0x630730 | 1 | 1 |
| 65 | 0x63076c | 0x630774 | 4 | 1 |
| 66 | 0x630778 | 0x63077c | 2 | 2 |
| 67 | 0x62fe4c | 0x62fe54 | 1 | 2 |
| 68 | 0x62fe58 | 0x62fe5c | 1 | 2 |
| 69 | 0x62fe60 | 0x62fe70 | 1 | 1 |
| 70 | 0x62fe74 | 0x62fe78 | 2 | 2 |
| 71 | 0x62fe7c | 0x62fe8c | 1 | 1 |
| 72 | 0x62fe90 | 0x62fe94 | 2 | 2 |
| 73 | 0x62fe98 | 0x62fea8 | 1 | 1 |
| 74 | 0x62feac | 0x62feb0 | 3 | 2 |
| 75 | 0x62feb4 | 0x62feb8 | 1 | 2 |
| 76 | 0x62febc | 0x62fecc | 1 | 1 |
| 77 | 0x62fed0 | 0x62fed4 | 2 | 2 |
| 78 | 0x62fed8 | 0x62fee8 | 1 | 1 |
| 79 | 0x630780 | 0x630788 | 5 | 2 |
| 80 | 0x63078c | 0x630790 | 1 | 2 |
| 81 | 0x630794 | 0x6307c4 | 1 | 1 |
| 82 | 0x6307c8 | 0x6307cc | 2 | 2 |
| 83 | 0x6307d0 | 0x6307e4 | 1 | 1 |
| 84 | 0x630820 | 0x630828 | 3 | 1 |
| 85 | 0x63082c | 0x630830 | 2 | 2 |
| 86 | 0x63084c | 0x630850 | 1 | 2 |
| 87 | 0x630874 | 0x63087c | 1 | 1 |
| 88 | 0x630854 | 0x630870 | 1 | 1 |
| 89 | 0x630834 | 0x630844 | 1 | 2 |
| 90 | 0x6307e8 | 0x630848 | 1 | 2 |
| 91 | 0x63081c | 0x63081c | 1 | 1 |
| 92 | 0x630880 | 0x630888 | 3 | 2 |
| 93 | 0x63088c | 0x6308a4 | 2 | 1 |
| 94 | 0x6308a8 | 0x6308b4 | 2 | 2 |
| 95 | 0x6308e0 | 0x6308e0 | 1 | 0 |
| 96 | 0x6308b8 | 0x6308dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 97 | **Edges:** 147

```mermaid
flowchart TD
    BB0["Block 0\n0x62fc60\n0x62fca3"]
    BB1["Block 1\n0x62fca4\n0x62fcd3"]
    BB2["Block 2\n0x62fcd4\n0x62fcdf"]
    BB3["Block 3\n0x62fce0\n0x62fcef"]
    BB4["Block 4\n0x62fcf0\n0x62fd6f"]
    BB5["Block 5\n0x62fd70\n0x62fd7f"]
    BB6["Block 6\n0x62fd80\n0x62fdc7"]
    BB7["Block 7\n0x62fdc8\n0x62fddb"]
    BB8["Block 8\n0x62fddc\n0x62fdef"]
    BB9["Block 9\n0x62fdf0\n0x62fe03"]
    BB10["Block 10\n0x62fe04\n0x62fe07"]
    BB11["Block 11\n0x62fe08\n0x62fe0b"]
    BB12["Block 12\n0x62fe0c\n0x62fe17"]
    BB13["Block 13\n0x62fe18\n0x62fe4b"]
    BB14["Block 14\n0x62fe4c\n0x62fe57"]
    BB15["Block 15\n0x62fe58\n0x62fe5f"]
    BB16["Block 16\n0x62fe60\n0x62fe73"]
    BB17["Block 17\n0x62fe74\n0x62fe7b"]
    BB18["Block 18\n0x62fe7c\n0x62fe8f"]
    BB19["Block 19\n0x62fe90\n0x62fe97"]
    BB20["Block 20\n0x62fe98\n0x62feab"]
    BB21["Block 21\n0x62feac\n0x62feb3"]
    BB22["Block 22\n0x62feb4\n0x62febb"]
    BB23["Block 23\n0x62febc\n0x62fecf"]
    BB24["Block 24\n0x62fed0\n0x62fed7"]
    BB25["Block 25\n0x62fed8\n0x62feeb"]
    BB26["Block 26\n0x62feec\n0x62fef7"]
    BB27["Block 27\n0x62fef8\n0x62ff03"]
    BB28["Block 28\n0x62ff04\n0x62ff3f"]
    BB29["Block 29\n0x62ff40\n0x62ff57"]
    BB30["Block 30\n0x62ff58\n0x62ff63"]
    BB31["Block 31\n0x62ff64\n0x62ff7b"]
    BB32["Block 32\n0x62ff7c\n0x62fff7"]
    BB33["Block 33\n0x62fff8\n0x630053"]
    BB34["Block 34\n0x630054\n0x6300b3"]
    BB35["Block 35\n0x6300b4\n0x6300cf"]
    BB36["Block 36\n0x6300d0\n0x6300db"]
    BB37["Block 37\n0x6300dc\n0x6300df"]
    BB38["Block 38\n0x6300e0\n0x630117"]
    BB39["Block 39\n0x630118\n0x63012f"]
    BB40["Block 40\n0x630130\n0x63016f"]
    BB41["Block 41\n0x630170\n0x630187"]
    BB42["Block 42\n0x630188\n0x630193"]
    BB43["Block 43\n0x630194\n0x6301ab"]
    BB44["Block 44\n0x6301ac\n0x6301af"]
    BB45["Block 45\n0x6301b0\n0x6301c7"]
    BB46["Block 46\n0x6301c8\n0x630223"]
    BB47["Block 47\n0x630224\n0x63027f"]
    BB48["Block 48\n0x630280\n0x6302df"]
    BB49["Block 49\n0x6302e0\n0x6302fb"]
    BB50["Block 50\n0x6302fc\n0x630333"]
    BB51["Block 51\n0x630334\n0x630343"]
    BB52["Block 52\n0x630344\n0x63034b"]
    BB53["Block 53\n0x63034c\n0x63038b"]
    BB54["Block 54\n0x63038c\n0x6303a3"]
    BB55["Block 55\n0x6303a4\n0x6303af"]
    BB56["Block 56\n0x6303b0\n0x6303c7"]
    BB57["Block 57\n0x6303c8\n0x6303cb"]
    BB58["Block 58\n0x6303cc\n0x6303e3"]
    BB59["Block 59\n0x6303e4\n0x63043f"]
    BB60["Block 60\n0x630440\n0x63049b"]
    BB61["Block 61\n0x63049c\n0x6304fb"]
    BB62["Block 62\n0x6304fc\n0x630517"]
    BB63["Block 63\n0x630518\n0x63054f"]
    BB64["Block 64\n0x630550\n0x63055f"]
    BB65["Block 65\n0x630560\n0x630567"]
    BB66["Block 66\n0x630568\n0x6305a7"]
    BB67["Block 67\n0x6305a8\n0x6305bf"]
    BB68["Block 68\n0x6305c0\n0x6305cb"]
    BB69["Block 69\n0x6305cc\n0x6305e3"]
    BB70["Block 70\n0x6305e4\n0x6305e7"]
    BB71["Block 71\n0x6305e8\n0x6305ff"]
    BB72["Block 72\n0x630600\n0x63065b"]
    BB73["Block 73\n0x63065c\n0x6306b7"]
    BB74["Block 74\n0x6306b8\n0x630717"]
    BB75["Block 75\n0x630718\n0x630733"]
    BB76["Block 76\n0x630734\n0x63076b"]
    BB77["Block 77\n0x63076c\n0x630777"]
    BB78["Block 78\n0x630778\n0x63077f"]
    BB79["Block 79\n0x630780\n0x63078b"]
    BB80["Block 80\n0x63078c\n0x630793"]
    BB81["Block 81\n0x630794\n0x6307c7"]
    BB82["Block 82\n0x6307c8\n0x6307cf"]
    BB83["Block 83\n0x6307d0\n0x6307e7"]
    BB84["Block 84\n0x6307e8\n0x63081f"]
    BB85["Block 85\n0x630820\n0x63082b"]
    BB86["Block 86\n0x63082c\n0x630833"]
    BB87["Block 87\n0x630834\n0x630847"]
    BB88["Block 88\n0x630848\n0x63084b"]
    BB89["Block 89\n0x63084c\n0x630853"]
    BB90["Block 90\n0x630854\n0x630873"]
    BB91["Block 91\n0x630874\n0x63087f"]
    BB92["Block 92\n0x630880\n0x63088b"]
    BB93["Block 93\n0x63088c\n0x6308a7"]
    BB94["Block 94\n0x6308a8\n0x6308b7"]
    BB95["Block 95\n0x6308b8\n0x6308df"]
    BB96["Block 96\n0x6308e0\n0x6308e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB94
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB26
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB79
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB79
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB79
    BB26 -->|"CONDITIONAL JUMP"| BB79
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB39
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB52
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB52
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB65
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB63
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB78
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB77
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB77
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB77
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB14
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB26
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB93
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB92
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB85
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB89
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB86
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB84
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB92
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB82
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62fc60 | 0x62fca3 | 17 |
| 1 | 0x62fca4 | 0x62fcd3 | 12 |
| 2 | 0x62fcd4 | 0x62fcdf | 3 |
| 3 | 0x62fce0 | 0x62fcef | 4 |
| 4 | 0x62fcf0 | 0x62fd6f | 32 |
| 5 | 0x62fd70 | 0x62fd7f | 4 |
| 6 | 0x62fd80 | 0x62fdc7 | 18 |
| 7 | 0x62fdc8 | 0x62fddb | 5 |
| 8 | 0x62fddc | 0x62fdef | 5 |
| 9 | 0x62fdf0 | 0x62fe03 | 5 |
| 10 | 0x62fe04 | 0x62fe07 | 1 |
| 11 | 0x62fe08 | 0x62fe0b | 1 |
| 12 | 0x62fe0c | 0x62fe17 | 3 |
| 13 | 0x62fe18 | 0x62fe4b | 13 |
| 14 | 0x62fe4c | 0x62fe57 | 3 |
| 15 | 0x62fe58 | 0x62fe5f | 2 |
| 16 | 0x62fe60 | 0x62fe73 | 5 |
| 17 | 0x62fe74 | 0x62fe7b | 2 |
| 18 | 0x62fe7c | 0x62fe8f | 5 |
| 19 | 0x62fe90 | 0x62fe97 | 2 |
| 20 | 0x62fe98 | 0x62feab | 5 |
| 21 | 0x62feac | 0x62feb3 | 2 |
| 22 | 0x62feb4 | 0x62febb | 2 |
| 23 | 0x62febc | 0x62fecf | 5 |
| 24 | 0x62fed0 | 0x62fed7 | 2 |
| 25 | 0x62fed8 | 0x62feeb | 5 |
| 26 | 0x62feec | 0x62fef7 | 3 |
| 27 | 0x62fef8 | 0x62ff03 | 3 |
| 28 | 0x62ff04 | 0x62ff3f | 15 |
| 29 | 0x62ff40 | 0x62ff57 | 6 |
| 30 | 0x62ff58 | 0x62ff63 | 3 |
| 31 | 0x62ff64 | 0x62ff7b | 6 |
| 32 | 0x62ff7c | 0x62fff7 | 31 |
| 33 | 0x62fff8 | 0x630053 | 23 |
| 34 | 0x630054 | 0x6300b3 | 24 |
| 35 | 0x6300b4 | 0x6300cf | 7 |
| 36 | 0x6300d0 | 0x6300db | 3 |
| 37 | 0x6300dc | 0x6300df | 1 |
| 38 | 0x6300e0 | 0x630117 | 14 |
| 39 | 0x630118 | 0x63012f | 6 |
| 40 | 0x630130 | 0x63016f | 16 |
| 41 | 0x630170 | 0x630187 | 6 |
| 42 | 0x630188 | 0x630193 | 3 |
| 43 | 0x630194 | 0x6301ab | 6 |
| 44 | 0x6301ac | 0x6301af | 1 |
| 45 | 0x6301b0 | 0x6301c7 | 6 |
| 46 | 0x6301c8 | 0x630223 | 23 |
| 47 | 0x630224 | 0x63027f | 23 |
| 48 | 0x630280 | 0x6302df | 24 |
| 49 | 0x6302e0 | 0x6302fb | 7 |
| 50 | 0x6302fc | 0x630333 | 14 |
| 51 | 0x630334 | 0x630343 | 4 |
| 52 | 0x630344 | 0x63034b | 2 |
| 53 | 0x63034c | 0x63038b | 16 |
| 54 | 0x63038c | 0x6303a3 | 6 |
| 55 | 0x6303a4 | 0x6303af | 3 |
| 56 | 0x6303b0 | 0x6303c7 | 6 |
| 57 | 0x6303c8 | 0x6303cb | 1 |
| 58 | 0x6303cc | 0x6303e3 | 6 |
| 59 | 0x6303e4 | 0x63043f | 23 |
| 60 | 0x630440 | 0x63049b | 23 |
| 61 | 0x63049c | 0x6304fb | 24 |
| 62 | 0x6304fc | 0x630517 | 7 |
| 63 | 0x630518 | 0x63054f | 14 |
| 64 | 0x630550 | 0x63055f | 4 |
| 65 | 0x630560 | 0x630567 | 2 |
| 66 | 0x630568 | 0x6305a7 | 16 |
| 67 | 0x6305a8 | 0x6305bf | 6 |
| 68 | 0x6305c0 | 0x6305cb | 3 |
| 69 | 0x6305cc | 0x6305e3 | 6 |
| 70 | 0x6305e4 | 0x6305e7 | 1 |
| 71 | 0x6305e8 | 0x6305ff | 6 |
| 72 | 0x630600 | 0x63065b | 23 |
| 73 | 0x63065c | 0x6306b7 | 23 |
| 74 | 0x6306b8 | 0x630717 | 24 |
| 75 | 0x630718 | 0x630733 | 7 |
| 76 | 0x630734 | 0x63076b | 14 |
| 77 | 0x63076c | 0x630777 | 3 |
| 78 | 0x630778 | 0x63077f | 2 |
| 79 | 0x630780 | 0x63078b | 3 |
| 80 | 0x63078c | 0x630793 | 2 |
| 81 | 0x630794 | 0x6307c7 | 13 |
| 82 | 0x6307c8 | 0x6307cf | 2 |
| 83 | 0x6307d0 | 0x6307e7 | 6 |
| 84 | 0x6307e8 | 0x63081f | 14 |
| 85 | 0x630820 | 0x63082b | 3 |
| 86 | 0x63082c | 0x630833 | 2 |
| 87 | 0x630834 | 0x630847 | 5 |
| 88 | 0x630848 | 0x63084b | 1 |
| 89 | 0x63084c | 0x630853 | 2 |
| 90 | 0x630854 | 0x630873 | 8 |
| 91 | 0x630874 | 0x63087f | 3 |
| 92 | 0x630880 | 0x63088b | 3 |
| 93 | 0x63088c | 0x6308a7 | 7 |
| 94 | 0x6308a8 | 0x6308b7 | 4 |
| 95 | 0x6308b8 | 0x6308df | 10 |
| 96 | 0x6308e0 | 0x6308e3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 3 | 11 |
| 2 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 21 | 26 |
| 15 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 34 | 39 |
| 27 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 50 | 51 |
| 47 | 52 |
| 40 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 63 | 64 |
| 60 | 65 |
| 53 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 67 | 74 |
| 74 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 14 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 86 | 88 |
| 85 | 89 |
| 89 | 90 |
| 90 | 91 |
| 82 | 92 |
| 80 | 93 |
| 0 | 94 |
| 94 | 95 |
| 94 | 96 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x6313dc, 8) |
| call_arg | callee: (ram, 0x331650, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31c360, 8) |
| call_arg | callee: (ram, 0x31c360, 8) |
| call_arg | callee: (ram, 0x31cc70, 8) |
| call_arg | callee: (ram, 0x31c360, 8) |
| call_arg | callee: (ram, 0x31cc70, 8) |
| call_arg | callee: (ram, 0x31cc70, 8) |
| call_arg | callee: (ram, 0x31cc70, 8) |
| call_arg | callee: (ram, 0x31cc70, 8) |
| call_arg | callee: (ram, 0x31cc70, 8) |
| call_arg | callee: (ram, 0x31cc70, 8) |
| call_arg | callee: (ram, 0x31cc70, 8) |
| call_arg | callee: (ram, 0x31c360, 8) |
| call_arg | callee: (ram, 0x31cc70, 8) |
| call_arg | callee: (ram, 0x31cc70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100021c8, 8) |
| global_write | addr: (unique, 0x100021d8, 8) |
| call_arg | callee: (ram, 0x31c360, 8) |
| call_arg | callee: (ram, 0x31cc70, 8) |
| call_arg | callee: (ram, 0x3317b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xc8, 4) |

## Call Graph

```mermaid
flowchart LR
    SetupPaths["SetupPaths"]
    Update_caller["Update"]
    Update_caller --> SetupPaths
    None_callee[""]
    SetupPaths -->|"call"| None_callee
    ArePathsLoaded_callee["ArePathsLoaded"]
    SetupPaths -->|"call"| ArePathsLoaded_callee
    StartNewInterior_callee["StartNewInterior"]
    SetupPaths -->|"call"| StartNewInterior_callee
    AddNodeToNewInterior_callee["AddNodeToNewInterior"]
    SetupPaths -->|"call"| AddNodeToNewInterior_callee
    AddNodeToNewInterior_callee["AddNodeToNewInterior"]
    SetupPaths -->|"call"| AddNodeToNewInterior_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddNodeToNewInterior_callee["AddNodeToNewInterior"]
    SetupPaths -->|"call"| AddNodeToNewInterior_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddNodeToNewInterior_callee["AddNodeToNewInterior"]
    SetupPaths -->|"call"| AddNodeToNewInterior_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddNodeToNewInterior_callee["AddNodeToNewInterior"]
    SetupPaths -->|"call"| AddNodeToNewInterior_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    FindNearestExteriorNodeToInteriorNode_callee["FindNearestExteriorNodeToInteriorNode"]
    SetupPaths -->|"call"| FindNearestExteriorNodeToInteriorNode_callee
    None_callee[""]
    SetupPaths -->|"call"| None_callee
    AddInteriorLinkToExternalNode_callee["AddInteriorLinkToExternalNode"]
    SetupPaths -->|"call"| AddInteriorLinkToExternalNode_callee
    AddNodeToNewInterior_callee["AddNodeToNewInterior"]
    SetupPaths -->|"call"| AddNodeToNewInterior_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddNodeToNewInterior_callee["AddNodeToNewInterior"]
    SetupPaths -->|"call"| AddNodeToNewInterior_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    FindNearestExteriorNodeToInteriorNode_callee["FindNearestExteriorNodeToInteriorNode"]
    SetupPaths -->|"call"| FindNearestExteriorNodeToInteriorNode_callee
    None_callee[""]
    SetupPaths -->|"call"| None_callee
    AddInteriorLinkToExternalNode_callee["AddInteriorLinkToExternalNode"]
    SetupPaths -->|"call"| AddInteriorLinkToExternalNode_callee
    AddNodeToNewInterior_callee["AddNodeToNewInterior"]
    SetupPaths -->|"call"| AddNodeToNewInterior_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddNodeToNewInterior_callee["AddNodeToNewInterior"]
    SetupPaths -->|"call"| AddNodeToNewInterior_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    FindNearestExteriorNodeToInteriorNode_callee["FindNearestExteriorNodeToInteriorNode"]
    SetupPaths -->|"call"| FindNearestExteriorNodeToInteriorNode_callee
    None_callee[""]
    SetupPaths -->|"call"| None_callee
    AddInteriorLinkToExternalNode_callee["AddInteriorLinkToExternalNode"]
    SetupPaths -->|"call"| AddInteriorLinkToExternalNode_callee
    AddNodeToNewInterior_callee["AddNodeToNewInterior"]
    SetupPaths -->|"call"| AddNodeToNewInterior_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    AddNodeToNewInterior_callee["AddNodeToNewInterior"]
    SetupPaths -->|"call"| AddNodeToNewInterior_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    FindNearestExteriorNodeToInteriorNode_callee["FindNearestExteriorNodeToInteriorNode"]
    SetupPaths -->|"call"| FindNearestExteriorNodeToInteriorNode_callee
    None_callee[""]
    SetupPaths -->|"call"| None_callee
    AddInteriorLinkToExternalNode_callee["AddInteriorLinkToExternalNode"]
    SetupPaths -->|"call"| AddInteriorLinkToExternalNode_callee
    None_callee[""]
    SetupPaths -->|"call"| None_callee
    AddInteriorLink_callee["AddInteriorLink"]
    SetupPaths -->|"call"| AddInteriorLink_callee
    RemoveInteriorLinks_callee["RemoveInteriorLinks"]
    SetupPaths -->|"call"| RemoveInteriorLinks_callee
    CompleteNewInterior_callee["CompleteNewInterior"]
    SetupPaths -->|"call"| CompleteNewInterior_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SetupPaths -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `InteriorGroup_c` | `0x62fa1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x62fc88` | No | No |  |
| `ArePathsLoaded` | `InteriorGroup_c` | `0x6313dc` | `0x62fc98` | No | No |  |
| `StartNewInterior` | `CPathFind` | `0x331650` | `0x62fcb8` | No | Yes | StartNewInterior |
| `AddNodeToNewInterior` | `CPathFind` | `0x31c360` | `0x62fd1c` | No | Yes | AddNodeToNewInterior |
| `AddNodeToNewInterior` | `CPathFind` | `0x31c360` | `0x62fd50` | No | Yes | AddNodeToNewInterior |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x62fd60` | No | Yes | AddInteriorLink |
| `AddNodeToNewInterior` | `CPathFind` | `0x31c360` | `0x62fdac` | No | Yes | AddNodeToNewInterior |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x62fdc0` | No | Yes | AddInteriorLink |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x62fdd8` | No | Yes | AddInteriorLink |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x62fe6c` | No | Yes | AddInteriorLink |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x62fe88` | No | Yes | AddInteriorLink |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x62fea4` | No | Yes | AddInteriorLink |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x62fec8` | No | Yes | AddInteriorLink |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x62fee4` | No | Yes | AddInteriorLink |
| `AddNodeToNewInterior` | `CPathFind` | `0x31c360` | `0x62ff30` | No | Yes | AddNodeToNewInterior |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x62ff54` | No | Yes | AddInteriorLink |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x62ff78` | No | Yes | AddInteriorLink |
| `AddNodeToNewInterior` | `CPathFind` | `0x31c360` | `0x62ffcc` | No | Yes | AddNodeToNewInterior |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x62ffdc` | No | Yes | AddInteriorLink |
| `FindNearestExteriorNodeToInteriorNode` | `CPathFind` | `0x3317b0` | `0x62ffe8` | No | Yes | FindNearestExteriorNodeToInteriorNode |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x63008c` | No | No |  |
| `AddInteriorLinkToExternalNode` | `CPathFind` | `0x3254e0` | `0x6300c8` | No | Yes | AddInteriorLinkToExternalNode |
| `AddNodeToNewInterior` | `CPathFind` | `0x31c360` | `0x63015c` | No | Yes | AddNodeToNewInterior |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x630184` | No | Yes | AddInteriorLink |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x6301a8` | No | Yes | AddInteriorLink |
| `AddNodeToNewInterior` | `CPathFind` | `0x31c360` | `0x6301f8` | No | Yes | AddNodeToNewInterior |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x630208` | No | Yes | AddInteriorLink |
| `FindNearestExteriorNodeToInteriorNode` | `CPathFind` | `0x3317b0` | `0x630214` | No | Yes | FindNearestExteriorNodeToInteriorNode |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x6302b8` | No | No |  |
| `AddInteriorLinkToExternalNode` | `CPathFind` | `0x3254e0` | `0x6302f4` | No | Yes | AddInteriorLinkToExternalNode |
| `AddNodeToNewInterior` | `CPathFind` | `0x31c360` | `0x630378` | No | Yes | AddNodeToNewInterior |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x6303a0` | No | Yes | AddInteriorLink |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x6303c4` | No | Yes | AddInteriorLink |
| `AddNodeToNewInterior` | `CPathFind` | `0x31c360` | `0x630414` | No | Yes | AddNodeToNewInterior |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x630424` | No | Yes | AddInteriorLink |
| `FindNearestExteriorNodeToInteriorNode` | `CPathFind` | `0x3317b0` | `0x630430` | No | Yes | FindNearestExteriorNodeToInteriorNode |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x6304d4` | No | No |  |
| `AddInteriorLinkToExternalNode` | `CPathFind` | `0x3254e0` | `0x630510` | No | Yes | AddInteriorLinkToExternalNode |
| `AddNodeToNewInterior` | `CPathFind` | `0x31c360` | `0x630594` | No | Yes | AddNodeToNewInterior |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x6305bc` | No | Yes | AddInteriorLink |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x6305e0` | No | Yes | AddInteriorLink |
| `AddNodeToNewInterior` | `CPathFind` | `0x31c360` | `0x630630` | No | Yes | AddNodeToNewInterior |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x630640` | No | Yes | AddInteriorLink |
| `FindNearestExteriorNodeToInteriorNode` | `CPathFind` | `0x3317b0` | `0x63064c` | No | Yes | FindNearestExteriorNodeToInteriorNode |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x6306f0` | No | No |  |
| `AddInteriorLinkToExternalNode` | `CPathFind` | `0x3254e0` | `0x63072c` | No | Yes | AddInteriorLinkToExternalNode |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x630818` | No | No |  |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` | `0x63086c` | No | Yes | AddInteriorLink |
| `RemoveInteriorLinks` | `CPathFind` | `0x31eec0` | `0x63087c` | No | Yes | RemoveInteriorLinks |
| `CompleteNewInterior` | `CPathFind` | `0x329060` | `0x630898` | No | Yes | CompleteNewInterior |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6308e0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a710` | — | — | INDIRECTION | No | Yes |
| `0x8d8538` | — | — | DATA | No | Yes |
| `0x62fa90` | InteriorGroup_c::Update | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | InteriorGroup_c::SetupPaths | InteriorGroup_c | WRITE | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

