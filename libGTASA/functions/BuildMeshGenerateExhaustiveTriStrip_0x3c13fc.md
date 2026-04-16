# Function: `BuildMeshGenerateExhaustiveTriStrip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c13fc` |
| **Signature** | `RpMeshHeader * BuildMeshGenerateExhaustiveTriStrip(RpBuildMesh * buildMesh, void * data, RwBool maintainWinding)` |
| **Return Type** | `RpMeshHeader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 851 |
| **Body Range** | `0x3c13fc` .. `0x3c2147` |

## Function Metadata

**Comment:**

bameshop.cpp:3610
DWARF DIE: 1c2c69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c13fc
 * Signature: RpMeshHeader * BuildMeshGenerateExhaustiveTriStrip(RpBuildMesh * buildMesh, void * data, RwBool maintainWinding)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: qsort @ 0x327280 | <EXTERNAL>
 * CALLEE: RwFreeListCreate @ 0x320730 | (global)
 * CALLEE: TriStripBinEntryArrayCreate @ 0x3c4fac | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: TriStripFollow @ 0x3c53cc | (global)
 * CALLEE: TriStripMarkTriUsed @ 0x3c52a8 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4058, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * CALLEE: TriStripJoin @ 0x3c4c90 | (global)
 * CALLEE: _rpMeshHeaderCreate @ 0x32e1f0 | (global)
 * TYPE: TriStripListEntry * | TriStripListEntry
 * TYPE: Edge * | Edge
 * TYPE: /DWARF/bameshop.cpp/MeshOpFreeLists
pack()
Structure MeshOpFreeLists {
   0   RwFreeList *   8   bin | /DWARF/bameshop.cpp/MeshOpFreeLists
pack()
Structure MeshOpFreeLists {
   0   RwFreeList *   8   binEntryFreeList   ""
   8   RwFreeList *   8   edgeFreeList   ""
}
Length: 16 Alignment: 8
 * TYPE: TriBinList[4] | TriBinList[4
 * TYPE: uint | uint
 * TYPE: /DWARF/bameshop.cpp/TriStripList
pack()
Structure TriStripList {
   0   TriStripListEntry *   8   he | /DWARF/bameshop.cpp/TriStripList
pack()
Structure TriStripList {
   0   TriStripListEntry *   8   head   ""
}
Length: 8 Alignment: 8
 * TYPE: RpBuildMesh * | RpBuildMesh
 * TYPE: void * | void
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: TriBinEntry * | TriBinEntry
 * TYPE: /DWARF/bameshop.cpp/TriBinList
pack()
Structure TriBinList {
   0   TriBinEntry *   8   head   ""
}
 | /DWARF/bameshop.cpp/TriBinList
pack()
Structure TriBinList {
   0   TriBinEntry *   8   head   ""
}
Length: 8 Alignment: 8
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: RwUInt16 * | RwUInt16
 * TYPE: long * | long
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: RpBuildMeshTriangle * | RpBuildMeshTriangle
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwFreeList * | RwFreeList
 */

/* bameshop.cpp:3610
   DWARF DIE: 1c2c69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMeshHeader *
BuildMeshGenerateExhaustiveTriStrip(RpBuildMesh *buildMesh,void *data,RwBool maintainWinding)

{
  long *plVar1;
  undefined8 *puVar2;
  RwUInt16 RVar3;
  RpBuildMeshTriangle *pRVar4;
  TriStripList TVar5;
  RwUInt32 RVar6;
  RwUInt32 RVar7;
  long *__base;
  long *plVar8;
  undefined8 *puVar9;
  RwFreeList *pRVar10;
  RpBuildMeshTriangle *triList;
  TriBinEntry **ppTVar11;
  TriStripListEntry *strip;
  RwUInt16 *pRVar12;
  TriStripListEntry *strip_00;
  TriStripList TVar13;
  TriStripListEntry *pTVar14;
  long *plVar15;
  RpMeshHeader *pRVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  TriBinEntry *pTVar26;
  TriBinEntry **ppTVar27;
  Edge **ppEVar28;
  uint uVar29;
  int iVar30;
  ulong uVar31;
  TriBinEntry *pTVar32;
  Edge **ppEVar33;
  int iVar34;
  long lVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  uint *puVar39;
  void *__dest;
  Edge *pEVar40;
  RpMeshHeader *pRVar41;
  TriBinList TVar42;
  TriBinEntry *pTVar43;
  uint uVar44;
  long *local_110;
  ulong local_108;
  TriStripListEntry *local_d8;
  Edge *local_d0;
  Edge *local_b0;
  uint local_a4;
  TriStripList local_a0;
  MeshOpFreeLists local_98;
  TriBinList local_88 [4];
  Edge *local_68;
  
                    /* Unresolved local var: RwUInt16 numAllocatedOutMeshes@[???]
                       Unresolved local var: RwUInt16 numOutMeshes@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 numMats@[???]
                       Unresolved local var: RwUInt32 triPointerIndex@[???]
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RpBuildMeshTriangle * * tempTriPtr@[???]
                       Unresolved local var: TriStripList stripList@[???]
                       Unresolved local var: TriStripListEntry * stripPtr@[???]
                       Unresolved local var: RpMesh * meshEl@[???]
                       Unresolved local var: RwUInt32 totalIndices@[???]
                       Unresolved local var: RwUInt32 meshSize@[???]
                       Unresolved local var: RpMeshHeader * result@[???]
                       Unresolved local var: RxVertexIndex * stripMeshInds@[???]
                       Unresolved local var: RpMesh * outMeshInfo@[???]
                       Unresolved local var: RpBuildMeshTriangle * * triPointers@[???]
                       Unresolved local var: RpBuildMeshTriangle * triList@[???]
                       Unresolved local var: RpMesh * * outMeshes@[???] */
  __base = (long *)(**(code **)((long)RwEngineInstance + 0x248))
                             ((ulong)buildMesh->numTriangles << 3,data,maintainWinding);
  if (__base == (long *)0x0) {
    return (RpMeshHeader *)0x0;
  }
  if (buildMesh->numTriangles == 0) {
    uVar21 = 0;
  }
  else {
    uVar17 = 0;
    do {
      __base[uVar17] = (long)(buildMesh->meshTriangles + uVar17);
      uVar21 = buildMesh->numTriangles;
      uVar17 = uVar17 + 1;
    } while (uVar17 < uVar21);
  }
  qsort(__base,(ulong)uVar21,8,SortPolygons);
  uVar21 = buildMesh->numTriangles;
  if (uVar21 < 2) {
    uVar17 = 1;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpMaterial * lastMat@[???] */
    uVar31 = (ulong)uVar21 - 1;
    lVar24 = *(long *)(*__base + 8);
    if (uVar31 < 2) {
LAB_003c1518:
      uVar31 = 1;
      uVar17 = 1;
    }
    else {
      lVar35 = uVar31 - (~uVar21 & 1);
      if (lVar35 == 0) goto LAB_003c1518;
      iVar36 = 0;
      uVar31 = lVar35 + 1;
      iVar37 = 1;
      plVar8 = __base;
      do {
        lVar35 = lVar35 + -2;
        lVar25 = *(long *)(plVar8[2] + 8);
        if (*(long *)(plVar8[1] + 8) != lVar24) {
          iVar37 = iVar37 + 1;
        }
        if (lVar25 != *(long *)(plVar8[1] + 8)) {
          iVar36 = iVar36 + 1;
        }
        lVar24 = lVar25;
        plVar8 = plVar8 + 2;
      } while (lVar35 != 0);
      uVar17 = iVar36 + iVar37;
      if ((~uVar21 & 1) == 0) goto LAB_003c1540;
    }
    do {
      plVar8 = __base + uVar31;
      uVar31 = uVar31 + 1;
      if (*(long *)(*plVar8 + 8) != lVar24) {
        uVar17 = uVar17 + 1;
      }
      lVar24 = *(long *)(*plVar8 + 8);
    } while (uVar31 < uVar21);
  }
LAB_003c1540:
  plVar8 = (long *)(**(code **)((long)RwEngineInstance + 0x248))((ulong)uVar17 << 3);
  puVar9 = (undefined8 *)(**(code **)((long)RwEngineInstance + 0x248))((ulong)uVar17 << 5);
  uVar19 = *(undefined8 *)(*__base + 8);
  *(undefined4 *)(puVar9 + 1) = 0;
  puVar9[2] = uVar19;
  *puVar9 = 0;
  uVar21 = buildMesh->numTriangles;
  if (1 < uVar21) {
    uVar17 = 0;
    uVar31 = 1;
    do {
      uVar38 = (uint)uVar31;
      do {
        if (uVar21 - 1 <= uVar17) goto LAB_003c1600;
        uVar20 = (ulong)uVar17;
        uVar17 = uVar17 + 1;
      } while (*(long *)(__base[uVar20] + 8) == *(long *)(__base[uVar17] + 8));
      puVar2 = puVar9 + uVar31 * 4;
      puVar2[2] = *(long *)(__base[uVar17] + 8);
      *(uint *)(puVar2 + 1) = uVar17;
      *puVar2 = 0;
      *(uint *)(puVar9 + (ulong)(uVar38 - 1) * 4 + 1) =
           uVar17 - *(int *)(puVar9 + (ulong)(uVar38 - 1) * 4 + 1);
      uVar21 = buildMesh->numTriangles;
      uVar31 = (ulong)(uVar38 + 1);
    } while( true );
  }
  uVar38 = 1;
LAB_003c1600:
  *(uint *)(puVar9 + (ulong)(uVar38 - 1) * 4 + 1) =
       uVar21 - *(int *)(puVar9 + (ulong)(uVar38 - 1) * 4 + 1);
  pRVar10 = RwFreeListCreate(0x18,buildMesh->numTriangles / 10 + 5,4);
  *(RwFreeList **)((long)RwEngineInstance + (long)meshModule.globalsOffset + 8) = pRVar10;
  local_a0.head = (TriStripListEntry *)0x0;
  if (uVar38 == 0) {
    local_108 = 0;
  }
  else {
    uVar31 = 0;
    local_108 = 0;
    local_110 = __base;
    do {
      puVar39 = (uint *)(puVar9 + uVar31 * 4 + 1);
      triList = (RpBuildMeshTriangle *)
                (**(code **)((long)RwEngineInstance + 0x248))((ulong)*puVar39 << 4);
      if (*puVar39 == 0) {
        uVar21 = 0;
      }
      else {
        uVar17 = 0;
        plVar15 = local_110;
        do {
          local_110 = plVar15 + 1;
          uVar19 = *(undefined8 *)*plVar15;
          pRVar4 = triList + uVar17;
          pRVar4->material = (RpMaterial *)((undefined8 *)*plVar15)[1];
          pRVar4->vertIndex[0] = (short)uVar19;
          pRVar4->vertIndex[1] = (short)((ulong)uVar19 >> 0x10);
          pRVar4->vertIndex[2] = (short)((ulong)uVar19 >> 0x20);
          *(short *)&pRVar4->field_0x6 = (short)((ulong)uVar19 >> 0x30);
          uVar21 = *puVar39;
          uVar17 = uVar17 + 1;
          plVar15 = local_110;
        } while (uVar17 < uVar21);
      }
                    /* Begin: inline RwBool TriStripStripTrisExhaustive(RpBuildMeshTriangle *
                       triList, RwUInt32 numTris, TriStripList * stripList)
                       Unresolved local var: TriBinList[4] binListArray@[DW_OP_fbreg: -120]
                       Unresolved local var: Edge * edgelist@[???]
                       Unresolved local var: RwUInt32 trisUsed@[???]
                       Unresolved local var: Edge * nextEdge@[???]
                       Unresolved local var: Edge * firstEdge@[???]
                       Unresolved local var: RwInt32 bestLength@[???]
                       Unresolved local var: RwUInt32 offset@[???]
                       Unresolved local var: MeshOpFreeLists meshOpFreeLists@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: TriBinEntry * * binEntryArray@[???]
                       Unresolved local var: TriStripListEntry * newStrip@[???]
                       Unresolved local var: TriBinEntry * bestTri@[???]
                       Unresolved local var: TriStripListEntry * buildStrip@[???] */
      local_68 = (Edge *)0x0;
      local_88[1].head = (TriBinEntry *)0x0;
      local_88[0].head = (TriBinEntry *)0x0;
      local_88[3].head = (TriBinEntry *)0x0;
      local_88[2].head = (TriBinEntry *)0x0;
      local_98.edgeFreeList = (RwFreeList *)0x0;
      local_98.binEntryFreeList = (RwFreeList *)0x0;
      ppTVar11 = TriStripBinEntryArrayCreate(uVar21,&local_98,&local_68,triList);
      if (uVar21 != 0) {
        uVar20 = (ulong)uVar21;
        ppTVar27 = ppTVar11;
        do {
          (*ppTVar27)->next = local_88[(*ppTVar27)->adjCount].head;
          pTVar32 = *ppTVar27;
          if (pTVar32->next != (TriBinEntry *)0x0) {
            pTVar32->next->prev = pTVar32;
            pTVar32 = *ppTVar27;
          }
          uVar20 = uVar20 - 1;
          ppTVar27 = ppTVar27 + 1;
          local_88[pTVar32->adjCount].head = pTVar32;
          pTVar32->prev = (TriBinEntry *)0x0;
        } while (uVar20 != 0);
      }
      strip = (TriStripListEntry *)
              (**(code **)((long)RwEngineInstance + 0x268))
                        (*(undefined8 *)
                          ((long)RwEngineInstance + (long)meshModule.globalsOffset + 8));
      uVar17 = uVar21 * 2 + 2;
      strip->stripLen = 0;
      strip->stripSize = uVar17;
      pRVar12 = (RwUInt16 *)(**(code **)((long)RwEngineInstance + 0x248))((ulong)uVar17 << 2);
      strip->strip = pRVar12;
      strip_00 = (TriStripListEntry *)
                 (**(code **)((long)RwEngineInstance + 0x268))
                           (*(undefined8 *)
                             ((long)RwEngineInstance + (long)meshModule.globalsOffset + 8));
      strip_00->stripLen = 0;
      strip_00->stripSize = uVar17;
      pRVar12 = (RwUInt16 *)(**(code **)((long)RwEngineInstance + 0x248))((ulong)uVar17 << 2);
      strip_00->strip = pRVar12;
      TVar13.head = local_a0.head;
      TVar42.head = local_88[0].head;
      if (uVar21 != 0) {
        local_a4 = 0;
        uVar17 = 0;
        local_b0 = (Edge *)0x0;
        local_d0 = (Edge *)0x0;
        local_d8 = (TriStripListEntry *)0x0;
        do {
          while (uVar17 = uVar17 + 1, TVar42.head != (TriBinEntry *)0x0) {
            uVar18 = (TVar42.head)->tri;
            TVar13.head = (TriStripListEntry *)
                          (**(code **)((long)RwEngineInstance + 0x268))
                                    (*(undefined8 *)
                                      ((long)RwEngineInstance + (long)meshModule.globalsOffset + 8))
            ;
            (TVar13.head)->stripLen = 3;
            (TVar13.head)->stripSize = 3;
            (TVar13.head)->next = local_d8;
            pRVar12 = (RwUInt16 *)(**(code **)((long)RwEngineInstance + 0x248))(0xc);
            (TVar13.head)->strip = pRVar12;
            pRVar4 = triList + uVar18;
            *pRVar12 = pRVar4->vertIndex[0];
            (TVar13.head)->strip[1] = pRVar4->vertIndex[1];
            (TVar13.head)->strip[2] = pRVar4->vertIndex[2];
            (TVar42.head)->used = 1;
            TVar42.head = (TVar42.head)->next;
            if (TVar42.head != (TriBinEntry *)0x0) {
              (TVar42.head)->prev = (TriBinEntry *)0x0;
            }
            local_d8 = TVar13.head;
            if (uVar21 <= uVar17) goto LAB_003c1d1c;
          }
          pTVar32 = (TriBinEntry *)0x0;
          iVar37 = -0x80000000;
          lVar24 = 1;
          local_88[0].head = (TriBinEntry *)0x0;
          local_a0.head = TVar13.head;
          do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: TriBinEntry * entry@[???] */
            for (pTVar43 = local_88[lVar24].head; pTVar43 != (TriBinEntry *)0x0;
                pTVar43 = pTVar43->next) {
              pTVar26 = pTVar32;
              uVar18 = 0;
              iVar36 = iVar37;
              uVar23 = local_a4;
              while (local_a4 = uVar23, iVar37 = iVar36, uVar44 = uVar18, pTVar32 = pTVar26,
                    uVar44 < 3) {
                uVar18 = uVar44 + 1;
                pTVar26 = pTVar43->edge[uVar18 % 3]->tri1;
                uVar22 = 0;
                if (pTVar26 != (TriBinEntry *)0x0) {
                  uVar22 = (uint)(pTVar26->used == 0);
                }
                pTVar26 = pTVar43->edge[uVar18 % 3]->tri2;
                uVar29 = 0;
                if (pTVar26 != (TriBinEntry *)0x0) {
                  uVar29 = (uint)(pTVar26->used == 0);
                }
                ppTVar27 = ppTVar11;
                uVar20 = (ulong)uVar21;
                pTVar26 = pTVar32;
                iVar36 = iVar37;
                uVar23 = local_a4;
                if (uVar22 != -uVar29) {
                  do {
                    uVar20 = uVar20 - 1;
                    (*ppTVar27)->used2 = (*ppTVar27)->used;
                    ppTVar27 = ppTVar27 + 1;
                  } while (uVar20 != 0);
                  ppEVar28 = pTVar43->edge;
                  ppEVar33 = pTVar43->edge + 1;
                  if (((uVar44 == 0) ||
                      (ppEVar28 = pTVar43->edge + 2, ppEVar33 = pTVar43->edge, uVar44 == 2)) ||
                     (ppEVar28 = pTVar43->edge + 1, ppEVar33 = pTVar43->edge + 2, uVar44 == 1)) {
                    local_b0 = *ppEVar33;
                    local_d0 = *ppEVar28;
                  }
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RwInt32 length@[???]
                       Unresolved local var: RwUInt32 j@[???] */
                  uVar23 = pTVar43->tri;
                  *strip->strip = triList[uVar23].vertIndex[uVar44 % 3];
                  strip->strip[1] = triList[uVar23].vertIndex[uVar18 % 3];
                  strip->strip[2] = triList[uVar23].vertIndex[(uVar44 + 2) % 3];
                  strip->stripLen = 3;
                    /* Begin: inline void TriStripMarkTriUsed(TriBinEntry * tri, TriBinList *
                       binListArray, RwInt32 currentAttempt) */
                  pTVar43->used2 = 1;
                  RVar6 = TriStripFollow(strip,local_b0,local_88,triList,1);
                  iVar36 = (RVar6 + 1) * 2 - strip->stripLen;
                  pTVar26 = pTVar43;
                  uVar23 = uVar44;
                  if (iVar36 <= iVar37) {
                    pTVar26 = pTVar32;
                    iVar36 = iVar37;
                    uVar23 = local_a4;
                  }
                }
              }
            }
            lVar24 = lVar24 + 1;
          } while (lVar24 != 4);
          if (local_a4 < 3) {
            local_b0 = pTVar32->edge[*(long *)(&DAT_0081a1f0 + (long)(int)local_a4 * 8)];
            local_d0 = pTVar32->edge[local_a4];
          }
          uVar18 = pTVar32->tri;
          *strip->strip = triList[uVar18].vertIndex[local_a4 % 3];
          strip->strip[1] = triList[uVar18].vertIndex[(local_a4 + 1) % 3];
          strip->strip[2] = triList[uVar18].vertIndex[(local_a4 + 2) % 3];
          strip->stripLen = 3;
          TriStripMarkTriUsed(pTVar32,local_88,4);
          RVar6 = TriStripFollow(strip,local_b0,local_88,triList,4);
          uVar18 = 0;
          if (local_d0->tri1 != (TriBinEntry *)0x0) {
            uVar18 = (uint)(local_d0->tri1->used == 0);
          }
          uVar23 = 0;
          if (local_d0->tri2 != (TriBinEntry *)0x0) {
            uVar23 = (uint)(local_d0->tri2->used == 0);
          }
          if (uVar18 == -uVar23) {
            pTVar14 = (TriStripListEntry *)
                      (**(code **)((long)RwEngineInstance + 0x268))
                                (*(undefined8 *)
                                  ((long)RwEngineInstance + (long)meshModule.globalsOffset + 8));
            pTVar14->next = local_d8;
            pTVar14->stripSize = strip->stripLen;
            pTVar14->stripLen = strip->stripLen;
            local_a0.head = pTVar14;
            pRVar12 = (RwUInt16 *)
                      (**(code **)((long)RwEngineInstance + 0x248))((ulong)strip->stripLen << 2);
            pTVar14->strip = pRVar12;
            memcpy(pRVar12,strip->strip,(ulong)strip->stripLen << 2);
          }
          else {
            *strip_00->strip = strip->strip[1];
            strip_00->strip[1] = *strip->strip;
            strip_00->stripLen = 2;
            RVar7 = TriStripFollow(strip_00,local_d0,local_88,triList,4);
            uVar18 = strip_00->stripLen;
            RVar6 = RVar6 + RVar7;
            if ((uVar18 & 1) != 0) {
              strip_00->strip[uVar18] = strip_00->strip[uVar18 - 2];
              strip_00->stripLen = strip_00->stripLen + 1;
            }
            pTVar14 = (TriStripListEntry *)
                      (**(code **)((long)RwEngineInstance + 0x268))
                                (*(undefined8 *)
                                  ((long)RwEngineInstance + (long)meshModule.globalsOffset + 8));
            pTVar14->next = local_d8;
            uVar18 = (strip->stripLen + strip_00->stripLen) - 2;
            pTVar14->stripLen = 0;
            pTVar14->stripSize = uVar18;
            local_a0.head = pTVar14;
            pRVar12 = (RwUInt16 *)(**(code **)((long)RwEngineInstance + 0x248))((ulong)uVar18 << 2);
            pTVar14->strip = pRVar12;
            uVar18 = strip_00->stripLen;
            while (2 < uVar18) {
              pRVar12[pTVar14->stripLen] = strip_00->strip[uVar18 - 1];
              pTVar14->stripLen = pTVar14->stripLen + 1;
              uVar18 = strip_00->stripLen - 1;
              strip_00->stripLen = uVar18;
              pRVar12 = pTVar14->strip;
            }
            memcpy(pRVar12 + pTVar14->stripLen,strip->strip,(ulong)strip->stripLen << 2);
            pTVar14->stripLen = pTVar14->stripSize;
          }
          uVar17 = RVar6 + uVar17;
          TVar13.head = local_a0.head;
          TVar42.head = local_88[0].head;
          local_d8 = pTVar14;
        } while (uVar17 < uVar21);
      }
LAB_003c1d1c:
      local_88[0].head = TVar42.head;
      local_a0.head = TVar13.head;
      (**(code **)((long)RwEngineInstance + 0x250))(strip_00->strip);
      strip_00->strip = (RwUInt16 *)0x0;
      (**(code **)((long)RwEngineInstance + 0x270))
                (*(undefined8 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 8),
                 strip_00);
      (**(code **)((long)RwEngineInstance + 0x250))(strip->strip);
      strip->strip = (RwUInt16 *)0x0;
      (**(code **)((long)RwEngineInstance + 0x270))
                (*(undefined8 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 8),strip)
      ;
      pRVar10 = local_98.edgeFreeList;
      pEVar40 = local_68;
      while (pEVar40 != (Edge *)0x0) {
                    /* Begin: inline TriBinEntry * * TriStripBinEntryArrayDestroy(RwUInt32 numTris,
                       MeshOpFreeLists * meshOpFreeLists, Edge * edge, TriBinEntry * *
                       binEntryArray)
                       Unresolved local var: RwUInt32 i@[???]
                       Begin: lexical_block_1_1_0
                       Unresolved local var: Edge * next@[???] */
        pEVar40 = pEVar40->next;
        (**(code **)((long)RwEngineInstance + 0x270))(pRVar10);
      }
      RwFreeListDestroy(pRVar10);
      pRVar10 = local_98.binEntryFreeList;
      local_98.edgeFreeList = (RwFreeList *)0x0;
      if (uVar21 != 0) {
        uVar20 = (ulong)uVar21;
        ppTVar27 = ppTVar11;
        do {
          (**(code **)((long)RwEngineInstance + 0x270))(pRVar10,*ppTVar27);
          uVar20 = uVar20 - 1;
          *ppTVar27 = (TriBinEntry *)0x0;
          ppTVar27 = ppTVar27 + 1;
        } while (uVar20 != 0);
      }
      RwFreeListDestroy(pRVar10);
      (**(code **)((long)RwEngineInstance + 0x250))(ppTVar11);
      TriStripJoin(&local_a0,(RwBool)data);
      if (local_a0.head != (TriStripListEntry *)0x0) {
        TVar13.head = local_a0.head;
        do {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwUInt32 bytes@[???] */
          plVar15 = (long *)(**(code **)((long)RwEngineInstance + 0x248))
                                      ((TVar13.head)->stripLen * 2 + 0x20);
          plVar15[2] = puVar9[uVar31 * 4 + 2];
          RVar6 = (TVar13.head)->stripLen;
          *plVar15 = (long)(plVar15 + 4);
          *(RwUInt32 *)(plVar15 + 1) = RVar6;
          if ((RVar6 != 0) &&
             (*(RwUInt16 *)(plVar15 + 4) = *(TVar13.head)->strip, 1 < *(uint *)(plVar15 + 1))) {
            uVar20 = 1;
            do {
              lVar24 = uVar20 * 2;
              pRVar12 = (TVar13.head)->strip + uVar20;
              uVar21 = (int)uVar20 + 1;
              uVar20 = (ulong)uVar21;
              *(RwUInt16 *)(*plVar15 + lVar24) = *pRVar12;
            } while (uVar21 < *(uint *)(plVar15 + 1));
          }
          plVar8[(uint)local_108 & 0xffff] = (long)plVar15;
          TVar13.head = (TVar13.head)->next;
          local_108 = (ulong)((uint)local_108 + 1);
          TVar5.head = local_a0.head;
        } while (TVar13.head != (TriStripListEntry *)0x0);
        while (local_a0.head = TVar5.head, TVar5.head != (TriStripListEntry *)0x0) {
          local_a0.head = (TVar5.head)->next;
          (**(code **)((long)RwEngineInstance + 0x250))((TVar5.head)->strip);
          (TVar5.head)->strip = (RwUInt16 *)0x0;
          (**(code **)((long)RwEngineInstance + 0x270))
                    (*(undefined8 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 8),
                     TVar5.head);
          TVar5.head = local_a0.head;
        }
      }
      (**(code **)((long)RwEngineInstance + 0x250))(triList);
      uVar31 = uVar31 + 1;
    } while (uVar31 != uVar38);
  }
  RwFreeListDestroy(*(RwFreeList **)((long)RwEngineInstance + (long)meshModule.globalsOffset + 8));
  *(undefined8 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 8) = 0;
  uVar21 = (uint)local_108 & 0xffff;
  if ((local_108 & 0xffff) == 0) {
    RVar7 = 0;
    RVar6 = 0x18;
    goto LAB_003c2040;
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RwUInt32 indexSize@[???] */
  if (uVar21 == 1) {
    lVar24 = 0;
LAB_003c2010:
    RVar7 = 0;
    RVar6 = 0x18;
  }
  else {
    lVar24 = (ulong)uVar21 - (local_108 & 1);
    if (lVar24 == 0) goto LAB_003c2010;
    iVar30 = 0;
    iVar34 = 0;
    iVar36 = 0;
    plVar15 = plVar8 + 1;
    iVar37 = 0x18;
    lVar35 = lVar24;
    do {
      plVar1 = plVar15 + -1;
      lVar25 = *plVar15;
      lVar35 = lVar35 + -2;
      plVar15 = plVar15 + 2;
      iVar30 = *(int *)(*plVar1 + 8) + iVar30;
      iVar34 = *(int *)(lVar25 + 8) + iVar34;
      iVar37 = iVar37 + *(int *)(*plVar1 + 8) * 2 + 0x20;
      iVar36 = iVar36 + *(int *)(lVar25 + 8) * 2 + 0x20;
    } while (lVar35 != 0);
    RVar6 = iVar36 + iVar37;
    RVar7 = iVar34 + iVar30;
    if ((local_108 & 1) == 0) goto LAB_003c2040;
  }
  lVar35 = (ulong)uVar21 - lVar24;
  plVar15 = plVar8 + lVar24;
  do {
    lVar35 = lVar35 + -1;
    RVar6 = RVar6 + *(int *)(*plVar15 + 8) * 2 + 0x20;
    RVar7 = *(int *)(*plVar15 + 8) + RVar7;
    plVar15 = plVar15 + 1;
  } while (lVar35 != 0);
LAB_003c2040:
  pRVar16 = _rpMeshHeaderCreate(RVar6);
  pRVar16->flags = 1;
  pRVar16->numMeshes = (RwUInt16)local_108;
  lVar24 = (long)meshModule.globalsOffset;
  RVar3 = *(RwUInt16 *)((long)RwEngineInstance + lVar24);
  pRVar16->totalIndicesInMesh = RVar7;
  pRVar16->firstMeshOffset = 0;
  pRVar16->serialNum = RVar3;
  *(short *)((long)RwEngineInstance + lVar24) = *(short *)((long)RwEngineInstance + lVar24) + 1;
  if ((local_108 & 0xffff) != 0) {
    pRVar41 = pRVar16 + 1;
    uVar31 = (ulong)((uint)local_108 & 0xffff);
    __dest = (void *)((long)pRVar41 + uVar31 * 0x20);
    plVar15 = plVar8;
    do {
      *(void **)pRVar41 = __dest;
      pRVar41->totalIndicesInMesh = *(RwUInt32 *)(*plVar15 + 8);
      pRVar41->indexBuffer = *(u_native *)(*plVar15 + 0x10);
      memcpy(__dest,*(void **)*plVar15,(ulong)(uint)(*(int *)((undefined8 *)*plVar15 + 1) << 1));
      __dest = (void *)((long)__dest + (ulong)pRVar41->totalIndicesInMesh * 2);
      (**(code **)((long)RwEngineInstance + 0x250))(*plVar15);
      *plVar15 = 0;
      uVar31 = uVar31 - 1;
      pRVar41 = (RpMeshHeader *)&pRVar41[1].totalIndicesInMesh;
      plVar15 = plVar15 + 1;
    } while (uVar31 != 0);
  }
  (**(code **)((long)RwEngineInstance + 0x250))(__base);
  (**(code **)((long)RwEngineInstance + 0x250))(plVar8);
  (**(code **)((long)RwEngineInstance + 0x250))(puVar9);
  return pRVar16;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c141c` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x3c142c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x3c142c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3c142c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c1434` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 5 | `0x3c1438` | **INT_ADD** | `(unique, 0x100010a0, 8)` | `(unique, 0x10001098, 8), (const, 0x248, 8)` | Integer addition |
| 6 | `0x3c1438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3c1438` | **CAST** | `(unique, 0x10001098, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x3c1438` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100010a0, 8)` | Type cast without changing bit representation |
| 9 | `0x3c143c` | **CALLIND** | `(unique, 0x100010a8, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 10 | `0x3c143c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c143c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3c143c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3c143c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3c143c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3c143c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3c143c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3c143c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c143c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3c143c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100010a8, 8)` | Type cast without changing bit representation |
| 20 | `0x3c1444` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x3c1444` | **CBRANCH** | `` | `(ram, 0x3c1474, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3c1448` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x3c1448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c144c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x3c144c` | **CBRANCH** | `` | `(ram, 0x3c147c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3c1450` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x3c1454` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3c1454` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3c1454` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3c1454` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3c1454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3c1458` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x3c1458` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3c145c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x3c145c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100010b0, 8)` | Store value to memory address |
| 36 | `0x3c145c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3c145c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3c145c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3c145c` | **CAST** | `(unique, 0x100010b0, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 40 | `0x3c1460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x3c1460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3c1464` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x3c1468` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 44 | `0x3c146c` | **CBRANCH** | `` | `(ram, 0x3c1454, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3c147c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x3c1480` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3c1480` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3c1480` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3c1484` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x3c1494` | **CALL** | `` | `(ram, 0x327280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 51 | `0x3c1494` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3c1494` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3c1494` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3c1494` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3c1494` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3c1494` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3c1494` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3c1494` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3c1494` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3c1494` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(const, 0x0, 8), (const, 0x3c38b0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3c1498` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x3c1498` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x3c1498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3c149c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 65 | `0x3c14a0` | **CBRANCH** | `` | `(ram, 0x3c1510, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3c14a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 67 | `0x3c14a8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 68 | `0x3c14ac` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 69 | `0x3c14b0` | **INT_ADD** | `(unique, 0x100010b8, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 70 | `0x3c14b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x3c14b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100010b8, 8)` | Type cast without changing bit representation |
| 72 | `0x3c14b4` | **CBRANCH** | `` | `(ram, 0x3c1518, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3c14b8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 74 | `0x3c14bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 75 | `0x3c14bc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x3c14c0` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 77 | `0x3c14c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x3c14c4` | **CBRANCH** | `` | `(ram, 0x3c1518, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3c14c8` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x3c14cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x3c14d0` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x10000344, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3c14d4` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 83 | `0x3c14d4` | **COPY** | `(unique, 0x10000ed4, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 84 | `0x3c14d4` | **COPY** | `(unique, 0x10000fdc, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 85 | `0x3c14d8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 86 | `0x3c14d8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 87 | `0x3c14d8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000ed4, 8), (unique, 0x10000edc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3c14d8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3c14d8` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3c14d8` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3c14d8` | **MULTIEQUAL** | `(unique, 0x10000344, 8)` | `(unique, 0x10000fdc, 8), (unique, 0x10000fe4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3c14d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000344, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3c14e0` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 94 | `0x3c14e8` | **INT_ADD** | `(unique, 0x100010c0, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 95 | `0x3c14e8` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x3c14e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100010c0, 8)` | Type cast without changing bit representation |
| 97 | `0x3c14ec` | **INT_ADD** | `(unique, 0x100010c8, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Integer addition |
| 98 | `0x3c14ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x3c14ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100010c8, 8)` | Type cast without changing bit representation |
| 100 | `0x3c14f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 101 | `0x3c14f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3c14f4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x3c14f4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4078, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3c14f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4080, 8)` | Integer inequality comparison (!=) |
| 105 | `0x3c14fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3c14fc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x3c14fc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4068, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3c1500` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x3c1500` | **CBRANCH** | `` | `(ram, 0x3c14d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3c1500` | **COPY** | `(unique, 0x10000edc, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 111 | `0x3c1500` | **COPY** | `(unique, 0x10000fe4, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 112 | `0x3c1504` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | Integer addition |
| 113 | `0x3c1508` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x3c1508` | **CBRANCH** | `` | `(ram, 0x3c1520, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 115 | `0x3c1510` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 116 | `0x3c1514` | **BRANCH** | `` | `(ram, 0x3c1540, 1)` | Unconditional jump to target address |
| 117 | `0x3c1518` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 118 | `0x3c151c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 119 | `0x3c1520` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 120 | `0x3c1520` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000edc, 8), (unique, 0x10000ecc, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3c1520` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3c1520` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x23d00, 4), (unique, 0x34700, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3c1520` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3c1524` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 125 | `0x3c1528` | **INT_ADD** | `(unique, 0x100010d0, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 126 | `0x3c1528` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x3c1528` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100010d0, 8)` | Type cast without changing bit representation |
| 128 | `0x3c152c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 129 | `0x3c1530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3c1530` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 131 | `0x3c1530` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4060, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3c1534` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 133 | `0x3c153c` | **CBRANCH** | `` | `(ram, 0x3c1520, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3c153c` | **COPY** | `(unique, 0x10000ecc, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 135 | `0x3c1540` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x34700, 4), (register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3c1544` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x3c1548` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4098, 8), (const, 0x3, 8)` | Left bit shift |
| 138 | `0x3c154c` | **INT_ADD** | `(unique, 0x100010e0, 8)` | `(unique, 0x100010d8, 8), (const, 0x248, 8)` | Integer addition |
| 139 | `0x3c154c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x3c154c` | **CAST** | `(unique, 0x100010d8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 141 | `0x3c154c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100010e0, 8)` | Type cast without changing bit representation |
| 142 | `0x3c1550` | **CALLIND** | `(unique, 0x100010e8, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 143 | `0x3c1550` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3c1550` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3c1550` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3c1550` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3c1550` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3c1550` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3c1550` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3c1550` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3c1550` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3c1550` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100010e8, 8)` | Type cast without changing bit representation |
| 153 | `0x3c155c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4098, 8), (const, 0x5, 8)` | Left bit shift |
| 154 | `0x3c1560` | **INT_ADD** | `(unique, 0x100010f8, 8)` | `(unique, 0x100010f0, 8), (const, 0x248, 8)` | Integer addition |
| 155 | `0x3c1560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x3c1560` | **CAST** | `(unique, 0x100010f0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 157 | `0x3c1560` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100010f8, 8)` | Type cast without changing bit representation |
| 158 | `0x3c1564` | **CALLIND** | `(unique, 0x10001100, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 159 | `0x3c1564` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3c1564` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3c1564` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3c1564` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3c1564` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3c1564` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3c1564` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3c1564` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3c1564` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3c1564` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001100, 8)` | Type cast without changing bit representation |
| 169 | `0x3c1568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 170 | `0x3c156c` | **INT_ADD** | `(unique, 0x10001108, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 171 | `0x3c156c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x3c156c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001108, 8)` | Type cast without changing bit representation |
| 173 | `0x3c1570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001110, 8), (const, 0x0, 4)` | Store value to memory address |
| 174 | `0x3c1570` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3c1570` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3c1570` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3c1570` | **CAST** | `(unique, 0x10001110, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 178 | `0x3c1574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 179 | `0x3c1574` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3c1574` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3c1574` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3c157c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 183 | `0x3c157c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3c157c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3c1580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x3c1580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3c1584` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 188 | `0x3c1588` | **CBRANCH** | `` | `(ram, 0x3c1598, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 189 | `0x3c158c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 190 | `0x3c1590` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 191 | `0x3c1594` | **BRANCH** | `` | `(ram, 0x3c15d4, 1)` | Unconditional jump to target address |
| 192 | `0x3c1594` | **COPY** | `(unique, 0x10000f44, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 193 | `0x3c1598` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 194 | `0x3c159c` | **BRANCH** | `` | `(ram, 0x3c1600, 1)` | Unconditional jump to target address |
| 195 | `0x3c15a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer subtraction |
| 196 | `0x3c15a8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 197 | `0x3c15a8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x3c15ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x3c15ac` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 200 | `0x3c15b0` | **INT_MULT** | `(unique, 0x10000509, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Integer multiplication |
| 201 | `0x3c15b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x10000509, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3c15b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 203 | `0x3c15b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3c15b4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3c15b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3c15b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001128, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 207 | `0x3c15b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3c15b8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3c15b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3c15b8` | **CAST** | `(unique, 0x10001128, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 211 | `0x3c15bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 212 | `0x3c15bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3c15bc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3c15c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001130, 8)` | Load value from memory address |
| 215 | `0x3c15c4` | **INT_MULT** | `(unique, 0x10000549, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 216 | `0x3c15c4` | **INT_ADD** | `(unique, 0x10000551, 8)` | `(unique, 0x10000549, 8), (const, 0x1, 8)` | Integer addition |
| 217 | `0x3c15c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x10000551, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x3c15c4` | **CAST** | `(unique, 0x10001130, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 219 | `0x3c15c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 220 | `0x3c15cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001138, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 221 | `0x3c15cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3c15cc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3c15cc` | **INT_MULT** | `(unique, 0x10000561, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 224 | `0x3c15cc` | **INT_ADD** | `(unique, 0x10000569, 8)` | `(unique, 0x10000561, 8), (const, 0x1, 8)` | Integer addition |
| 225 | `0x3c15cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x10000569, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3c15cc` | **CAST** | `(unique, 0x10001138, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 227 | `0x3c15d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x3c15d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3c15d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 230 | `0x3c15d4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000f44, 8), (unique, 0x10000f4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3c15d4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3c15d4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3c15d4` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 234 | `0x3c15d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3c15d4` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3c15d8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Unsigned integer less-than-or-equal (<=) |
| 237 | `0x3c15d8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3c15dc` | **CBRANCH** | `` | `(ram, 0x3c1600, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 239 | `0x3c15e0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 240 | `0x3c15e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 241 | `0x3c15e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x3c15e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 243 | `0x3c15e8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 244 | `0x3c15e8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 245 | `0x3c15e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x3c15ec` | **INT_ADD** | `(unique, 0x10001118, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 247 | `0x3c15ec` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x3c15ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001118, 8)` | Type cast without changing bit representation |
| 249 | `0x3c15f0` | **INT_ADD** | `(unique, 0x10001120, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer addition |
| 250 | `0x3c15f0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x3c15f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001120, 8)` | Type cast without changing bit representation |
| 252 | `0x3c15f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 253 | `0x3c15f8` | **CBRANCH** | `` | `(ram, 0x3c15d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3c15fc` | **COPY** | `(unique, 0x10000f4c, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 255 | `0x3c1600` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3c1600` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3c1600` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3c1600` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3c1604` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer subtraction |
| 260 | `0x3c1604` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 261 | `0x3c1604` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 262 | `0x3c1614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001140, 8)` | Load value from memory address |
| 263 | `0x3c1614` | **INT_MULT** | `(unique, 0x100005b1, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 264 | `0x3c1614` | **INT_ADD** | `(unique, 0x100005b9, 8)` | `(unique, 0x100005b1, 8), (const, 0x1, 8)` | Integer addition |
| 265 | `0x3c1614` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x100005b9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3c1614` | **CAST** | `(unique, 0x10001140, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 267 | `0x3c1618` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 268 | `0x3c161c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001148, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 269 | `0x3c161c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3c161c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3c161c` | **INT_MULT** | `(unique, 0x100005c9, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 272 | `0x3c161c` | **INT_ADD** | `(unique, 0x100005d1, 8)` | `(unique, 0x100005c9, 8), (const, 0x1, 8)` | Integer addition |
| 273 | `0x3c161c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x100005d1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x3c161c` | **CAST** | `(unique, 0x10001148, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 275 | `0x3c1620` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x3c1620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3c1634` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Integer addition |
| 278 | `0x3c1634` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned integer division |
| 279 | `0x3c1638` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320730, 8), (const, 0x18, 4), (unique, 0x22f00, 4), (const, 0...` | Direct function call |
| 280 | `0x3c1638` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3c1638` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3c1638` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3c1638` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3c1638` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3c1638` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3c1638` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3c1638` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3c1638` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3c1648` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 290 | `0x3c1650` | **INT_ADD** | `(unique, 0x10001158, 8)` | `(unique, 0x10001150, 8), (unique, 0x100005e9, 8)` | Integer addition |
| 291 | `0x3c1650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 292 | `0x3c1650` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3c1650` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3c1650` | **INT_ADD** | `(unique, 0x100005e9, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 295 | `0x3c1650` | **CAST** | `(unique, 0x10001150, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 296 | `0x3c1650` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001158, 8)` | Type cast without changing bit representation |
| 297 | `0x3c1658` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 298 | `0x3c1660` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 299 | `0x3c1660` | **CBRANCH** | `` | `(ram, 0x3c1f48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 300 | `0x3c166c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 301 | `0x3c1670` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 302 | `0x3c167c` | **COPY** | `(stack, 0xfffffffffffffef8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 303 | `0x3c1680` | **COPY** | `(unique, 0x10000fec, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 304 | `0x3c1684` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 305 | `0x3c1684` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3c1684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x10000fec, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3c1684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3c1684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3c1684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3c1684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3c1684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3c1684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3c1684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3c1684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3c1684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3c1684` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3c1684` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x3c1688` | **INT_ADD** | `(unique, 0x10001168, 8)` | `(unique, 0x10001160, 8), (const, 0x248, 8)` | Integer addition |
| 319 | `0x3c1688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x3c1688` | **CAST** | `(unique, 0x10001160, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 321 | `0x3c1688` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001168, 8)` | Type cast without changing bit representation |
| 322 | `0x3c1690` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 323 | `0x3c1690` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 324 | `0x3c1690` | **INT_MULT** | `(unique, 0x10000609, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer multiplication |
| 325 | `0x3c1690` | **INT_ADD** | `(unique, 0x10000611, 8)` | `(unique, 0x10000609, 8), (const, 0x1, 8)` | Integer addition |
| 326 | `0x3c1690` | **PTRADD** | `(unique, 0x10001170, 8)` | `(register, 0x4000, 8), (unique, 0x10000611, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x3c1690` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10001170, 8)` | Type cast without changing bit representation |
| 328 | `0x3c1694` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Left bit shift |
| 329 | `0x3c1698` | **CALLIND** | `(unique, 0x10001178, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 330 | `0x3c1698` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3c1698` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3c1698` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3c1698` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3c1698` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3c1698` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3c1698` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3c1698` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3c1698` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3c1698` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3c1698` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001178, 8)` | Type cast without changing bit representation |
| 341 | `0x3c169c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 342 | `0x3c16a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 343 | `0x3c16a4` | **CBRANCH** | `` | `(ram, 0x3c16d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 344 | `0x3c16ac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 345 | `0x3c16ac` | **COPY** | `(unique, 0x10000f0c, 8)` | `(stack, 0xfffffffffffffef0, 8)` | Direct copy/assignment of a value |
| 346 | `0x3c16b0` | **LOAD** | `(unique, 0x10001180, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 347 | `0x3c16b0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000f0c, 8), (unique, 0x10000f14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3c16b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x3c16b0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3c16b0` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x3c16b0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x3c16b0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001180, 8)` | Type cast without changing bit representation |
| 353 | `0x3c16b4` | **LOAD** | `(unique, 0x10001188, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 354 | `0x3c16b4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 355 | `0x3c16b4` | **PTRADD** | `(unique, 0x1000018c, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x3c16b4` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x10001188, 8)` | Type cast without changing bit representation |
| 357 | `0x3c16b8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 358 | `0x3c16b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (register, 0x5008, 8)` | Store value to memory address |
| 359 | `0x3c16b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e1c, 8), (register, 0x5000, 2)` | Store value to memory address |
| 360 | `0x3c16b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3c16b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3c16b8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3c16b8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3c16b8` | **PTRADD** | `(unique, 0x284f00, 8)` | `(register, 0x4000, 8), (unique, 0x1a3700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x3c16b8` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x284f00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x3c16b8` | **SUBPIECE** | `(register, 0x5000, 2)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 367 | `0x3c16b8` | **SUBPIECE** | `(register, 0x5002, 2)` | `(unique, 0x10000e4c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x3c16b8` | **SUBPIECE** | `(register, 0x5004, 2)` | `(unique, 0x10000e54, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 369 | `0x3c16b8` | **SUBPIECE** | `(register, 0x5006, 2)` | `(unique, 0x10000e5c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 370 | `0x3c16b8` | **PTRSUB** | `(unique, 0x10000e14, 8)` | `(unique, 0x284f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3c16b8` | **PTRADD** | `(unique, 0x10000e1c, 8)` | `(unique, 0x10000e14, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x3c16b8` | **PTRSUB** | `(unique, 0x10000e24, 8)` | `(unique, 0x284f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x3c16b8` | **PTRADD** | `(unique, 0x10000e2c, 8)` | `(unique, 0x10000e24, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x3c16b8` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(unique, 0x284f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x3c16b8` | **PTRADD** | `(unique, 0x10000e3c, 8)` | `(unique, 0x10000e34, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x3c16b8` | **PTRSUB** | `(unique, 0x10000e44, 8)` | `(unique, 0x284f00, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x3c16b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e2c, 8), (register, 0x5002, 2)` | Store value to memory address |
| 378 | `0x3c16b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e3c, 8), (register, 0x5004, 2)` | Store value to memory address |
| 379 | `0x3c16b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011a8, 8), (register, 0x5006, 2)` | Store value to memory address |
| 380 | `0x3c16b8` | **INT_RIGHT** | `(unique, 0x10000e4c, 8)` | `(unique, 0x10001190, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 381 | `0x3c16b8` | **INT_RIGHT** | `(unique, 0x10000e54, 8)` | `(unique, 0x10001198, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 382 | `0x3c16b8` | **INT_RIGHT** | `(unique, 0x10000e5c, 8)` | `(unique, 0x100011a0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 383 | `0x3c16b8` | **CAST** | `(unique, 0x10001190, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 384 | `0x3c16b8` | **CAST** | `(unique, 0x10001198, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 385 | `0x3c16b8` | **CAST** | `(unique, 0x100011a0, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 386 | `0x3c16b8` | **CAST** | `(unique, 0x100011a8, 8)` | `(unique, 0x10000e44, 8)` | Type cast without changing bit representation |
| 387 | `0x3c16bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 388 | `0x3c16c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 389 | `0x3c16c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 390 | `0x3c16c8` | **CBRANCH** | `` | `(ram, 0x3c16b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 391 | `0x3c16c8` | **COPY** | `(unique, 0x10000f14, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 392 | `0x3c16d4` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 393 | `0x3c16d8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x3c16d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x3c16d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3c16d8` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x3c16dc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x3c16e0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x3c16ec` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 400 | `0x3c16f0` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 401 | `0x3c16f0` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 402 | `0x3c16f4` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 403 | `0x3c16f4` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 404 | `0x3c16f8` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 405 | `0x3c16f8` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 406 | `0x3c16fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c4fac, 8), (register, 0x40e0, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 407 | `0x3c16fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x3c16fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x3c16fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x3c16fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3c16fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3c16fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3c16fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3c16fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3c16fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3c16fc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3c1704` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 418 | `0x3c1704` | **CBRANCH** | `` | `(ram, 0x3c174c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 419 | `0x3c170c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40e0, 4)` | Zero-extend integer to a larger bit-width |
| 420 | `0x3c170c` | **COPY** | `(unique, 0x10000eac, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 421 | `0x3c1710` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 422 | `0x3c1710` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x3c1710` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000eac, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3c1710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3c1710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3c1710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3c1710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3c1710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3c1710` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3c1710` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3c1714` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 432 | `0x3c1714` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 433 | `0x3c1714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x3c1718` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dd6, 8)` | Load value from memory address |
| 435 | `0x3c1718` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x3c1718` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000661, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x3c1718` | **PTRSUB** | `(unique, 0x10000dd6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x3c171c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 439 | `0x3c171c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x3c171c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x3c171c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x3c1720` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 443 | `0x3c1724` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 444 | `0x3c1724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x3c1728` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 446 | `0x3c1728` | **CBRANCH** | `` | `(ram, 0x3c1734, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 447 | `0x3c172c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 448 | `0x3c172c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x3c172c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3c172c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x3c1730` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 452 | `0x3c1734` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 453 | `0x3c1734` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 454 | `0x3c1734` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x3c1734` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x3c1734` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x3c1734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x3c1738` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 459 | `0x3c173c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x3c1740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dde, 8), (register, 0x4050, 8)` | Store value to memory address |
| 461 | `0x3c1740` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3c1740` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3c1740` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x3c1740` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x3c1740` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3c1740` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x3c1740` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006a1, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x3c1740` | **PTRSUB** | `(unique, 0x10000dde, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x3c1744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 470 | `0x3c1744` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3c1744` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3c1744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x3c1748` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 474 | `0x3c1748` | **CBRANCH** | `` | `(ram, 0x3c1710, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 475 | `0x3c174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x3c174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3c174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x3c174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x3c174c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x3c174c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x3c174c` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3c175c` | **INT_ADD** | `(unique, 0x100011b8, 8)` | `(unique, 0x100011b0, 8), (const, 0x268, 8)` | Integer addition |
| 483 | `0x3c175c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 484 | `0x3c175c` | **CAST** | `(unique, 0x100011b0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 485 | `0x3c175c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100011b8, 8)` | Type cast without changing bit representation |
| 486 | `0x3c1764` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 487 | `0x3c176c` | **INT_ADD** | `(unique, 0x100011c8, 8)` | `(unique, 0x100011c0, 8), (unique, 0x100006b9, 8)` | Integer addition |
| 488 | `0x3c176c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 489 | `0x3c176c` | **INT_ADD** | `(unique, 0x100006b9, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 490 | `0x3c176c` | **CAST** | `(unique, 0x100011c0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 491 | `0x3c176c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100011c8, 8)` | Type cast without changing bit representation |
| 492 | `0x3c1770` | **CALLIND** | `(unique, 0x100011d0, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 493 | `0x3c1770` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x3c1770` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3c1770` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3c1770` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3c1770` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x3c1770` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3c1770` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x3c1770` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x3c1770` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x3c1770` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3c1770` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100011d0, 8)` | Type cast without changing bit representation |
| 504 | `0x3c1774` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40e0, 4), (const, 0x2, 4)` | Integer multiplication |
| 505 | `0x3c177c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 506 | `0x3c177c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 507 | `0x3c1780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 508 | `0x3c1780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 509 | `0x3c1780` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x3c1780` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x3c1780` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x3c1780` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x3c1780` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x3c1780` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x3c1788` | **INT_LEFT** | `(register, 0x4098, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Left bit shift |
| 516 | `0x3c1790` | **INT_ADD** | `(unique, 0x100011e0, 8)` | `(unique, 0x100011d8, 8), (const, 0x248, 8)` | Integer addition |
| 517 | `0x3c1790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 518 | `0x3c1790` | **CAST** | `(unique, 0x100011d8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 519 | `0x3c1790` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100011e0, 8)` | Type cast without changing bit representation |
| 520 | `0x3c1794` | **CALLIND** | `(unique, 0x100011e8, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 521 | `0x3c1794` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x3c1794` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x3c1794` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x3c1794` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x3c1794` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x3c1794` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x3c1794` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x3c1794` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x3c1794` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x3c1794` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x3c1794` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100011e8, 8)` | Type cast without changing bit representation |
| 532 | `0x3c1798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8), (register, 0x4000, 8)` | Store value to memory address |
| 533 | `0x3c1798` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3c1798` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x3c1798` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x3c17a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 537 | `0x3c17a4` | **INT_ADD** | `(unique, 0x100011f8, 8)` | `(unique, 0x100011f0, 8), (const, 0x268, 8)` | Integer addition |
| 538 | `0x3c17a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 539 | `0x3c17a4` | **CAST** | `(unique, 0x100011f0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 540 | `0x3c17a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100011f8, 8)` | Type cast without changing bit representation |
| 541 | `0x3c17ac` | **INT_ADD** | `(unique, 0x10001208, 8)` | `(unique, 0x10001200, 8), (unique, 0x100006d9, 8)` | Integer addition |
| 542 | `0x3c17ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 543 | `0x3c17ac` | **INT_ADD** | `(unique, 0x100006d9, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 544 | `0x3c17ac` | **CAST** | `(unique, 0x10001200, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 545 | `0x3c17ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001208, 8)` | Type cast without changing bit representation |
| 546 | `0x3c17b0` | **CALLIND** | `(unique, 0x10001210, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 547 | `0x3c17b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x3c17b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x3c17b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x3c17b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x3c17b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3c17b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3c17b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3c17b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3c17b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3c17b0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3c17b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001210, 8)` | Type cast without changing bit representation |
| 558 | `0x3c17b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 559 | `0x3c17b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 560 | `0x3c17b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3c17b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x3c17b8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3c17b8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3c17b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x3c17b8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x3c17c4` | **INT_ADD** | `(unique, 0x10001220, 8)` | `(unique, 0x10001218, 8), (const, 0x248, 8)` | Integer addition |
| 567 | `0x3c17c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 568 | `0x3c17c4` | **CAST** | `(unique, 0x10001218, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 569 | `0x3c17c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001220, 8)` | Type cast without changing bit representation |
| 570 | `0x3c17c8` | **CALLIND** | `(unique, 0x10001228, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 571 | `0x3c17c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3c17c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3c17c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3c17c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3c17c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3c17c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x3c17c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x3c17c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x3c17c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x3c17c8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x3c17c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001228, 8)` | Type cast without changing bit representation |
| 582 | `0x3c17cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f1, 8), (register, 0x4000, 8)` | Store value to memory address |
| 583 | `0x3c17cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3c17cc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x3c17cc` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x3c17d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 587 | `0x3c17d0` | **CBRANCH** | `` | `(ram, 0x3c1d1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 588 | `0x3c17d0` | **COPY** | `(unique, 0x10001030, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 589 | `0x3c17d0` | **COPY** | `(unique, 0x10001060, 8)` | `(stack, 0xffffffffffffff78, 8)` | Direct copy/assignment of a value |
| 590 | `0x3c17d4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 591 | `0x3c17d8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 592 | `0x3c17dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40e0, 4)` | Zero-extend integer to a larger bit-width |
| 593 | `0x3c17e0` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 594 | `0x3c17e4` | **COPY** | `(stack, 0xffffffffffffff30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 595 | `0x3c17ec` | **COPY** | `(unique, 0x10000ffc, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 596 | `0x3c17fc` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x1000034c, 4), (const, 0x1, 4)` | Integer addition |
| 597 | `0x3c1804` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 598 | `0x3c1804` | **CBRANCH** | `` | `(ram, 0x3c18a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 599 | `0x3c1804` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000f2c, 8), (unique, 0x10001030, 8), (unique, 0x10000f3c...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x3c1804` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000f8c, 8), (unique, 0x10001060, 8), (unique, 0x10000f9c...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x3c1804` | **MULTIEQUAL** | `(unique, 0x1000034c, 4)` | `(register, 0x4040, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3c1804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000ff4, 8), (unique, 0x10000ffc, 8), (unique, 0x10001004...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x3c1804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x3c1804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x3c1804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x3c1804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3c1804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3c1804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3c1804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x3c1804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x3c1804` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x3c1804` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x3c1804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x3c1804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x3c1804` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x100003bb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x3c1818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000701, 8)` | Load value from memory address |
| 617 | `0x3c1818` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 618 | `0x3c1818` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x3c181c` | **INT_ADD** | `(unique, 0x100012c4, 8)` | `(unique, 0x100012bc, 8), (const, 0x268, 8)` | Integer addition |
| 620 | `0x3c181c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 621 | `0x3c181c` | **CAST** | `(unique, 0x100012bc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 622 | `0x3c181c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012c4, 8)` | Type cast without changing bit representation |
| 623 | `0x3c1820` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 624 | `0x3c1828` | **INT_ADD** | `(unique, 0x100012d4, 8)` | `(unique, 0x100012cc, 8), (unique, 0x10000709, 8)` | Integer addition |
| 625 | `0x3c1828` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 626 | `0x3c1828` | **INT_ADD** | `(unique, 0x10000709, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 627 | `0x3c1828` | **CAST** | `(unique, 0x100012cc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 628 | `0x3c1828` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012d4, 8)` | Type cast without changing bit representation |
| 629 | `0x3c182c` | **CALLIND** | `(unique, 0x100012dc, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 630 | `0x3c182c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x3c182c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x3c182c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x3c182c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x3c182c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3c182c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x3c182c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x3c182c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x3c182c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x3c182c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x3c182c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100012dc, 8)` | Type cast without changing bit representation |
| 641 | `0x3c1838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e64, 8), (const, 0x3, 4)` | Store value to memory address |
| 642 | `0x3c1838` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x3c1838` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x3c1838` | **PTRSUB** | `(unique, 0x10000e64, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x3c1838` | **PTRSUB** | `(unique, 0x10000e6c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x3c1838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e6c, 8), (const, 0x3, 4)` | Store value to memory address |
| 647 | `0x3c1844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff28, 8)` | Store value to memory address |
| 648 | `0x3c1844` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x3c1844` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x3c1844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x3c184c` | **INT_ADD** | `(unique, 0x100012ec, 8)` | `(unique, 0x100012e4, 8), (const, 0x248, 8)` | Integer addition |
| 652 | `0x3c184c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 653 | `0x3c184c` | **CAST** | `(unique, 0x100012e4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 654 | `0x3c184c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012ec, 8)` | Type cast without changing bit representation |
| 655 | `0x3c1850` | **CALLIND** | `(unique, 0x100012f4, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Indirect (virtual/computed) function call |
| 656 | `0x3c1850` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x3c1850` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x3c1850` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x3c1850` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x3c1850` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x3c1850` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x3c1850` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x3c1850` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x3c1850` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x3c1850` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x3c1850` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100012f4, 8)` | Type cast without changing bit representation |
| 667 | `0x3c1854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000721, 8), (register, 0x4000, 8)` | Store value to memory address |
| 668 | `0x3c1854` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x3c1854` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x3c1854` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x3c1858` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x3c185c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000731, 8)` | Load value from memory address |
| 673 | `0x3c185c` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x3c1860` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 675 | `0x3c1860` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x3c1860` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x3c1864` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 678 | `0x3c1864` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x3c1864` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000739, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x3c1868` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000749, 8)` | Load value from memory address |
| 681 | `0x3c1868` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x3c186c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 683 | `0x3c186c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x3c186c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x3c186c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x3c1870` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 687 | `0x3c1870` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x3c1870` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000751, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x3c1874` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000761, 8)` | Load value from memory address |
| 690 | `0x3c1874` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x3c1878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 692 | `0x3c1878` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x3c1878` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x3c1878` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x3c1880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 696 | `0x3c1880` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x3c1880` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x3c1880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x3c1884` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 700 | `0x3c1884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x3c1888` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 702 | `0x3c1888` | **CBRANCH** | `` | `(ram, 0x3c1890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 703 | `0x3c188c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 704 | `0x3c188c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x3c188c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x3c188c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x3c1890` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40e0, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 708 | `0x3c1890` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x3c1890` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x3c189c` | **CBRANCH** | `` | `(ram, 0x3c1804, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 711 | `0x3c189c` | **COPY** | `(unique, 0x10000f2c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 712 | `0x3c189c` | **COPY** | `(unique, 0x10000f8c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 713 | `0x3c189c` | **COPY** | `(unique, 0x10000ff4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 714 | `0x3c189c` | **COPY** | `(unique, 0x10001038, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 715 | `0x3c189c` | **COPY** | `(unique, 0x10001068, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 716 | `0x3c18a8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 717 | `0x3c18b0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 718 | `0x3c18b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 719 | `0x3c18b8` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 720 | `0x3c18b8` | **COPY** | `(unique, 0x10001058, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 721 | `0x3c18bc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000de6, 8)` | Load value from memory address |
| 722 | `0x3c18bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x3c18bc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x1000039f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x3c18bc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x100003a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x3c18bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (unique, 0x100003ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x3c18bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x100003b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x3c18bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x4098, 4), (unique, 0x100003bb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x3c18bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10001058, 8), (unique, 0x100003bf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x3c18bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (unique, 0x100003c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x3c18bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (unique, 0x100003cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x3c18bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x100003d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x3c18bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (unique, 0x100003df, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x3c18bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (unique, 0x100003e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x3c18bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (unique, 0x100003ef, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x3c18bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x100003f7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x3c18bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x3c18bc` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x3c18bc` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x3c18bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000789, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x3c18bc` | **PTRSUB** | `(unique, 0x10000de6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x3c18c4` | **INT_NOTEQUAL** | `(unique, 0x1000039e, 1)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 742 | `0x3c18c4` | **CBRANCH** | `` | `(ram, 0x3c1a3c, 1), (unique, 0x1000039e, 1)` | Conditional branch based on boolean condition |
| 743 | `0x3c18c4` | **MULTIEQUAL** | `(unique, 0x10000396, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x3c18c4` | **MULTIEQUAL** | `(unique, 0x1000039f, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x3c18c4` | **MULTIEQUAL** | `(unique, 0x100003a7, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x3c18c4` | **MULTIEQUAL** | `(unique, 0x100003ab, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x3c18c4` | **MULTIEQUAL** | `(unique, 0x100003b3, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x3c18c4` | **MULTIEQUAL** | `(unique, 0x100003bb, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x3c18c4` | **MULTIEQUAL** | `(unique, 0x100003bf, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x3c18c4` | **MULTIEQUAL** | `(unique, 0x100003c7, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x3c18c4` | **MULTIEQUAL** | `(unique, 0x100003cf, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x3c18c4` | **MULTIEQUAL** | `(unique, 0x100003d7, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x3c18c4` | **MULTIEQUAL** | `(unique, 0x100003df, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x3c18c4` | **MULTIEQUAL** | `(unique, 0x100003e7, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x3c18c4` | **MULTIEQUAL** | `(unique, 0x100003ef, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x3c18c4` | **MULTIEQUAL** | `(unique, 0x100003f7, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x3c18c4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x3c18c4` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x3c18c8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 760 | `0x3c18cc` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(unique, 0x10000396, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x3c18cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000799, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x3c18d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000396, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x3c18d4` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x10000396, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x3c18d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007b1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 765 | `0x3c18d8` | **BRANCH** | `` | `(ram, 0x3c197c, 1)` | Unconditional jump to target address |
| 766 | `0x3c18d8` | **COPY** | `(unique, 0x10000f54, 8)` | `(unique, 0x1000039f, 8)` | Direct copy/assignment of a value |
| 767 | `0x3c18d8` | **COPY** | `(unique, 0x10000fb4, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 768 | `0x3c18d8` | **COPY** | `(unique, 0x10000fc8, 4)` | `(unique, 0x100003a7, 4)` | Direct copy/assignment of a value |
| 769 | `0x3c18d8` | **COPY** | `(unique, 0x1000100c, 4)` | `(unique, 0x100003bb, 4)` | Direct copy/assignment of a value |
| 770 | `0x3c18dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c1, 8)` | Load value from memory address |
| 771 | `0x3c18dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x3c18dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x3c18dc` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x3c18dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 775 | `0x3c18dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 776 | `0x3c18dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 777 | `0x3c18f0` | **INT_REM** | `(unique, 0x79a00, 4)` | `(register, 0x40c0, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 778 | `0x3c18f8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f9, 8)` | Load value from memory address |
| 779 | `0x3c18f8` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x3c18fc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 781 | `0x3c18fc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 782 | `0x3c18fc` | **PTRADD** | `(unique, 0x10000801, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 783 | `0x3c18fc` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(unique, 0x10000801, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x3c18fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000809, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 785 | `0x3c1900` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Integer addition |
| 786 | `0x3c1904` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x3c190c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 788 | `0x3c190c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x3c190c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x3c1910` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 791 | `0x3c1910` | **PTRADD** | `(unique, 0x10000821, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x3c1910` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x3c1910` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000829, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x3c1914` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000839, 8)` | Load value from memory address |
| 795 | `0x3c1914` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x3c1924` | **INT_REM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 797 | `0x3c1928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 798 | `0x3c1928` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x3c1928` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x3c1928` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x3c192c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 802 | `0x3c192c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 803 | `0x3c192c` | **PTRADD** | `(unique, 0x10000841, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x3c192c` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x3c192c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000849, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x3c1930` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000859, 8)` | Load value from memory address |
| 807 | `0x3c1930` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x3c1938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 809 | `0x3c1938` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x3c1938` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x3c1938` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 812 | `0x3c1940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 813 | `0x3c1940` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x3c1940` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x3c1940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x3c1948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 817 | `0x3c1948` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x3c1948` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x3c1948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000396, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x3c1950` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3c53cc, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff50...` | Direct function call |
| 821 | `0x3c1950` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x3c1950` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x3c1950` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x3c1950` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x3c1950` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x3c1950` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x3c1950` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x3c1950` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x3c1950` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x3c1950` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x3c1954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 832 | `0x3c1954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x3c1958` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 834 | `0x3c195c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000368, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 835 | `0x3c195c` | **INT_MULT** | `(unique, 0x10000368, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 836 | `0x3c196c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x79a00, 4), (register, 0x4098, 4)` | Signed integer less-than-or-equal (<=) |
| 837 | `0x3c196c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 838 | `0x3c196c` | **COPY** | `(unique, 0x10000f64, 8)` | `(unique, 0x10000396, 8)` | Direct copy/assignment of a value |
| 839 | `0x3c196c` | **COPY** | `(unique, 0x10000fbc, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 840 | `0x3c196c` | **COPY** | `(unique, 0x10000fd0, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 841 | `0x3c196c` | **COPY** | `(unique, 0x10001014, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 842 | `0x3c1974` | **COPY** | `(unique, 0x10000f6c, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 843 | `0x3c1974` | **COPY** | `(unique, 0x10000fc0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 844 | `0x3c1974` | **COPY** | `(unique, 0x10000fd4, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 845 | `0x3c1974` | **COPY** | `(unique, 0x10001018, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 846 | `0x3c197c` | **MULTIEQUAL** | `(unique, 0x10000f74, 8)` | `(unique, 0x10000f54, 8), (unique, 0x10000f5c, 8), (unique, 0x10000f64...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x3c197c` | **MULTIEQUAL** | `(unique, 0x10000fc4, 4)` | `(unique, 0x10000fb4, 4), (unique, 0x10000fb8, 4), (unique, 0x10000fbc...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x3c197c` | **MULTIEQUAL** | `(unique, 0x10000fd8, 4)` | `(unique, 0x10000fc8, 4), (unique, 0x10000fcc, 4), (unique, 0x10000fd0...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x3c197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100003ab, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x3c197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100003b3, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x3c197c` | **MULTIEQUAL** | `(unique, 0x1000101c, 4)` | `(unique, 0x1000100c, 4), (unique, 0x10001010, 4), (unique, 0x10001014...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x3c197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100003bf, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x3c197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100003c7, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x3c197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100003cf, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x3c197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100003d7, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x3c197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100003df, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x3c197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100003e7, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x3c197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100003ef, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x3c197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100003f7, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x3c197c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x3c197c` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x3c197c` | **COPY** | `(register, 0x40a8, 8)` | `(unique, 0x10000f74, 8)` | Direct copy/assignment of a value |
| 863 | `0x3c197c` | **COPY** | `(register, 0x40c0, 4)` | `(unique, 0x10000fc4, 4)` | Direct copy/assignment of a value |
| 864 | `0x3c197c` | **COPY** | `(register, 0x4098, 4)` | `(unique, 0x10000fd8, 4)` | Direct copy/assignment of a value |
| 865 | `0x3c197c` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000101c, 4)` | Direct copy/assignment of a value |
| 866 | `0x3c1980` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40c0, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 867 | `0x3c1980` | **CBRANCH** | `` | `(ram, 0x3c1a34, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 868 | `0x3c1984` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 869 | `0x3c1994` | **INT_REM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 870 | `0x3c1994` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 871 | `0x3c1994` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 872 | `0x3c199c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 873 | `0x3c199c` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000396, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x3c199c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000889, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x3c19a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 876 | `0x3c19a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x3c19a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 878 | `0x3c19a4` | **CBRANCH** | `` | `(ram, 0x3c19b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 879 | `0x3c19a4` | **COPY** | `(unique, 0x10000461, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 880 | `0x3c19a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 881 | `0x3c19a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x3c19ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 883 | `0x3c19b0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 884 | `0x3c19b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 885 | `0x3c19b4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000461, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x3c19b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x3c19b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 888 | `0x3c19b8` | **CBRANCH** | `` | `(ram, 0x3c19c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 889 | `0x3c19b8` | **COPY** | `(unique, 0x10000469, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 890 | `0x3c19bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 891 | `0x3c19bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x3c19c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 893 | `0x3c19c4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 894 | `0x3c19c8` | **INT_2COMP** | `(unique, 0x6a800, 4)` | `(register, 0x4050, 4)` | Two's complement negation (unary minus) |
| 895 | `0x3c19c8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000469, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x3c19cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x6a800, 4)` | Integer inequality comparison (!=) |
| 897 | `0x3c19d0` | **CBRANCH** | `` | `(ram, 0x3c197c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 898 | `0x3c19d0` | **COPY** | `(unique, 0x10000ea4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 899 | `0x3c19d0` | **COPY** | `(unique, 0x10000f04, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 900 | `0x3c19d0` | **COPY** | `(unique, 0x10000f5c, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 901 | `0x3c19d0` | **COPY** | `(unique, 0x10000fb8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 902 | `0x3c19d0` | **COPY** | `(unique, 0x10000fcc, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 903 | `0x3c19d0` | **COPY** | `(unique, 0x10001010, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 904 | `0x3c19dc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 905 | `0x3c19dc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000e9c, 8), (unique, 0x10000ea4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x3c19dc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000efc, 8), (unique, 0x10000f04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x3c19dc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x3c19dc` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x3c19dc` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x3c19e0` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 911 | `0x3c19e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 912 | `0x3c19e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x3c19e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 914 | `0x3c19e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x3c19e8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x3c19e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x3c19ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 918 | `0x3c19ec` | **CBRANCH** | `` | `(ram, 0x3c19dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 919 | `0x3c19ec` | **COPY** | `(unique, 0x10000e9c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 920 | `0x3c19ec` | **COPY** | `(unique, 0x10000efc, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 921 | `0x3c19f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 922 | `0x3c19f8` | **CBRANCH** | `` | `(ram, 0x3c1a20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 923 | `0x3c19f8` | **COPY** | `(unique, 0x10000e84, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 924 | `0x3c19f8` | **COPY** | `(unique, 0x10000ee4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 925 | `0x3c19fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 926 | `0x3c1a00` | **CBRANCH** | `` | `(ram, 0x3c1a18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 927 | `0x3c1a00` | **COPY** | `(unique, 0x10000e8c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 928 | `0x3c1a00` | **COPY** | `(unique, 0x10000eec, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 929 | `0x3c1a04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 930 | `0x3c1a10` | **CBRANCH** | `` | `(ram, 0x3c18dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 931 | `0x3c1a10` | **COPY** | `(unique, 0x10000e94, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 932 | `0x3c1a10` | **COPY** | `(unique, 0x10000ef4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 933 | `0x3c1a20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 934 | `0x3c1a20` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000e84, 8), (unique, 0x10000e8c, 8), (unique, 0x10000e94...` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x3c1a20` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000ee4, 8), (unique, 0x10000eec, 8), (unique, 0x10000ef4...` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x3c1a28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 937 | `0x3c1a30` | **BRANCH** | `` | `(ram, 0x3c18dc, 1)` | Unconditional jump to target address |
| 938 | `0x3c1a34` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 939 | `0x3c1a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000396, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x3c1a50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 941 | `0x3c1a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 942 | `0x3c1a5c` | **CBRANCH** | `` | `(ram, 0x3c18bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 943 | `0x3c1a6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100003bb, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 944 | `0x3c1a6c` | **CBRANCH** | `` | `(ram, 0x3c1a90, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 945 | `0x3c1a78` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001230, 4)` | Sign-extend integer to a larger bit-width |
| 946 | `0x3c1a78` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 947 | `0x3c1a78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000499, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 948 | `0x3c1a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001234, 8)` | Load value from memory address |
| 949 | `0x3c1a78` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(const, 0x0, 8), (const, 0x81a1f0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x3c1a78` | **CAST** | `(unique, 0x10001230, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| 951 | `0x3c1a78` | **CAST** | `(unique, 0x10001234, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 952 | `0x3c1a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 953 | `0x3c1a80` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x1000039f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x3c1a80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008d1, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x3c1a88` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x100003bb, 4)` | Zero-extend integer to a larger bit-width |
| 956 | `0x3c1a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 957 | `0x3c1a88` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(unique, 0x1000039f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x3c1a88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008e9, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 959 | `0x3c1a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f9, 8)` | Load value from memory address |
| 960 | `0x3c1a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100003ab, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x3c1a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100003b3, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x3c1a90` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x3c1a90` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 964 | `0x3c1a90` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 965 | `0x3c1a90` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 966 | `0x3c1aa0` | **INT_REM** | `(unique, 0x79a00, 4)` | `(unique, 0x100003bb, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 967 | `0x3c1aa8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000931, 8)` | Load value from memory address |
| 968 | `0x3c1aa8` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x3c1aac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 970 | `0x3c1aac` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 971 | `0x3c1aac` | **PTRADD** | `(unique, 0x10000939, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 972 | `0x3c1aac` | **PTRSUB** | `(unique, 0x10000941, 8)` | `(unique, 0x10000939, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x3c1aac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000941, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 974 | `0x3c1ab0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x3c1abc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 976 | `0x3c1abc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x3c1abc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x3c1ac0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100003bb, 4), (const, 0x1, 4)` | Integer addition |
| 979 | `0x3c1ad0` | **INT_REM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 980 | `0x3c1ad4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 981 | `0x3c1ad4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 982 | `0x3c1ad4` | **PTRADD** | `(unique, 0x10000959, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 983 | `0x3c1ad4` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(unique, 0x10000959, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x3c1ad4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000961, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 985 | `0x3c1ad8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000971, 8)` | Load value from memory address |
| 986 | `0x3c1ad8` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x3c1adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 988 | `0x3c1adc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x3c1adc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x3c1adc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 991 | `0x3c1ae0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100003bb, 4), (const, 0x2, 4)` | Integer addition |
| 992 | `0x3c1af0` | **INT_REM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 993 | `0x3c1af4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 994 | `0x3c1af4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 995 | `0x3c1af4` | **PTRADD** | `(unique, 0x10000979, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 996 | `0x3c1af4` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(unique, 0x10000979, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x3c1af4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000981, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 998 | `0x3c1af8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000991, 8)` | Load value from memory address |
| 999 | `0x3c1af8` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x3c1afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 1001 | `0x3c1afc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x3c1afc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x3c1afc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1004 | `0x3c1b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 1005 | `0x3c1b04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x3c1b04` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x3c1b04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x3c1b08` | **CALL** | `` | `(ram, 0x3c52a8, 8), (unique, 0x1000039f, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1009 | `0x3c1b08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100003bf, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x3c1b08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100003c7, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x3c1b08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100003cf, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x3c1b08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100003d7, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x3c1b08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100003df, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x3c1b08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100003e7, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x3c1b08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100003ef, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x3c1b08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100003f7, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x3c1b08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x3c1b08` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x3c1b10` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x3c1b20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3c53cc, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff50...` | Direct function call |
| 1021 | `0x3c1b20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x3c1b20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x3c1b20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x3c1b20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x3c1b20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x3c1b20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x3c1b20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x3c1b20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x3c1b20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x3c1b20` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x3c1b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1032 | `0x3c1b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x3c1b30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1034 | `0x3c1b30` | **CBRANCH** | `` | `(ram, 0x3c1b40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1035 | `0x3c1b30` | **COPY** | `(unique, 0x10000471, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1036 | `0x3c1b34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1037 | `0x3c1b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x3c1b38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1039 | `0x3c1b3c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1040 | `0x3c1b40` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000471, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x3c1b44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1042 | `0x3c1b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x3c1b48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1044 | `0x3c1b48` | **CBRANCH** | `` | `(ram, 0x3c1b58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x3c1b48` | **COPY** | `(unique, 0x10000479, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1046 | `0x3c1b4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1047 | `0x3c1b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x3c1b50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1049 | `0x3c1b54` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1050 | `0x3c1b58` | **INT_2COMP** | `(unique, 0x6a800, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 1051 | `0x3c1b58` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000479, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x3c1b5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x6a800, 4)` | Integer equality comparison (==) |
| 1053 | `0x3c1b60` | **CBRANCH** | `` | `(ram, 0x3c1bd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1054 | `0x3c1b70` | **INT_ADD** | `(unique, 0x10001284, 8)` | `(unique, 0x1000127c, 8), (const, 0x268, 8)` | Integer addition |
| 1055 | `0x3c1b70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1056 | `0x3c1b70` | **CAST** | `(unique, 0x1000127c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1057 | `0x3c1b70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001284, 8)` | Type cast without changing bit representation |
| 1058 | `0x3c1b74` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 1059 | `0x3c1b7c` | **INT_ADD** | `(unique, 0x10001294, 8)` | `(unique, 0x1000128c, 8), (unique, 0x100009c9, 8)` | Integer addition |
| 1060 | `0x3c1b7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1061 | `0x3c1b7c` | **INT_ADD** | `(unique, 0x100009c9, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 1062 | `0x3c1b7c` | **CAST** | `(unique, 0x1000128c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1063 | `0x3c1b7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001294, 8)` | Type cast without changing bit representation |
| 1064 | `0x3c1b84` | **INT_ADD** | `(register, 0x40a0, 4)` | `(unique, 0x1000038c, 4), (register, 0x4040, 4)` | Integer addition |
| 1065 | `0x3c1b88` | **CALLIND** | `(unique, 0x1000129c, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1066 | `0x3c1b88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x3c1b88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x3c1b88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x3c1b88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x3c1b88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x3c1b88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x3c1b88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x3c1b88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x3c1b88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x3c1b88` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x3c1b88` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000129c, 8)` | Type cast without changing bit representation |
| 1077 | `0x3c1b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff28, 8)` | Store value to memory address |
| 1078 | `0x3c1b94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x3c1b94` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x3c1b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x3c1b9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1082 | `0x3c1b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x3c1ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1084 | `0x3c1ba0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x3c1ba0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x3c1ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x3c1ba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1088 | `0x3c1ba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x3c1ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1090 | `0x3c1ba8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x3c1ba8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x3c1ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x3c1bb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1094 | `0x3c1bb0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1095 | `0x3c1bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x3c1bb4` | **INT_ADD** | `(unique, 0x100012ac, 8)` | `(unique, 0x100012a4, 8), (const, 0x248, 8)` | Integer addition |
| 1097 | `0x3c1bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1098 | `0x3c1bb4` | **CAST** | `(unique, 0x100012a4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1099 | `0x3c1bb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012ac, 8)` | Type cast without changing bit representation |
| 1100 | `0x3c1bb8` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 1101 | `0x3c1bbc` | **CALLIND** | `(unique, 0x100012b4, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1102 | `0x3c1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10001028, 8), (const, 0x913, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x3c1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x913, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x3c1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x913, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x3c1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x913, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x3c1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x913, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x3c1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x913, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x3c1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x913, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x3c1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x913, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x3c1bbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x913, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x3c1bbc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x3c1bbc` | **COPY** | `(unique, 0x10001028, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1113 | `0x3c1bbc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100012b4, 8)` | Type cast without changing bit representation |
| 1114 | `0x3c1bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a01, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1115 | `0x3c1bc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x3c1bc0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x3c1bc0` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x3c1bc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1119 | `0x3c1bc4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1120 | `0x3c1bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x3c1bc8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a11, 8)` | Load value from memory address |
| 1122 | `0x3c1bc8` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x3c1bcc` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 1124 | `0x3c1bd0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1125 | `0x3c1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x3c1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x3c1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x3c1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x3c1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x3c1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x3c1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x3c1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x3c1bd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x3c1bd0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x3c1bd4` | **BRANCH** | `` | `(ram, 0x3c1d04, 1)` | Unconditional jump to target address |
| 1136 | `0x3c1bd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a19, 8)` | Load value from memory address |
| 1137 | `0x3c1bd8` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x3c1bdc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a21, 8)` | Load value from memory address |
| 1139 | `0x3c1bdc` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x3c1be0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x3c1be8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1142 | `0x3c1be8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1143 | `0x3c1bf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1144 | `0x3c1bf4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x3c1bf4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x3c1bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a31, 8)` | Load value from memory address |
| 1147 | `0x3c1bf8` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x3c1bfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a39, 8)` | Load value from memory address |
| 1149 | `0x3c1bfc` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x3c1c00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1151 | `0x3c1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1152 | `0x3c1c04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x3c1c04` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x3c1c04` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1155 | `0x3c1c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 1156 | `0x3c1c0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x3c1c0c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x3c1c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x3c1c14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3c53cc, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff30...` | Direct function call |
| 1160 | `0x3c1c14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x3c1c14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x3c1c14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x3c1c14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x3c1c14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x3c1c14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x3c1c14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x3c1c14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x3c1c14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x3c1c14` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x3c1c18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1171 | `0x3c1c18` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1172 | `0x3c1c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x3c1c1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer addition |
| 1174 | `0x3c1c20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000340, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1175 | `0x3c1c20` | **CBRANCH** | `` | `(ram, 0x3c1c40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1176 | `0x3c1c20` | **INT_AND** | `(unique, 0x10000340, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 1177 | `0x3c1c24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a51, 8)` | Load value from memory address |
| 1178 | `0x3c1c24` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x3c1c28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 1180 | `0x3c1c2c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1181 | `0x3c1c2c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1182 | `0x3c1c2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1183 | `0x3c1c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 1184 | `0x3c1c30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x3c1c30` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x3c1c30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1187 | `0x3c1c34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1188 | `0x3c1c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x3c1c38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1190 | `0x3c1c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1191 | `0x3c1c3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x3c1c3c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x3c1c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x3c1c40` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x3c1c40` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x3c1c4c` | **INT_ADD** | `(unique, 0x10001244, 8)` | `(unique, 0x1000123c, 8), (const, 0x268, 8)` | Integer addition |
| 1197 | `0x3c1c4c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1198 | `0x3c1c4c` | **CAST** | `(unique, 0x1000123c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1199 | `0x3c1c4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001244, 8)` | Type cast without changing bit representation |
| 1200 | `0x3c1c50` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 1201 | `0x3c1c58` | **INT_ADD** | `(unique, 0x10001254, 8)` | `(unique, 0x1000124c, 8), (unique, 0x10000a69, 8)` | Integer addition |
| 1202 | `0x3c1c58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1203 | `0x3c1c58` | **INT_ADD** | `(unique, 0x10000a69, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 1204 | `0x3c1c58` | **CAST** | `(unique, 0x1000124c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1205 | `0x3c1c58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001254, 8)` | Type cast without changing bit representation |
| 1206 | `0x3c1c64` | **CALLIND** | `(unique, 0x1000125c, 8)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1207 | `0x3c1c64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x3c1c64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x3c1c64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x3c1c64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x3c1c64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x3c1c64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x3c1c64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x3c1c64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x3c1c64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x3c1c64` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x3c1c64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000125c, 8)` | Type cast without changing bit representation |
| 1218 | `0x3c1c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff28, 8)` | Store value to memory address |
| 1219 | `0x3c1c70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x3c1c70` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x3c1c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x3c1c78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1223 | `0x3c1c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x3c1c7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1225 | `0x3c1c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x3c1c80` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 1227 | `0x3c1c84` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer subtraction |
| 1228 | `0x3c1c84` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1229 | `0x3c1c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1230 | `0x3c1c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 1231 | `0x3c1c88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x3c1c88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x3c1c88` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x3c1c88` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x3c1c88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x3c1c88` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x3c1c90` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 1238 | `0x3c1c94` | **INT_ADD** | `(unique, 0x1000126c, 8)` | `(unique, 0x10001264, 8), (const, 0x248, 8)` | Integer addition |
| 1239 | `0x3c1c94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1240 | `0x3c1c94` | **CAST** | `(unique, 0x10001264, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1241 | `0x3c1c94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000126c, 8)` | Type cast without changing bit representation |
| 1242 | `0x3c1c98` | **CALLIND** | `(unique, 0x10001274, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1243 | `0x3c1c98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10001020, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x3c1c98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x3c1c98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x3c1c98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x3c1c98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x3c1c98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x3c1c98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x3c1c98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x3c1c98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x3c1c98` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x3c1c98` | **COPY** | `(unique, 0x10001020, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1254 | `0x3c1c98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001274, 8)` | Type cast without changing bit representation |
| 1255 | `0x3c1c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a99, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1256 | `0x3c1c9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x3c1c9c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x3c1c9c` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x3c1ca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1260 | `0x3c1ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x3c1ca4` | **INT_LESS** | `(unique, 0x10000403, 1)` | `(const, 0x2, 4), (unique, 0x100003ff, 4)` | Unsigned integer less-than (<) |
| 1262 | `0x3c1ca8` | **CBRANCH** | `` | `(ram, 0x3c1ce4, 1), (unique, 0x10000403, 1)` | Conditional branch based on boolean condition |
| 1263 | `0x3c1ca8` | **MULTIEQUAL** | `(unique, 0x100003ff, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x3c1ca8` | **MULTIEQUAL** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x3c1ca8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x3c1ca8` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x3c1cac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa9, 8)` | Load value from memory address |
| 1268 | `0x3c1cac` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x3c1cb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100003ff, 4), (const, 0x1, 4)` | Integer subtraction |
| 1270 | `0x3c1cb4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1271 | `0x3c1cb4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1272 | `0x3c1cb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1273 | `0x3c1cb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1274 | `0x3c1cb8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1275 | `0x3c1cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x3c1cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 1277 | `0x3c1cbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x3c1cbc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x3c1cbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000404, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1280 | `0x3c1cc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1281 | `0x3c1cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x3c1cc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1283 | `0x3c1cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1284 | `0x3c1cc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x3c1cc8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x3c1cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x3c1ccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1288 | `0x3c1ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x3c1cd0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 1290 | `0x3c1cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 1291 | `0x3c1cd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x3c1cd4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x9f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x3c1cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x3c1cd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ad9, 8)` | Load value from memory address |
| 1295 | `0x3c1cd8` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x3c1ce4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1297 | `0x3c1ce4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1298 | `0x3c1ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x3c1ce8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1300 | `0x3c1ce8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1301 | `0x3c1ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x3c1cec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000af1, 8)` | Load value from memory address |
| 1303 | `0x3c1cec` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x3c1cf0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000404, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1305 | `0x3c1cf4` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 1306 | `0x3c1cf8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 1307 | `0x3c1cf8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x3c1cf8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x3c1cf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x3c1cf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x3c1cf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x3c1cf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x3c1cf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x3c1cf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x3c1cf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x3c1cf8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x3c1cfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1318 | `0x3c1cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x3c1d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1320 | `0x3c1d00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x3c1d00` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x3c1d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x3c1d04` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a0, 4), (register, 0x40e0, 4)` | Unsigned integer less-than (<) |
| 1324 | `0x3c1d04` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x3c1d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x3c1d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x3c1d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x3c1d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x3c1d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x3c1d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x3c1d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x3c1d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x3c1d04` | **MULTIEQUAL** | `(unique, 0x1000038c, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x3c1d04` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x3c1d04` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x3c1d08` | **CBRANCH** | `` | `(ram, 0x3c17f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1337 | `0x3c1d08` | **COPY** | `(unique, 0x10000f3c, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 1338 | `0x3c1d08` | **COPY** | `(unique, 0x10000f9c, 8)` | `(stack, 0xffffffffffffff78, 8)` | Direct copy/assignment of a value |
| 1339 | `0x3c1d08` | **COPY** | `(unique, 0x10001004, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1340 | `0x3c1d1c` | **MULTIEQUAL** | `(unique, 0x10001048, 8)` | `(unique, 0x10001030, 8), (unique, 0x10001038, 8), (unique, 0x10000f3c...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x3c1d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x3c1d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x3c1d1c` | **MULTIEQUAL** | `(unique, 0x10001078, 8)` | `(unique, 0x10001060, 8), (unique, 0x10001068, 8), (unique, 0x10000f9c...` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x3c1d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x3c1d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x3c1d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x3c1d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x3c1d1c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x3c1d1c` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x3c1d1c` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10001048, 8)` | Direct copy/assignment of a value |
| 1351 | `0x3c1d1c` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10001078, 8)` | Direct copy/assignment of a value |
| 1352 | `0x3c1d20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b09, 8)` | Load value from memory address |
| 1353 | `0x3c1d20` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x3c1d24` | **INT_ADD** | `(unique, 0x10001304, 8)` | `(unique, 0x100012fc, 8), (const, 0x250, 8)` | Integer addition |
| 1355 | `0x3c1d24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1356 | `0x3c1d24` | **CAST** | `(unique, 0x100012fc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1357 | `0x3c1d24` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001304, 8)` | Type cast without changing bit representation |
| 1358 | `0x3c1d28` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1359 | `0x3c1d28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x3c1d28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x3c1d28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x3c1d28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x3c1d28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x3c1d28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x3c1d28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x3c1d28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x3c1d28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x3c1d28` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x3c1d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b11, 8), (const, 0x0, 8)` | Store value to memory address |
| 1370 | `0x3c1d2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x3c1d2c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x3c1d2c` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x3c1d40` | **INT_ADD** | `(unique, 0x10001314, 8)` | `(unique, 0x1000130c, 8), (const, 0x270, 8)` | Integer addition |
| 1374 | `0x3c1d40` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1375 | `0x3c1d40` | **CAST** | `(unique, 0x1000130c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1376 | `0x3c1d40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001314, 8)` | Type cast without changing bit representation |
| 1377 | `0x3c1d48` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 1378 | `0x3c1d50` | **INT_ADD** | `(unique, 0x10001324, 8)` | `(unique, 0x1000131c, 8), (unique, 0x10000b19, 8)` | Integer addition |
| 1379 | `0x3c1d50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1380 | `0x3c1d50` | **INT_ADD** | `(unique, 0x10000b19, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 1381 | `0x3c1d50` | **CAST** | `(unique, 0x1000131c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1382 | `0x3c1d50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001324, 8)` | Type cast without changing bit representation |
| 1383 | `0x3c1d54` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1384 | `0x3c1d54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x3c1d54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x3c1d54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x3c1d54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x3c1d54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x3c1d54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x3c1d54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x3c1d54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x3c1d54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x3c1d54` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x3c1d5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b21, 8)` | Load value from memory address |
| 1395 | `0x3c1d5c` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x3c1d60` | **INT_ADD** | `(unique, 0x10001334, 8)` | `(unique, 0x1000132c, 8), (const, 0x250, 8)` | Integer addition |
| 1397 | `0x3c1d60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1398 | `0x3c1d60` | **CAST** | `(unique, 0x1000132c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1399 | `0x3c1d60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001334, 8)` | Type cast without changing bit representation |
| 1400 | `0x3c1d64` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1401 | `0x3c1d64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x3c1d64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x3c1d64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x3c1d64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x3c1d64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x3c1d64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x3c1d64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x3c1d64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x3c1d64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x3c1d64` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x3c1d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b29, 8), (const, 0x0, 8)` | Store value to memory address |
| 1412 | `0x3c1d68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x3c1d68` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x3c1d68` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x3c1d70` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 1416 | `0x3c1d78` | **INT_ADD** | `(unique, 0x10001344, 8)` | `(unique, 0x1000133c, 8), (const, 0x270, 8)` | Integer addition |
| 1417 | `0x3c1d78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1418 | `0x3c1d78` | **CAST** | `(unique, 0x1000133c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1419 | `0x3c1d78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001344, 8)` | Type cast without changing bit representation |
| 1420 | `0x3c1d80` | **INT_ADD** | `(unique, 0x10001354, 8)` | `(unique, 0x1000134c, 8), (unique, 0x10000b31, 8)` | Integer addition |
| 1421 | `0x3c1d80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1422 | `0x3c1d80` | **INT_ADD** | `(unique, 0x10000b31, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 1423 | `0x3c1d80` | **CAST** | `(unique, 0x1000134c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1424 | `0x3c1d80` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001354, 8)` | Type cast without changing bit representation |
| 1425 | `0x3c1d84` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1426 | `0x3c1d84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x3c1d84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x3c1d84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x3c1d84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x3c1d84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x3c1d84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x3c1d84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x3c1d84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x3c1d84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x3c1d84` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x3c1d84` | **COPY** | `(unique, 0x10000e7c, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 1437 | `0x3c1d90` | **INT_NOTEQUAL** | `(unique, 0x1000040c, 1)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1438 | `0x3c1d90` | **CBRANCH** | `` | `(ram, 0x3c1db0, 1), (unique, 0x1000040c, 1)` | Conditional branch based on boolean condition |
| 1439 | `0x3c1d90` | **MULTIEQUAL** | `(unique, 0x1000040d, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x3c1d90` | **MULTIEQUAL** | `(unique, 0x10000415, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x3c1d90` | **MULTIEQUAL** | `(unique, 0x1000041d, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x3c1d90` | **MULTIEQUAL** | `(unique, 0x10000425, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x3c1d90` | **MULTIEQUAL** | `(unique, 0x1000042d, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x3c1d90` | **MULTIEQUAL** | `(unique, 0x10000435, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x3c1d90` | **MULTIEQUAL** | `(unique, 0x1000043d, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x3c1d90` | **MULTIEQUAL** | `(unique, 0x10000445, 8)` | `(unique, 0x10001080, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x3c1d90` | **MULTIEQUAL** | `(unique, 0x1000044d, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x3c1d90` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x3c1d90` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x3c1d90` | **COPY** | `(unique, 0x10001080, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 1451 | `0x3c1d98` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1452 | `0x3c1d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000445, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x3c1da0` | **INT_ADD** | `(unique, 0x10001364, 8)` | `(unique, 0x1000135c, 8), (const, 0x270, 8)` | Integer addition |
| 1454 | `0x3c1da0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1455 | `0x3c1da0` | **CAST** | `(unique, 0x1000135c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1456 | `0x3c1da0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001364, 8)` | Type cast without changing bit representation |
| 1457 | `0x3c1da4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000e7c, 8)` | Indirect (virtual/computed) function call |
| 1458 | `0x3c1da4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x1000040d, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x3c1da4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000415, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x3c1da4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000041d, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x3c1da4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000425, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x3c1da4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000042d, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x3c1da4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000435, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x3c1da4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000043d, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x3c1da4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000044d, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x3c1da4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x3c1da4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x3c1db4` | **CALL** | `` | `(ram, 0x321f10, 8), (unique, 0x10000e7c, 8)` | Direct function call |
| 1469 | `0x3c1db4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x1000040d, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x3c1db4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000415, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x3c1db4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000041d, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x3c1db4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000425, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x3c1db4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000042d, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x3c1db4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000435, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x3c1db4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000043d, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x3c1db4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000044d, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x3c1db4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x3c1db4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x3c1db4` | **COPY** | `(unique, 0x10000e74, 8)` | `(stack, 0xffffffffffffff68, 8)` | Direct copy/assignment of a value |
| 1480 | `0x3c1dc0` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1481 | `0x3c1dc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1482 | `0x3c1dc4` | **CBRANCH** | `` | `(ram, 0x3c1df8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1483 | `0x3c1dd0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x40e0, 4)` | Zero-extend integer to a larger bit-width |
| 1484 | `0x3c1dd0` | **COPY** | `(unique, 0x10000f7c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1485 | `0x3c1dd4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x3c1dd4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000f7c, 8), (unique, 0x10000f84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x3c1dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x3c1dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x3c1dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x3c1dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x3c1dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x3c1dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x3c1dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x3c1dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x3c1dd4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x3c1dd4` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x3c1dd8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1498 | `0x3c1de0` | **INT_ADD** | `(unique, 0x10001374, 8)` | `(unique, 0x1000136c, 8), (const, 0x270, 8)` | Integer addition |
| 1499 | `0x3c1de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1500 | `0x3c1de0` | **CAST** | `(unique, 0x1000136c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1501 | `0x3c1de0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001374, 8)` | Type cast without changing bit representation |
| 1502 | `0x3c1de4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000e74, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1503 | `0x3c1de4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x3c1de4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x3c1de4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x3c1de4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x3c1de4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x3c1de4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x3c1de4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x3c1de4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x3c1de4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x3c1de4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x3c1de8` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer subtraction |
| 1514 | `0x3c1dec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 1515 | `0x3c1dec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x3c1dec` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x3c1dec` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1518 | `0x3c1df0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1519 | `0x3c1df0` | **CBRANCH** | `` | `(ram, 0x3c1dd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1520 | `0x3c1df0` | **COPY** | `(unique, 0x10000f84, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1521 | `0x3c1dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x3c1dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x3c1dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x3c1dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x3c1dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x3c1dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x3c1dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x3c1dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x3c1dfc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x3c1dfc` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x3c1e04` | **CALL** | `` | `(ram, 0x321f10, 8), (unique, 0x10000e74, 8)` | Direct function call |
| 1532 | `0x3c1e04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x3c1e04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x3c1e04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x3c1e04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x3c1e04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x3c1e04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x3c1e04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x3c1e04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x3c1e04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x3c1e04` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x3c1e10` | **INT_ADD** | `(unique, 0x10001384, 8)` | `(unique, 0x1000137c, 8), (const, 0x250, 8)` | Integer addition |
| 1543 | `0x3c1e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1544 | `0x3c1e10` | **CAST** | `(unique, 0x1000137c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1545 | `0x3c1e10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001384, 8)` | Type cast without changing bit representation |
| 1546 | `0x3c1e14` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1547 | `0x3c1e14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x3c1e14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x3c1e14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x3c1e14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x3c1e14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x3c1e14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x3c1e14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x3c1e14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x3c1e14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x3c1e14` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x3c1e1c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x3c1e20` | **CALL** | `` | `(ram, 0x3c4c90, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1559 | `0x3c1e20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x3c1e20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x3c1e20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x3c1e20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x3c1e20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x3c1e20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x3c1e20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x3c1e20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x3c1e20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x3c1e20` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x3c1e28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1570 | `0x3c1e28` | **CBRANCH** | `` | `(ram, 0x3c1f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1571 | `0x3c1e34` | **INT_MULT** | `(unique, 0x10000b59, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer multiplication |
| 1572 | `0x3c1e34` | **INT_ADD** | `(unique, 0x10000b61, 8)` | `(unique, 0x10000b59, 8), (const, 0x2, 8)` | Integer addition |
| 1573 | `0x3c1e34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x10000b61, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1574 | `0x3c1e34` | **COPY** | `(unique, 0x10000f24, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 1575 | `0x3c1e38` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000f24, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x3c1e38` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(stack, 0xfffffffffffffef8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x3c1e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x3c1e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x3c1e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x3c1e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x3c1e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x3c1e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x3c1e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x3c1e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x3c1e38` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x3c1e38` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x3c1e3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1588 | `0x3c1e3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x3c1e40` | **INT_ADD** | `(unique, 0x10001394, 8)` | `(unique, 0x1000138c, 8), (const, 0x248, 8)` | Integer addition |
| 1590 | `0x3c1e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1591 | `0x3c1e40` | **CAST** | `(unique, 0x1000138c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1592 | `0x3c1e40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001394, 8)` | Type cast without changing bit representation |
| 1593 | `0x3c1e44` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 1594 | `0x3c1e48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x20, 4)` | Integer addition |
| 1595 | `0x3c1e4c` | **CALLIND** | `(unique, 0x1000139c, 8)` | `(register, 0x4040, 8), (unique, 0x22f00, 4)` | Indirect (virtual/computed) function call |
| 1596 | `0x3c1e4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x3c1e4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x3c1e4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x3c1e4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x3c1e4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x3c1e4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x3c1e4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x3c1e4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x3c1e4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x3c1e4c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x3c1e4c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000139c, 8)` | Type cast without changing bit representation |
| 1607 | `0x3c1e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1608 | `0x3c1e54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1609 | `0x3c1e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1610 | `0x3c1e58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x3c1e58` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x3c1e58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1613 | `0x3c1e5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1614 | `0x3c1e5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x3c1e60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100013a4, 8)` | Store value to memory address |
| 1616 | `0x3c1e60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x3c1e60` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x3c1e60` | **CAST** | `(unique, 0x100013a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1619 | `0x3c1e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013ac, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1620 | `0x3c1e64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x3c1e64` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x3c1e64` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1623 | `0x3c1e64` | **CAST** | `(unique, 0x100013ac, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1624 | `0x3c1e68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1625 | `0x3c1e68` | **CBRANCH** | `` | `(ram, 0x3c1eb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1626 | `0x3c1e6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b99, 8)` | Load value from memory address |
| 1627 | `0x3c1e6c` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x3c1e70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013b4, 8)` | Load value from memory address |
| 1629 | `0x3c1e70` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1630 | `0x3c1e70` | **CAST** | `(unique, 0x100013b4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1631 | `0x3c1e74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1632 | `0x3c1e78` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 1633 | `0x3c1e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013bc, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1634 | `0x3c1e7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x3c1e7c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x3c1e7c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1637 | `0x3c1e7c` | **CAST** | `(unique, 0x100013bc, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1638 | `0x3c1e80` | **CBRANCH** | `` | `(ram, 0x3c1eb0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1639 | `0x3c1e84` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1640 | `0x3c1e88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bb1, 8)` | Load value from memory address |
| 1641 | `0x3c1e88` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x3c1e88` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x3c1e88` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x3c1e88` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x3c1e90` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 1646 | `0x3c1e94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1647 | `0x3c1e98` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1648 | `0x3c1e98` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1649 | `0x3c1e9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1650 | `0x3c1e9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1651 | `0x3c1e9c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1652 | `0x3c1ea0` | **INT_ADD** | `(unique, 0x100013c4, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer addition |
| 1653 | `0x3c1ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 1654 | `0x3c1ea0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x3c1ea0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x3c1ea0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100013c4, 8)` | Type cast without changing bit representation |
| 1657 | `0x3c1ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013cc, 8)` | Load value from memory address |
| 1658 | `0x3c1ea4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1659 | `0x3c1ea4` | **CAST** | `(unique, 0x100013cc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1660 | `0x3c1ea8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 1661 | `0x3c1eac` | **CBRANCH** | `` | `(ram, 0x3c1e88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1662 | `0x3c1eb0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1663 | `0x3c1eb0` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1664 | `0x3c1eb0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x3c1eb0` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x3c1eb4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1667 | `0x3c1eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100013d4, 8)` | Store value to memory address |
| 1668 | `0x3c1eb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x3c1eb4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x3c1eb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1671 | `0x3c1eb4` | **CAST** | `(unique, 0x100013d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1672 | `0x3c1eb8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1673 | `0x3c1eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x3c1ebc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 1675 | `0x3c1ebc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1676 | `0x3c1ec0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1677 | `0x3c1ec0` | **CBRANCH** | `` | `(ram, 0x3c1e38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1678 | `0x3c1ec0` | **COPY** | `(unique, 0x10001090, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 1679 | `0x3c1ed4` | **INT_NOTEQUAL** | `(unique, 0x10000c91, 1)` | `(unique, 0x10000c92, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1680 | `0x3c1ed4` | **CBRANCH** | `` | `(ram, 0x3c1f20, 1), (unique, 0x10000c91, 1)` | Conditional branch based on boolean condition |
| 1681 | `0x3c1ed4` | **MULTIEQUAL** | `(unique, 0x10000c92, 8)` | `(unique, 0x10001088, 8), (unique, 0x10001090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x3c1ed4` | **MULTIEQUAL** | `(unique, 0x10000c9a, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x3c1ed4` | **MULTIEQUAL** | `(unique, 0x10000ca2, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x3c1ed4` | **MULTIEQUAL** | `(unique, 0x10000caa, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x3c1ed4` | **MULTIEQUAL** | `(unique, 0x10000cb2, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x3c1ed4` | **MULTIEQUAL** | `(unique, 0x10000cba, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x3c1ed4` | **MULTIEQUAL** | `(unique, 0x10000cc2, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x3c1ed4` | **MULTIEQUAL** | `(unique, 0x10000cca, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x3c1ed4` | **MULTIEQUAL** | `(unique, 0x10000cd2, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x3c1ed4` | **MULTIEQUAL** | `(unique, 0x10000cda, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x3c1ed4` | **COPY** | `(unique, 0x10001050, 8)` | `(unique, 0x10000c92, 8)` | Direct copy/assignment of a value |
| 1692 | `0x3c1ed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1693 | `0x3c1ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c92, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1694 | `0x3c1ee4` | **INT_ADD** | `(unique, 0x100013e4, 8)` | `(unique, 0x100013dc, 8), (const, 0x250, 8)` | Integer addition |
| 1695 | `0x3c1ee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1696 | `0x3c1ee4` | **CAST** | `(unique, 0x100013dc, 8)` | `(unique, 0x10000cd2, 8)` | Type cast without changing bit representation |
| 1697 | `0x3c1ee4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100013e4, 8)` | Type cast without changing bit representation |
| 1698 | `0x3c1ee8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bd9, 8)` | Load value from memory address |
| 1699 | `0x3c1ee8` | **PTRSUB** | `(unique, 0x10000bd9, 8)` | `(unique, 0x10000c92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x3c1eec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1701 | `0x3c1eec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x3c1eec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000c9a, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x3c1eec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000ca2, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x3c1eec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000caa, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x3c1eec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000cb2, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x3c1eec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000cba, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x3c1eec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000cc2, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x3c1eec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000cca, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x3c1eec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000cd2, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x3c1eec` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(unique, 0x10000cda, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x3c1ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be1, 8), (const, 0x0, 8)` | Store value to memory address |
| 1712 | `0x3c1ef0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x3c1ef0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x3c1ef0` | **PTRSUB** | `(unique, 0x10000be1, 8)` | `(unique, 0x10000c92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x3c1ef8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 1716 | `0x3c1f00` | **INT_ADD** | `(unique, 0x100013f4, 8)` | `(unique, 0x100013ec, 8), (const, 0x270, 8)` | Integer addition |
| 1717 | `0x3c1f00` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1718 | `0x3c1f00` | **CAST** | `(unique, 0x100013ec, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1719 | `0x3c1f00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100013f4, 8)` | Type cast without changing bit representation |
| 1720 | `0x3c1f08` | **INT_ADD** | `(unique, 0x10001404, 8)` | `(unique, 0x100013fc, 8), (unique, 0x10000be9, 8)` | Integer addition |
| 1721 | `0x3c1f08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1722 | `0x3c1f08` | **INT_ADD** | `(unique, 0x10000be9, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 1723 | `0x3c1f08` | **CAST** | `(unique, 0x100013fc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1724 | `0x3c1f08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001404, 8)` | Type cast without changing bit representation |
| 1725 | `0x3c1f0c` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x10000c92, 8)` | Indirect (virtual/computed) function call |
| 1726 | `0x3c1f0c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x3c1f0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x3c1f0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x3c1f0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x3c1f0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x3c1f0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x3c1f0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x3c1f0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x3c1f0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x3c1f0c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x3c1f14` | **COPY** | `(unique, 0x10001088, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 1737 | `0x3c1f20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(register, 0x40a8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x3c1f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10001050, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x3c1f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000c9a, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x3c1f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000ca2, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x3c1f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000caa, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x3c1f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000cb2, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x3c1f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000cba, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x3c1f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000cc2, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x3c1f20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000cca, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x3c1f20` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000cd2, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x3c1f20` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(unique, 0x10000cda, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x3c1f28` | **INT_ADD** | `(unique, 0x10001414, 8)` | `(unique, 0x1000140c, 8), (const, 0x250, 8)` | Integer addition |
| 1749 | `0x3c1f28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1750 | `0x3c1f28` | **CAST** | `(unique, 0x1000140c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1751 | `0x3c1f28` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001414, 8)` | Type cast without changing bit representation |
| 1752 | `0x3c1f2c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1753 | `0x3c1f2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x3c1f2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x3c1f2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x3c1f2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x3c1f2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x3c1f2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x3c1f2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x3c1f2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x3c1f2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x3c1f2c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x3c1f38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 1764 | `0x3c1f3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 1765 | `0x3c1f40` | **CBRANCH** | `` | `(ram, 0x3c1684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1766 | `0x3c1f48` | **COPY** | `(stack, 0xfffffffffffffef8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1767 | `0x3c1f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x3c1f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x3c1f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x3c1f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x3c1f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x3c1f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x3c1f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x3c1f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x3c1f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x3c1f4c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x3c1f4c` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x3c1f58` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 1779 | `0x3c1f60` | **INT_ADD** | `(unique, 0x10001424, 8)` | `(unique, 0x1000141c, 8), (unique, 0x10000bf1, 8)` | Integer addition |
| 1780 | `0x3c1f60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1781 | `0x3c1f60` | **INT_ADD** | `(unique, 0x10000bf1, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 1782 | `0x3c1f60` | **CAST** | `(unique, 0x1000141c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1783 | `0x3c1f60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001424, 8)` | Type cast without changing bit representation |
| 1784 | `0x3c1f64` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 1785 | `0x3c1f64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x3c1f64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x3c1f64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x3c1f64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x3c1f64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x3c1f64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x3c1f64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x3c1f64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x3c1f64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x3c1f64` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x3c1f6c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 1796 | `0x3c1f78` | **INT_ADD** | `(unique, 0x10001434, 8)` | `(unique, 0x1000142c, 8), (unique, 0x10000bf9, 8)` | Integer addition |
| 1797 | `0x3c1f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1798 | `0x3c1f78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x3c1f78` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x3c1f78` | **INT_ADD** | `(unique, 0x10000bf9, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 1801 | `0x3c1f78` | **CAST** | `(unique, 0x1000142c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1802 | `0x3c1f78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001434, 8)` | Type cast without changing bit representation |
| 1803 | `0x3c1f7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1804 | `0x3c1f7c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1805 | `0x3c1f7c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1806 | `0x3c1f7c` | **INT_AND** | `(unique, 0x10000350, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xffff, 8)` | Bitwise AND |
| 1807 | `0x3c1f7c` | **INT_AND** | `(unique, 0x10000360, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xffff, 8)` | Bitwise AND |
| 1808 | `0x3c1f80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1809 | `0x3c1f80` | **CBRANCH** | `` | `(ram, 0x3c1f94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1810 | `0x3c1f84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1811 | `0x3c1f88` | **CBRANCH** | `` | `(ram, 0x3c1fa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1812 | `0x3c1f8c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1813 | `0x3c1f90` | **BRANCH** | `` | `(ram, 0x3c2010, 1)` | Unconditional jump to target address |
| 1814 | `0x3c1f98` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1815 | `0x3c1f9c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 1816 | `0x3c1fa0` | **BRANCH** | `` | `(ram, 0x3c2040, 1)` | Unconditional jump to target address |
| 1817 | `0x3c1fa4` | **INT_AND** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1, 8)` | Bitwise AND |
| 1818 | `0x3c1fa8` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8)` | Integer subtraction |
| 1819 | `0x3c1fac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1820 | `0x3c1fac` | **CBRANCH** | `` | `(ram, 0x3c2010, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1821 | `0x3c1fb0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1822 | `0x3c1fb4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1823 | `0x3c1fb8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1824 | `0x3c1fbc` | **INT_AND** | `(unique, 0x10000358, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1, 8)` | Bitwise AND |
| 1825 | `0x3c1fc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1826 | `0x3c1fc4` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 1827 | `0x3c1fc8` | **COPY** | `(unique, 0x10000f1c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1828 | `0x3c1fcc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1829 | `0x3c1fcc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 1830 | `0x3c1fcc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x3c1fcc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000f1c, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x3c1fcc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x3c1fcc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x3c1fcc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x3c1fcc` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x3c1fcc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1837 | `0x3c1fd0` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 1838 | `0x3c1fd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1839 | `0x3c1fd8` | **INT_ADD** | `(unique, 0x1000143c, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 1840 | `0x3c1fd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1841 | `0x3c1fd8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000143c, 8)` | Type cast without changing bit representation |
| 1842 | `0x3c1fdc` | **INT_ADD** | `(unique, 0x10001444, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Integer addition |
| 1843 | `0x3c1fdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1844 | `0x3c1fdc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001444, 8)` | Type cast without changing bit representation |
| 1845 | `0x3c1fe0` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 1846 | `0x3c1fe0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x7d00, 4)` | Integer addition |
| 1847 | `0x3c1fe4` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 1848 | `0x3c1fe4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x7d00, 4)` | Integer addition |
| 1849 | `0x3c1fe8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer addition |
| 1850 | `0x3c1fec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer addition |
| 1851 | `0x3c1ff0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x20, 4)` | Integer addition |
| 1852 | `0x3c1ff4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x20, 4)` | Integer addition |
| 1853 | `0x3c1ff8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1854 | `0x3c1ff8` | **CBRANCH** | `` | `(ram, 0x3c1fcc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1855 | `0x3c2000` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 1856 | `0x3c2004` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 1857 | `0x3c2008` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1858 | `0x3c2008` | **CBRANCH** | `` | `(ram, 0x3c201c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1859 | `0x3c2010` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x3c2014` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1861 | `0x3c2018` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 1862 | `0x3c201c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x3c201c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x3c201c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x3c201c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1866 | `0x3c2020` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8)` | Integer subtraction |
| 1867 | `0x3c2020` | **COPY** | `(unique, 0x10000eb4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1868 | `0x3c2024` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1869 | `0x3c2024` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x3c2024` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000eb4, 8), (unique, 0x10000ebc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x3c2024` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x3c2024` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x3c2024` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1874 | `0x3c2028` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1875 | `0x3c202c` | **INT_ADD** | `(unique, 0x1000144c, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 1876 | `0x3c202c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1877 | `0x3c202c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000144c, 8)` | Type cast without changing bit representation |
| 1878 | `0x3c2030` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 1879 | `0x3c2030` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Integer addition |
| 1880 | `0x3c2034` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x20, 4)` | Integer addition |
| 1881 | `0x3c2038` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40a0, 4)` | Integer addition |
| 1882 | `0x3c203c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1883 | `0x3c203c` | **CBRANCH** | `` | `(ram, 0x3c2024, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1884 | `0x3c203c` | **COPY** | `(unique, 0x10000ebc, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1885 | `0x3c2040` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1f0, 8), (register, 0x4000, 4)` | Direct function call |
| 1886 | `0x3c2040` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x23d00, 4), (register, 0x40a0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x3c2040` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x3c2040` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x3c2040` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x3c2040` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x3c2040` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x3c2040` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x3c2040` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x3c2040` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x3c2040` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x3c2040` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x3c2040` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x3c2050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c29, 8), (const, 0x1, 4)` | Store value to memory address |
| 1899 | `0x3c2050` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x3c2050` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x3c2050` | **PTRSUB** | `(unique, 0x10000c29, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x3c2054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1903 | `0x3c2054` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1904 | `0x3c2054` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x3c2054` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x3c2054` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1907 | `0x3c2064` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 1908 | `0x3c2068` | **INT_ADD** | `(unique, 0x1000145c, 8)` | `(unique, 0x10001454, 8), (register, 0x4048, 8)` | Integer addition |
| 1909 | `0x3c2068` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1910 | `0x3c2068` | **CAST** | `(unique, 0x10001454, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1911 | `0x3c2068` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000145c, 8)` | Type cast without changing bit representation |
| 1912 | `0x3c206c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 1913 | `0x3c206c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1914 | `0x3c206c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x3c206c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x3c206c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x3c206c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x3c206c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x3c206c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x3c2070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 1921 | `0x3c2070` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x3c2070` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x3c2070` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1924 | `0x3c2078` | **INT_ADD** | `(unique, 0x1000146c, 8)` | `(unique, 0x10001464, 8), (register, 0x4048, 8)` | Integer addition |
| 1925 | `0x3c2078` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1926 | `0x3c2078` | **CAST** | `(unique, 0x10001464, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1927 | `0x3c2078` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000146c, 8)` | Type cast without changing bit representation |
| 1928 | `0x3c207c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 2)` | Integer addition |
| 1929 | `0x3c2080` | **INT_ADD** | `(unique, 0x1000147c, 8)` | `(unique, 0x10001474, 8), (register, 0x4048, 8)` | Integer addition |
| 1930 | `0x3c2080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 1931 | `0x3c2080` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x3c2080` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x3c2080` | **CAST** | `(unique, 0x10001474, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1934 | `0x3c2080` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000147c, 8)` | Type cast without changing bit representation |
| 1935 | `0x3c2084` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1936 | `0x3c2084` | **CBRANCH** | `` | `(ram, 0x3c20f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1937 | `0x3c2088` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1938 | `0x3c208c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1939 | `0x3c208c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1940 | `0x3c2090` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer multiplication |
| 1941 | `0x3c2090` | **INT_ADD** | `(unique, 0x1000148c, 8)` | `(unique, 0x10001484, 8), (unique, 0x8800, 8)` | Integer addition |
| 1942 | `0x3c2090` | **CAST** | `(unique, 0x10001484, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1943 | `0x3c2090` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000148c, 8)` | Type cast without changing bit representation |
| 1944 | `0x3c2094` | **COPY** | `(unique, 0x10000fa4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1945 | `0x3c2098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001494, 8), (register, 0x4098, 8)` | Store value to memory address |
| 1946 | `0x3c2098` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x3c2098` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x3c2098` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x3c2098` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000fa4, 8), (unique, 0x10000fac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x3c2098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x3c2098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x3c2098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x3c2098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x3c2098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x3c2098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x3c2098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x3c2098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x3c2098` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x3c2098` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x3c2098` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x3c2098` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x3c2098` | **CAST** | `(unique, 0x10001494, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1963 | `0x3c209c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1964 | `0x3c20a4` | **INT_ADD** | `(unique, 0x1000149c, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 1965 | `0x3c20a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1966 | `0x3c20a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000149c, 8)` | Type cast without changing bit representation |
| 1967 | `0x3c20a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1968 | `0x3c20a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x3c20a8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x3c20a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1971 | `0x3c20ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1972 | `0x3c20b0` | **INT_ADD** | `(unique, 0x100014a4, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 1973 | `0x3c20b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1974 | `0x3c20b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100014a4, 8)` | Type cast without changing bit representation |
| 1975 | `0x3c20b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1976 | `0x3c20b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x3c20b4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x3c20b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x3c20b8` | **LOAD** | `(unique, 0x100014ac, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1980 | `0x3c20b8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100014ac, 8)` | Type cast without changing bit representation |
| 1981 | `0x3c20bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100014b4, 8)` | Load value from memory address |
| 1982 | `0x3c20bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1983 | `0x3c20bc` | **CAST** | `(unique, 0x100014b4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1984 | `0x3c20c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100014bc, 8)` | Load value from memory address |
| 1985 | `0x3c20c0` | **CAST** | `(unique, 0x100014bc, 8)` | `(unique, 0x100014ac, 8)` | Type cast without changing bit representation |
| 1986 | `0x3c20c4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 1987 | `0x3c20c4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100014c4, 4)` | Zero-extend integer to a larger bit-width |
| 1988 | `0x3c20c4` | **CAST** | `(unique, 0x100014c4, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 1989 | `0x3c20c8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4098, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1990 | `0x3c20c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x3c20c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x3c20c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x3c20c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x3c20c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x3c20c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x3c20c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x3c20c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x3c20c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x3c20c8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x3c20d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2001 | `0x3c20d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2002 | `0x3c20d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2003 | `0x3c20d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 2004 | `0x3c20d8` | **INT_ADD** | `(unique, 0x100014d0, 8)` | `(unique, 0x100014c8, 8), (const, 0x250, 8)` | Integer addition |
| 2005 | `0x3c20d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2006 | `0x3c20d8` | **CAST** | `(unique, 0x100014c8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2007 | `0x3c20d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100014d0, 8)` | Type cast without changing bit representation |
| 2008 | `0x3c20dc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 2009 | `0x3c20dc` | **INT_ADD** | `(unique, 0x100014e0, 8)` | `(unique, 0x100014d8, 8), (unique, 0x8800, 8)` | Integer addition |
| 2010 | `0x3c20dc` | **CAST** | `(unique, 0x100014d8, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 2011 | `0x3c20dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100014e0, 8)` | Type cast without changing bit representation |
| 2012 | `0x3c20e0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2013 | `0x3c20e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x3c20e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x3c20e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x3c20e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x3c20e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x3c20e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x3c20e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x3c20e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x3c20e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x3c20e0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x3c20e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 2024 | `0x3c20e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x3c20e4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x3c20e4` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2027 | `0x3c20e8` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 2028 | `0x3c20ec` | **PTRADD** | `(unique, 0x10000c81, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 2029 | `0x3c20ec` | **PTRSUB** | `(unique, 0x100014e8, 8)` | `(unique, 0x10000c81, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x3c20ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100014e8, 8)` | Type cast without changing bit representation |
| 2031 | `0x3c20f0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2032 | `0x3c20f0` | **CBRANCH** | `` | `(ram, 0x3c2098, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2033 | `0x3c20f0` | **COPY** | `(unique, 0x10000fac, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 2034 | `0x3c20f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x3c20f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x3c20f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x3c20f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x3c20f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x3c20f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x3c20f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x3c20f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x3c20f4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x3c20f4` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x3c20fc` | **INT_ADD** | `(unique, 0x100014f8, 8)` | `(unique, 0x100014f0, 8), (const, 0x250, 8)` | Integer addition |
| 2045 | `0x3c20fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2046 | `0x3c20fc` | **CAST** | `(unique, 0x100014f0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2047 | `0x3c20fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100014f8, 8)` | Type cast without changing bit representation |
| 2048 | `0x3c2100` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2049 | `0x3c2100` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x3c2100` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x3c2100` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x3c2100` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x3c2100` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x3c2100` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x3c2100` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x3c2100` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x3c2100` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x3c2100` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x3c210c` | **INT_ADD** | `(unique, 0x10001508, 8)` | `(unique, 0x10001500, 8), (const, 0x250, 8)` | Integer addition |
| 2060 | `0x3c210c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2061 | `0x3c210c` | **CAST** | `(unique, 0x10001500, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2062 | `0x3c210c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001508, 8)` | Type cast without changing bit representation |
| 2063 | `0x3c2110` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2064 | `0x3c2110` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x3c2110` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x3c2110` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x3c2110` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x3c2110` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x3c2110` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x3c2110` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x3c2110` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x3c2110` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x3c2110` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x3c211c` | **INT_ADD** | `(unique, 0x10001518, 8)` | `(unique, 0x10001510, 8), (const, 0x250, 8)` | Integer addition |
| 2075 | `0x3c211c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2076 | `0x3c211c` | **CAST** | `(unique, 0x10001510, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2077 | `0x3c211c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001518, 8)` | Type cast without changing bit representation |
| 2078 | `0x3c2120` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2079 | `0x3c2120` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x3c2120` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x3c2120` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x3c2120` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x3c2120` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x3c2120` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x3c2120` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x3c2120` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x3c2120` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x3c2120` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x3c2124` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2090 | `0x3c2124` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 2091 | `0x3c2124` | **COPY** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4)` | Direct copy/assignment of a value |
| 2092 | `0x3c2124` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2093 | `0x3c2144` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2094 | `0x3c2144` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 2095 | `0x3c2144` | **COPY** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4)` | Direct copy/assignment of a value |
| 2096 | `0x3c2144` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 2097 | `0x3c2144` | **COPY** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4)` | Direct copy/assignment of a value |
| 2098 | `0x3c2144` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_DIV | Unsigned integer division |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_REM | Unsigned integer remainder / modulo |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_d8 | (unique, 0x10000ff4, 8) | ? | — | 7951 | 10567 | 2616 |
| local_d8 | (unique, 0x10000ffc, 8) | ? | — | 7951 | 10568 | 2617 |
| local_d8 | (unique, 0x10001004, 8) | ? | — | 7951 | 10569 | 2618 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 776 | 7951 | 7175 |
| local_d0 | (unique, 0x100003ab, 8) | ? | — | 8010 | 9798 | 1788 |
| local_d0 | (register, 0x4040, 8) | ? | — | 2086 | 8017 | 5931 |
| local_d0 | (register, 0x4048, 8) | ? | — | 1846 | 8011 | 6165 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 714 | 10155 | 9441 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8020 | 10155 | 2135 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8020 | 9798 | 1778 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8010 | 8011 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8010 | 9798 | 1788 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2377 | 10332 | 7955 |
| local_b0 | (unique, 0x100003b3, 8) | ? | — | 8288 | 9799 | 1511 |
| local_b0 | (register, 0x4040, 8) | ? | — | 2079 | 8295 | 6216 |
| local_b0 | (register, 0x4050, 8) | ? | — | 1842 | 8289 | 6447 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 709 | 10154 | 9445 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8298 | 10154 | 1856 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8298 | 9799 | 1501 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1945 | 8289 | 6344 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8288 | 9799 | 1511 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2206 | 10154 | 7948 |
| local_98 | (unique, 0x100003c7, 8) | ? | — | 8461 | 9802 | 1341 |
| local_98 | (unique, 0x10000415, 8) | ? | — | 8477 | 9814 | 1337 |
| local_98 | (unique, 0x10000c9a, 8) | ? | — | 8484 | 10425 | 1941 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8450 | 8450 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8450 | 8451 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8451 | 8452 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8452 | 8453 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8453 | 8454 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8454 | 8508 | 54 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8455 | 8507 | 52 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8455 | 8455 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2750 | 8456 | 5706 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8456 | 8457 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8457 | 8458 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8458 | 8459 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8459 | 8460 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8460 | 8511 | 51 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8471 | 8511 | 40 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8471 | 8472 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8472 | 8511 | 39 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8505 | 9802 | 1297 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8470 | 8497 | 27 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8470 | 9802 | 1332 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8461 | 8462 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8462 | 8467 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8467 | 8468 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8468 | 8469 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8469 | 8498 | 29 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8463 | 8464 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8464 | 8465 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8465 | 8466 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8466 | 8498 | 32 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8498 | 8511 | 13 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8473 | 8500 | 27 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8473 | 8474 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8474 | 8475 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8475 | 8476 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8476 | 9814 | 1338 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8477 | 9814 | 1337 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8478 | 10514 | 2036 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8479 | 8509 | 30 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8479 | 8510 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8480 | 8510 | 30 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8480 | 8481 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8481 | 8482 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8482 | 8506 | 24 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8483 | 8506 | 23 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8483 | 10425 | 1942 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8484 | 8485 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8485 | 10425 | 1940 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8486 | 8502 | 16 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8486 | 8508 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8487 | 8508 | 21 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8487 | 8488 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8488 | 8517 | 29 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8489 | 8517 | 28 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8489 | 8490 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8490 | 8517 | 27 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8491 | 8516 | 25 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8491 | 8492 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8492 | 8493 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8493 | 8493 | 0 |
| local_88 | (unique, 0x100003d7, 8) | ? | — | 8599 | 9804 | 1205 |
| local_88 | (unique, 0x10000425, 8) | ? | — | 8615 | 9816 | 1201 |
| local_88 | (unique, 0x10000caa, 8) | ? | — | 8622 | 10427 | 1805 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8588 | 8588 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8588 | 8589 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8589 | 8590 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8590 | 8591 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8591 | 8592 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8592 | 8646 | 54 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8593 | 8645 | 52 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8593 | 8593 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2744 | 8594 | 5850 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8594 | 8651 | 57 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8632 | 8651 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8632 | 8651 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8595 | 8650 | 55 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8595 | 8596 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8596 | 8597 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8597 | 8598 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8598 | 10583 | 1985 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8609 | 8649 | 40 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8609 | 8610 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8610 | 8649 | 39 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1662 | 8643 | 6981 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8643 | 9804 | 1161 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8608 | 8635 | 27 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8608 | 9804 | 1196 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8599 | 8600 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8600 | 8605 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8605 | 8606 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8606 | 8607 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8607 | 8636 | 29 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8601 | 8602 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8602 | 8603 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8603 | 8604 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8604 | 8636 | 32 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8636 | 10551 | 1915 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8611 | 10586 | 1975 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8611 | 8612 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8612 | 8613 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8613 | 8614 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8614 | 9816 | 1202 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8615 | 9816 | 1201 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8616 | 8648 | 32 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8617 | 8647 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8617 | 8648 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8618 | 8648 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8618 | 8619 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8619 | 8620 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8620 | 8644 | 24 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8621 | 8644 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8621 | 10427 | 1806 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8622 | 8623 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8623 | 10427 | 1804 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8624 | 8640 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8624 | 8646 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8625 | 8646 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8625 | 8626 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8626 | 8655 | 29 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8627 | 8655 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8627 | 8628 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8628 | 8655 | 27 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8629 | 8654 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8629 | 8630 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8630 | 8631 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 8631 | 8631 | 0 |
| local_a4 | (unique, 0x100003bb, 4) | ? | — | 2053 | 10641 | 8588 |
| local_a4 | (register, 0x4098, 4) | ? | — | 8367 | 10156 | 1789 |
| local_a4 | (register, 0x4098, 4) | ? | — | 6831 | 10156 | 3325 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 8367 | 9800 | 1433 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 9800 | 10574 | 774 |
| local_a0 | (unique, 0x100003bf, 8) | ? | — | 8392 | 9801 | 1409 |
| local_a0 | (unique, 0x1000040d, 8) | ? | — | 8408 | 9813 | 1405 |
| local_a0 | (unique, 0x10001020, 8) | ? | — | 8396 | 10575 | 2179 |
| local_a0 | (unique, 0x10001028, 8) | ? | — | 8399 | 10576 | 2177 |
| local_a0 | (unique, 0x10001050, 8) | ? | — | 8433 | 10581 | 2148 |
| local_a0 | (unique, 0x10001058, 8) | ? | — | 8436 | 10582 | 2146 |
| local_a0 | (register, 0x4040, 8) | ? | — | 1151 | 8415 | 7264 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 444 | 8439 | 7995 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8386 | 8438 | 52 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8386 | 8387 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8387 | 8388 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8388 | 8389 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8389 | 8390 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8390 | 8391 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8391 | 10577 | 2186 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8402 | 8442 | 40 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8402 | 8403 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8403 | 8442 | 39 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8436 | 9801 | 1365 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8401 | 8428 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8401 | 9801 | 1400 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8392 | 8393 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8393 | 8398 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8398 | 8398 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8399 | 8400 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8400 | 8429 | 29 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8394 | 8395 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8395 | 8395 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8396 | 8397 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8397 | 8429 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8429 | 10539 | 2110 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8404 | 10580 | 2176 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8404 | 8405 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8405 | 8406 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8406 | 8407 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8407 | 9813 | 1406 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8408 | 9813 | 1405 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8409 | 8441 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8410 | 8440 | 30 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8410 | 8441 | 31 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8411 | 8441 | 30 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8411 | 8412 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8412 | 8413 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1001 | 10536 | 9535 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8414 | 8437 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8414 | 10589 | 2175 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8415 | 8416 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8416 | 10588 | 2172 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8417 | 8433 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8417 | 8439 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8418 | 8439 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8418 | 8419 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8419 | 8448 | 29 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8420 | 8448 | 28 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8420 | 8421 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8421 | 8448 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8422 | 8447 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8422 | 8423 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8423 | 8424 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8424 | 8424 | 0 |
| local_68 | (unique, 0x100003f7, 8) | ? | — | 8875 | 9808 | 933 |
| local_68 | (unique, 0x1000044d, 8) | ? | — | 8891 | 9821 | 930 |
| local_68 | (unique, 0x10000cca, 8) | ? | — | 8898 | 10431 | 1533 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8864 | 8864 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8864 | 8865 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8865 | 8866 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8866 | 8867 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8867 | 8868 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8868 | 8922 | 54 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8869 | 8921 | 52 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8869 | 8869 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 546 | 8870 | 8324 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8870 | 8927 | 57 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8908 | 8927 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8908 | 8927 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8871 | 8926 | 55 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8871 | 8872 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8872 | 8873 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8873 | 8874 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8874 | 8925 | 51 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8885 | 8925 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8885 | 8886 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8886 | 8925 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8919 | 9808 | 889 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8884 | 8911 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8884 | 9808 | 924 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8875 | 8876 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8876 | 8881 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8881 | 8882 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8882 | 8883 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8883 | 8912 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8877 | 8878 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8878 | 8879 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8879 | 8880 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8880 | 8912 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8912 | 8925 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8887 | 8914 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8887 | 8888 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8888 | 8889 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8889 | 8890 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8890 | 10587 | 1697 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8891 | 9821 | 930 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8892 | 8924 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8893 | 8923 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8893 | 8924 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8894 | 8924 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8894 | 8895 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8895 | 8896 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8896 | 8920 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8897 | 8920 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8897 | 10431 | 1534 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8898 | 8899 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8899 | 10431 | 1532 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8900 | 8916 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8900 | 8922 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8901 | 8922 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8901 | 8902 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8902 | 8931 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8903 | 8931 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8903 | 8904 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8904 | 8931 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8905 | 8930 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8905 | 8906 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8906 | 8907 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 8907 | 8907 | 0 |
| buildMesh | (register, 0x4000, 8) | ? | — | 10159 | 10203 | 44 |
| data | (register, 0x4008, 8) | ? | — | 60 | 4895 | 4835 |
| maintainWinding | (register, 0x4010, 4) | ? | — | 60 | 60 | 0 |
| pTVar43 | (unique, 0x10000396, 8) | ? | — | 1670 | 10544 | 8874 |
| pTVar43 | (register, 0x40b0, 8) | ? | — | 1667 | 9794 | 8127 |
| pTVar43 | (register, 0x40b0, 8) | ? | — | 2004 | 9794 | 7790 |
| TVar42 | (unique, 0x10000f8c, 8) | ? | — | 6383 | 10549 | 4166 |
| TVar42 | (unique, 0x10000f9c, 8) | ? | — | 6383 | 10551 | 4168 |
| TVar42 | (unique, 0x10001060, 8) | ? | — | 6383 | 10583 | 4200 |
| TVar42 | (unique, 0x10001068, 8) | ? | — | 8638 | 10584 | 1946 |
| TVar42 | (unique, 0x10001078, 8) | ? | — | 8638 | 10586 | 1948 |
| TVar42 | (register, 0x40b0, 8) | ? | — | 737 | 10253 | 9516 |
| TVar42 | (register, 0x40b0, 8) | ? | — | 820 | 10584 | 9764 |
| pRVar41 | (unique, 0x23700, 8) | ? | — | 6341 | 10716 | 4375 |
| pRVar41 | (unique, 0x23700, 8) | ? | — | 6341 | 10729 | 4388 |
| pRVar41 | (register, 0x40a0, 8) | ? | — | 6341 | 10718 | 4377 |
| pEVar40 | (unique, 0x10000445, 8) | ? | — | 927 | 10380 | 9453 |
| pEVar40 | (unique, 0x10001080, 8) | ? | — | 9820 | 10587 | 767 |
| pEVar40 | (register, 0x40a0, 8) | ? | — | 932 | 9820 | 8888 |
| uVar44 | (register, 0x40c0, 4) | ? | — | 1707 | 10572 | 8865 |
| strip_00 | (register, 0x4000, 8) | ? | — | 890 | 10637 | 9747 |
| pRVar12 | (unique, 0xe300, 8) | ? | — | 1093 | 10468 | 9375 |
| pRVar12 | (unique, 0x10000404, 8) | ? | — | 9811 | 10467 | 656 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 658 | 10632 | 9974 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 695 | 10640 | 9945 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 2492 | 10650 | 8158 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 2547 | 9811 | 7264 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 2325 | 10658 | 8333 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 785 | 10666 | 9881 |
| strip | (register, 0x4000, 8) | ? | — | 922 | 10629 | 9707 |
| ppTVar11 | (register, 0x4000, 8) | ? | — | 554 | 10547 | 9993 |
| pRVar16 | (register, 0x4000, 8) | ? | — | 1324 | 10415 | 9091 |
| plVar15 | (unique, 0x23700, 8) | ? | — | 5889 | 10405 | 4516 |
| plVar15 | (unique, 0x23700, 8) | ? | — | 5889 | 10407 | 4518 |
| plVar15 | (unique, 0x10000eb4, 8) | ? | — | 5497 | 10522 | 5025 |
| plVar15 | (unique, 0x10000ebc, 8) | ? | — | 5497 | 10523 | 5026 |
| plVar15 | (unique, 0x10000f0c, 8) | ? | — | 5634 | 10533 | 4899 |
| plVar15 | (unique, 0x10000f14, 8) | ? | — | 5634 | 10534 | 4900 |
| plVar15 | (unique, 0x10000fa4, 8) | ? | — | 6395 | 10552 | 4157 |
| plVar15 | (unique, 0x10000fac, 8) | ? | — | 6395 | 10553 | 4158 |
| plVar15 | (register, 0x4000, 8) | ? | — | 1054 | 10694 | 9640 |
| plVar15 | (register, 0x4048, 8) | ? | — | 1294 | 10409 | 9115 |
| plVar15 | (register, 0x4050, 8) | ? | — | 501 | 10211 | 9710 |
| plVar15 | (register, 0x4068, 8) | ? | — | 1558 | 10407 | 8849 |
| plVar15 | (register, 0x40b8, 8) | ? | — | 1402 | 10420 | 9018 |
| pTVar14 | (register, 0x4000, 8) | ? | — | 6361 | 10655 | 4294 |
| pTVar14 | (register, 0x4000, 8) | ? | — | 6361 | 10647 | 4286 |
| pTVar14 | (register, 0x40a8, 8) | ? | — | 6361 | 10569 | 4208 |
| TVar13 | (unique, 0x10000f24, 8) | ? | — | 6304 | 10536 | 4232 |
| TVar13 | (unique, 0x10000f2c, 8) | ? | — | 6307 | 10537 | 4230 |
| TVar13 | (unique, 0x10000f3c, 8) | ? | — | 6307 | 10539 | 4232 |
| TVar13 | (unique, 0x10001030, 8) | ? | — | 6307 | 10577 | 4270 |
| TVar13 | (unique, 0x10001038, 8) | ? | — | 8431 | 10578 | 2147 |
| TVar13 | (unique, 0x10001048, 8) | ? | — | 8431 | 10580 | 2149 |
| TVar13 | (register, 0x4000, 8) | ? | — | 10242 | 10663 | 421 |
| TVar13 | (register, 0x4098, 8) | ? | — | 6307 | 10582 | 4275 |
| TVar13 | (register, 0x4098, 8) | ? | — | 6304 | 10398 | 4094 |
| TVar13 | (register, 0x4098, 8) | ? | — | 1131 | 6304 | 5173 |
| uVar20 | (unique, 0xab00, 8) | ? | — | 304 | 10189 | 9885 |
| uVar20 | (unique, 0x10000efc, 8) | ? | — | 5605 | 10531 | 4926 |
| uVar20 | (unique, 0x10000f04, 8) | ? | — | 5605 | 10532 | 4927 |
| uVar20 | (register, 0x4040, 8) | ? | — | 587 | 5335 | 4748 |
| uVar20 | (register, 0x4040, 8) | ? | — | 561 | 5335 | 4774 |
| uVar20 | (register, 0x4040, 8) | ? | — | 587 | 5335 | 4748 |
| uVar20 | (register, 0x4040, 8) | ? | — | 1086 | 10468 | 9382 |
| uVar20 | (register, 0x4040, 8) | ? | — | 1082 | 5321 | 4239 |
| uVar20 | (register, 0x4040, 8) | ? | — | 1101 | 5321 | 4220 |
| uVar20 | (register, 0x4050, 8) | ? | — | 1803 | 5605 | 3802 |
| uVar20 | (register, 0x4050, 8) | ? | — | 1803 | 10531 | 8728 |
| uVar20 | (register, 0x40a0, 8) | ? | — | 970 | 6333 | 5363 |
| uVar20 | (register, 0x40a0, 8) | ? | — | 959 | 6333 | 5374 |
| uVar20 | (register, 0x40a0, 8) | ? | — | 970 | 6333 | 5363 |
| uVar19 | (register, 0x4040, 8) | ? | — | 262 | 267 | 5 |
| uVar19 | (register, 0x5000, 8) | ? | — | 2738 | 10623 | 7885 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 1712 | 10557 | 8845 |
| uVar18 | (unique, 0x48f00, 4) | ? | — | 2090 | 10314 | 8224 |
| uVar18 | (unique, 0x48f00, 4) | ? | — | 2379 | 7057 | 4678 |
| uVar18 | (unique, 0x48f00, 4) | ? | — | 2494 | 9809 | 7315 |
| uVar18 | (unique, 0x48f00, 4) | ? | — | 746 | 747 | 1 |
| uVar18 | (unique, 0x78c00, 4) | ? | — | 2542 | 9809 | 7267 |
| uVar18 | (unique, 0x78c00, 4) | ? | — | 2474 | 2482 | 8 |
| uVar18 | (unique, 0x100003ff, 4) | ? | — | 2497 | 9809 | 7312 |
| uVar18 | (unique, 0x10000471, 4) | ? | — | 10151 | 10153 | 2 |
| uVar18 | (unique, 0x10000fb4, 4) | ? | — | 6852 | 10554 | 3702 |
| uVar18 | (unique, 0x10000fb8, 4) | ? | — | 6852 | 10555 | 3703 |
| uVar18 | (unique, 0x10000fbc, 4) | ? | — | 6852 | 10556 | 3704 |
| uVar18 | (unique, 0x10000fc0, 4) | ? | — | 6852 | 10557 | 3705 |
| uVar18 | (unique, 0x10000fc4, 4) | ? | — | 6852 | 10558 | 3706 |
| uVar18 | (register, 0x4040, 4) | ? | — | 2256 | 10153 | 7897 |
| uVar18 | (register, 0x4040, 4) | ? | — | 10152 | 10153 | 1 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 95 | 6766 | 6671 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 312 | 6796 | 6484 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 516 | 6819 | 6303 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 637 | 685 | 48 |
| uVar17 | (unique, 0x23d00, 4) | ? | — | 234 | 6785 | 6551 |
| uVar17 | (unique, 0x34700, 4) | ? | — | 3552 | 6785 | 3233 |
| uVar17 | (unique, 0x34700, 4) | ? | — | 2619 | 3552 | 933 |
| uVar17 | (unique, 0x1000034c, 4) | ? | — | 731 | 7059 | 6328 |
| uVar17 | (register, 0x4040, 4) | ? | — | 73 | 6766 | 6693 |
| uVar17 | (register, 0x4040, 4) | ? | — | 6765 | 6766 | 1 |
| uVar17 | (register, 0x4040, 4) | ? | — | 506 | 6819 | 6313 |
| uVar17 | (register, 0x4040, 4) | ? | — | 6818 | 6819 | 1 |
| uVar17 | (register, 0x4040, 4) | ? | — | 731 | 7059 | 6328 |
| uVar17 | (register, 0x4048, 4) | ? | — | 294 | 6796 | 6502 |
| uVar17 | (register, 0x4048, 4) | ? | — | 6795 | 6796 | 1 |
| uVar17 | (register, 0x4048, 4) | ? | — | 6794 | 6795 | 1 |
| uVar17 | (register, 0x4060, 4) | ? | — | 243 | 6785 | 6542 |
| uVar17 | (register, 0x4060, 4) | ? | — | 2619 | 6784 | 4165 |
| uVar17 | (register, 0x4060, 4) | ? | — | 6784 | 6788 | 4 |
| uVar17 | (register, 0x4060, 4) | ? | — | 6785 | 6786 | 1 |
| uVar17 | (register, 0x40a0, 4) | ? | — | 6834 | 7059 | 225 |
| uVar17 | (register, 0x40a0, 4) | ? | — | 2288 | 7059 | 4771 |
| lVar24 | (unique, 0x23700, 8) | ? | — | 2020 | 5326 | 3306 |
| lVar24 | (unique, 0x10000ecc, 8) | ? | — | 5506 | 10525 | 5019 |
| lVar24 | (unique, 0x10000ed4, 8) | ? | — | 5507 | 10526 | 5019 |
| lVar24 | (unique, 0x10000edc, 8) | ? | — | 5506 | 10527 | 5021 |
| lVar24 | (register, 0x4040, 8) | ? | — | 2020 | 10445 | 8425 |
| lVar24 | (register, 0x4040, 8) | ? | — | 1658 | 5326 | 3668 |
| lVar24 | (register, 0x4040, 8) | ? | — | 1291 | 10408 | 9117 |
| lVar24 | (register, 0x4040, 8) | ? | — | 5344 | 5345 | 1 |
| lVar24 | (register, 0x4040, 8) | ? | — | 1274 | 5344 | 4070 |
| lVar24 | (register, 0x4040, 8) | ? | — | 1533 | 10535 | 9002 |
| lVar24 | (register, 0x4048, 8) | ? | — | 203 | 5507 | 5304 |
| lVar24 | (register, 0x4048, 8) | ? | — | 2610 | 5506 | 2896 |
| lVar24 | (register, 0x4048, 8) | ? | — | 153 | 10526 | 10373 |
| lVar24 | (register, 0x4048, 8) | ? | — | 1341 | 1377 | 36 |
| lVar24 | (register, 0x4058, 8) | ? | — | 1086 | 1106 | 20 |
| uVar23 | (unique, 0x48f00, 4) | ? | — | 1851 | 10272 | 8421 |
| uVar23 | (unique, 0x10000479, 4) | ? | — | 10148 | 10150 | 2 |
| uVar23 | (unique, 0x1000100c, 4) | ? | — | 8359 | 10570 | 2211 |
| uVar23 | (unique, 0x10001010, 4) | ? | — | 8359 | 10571 | 2212 |
| uVar23 | (unique, 0x10001014, 4) | ? | — | 8359 | 10572 | 2213 |
| uVar23 | (unique, 0x10001018, 4) | ? | — | 8359 | 10573 | 2214 |
| uVar23 | (unique, 0x1000101c, 4) | ? | — | 8359 | 10574 | 2215 |
| uVar23 | (register, 0x4048, 4) | ? | — | 2250 | 10150 | 7900 |
| uVar23 | (register, 0x4048, 4) | ? | — | 10149 | 10150 | 1 |
| uVar22 | (unique, 0x10000461, 4) | ? | — | 10145 | 10147 | 2 |
| uVar22 | (register, 0x4048, 4) | ? | — | 1786 | 10147 | 8361 |
| uVar22 | (register, 0x4048, 4) | ? | — | 10146 | 10147 | 1 |
| uVar21 | (unique, 0x22f00, 4) | ? | — | 1098 | 1111 | 13 |
| uVar21 | (unique, 0x24300, 4) | ? | — | 1258 | 1267 | 9 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 90 | 6769 | 6679 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 125 | 156 | 31 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 274 | 6792 | 6518 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 379 | 6792 | 6413 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 511 | 6822 | 6311 |
| uVar21 | (register, 0x4040, 4) | ? | — | 400 | 6791 | 6391 |
| uVar21 | (register, 0x4040, 4) | ? | — | 292 | 6792 | 6500 |
| uVar21 | (register, 0x4048, 4) | ? | — | 112 | 6769 | 6657 |
| uVar21 | (register, 0x4048, 4) | ? | — | 6769 | 6770 | 1 |
| uVar21 | (register, 0x40e0, 4) | ? | — | 554 | 6822 | 6268 |
| uVar21 | (register, 0x40e0, 4) | ? | — | 6822 | 6826 | 4 |
| ppEVar28 | (unique, 0x10000e84, 8) | ? | — | 5465 | 10516 | 5051 |
| ppEVar28 | (unique, 0x10000e8c, 8) | ? | — | 5465 | 10517 | 5052 |
| ppEVar28 | (unique, 0x10000e94, 8) | ? | — | 5465 | 10518 | 5053 |
| ppEVar28 | (register, 0x4048, 8) | ? | — | 1846 | 5465 | 3619 |
| ppTVar27 | (unique, 0x23700, 8) | ? | — | 5493 | 10225 | 4732 |
| ppTVar27 | (unique, 0x10000e9c, 8) | ? | — | 5471 | 10519 | 5048 |
| ppTVar27 | (unique, 0x10000ea4, 8) | ? | — | 5471 | 10520 | 5049 |
| ppTVar27 | (unique, 0x10000eac, 8) | ? | — | 5493 | 10521 | 5028 |
| ppTVar27 | (unique, 0x10000f7c, 8) | ? | — | 6372 | 10547 | 4175 |
| ppTVar27 | (unique, 0x10000f84, 8) | ? | — | 6372 | 10548 | 4176 |
| ppTVar27 | (register, 0x4048, 8) | ? | — | 563 | 10225 | 9662 |
| ppTVar27 | (register, 0x4048, 8) | ? | — | 1802 | 10293 | 8491 |
| ppTVar27 | (register, 0x40a8, 8) | ? | — | 963 | 10381 | 9418 |
| pTVar26 | (unique, 0x10000f54, 8) | ? | — | 6360 | 10542 | 4182 |
| pTVar26 | (unique, 0x10000f5c, 8) | ? | — | 6360 | 10543 | 4183 |
| pTVar26 | (unique, 0x10000f64, 8) | ? | — | 6360 | 10544 | 4184 |
| pTVar26 | (unique, 0x10000f6c, 8) | ? | — | 6360 | 10545 | 4185 |
| pTVar26 | (unique, 0x10000f74, 8) | ? | — | 6360 | 10546 | 4186 |
| pTVar26 | (register, 0x4048, 8) | ? | — | 1743 | 10476 | 8733 |
| pTVar26 | (register, 0x4050, 8) | ? | — | 1761 | 10478 | 8717 |
| lVar25 | (unique, 0x48700, 8) | ? | — | 1558 | 1572 | 14 |
| lVar25 | (register, 0x4048, 8) | ? | — | 198 | 10527 | 10329 |
| pTVar32 | (unique, 0x1000039f, 8) | ? | — | 2198 | 10542 | 8344 |
| pTVar32 | (register, 0x4050, 8) | ? | — | 600 | 10229 | 9629 |
| pTVar32 | (register, 0x4050, 8) | ? | — | 575 | 10222 | 9647 |
| pTVar32 | (register, 0x4050, 8) | ? | — | 583 | 5624 | 5041 |
| pTVar32 | (register, 0x40a8, 8) | ? | — | 6368 | 9796 | 3428 |
| pTVar32 | (register, 0x40a8, 8) | ? | — | 1653 | 6368 | 4715 |
| pTVar32 | (register, 0x40a8, 8) | ? | — | 9796 | 10546 | 750 |
| uVar31 | (unique, 0x23700, 8) | ? | — | 168 | 5639 | 5471 |
| uVar31 | (unique, 0x23700, 8) | ? | — | 2600 | 5639 | 3039 |
| uVar31 | (unique, 0x23700, 8) | ? | — | 1207 | 6381 | 5174 |
| uVar31 | (unique, 0x10000f44, 8) | ? | — | 6309 | 10540 | 4231 |
| uVar31 | (unique, 0x10000f4c, 8) | ? | — | 6309 | 10541 | 4232 |
| uVar31 | (register, 0x4050, 8) | ? | — | 141 | 160 | 19 |
| uVar31 | (register, 0x4050, 8) | ? | — | 2600 | 10168 | 7568 |
| uVar31 | (register, 0x4050, 8) | ? | — | 2633 | 5639 | 3006 |
| uVar31 | (register, 0x4098, 8) | ? | — | 6309 | 10172 | 3863 |
| uVar31 | (register, 0x40b0, 8) | ? | — | 1207 | 10384 | 9177 |
| uVar31 | (register, 0x40b0, 8) | ? | — | 451 | 6381 | 5930 |
| uVar31 | (register, 0x40b0, 8) | ? | — | 1451 | 6385 | 4934 |
| uVar31 | (register, 0x40b0, 8) | ? | — | 1389 | 6385 | 4996 |
| uVar31 | (register, 0x40b0, 8) | ? | — | 1451 | 6385 | 4934 |
| iVar30 | (unique, 0x23d00, 4) | ? | — | 1594 | 7015 | 5421 |
| iVar30 | (register, 0x4050, 4) | ? | — | 1594 | 7015 | 5421 |
| iVar30 | (register, 0x4050, 4) | ? | — | 7014 | 7015 | 1 |
| uVar29 | (unique, 0x10000469, 4) | ? | — | 10142 | 10144 | 2 |
| uVar29 | (register, 0x4050, 4) | ? | — | 1780 | 10144 | 8364 |
| uVar29 | (register, 0x4050, 4) | ? | — | 10143 | 10144 | 1 |
| iVar36 | (unique, 0x22f00, 4) | ? | — | 1615 | 7021 | 5406 |
| iVar36 | (unique, 0x34700, 4) | ? | — | 234 | 6775 | 6541 |
| iVar36 | (unique, 0x34700, 4) | ? | — | 227 | 3547 | 3320 |
| iVar36 | (unique, 0x79a00, 4) | ? | — | 1956 | 10561 | 8605 |
| iVar36 | (unique, 0x10000fc8, 4) | ? | — | 6884 | 10559 | 3675 |
| iVar36 | (unique, 0x10000fcc, 4) | ? | — | 6884 | 10560 | 3676 |
| iVar36 | (unique, 0x10000fd0, 4) | ? | — | 6884 | 10561 | 3677 |
| iVar36 | (unique, 0x10000fd4, 4) | ? | — | 6884 | 10562 | 3678 |
| iVar36 | (unique, 0x10000fd8, 4) | ? | — | 6884 | 10563 | 3679 |
| iVar36 | (register, 0x4060, 4) | ? | — | 1587 | 7021 | 5434 |
| iVar36 | (register, 0x4060, 4) | ? | — | 7020 | 7021 | 1 |
| iVar36 | (register, 0x4068, 4) | ? | — | 227 | 6775 | 6548 |
| iVar36 | (register, 0x4068, 4) | ? | — | 6774 | 6775 | 1 |
| lVar35 | (unique, 0x10000f1c, 8) | ? | — | 6042 | 10535 | 4493 |
| lVar35 | (register, 0x4040, 8) | ? | — | 1295 | 5340 | 4045 |
| lVar35 | (register, 0x4040, 8) | ? | — | 1291 | 5340 | 4049 |
| lVar35 | (register, 0x4040, 8) | ? | — | 1295 | 5340 | 4045 |
| lVar35 | (register, 0x4060, 8) | ? | — | 187 | 5821 | 5634 |
| lVar35 | (register, 0x4060, 8) | ? | — | 160 | 5821 | 5661 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buildMesh | RpBuildMesh * | 1 |
| data | void * | 1 |
| maintainWinding | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| buildMesh | RpBuildMesh * | (register, 0x4000, 8) |
| strip_00 | TriStripListEntry * | (register, 0x4000, 8) |
| pRVar12 | RwUInt16 * | (register, 0x4000, 8) |
| pRVar12 | RwUInt16 * | (register, 0x4000, 8) |
| pRVar12 | RwUInt16 * | (register, 0x4000, 8) |
| pRVar12 | RwUInt16 * | (register, 0x4000, 8) |
| pRVar12 | RwUInt16 * | (register, 0x4000, 8) |
| pRVar12 | RwUInt16 * | (register, 0x4000, 8) |
| strip | TriStripListEntry * | (register, 0x4000, 8) |
| ppTVar11 | TriBinEntry * * | (register, 0x4000, 8) |
| pRVar16 | RpMeshHeader * | (register, 0x4000, 8) |
| plVar15 | long * | (register, 0x4000, 8) |
| pTVar14 | TriStripListEntry * | (register, 0x4000, 8) |
| pTVar14 | TriStripListEntry * | (register, 0x4000, 8) |
| TVar13 | /DWARF/bameshop.cpp/TriStripList pack() Structure TriStripList {    0   TriStripListEntry *   8   head   "" } Length: 8 Alignment: 8  | (register, 0x4000, 8) |
| __base | long * | (register, 0x4000, 8) |
| triList | RpBuildMeshTriangle * | (register, 0x4000, 8) |
| pRVar10 | RwFreeList * | (register, 0x4000, 8) |
| puVar9 | undefined8 * | (register, 0x4000, 8) |
| plVar8 | long * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3c1804 | STORE@0x3c1c70, STORE@0x3c1b94, STORE@0x3c1844 |
| local_d0 | (unique, 0x100003ab, 8) | 0x3c18c4 | MULTIEQUAL@0x3c18bc, MULTIEQUAL@0x3c197c, MULTIEQUAL@0x3c1a90 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x3c1804 | MULTIEQUAL@0x3c1804, MULTIEQUAL@0x3c18bc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x3c18bc | MULTIEQUAL@0x3c18c4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x3c18dc | MULTIEQUAL@0x3c197c, MULTIEQUAL@0x3c197c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x3c197c | MULTIEQUAL@0x3c18c4, MULTIEQUAL@0x3c197c, MULTIEQUAL@0x3c18dc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x3c1a90 | MULTIEQUAL@0x3c1804, PTRSUB@0x3c1b2c, PTRSUB@0x3c1b44, CALL@0x3c1c14 |
| local_b0 | (unique, 0x100003b3, 8) | 0x3c18c4 | MULTIEQUAL@0x3c18bc, MULTIEQUAL@0x3c197c, MULTIEQUAL@0x3c1a90 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x3c1804 | MULTIEQUAL@0x3c1804, MULTIEQUAL@0x3c18bc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x3c18bc | MULTIEQUAL@0x3c18c4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x3c18dc | MULTIEQUAL@0x3c197c, MULTIEQUAL@0x3c197c, CALL@0x3c1950 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x3c197c | MULTIEQUAL@0x3c18c4, MULTIEQUAL@0x3c197c, MULTIEQUAL@0x3c18dc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x3c1a90 | MULTIEQUAL@0x3c1804, CALL@0x3c1b20 |
| local_98 | (unique, 0x100003c7, 8) | 0x3c18c4 | MULTIEQUAL@0x3c18bc, MULTIEQUAL@0x3c197c, INDIRECT@0x3c1b08 |
| local_98 | (unique, 0x10000415, 8) | 0x3c1d90 | INDIRECT@0x3c1da4, INDIRECT@0x3c1db4 |
| local_98 | (unique, 0x10000c9a, 8) | 0x3c1ed4 | INDIRECT@0x3c1eec, MULTIEQUAL@0x3c1f20 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c1684 | INDIRECT@0x3c1698 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c1804 | MULTIEQUAL@0x3c18bc, INDIRECT@0x3c182c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c18bc | MULTIEQUAL@0x3c18c4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c197c | MULTIEQUAL@0x3c18c4, MULTIEQUAL@0x3c197c, INDIRECT@0x3c1950 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c1d04 | MULTIEQUAL@0x3c1804, MULTIEQUAL@0x3c1d1c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c1d1c | INDIRECT@0x3c1d28 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c1dd4 | INDIRECT@0x3c1de4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c1dfc | INDIRECT@0x3c1e04 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c1e38 | INDIRECT@0x3c1e4c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c1f20 | INDIRECT@0x3c1f2c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c1f4c | INDIRECT@0x3c1f64 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c2098 | INDIRECT@0x3c20c8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c20f4 | INDIRECT@0x3c2100 |
| local_88 | (unique, 0x100003d7, 8) | 0x3c18c4 | MULTIEQUAL@0x3c18bc, MULTIEQUAL@0x3c197c, INDIRECT@0x3c1b08 |
| local_88 | (unique, 0x10000425, 8) | 0x3c1d90 | INDIRECT@0x3c1da4, INDIRECT@0x3c1db4 |
| local_88 | (unique, 0x10000caa, 8) | 0x3c1ed4 | INDIRECT@0x3c1eec, MULTIEQUAL@0x3c1f20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c1684 | INDIRECT@0x3c1698 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c1710 | INDIRECT@0x3c1740 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c174c | INDIRECT@0x3c1770 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c1804 | INDIRECT@0x3c182c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c18bc | MULTIEQUAL@0x3c18c4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c197c | MULTIEQUAL@0x3c18c4, MULTIEQUAL@0x3c197c, INDIRECT@0x3c1950 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c1d04 | MULTIEQUAL@0x3c1804, COPY@0x3c1d08 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c1dd4 | INDIRECT@0x3c1de4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c1dfc | INDIRECT@0x3c1e04 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c1e38 | INDIRECT@0x3c1e4c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c1f20 | INDIRECT@0x3c1f2c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c1f4c | INDIRECT@0x3c1f64 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c2098 | INDIRECT@0x3c20c8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c20f4 | INDIRECT@0x3c2100 |
| local_a4 | (unique, 0x100003bb, 4) | 0x3c18c4 | MULTIEQUAL@0x3c1804, MULTIEQUAL@0x3c18bc, COPY@0x3c18d8, INT_LESS@0x3c1a6c, CAST@0x3c1a... |
| local_a4 | (register, 0x4098, 4) | 0x3c1804 | MULTIEQUAL@0x3c1804, MULTIEQUAL@0x3c18bc |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3c18bc | MULTIEQUAL@0x3c18c4 |
| local_a0 | (unique, 0x100003bf, 8) | 0x3c18c4 | MULTIEQUAL@0x3c18bc, MULTIEQUAL@0x3c197c, INDIRECT@0x3c1b08 |
| local_a0 | (unique, 0x1000040d, 8) | 0x3c1d90 | INDIRECT@0x3c1da4, INDIRECT@0x3c1db4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c1684 | INDIRECT@0x3c1698 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c1804 | INDIRECT@0x3c182c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c18bc | MULTIEQUAL@0x3c18c4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c197c | MULTIEQUAL@0x3c18c4, MULTIEQUAL@0x3c197c, INDIRECT@0x3c1950 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c1d04 | MULTIEQUAL@0x3c1804, COPY@0x3c1d08 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c1dd4 | INDIRECT@0x3c1de4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c1dfc | INDIRECT@0x3c1e04 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c1e38 | INDIRECT@0x3c1e4c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c1f20 | INDIRECT@0x3c1f2c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c1f4c | INDIRECT@0x3c1f64 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c2098 | INDIRECT@0x3c20c8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c20f4 | INDIRECT@0x3c2100 |
| local_68 | (unique, 0x100003f7, 8) | 0x3c18c4 | MULTIEQUAL@0x3c18bc, MULTIEQUAL@0x3c197c, INDIRECT@0x3c1b08 |
| local_68 | (unique, 0x1000044d, 8) | 0x3c1d90 | INDIRECT@0x3c1da4, INDIRECT@0x3c1db4 |
| local_68 | (unique, 0x10000cca, 8) | 0x3c1ed4 | INDIRECT@0x3c1eec, MULTIEQUAL@0x3c1f20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c1684 | INDIRECT@0x3c1698 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c1710 | INDIRECT@0x3c1740 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c174c | INDIRECT@0x3c1770 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c1804 | MULTIEQUAL@0x3c18bc, INDIRECT@0x3c182c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c18bc | MULTIEQUAL@0x3c18c4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c197c | MULTIEQUAL@0x3c18c4, MULTIEQUAL@0x3c197c, INDIRECT@0x3c1950 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c1d04 | MULTIEQUAL@0x3c1804, MULTIEQUAL@0x3c1d1c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c1d1c | INDIRECT@0x3c1d28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c1dd4 | INDIRECT@0x3c1de4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c1dfc | INDIRECT@0x3c1e04 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c1e38 | INDIRECT@0x3c1e4c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c1f20 | INDIRECT@0x3c1f2c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c1f4c | INDIRECT@0x3c1f64 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c2098 | INDIRECT@0x3c20c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c20f4 | INDIRECT@0x3c2100 |
| pTVar43 | (unique, 0x10000396, 8) | 0x3c18c4 | INT_NOTEQUAL@0x3c18c4, PTRSUB@0x3c18cc, PTRSUB@0x3c18d0, PTRSUB@0x3c18d4, PTRSUB@0x3c19... |
| TVar42 | (unique, 0x10001078, 8) | 0x3c1d1c | COPY@0x3c1d1c |
| TVar42 | (register, 0x40b0, 8) | 0x3c1804 | INT_NOTEQUAL@0x3c1804, PTRSUB@0x3c1818, PTRSUB@0x3c1880, PTRSUB@0x3c1884 |
| pRVar41 | (register, 0x40a0, 8) | 0x3c2098 | CAST@0x3c2098, PTRSUB@0x3c20a8, PTRSUB@0x3c20b4, PTRSUB@0x3c20d0, PTRADD@0x3c20ec |
| pEVar40 | (unique, 0x10000445, 8) | 0x3c1d90 | INT_NOTEQUAL@0x3c1d90, PTRSUB@0x3c1d98 |
| pRVar12 | (unique, 0x10000404, 8) | 0x3c1ca8 | PTRADD@0x3c1cbc, PTRADD@0x3c1cf0 |
| plVar15 | (register, 0x4048, 8) | 0x3c2024 | PTRADD@0x3c2024, LOAD@0x3c2024 |
| plVar15 | (register, 0x4050, 8) | 0x3c16b0 | PTRADD@0x3c16b0, LOAD@0x3c16b0 |
| plVar15 | (register, 0x4068, 8) | 0x3c1fcc | PTRADD@0x3c1fcc, LOAD@0x3c1fcc, PTRADD@0x3c1fd4 |
| plVar15 | (register, 0x40b8, 8) | 0x3c2098 | LOAD@0x3c209c, LOAD@0x3c20ac, LOAD@0x3c20b8, LOAD@0x3c20d4, PTRADD@0x3c20e4, STORE@0x3c... |
| pTVar14 | (register, 0x40a8, 8) | 0x3c1d04 | COPY@0x3c1d08 |
| TVar13 | (unique, 0x10001048, 8) | 0x3c1d1c | COPY@0x3c1d1c |
| TVar13 | (register, 0x4098, 8) | 0x3c1804 | COPY@0x3c18b8 |
| TVar13 | (register, 0x4098, 8) | 0x3c1e38 | PTRSUB@0x3c1e3c, PTRSUB@0x3c1e5c, PTRSUB@0x3c1e6c, PTRSUB@0x3c1e88, PTRSUB@0x3c1eb8 |
| uVar20 | (register, 0x4040, 8) | 0x3c1710 | INT_SUB@0x3c1738 |
| uVar20 | (register, 0x4040, 8) | 0x3c1e88 | INT_MULT@0x3c1e90, PTRADD@0x3c1e98, SUBPIECE@0x3c1e9c |
| uVar20 | (register, 0x4050, 8) | 0x3c19dc | INT_SUB@0x3c19e0 |
| uVar20 | (register, 0x40a0, 8) | 0x3c1dd4 | INT_SUB@0x3c1de8 |
| uVar18 | (unique, 0x100003ff, 4) | 0x3c1ca8 | INT_LESS@0x3c1ca4, INT_SUB@0x3c1cb0 |
| uVar18 | (unique, 0x10000fc4, 4) | 0x3c197c | COPY@0x3c197c |
| uVar18 | (register, 0x4040, 4) | 0x3c1b40 | INT_EQUAL@0x3c1b5c |
| uVar17 | (unique, 0x34700, 4) | 0x3c1530 | MULTIEQUAL@0x3c1520, MULTIEQUAL@0x3c1540 |
| uVar17 | (unique, 0x1000034c, 4) | 0x3c1804 | INT_ADD@0x3c17fc |
| uVar17 | (register, 0x4040, 4) | 0x3c1454 | INT_ZEXT@0x3c1458, INT_ZEXT@0x3c145c, INT_ADD@0x3c1464 |
| uVar17 | (register, 0x4040, 4) | 0x3c16b0 | INT_ZEXT@0x3c16b8, INT_ADD@0x3c16c0 |
| uVar17 | (register, 0x4048, 4) | 0x3c15d8 | INT_LESSEQUAL@0x3c15d8, INT_ZEXT@0x3c15e0, INT_ADD@0x3c15e4 |
| uVar17 | (register, 0x4048, 4) | 0x3c15d4 | MULTIEQUAL@0x3c15d8 |
| uVar17 | (register, 0x4060, 4) | 0x3c1540 | INT_ZEXT@0x3c1544 |
| uVar17 | (register, 0x4060, 4) | 0x3c1520 | INT_ADD@0x3c1530, MULTIEQUAL@0x3c1530 |
| lVar24 | (register, 0x4040, 8) | 0x3c18bc | PTRADD@0x3c18bc, INT_ADD@0x3c1a50 |
| lVar24 | (register, 0x4040, 8) | 0x3c201c | PTRADD@0x3c201c, INT_SUB@0x3c2020 |
| lVar24 | (register, 0x4040, 8) | 0x3c2010 | MULTIEQUAL@0x3c201c |
| lVar24 | (register, 0x4048, 8) | 0x3c14d8 | INT_NOTEQUAL@0x3c14f0 |
| lVar24 | (register, 0x4048, 8) | 0x3c1520 | INT_NOTEQUAL@0x3c152c |
| uVar23 | (unique, 0x1000101c, 4) | 0x3c197c | COPY@0x3c197c |
| uVar23 | (register, 0x4048, 4) | 0x3c1b58 | INT_2COMP@0x3c1b58 |
| uVar22 | (register, 0x4048, 4) | 0x3c19b4 | INT_NOTEQUAL@0x3c19cc |
| uVar21 | (register, 0x4040, 4) | 0x3c1600 | INT_SUB@0x3c1618 |
| uVar21 | (register, 0x4040, 4) | 0x3c15d4 | INT_SUB@0x3c15d4, MULTIEQUAL@0x3c1600 |
| uVar21 | (register, 0x4048, 4) | 0x3c1480 | INT_ZEXT@0x3c1484 |
| uVar21 | (register, 0x40e0, 4) | 0x3c16d8 | CALL@0x3c16fc, INT_NOTEQUAL@0x3c1704, INT_ZEXT@0x3c170c, INT_MULT@0x3c1774, INT_NOTEQUA... |
| ppEVar28 | (register, 0x4048, 8) | 0x3c1a20 | LOAD@0x3c1a28 |
| ppTVar27 | (register, 0x4048, 8) | 0x3c1710 | LOAD@0x3c1710, LOAD@0x3c1720, LOAD@0x3c1730, PTRADD@0x3c173c |
| ppTVar27 | (register, 0x4048, 8) | 0x3c19dc | PTRADD@0x3c19dc, LOAD@0x3c19dc |
| ppTVar27 | (register, 0x40a8, 8) | 0x3c1dd4 | LOAD@0x3c1dd8, PTRADD@0x3c1dec, STORE@0x3c1dec |
| pTVar26 | (unique, 0x10000f74, 8) | 0x3c197c | COPY@0x3c197c |
| pTVar32 | (unique, 0x1000039f, 8) | 0x3c18c4 | MULTIEQUAL@0x3c18bc, COPY@0x3c18d8, PTRSUB@0x3c1a80, PTRSUB@0x3c1a88, PTRSUB@0x3c1a90, ... |
| pTVar32 | (register, 0x4050, 8) | 0x3c1734 | PTRSUB@0x3c1734, STORE@0x3c1740, PTRSUB@0x3c1744 |
| pTVar32 | (register, 0x40a8, 8) | 0x3c18bc | MULTIEQUAL@0x3c18c4 |
| uVar31 | (register, 0x4050, 8) | 0x3c1520 | PTRADD@0x3c1520, INT_ADD@0x3c1524 |
| uVar31 | (register, 0x4098, 8) | 0x3c15d4 | SUBPIECE@0x3c15d4, INT_MULT@0x3c15b0 |
| uVar31 | (register, 0x40b0, 8) | 0x3c1684 | INT_MULT@0x3c1690, INT_MULT@0x3c1e34, INT_ADD@0x3c1f38 |
| uVar31 | (register, 0x40b0, 8) | 0x3c2098 | INT_SUB@0x3c20e8 |
| iVar30 | (register, 0x4050, 4) | 0x3c1fcc | INT_ADD@0x3c1fe8 |
| uVar29 | (register, 0x4050, 4) | 0x3c19c8 | INT_2COMP@0x3c19c8 |
| iVar36 | (unique, 0x34700, 4) | 0x3c14fc | MULTIEQUAL@0x3c14d8, INT_ADD@0x3c1504 |
| iVar36 | (unique, 0x10000fd8, 4) | 0x3c197c | COPY@0x3c197c |
| iVar36 | (register, 0x4060, 4) | 0x3c1fcc | INT_ADD@0x3c1fe4 |
| iVar36 | (register, 0x4068, 4) | 0x3c14d8 | INT_ADD@0x3c14fc, MULTIEQUAL@0x3c14fc |
| lVar35 | (register, 0x4040, 8) | 0x3c2024 | INT_ADD@0x3c2028 |
| lVar35 | (register, 0x4060, 8) | 0x3c14d8 | INT_ADD@0x3c14e0 |
| lVar35 | (register, 0x4078, 8) | 0x3c1fcc | INT_ADD@0x3c1fd0 |
| iVar34 | (register, 0x4058, 4) | 0x3c1fcc | INT_ADD@0x3c1fec |
| ppEVar33 | (register, 0x4050, 8) | 0x3c1a20 | LOAD@0x3c1a20 |
| __dest | (register, 0x4098, 8) | 0x3c2098 | STORE@0x3c2098, CALL@0x3c20c8, CAST@0x3c20dc |
| uVar38 | (register, 0x4098, 4) | 0x3c1600 | INT_SUB@0x3c1604, INT_EQUAL@0x3c1660, INT_ZEXT@0x3c1670 |
| iVar37 | (unique, 0x34700, 4) | 0x3c14f4 | MULTIEQUAL@0x3c14d8, INT_ADD@0x3c1504 |
| iVar37 | (unique, 0x100003a7, 4) | 0x3c18c4 | MULTIEQUAL@0x3c18bc, COPY@0x3c18d8 |
| iVar37 | (register, 0x4070, 4) | 0x3c1fcc | INT_ADD@0x3c1fe0 |
| iVar37 | (register, 0x4078, 4) | 0x3c14d8 | INT_ADD@0x3c14f4, MULTIEQUAL@0x3c14f4 |
| iVar37 | (register, 0x4098, 4) | 0x3c18bc | MULTIEQUAL@0x3c18c4 |
| RVar7 | (register, 0x40a0, 4) | 0x3c2024 | INT_ADD@0x3c2038 |
| RVar7 | (register, 0x40a0, 4) | 0x3c201c | MULTIEQUAL@0x3c2024 |
| RVar7 | (register, 0x40a0, 4) | 0x3c2040 | STORE@0x3c206c |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3c1684 | COPY@0x3c16ac, MULTIEQUAL@0x3c16d8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3c16d8 | MULTIEQUAL@0x3c1684 |
| RVar6 | (unique, 0x1000038c, 4) | 0x3c1d04 | INT_ADD@0x3c1b84 |
| RVar6 | (register, 0x4000, 4) | 0x3c2024 | INT_ADD@0x3c2030 |
| RVar6 | (register, 0x4000, 4) | 0x3c201c | MULTIEQUAL@0x3c2024 |
| RVar6 | (register, 0x4000, 4) | 0x3c2040 | CALL@0x3c2040 |
| TVar5 | (unique, 0x10000c92, 8) | 0x3c1ed4 | INT_NOTEQUAL@0x3c1ed4, COPY@0x3c1ed4, PTRSUB@0x3c1ed8, PTRSUB@0x3c1ee8, PTRSUB@0x3c1ef0... |
| local_108 | (register, 0x40a8, 8) | 0x3c1e38 | SUBPIECE@0x3c1eb0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x3c1684 | MULTIEQUAL@0x3c1e38, MULTIEQUAL@0x3c1f20 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x3c1f20 | MULTIEQUAL@0x3c1684, MULTIEQUAL@0x3c1f4c |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x3c1f4c | SUBPIECE@0x3c1f7c, INT_AND@0x3c1f7c, INT_AND@0x3c1f7c, INT_AND@0x3c1fa4, INT_AND@0x3c1f... |
| plVar8 | (unique, 0x10000344, 8) | 0x3c14d8 | PTRADD@0x3c14d0, PTRADD@0x3c14d8 |

### SSA Def-Use Graph

Nodes: 578 | Edges: 1587

## Decompiler AST

Nodes: 4310 | Edges: 4309

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c13fc | — |
| block_1 | BlockNode | B1 | 0x3c1474 | — |
| block_2 | BlockNode | B2 | 0x3c1448 | — |
| block_3 | BlockNode | B3 | 0x3c147c | — |
| block_4 | BlockNode | B4 | 0x3c1450 | — |
| block_5 | BlockNode | B5 | 0x3c1454 | — |
| block_6 | BlockNode | B6 | 0x3c1480 | — |
| block_7 | BlockNode | B7 | 0x3c1510 | — |
| block_8 | BlockNode | B8 | 0x3c14a4 | — |
| block_9 | BlockNode | B9 | 0x3c14b8 | — |
| block_10 | BlockNode | B10 | 0x3c1518 | — |
| block_11 | BlockNode | B11 | 0x3c14c8 | — |
| block_12 | BlockNode | B12 | 0x3c14d8 | — |
| block_13 | BlockNode | B13 | 0x3c14f4 | — |
| block_14 | BlockNode | B14 | 0x3c14f4 | — |
| block_15 | BlockNode | B15 | 0x3c14fc | — |
| block_16 | BlockNode | B16 | 0x3c14fc | — |
| block_17 | BlockNode | B17 | 0x3c1504 | — |
| block_18 | BlockNode | B18 | 0x3c1520 | — |
| block_19 | BlockNode | B19 | 0x3c1530 | — |
| block_20 | BlockNode | B20 | 0x3c1530 | — |
| block_21 | BlockNode | B21 | 0x3c1540 | — |
| block_22 | BlockNode | B22 | 0x3c158c | — |
| block_23 | BlockNode | B23 | 0x3c15d4 | — |
| block_24 | BlockNode | B24 | 0x3c15d8 | — |
| block_25 | BlockNode | B25 | 0x3c15e0 | — |
| block_26 | BlockNode | B26 | 0x3c15a0 | — |
| block_27 | BlockNode | B27 | 0x3c1598 | — |
| block_28 | BlockNode | B28 | 0x3c1600 | — |
| block_29 | BlockNode | B29 | 0x3c1f48 | — |
| block_30 | BlockNode | B30 | 0x3c1664 | — |
| block_31 | BlockNode | B31 | 0x3c1684 | — |
| block_32 | BlockNode | B32 | 0x3c16d4 | — |
| block_33 | BlockNode | B33 | 0x3c16a8 | — |
| block_34 | BlockNode | B34 | 0x3c16b0 | — |
| block_35 | BlockNode | B35 | 0x3c16d8 | — |
| block_36 | BlockNode | B36 | 0x3c1708 | — |
| block_37 | BlockNode | B37 | 0x3c1710 | — |
| block_38 | BlockNode | B38 | 0x3c172c | — |
| block_39 | BlockNode | B39 | 0x3c1734 | — |
| block_40 | BlockNode | B40 | 0x3c174c | — |
| block_41 | BlockNode | B41 | 0x3c17d4 | — |
| block_42 | BlockNode | B42 | 0x3c1804 | — |
| block_43 | BlockNode | B43 | 0x3c18a4 | — |
| block_44 | BlockNode | B44 | 0x3c18bc | — |
| block_45 | BlockNode | B45 | 0x3c18c4 | — |
| block_46 | BlockNode | B46 | 0x3c18c8 | — |
| block_47 | BlockNode | B47 | 0x3c197c | — |
| block_48 | BlockNode | B48 | 0x3c1984 | — |
| block_49 | BlockNode | B49 | 0x3c19a8 | — |
| block_50 | BlockNode | B50 | 0x3c19b4 | — |
| block_51 | BlockNode | B51 | 0x3c19bc | — |
| block_52 | BlockNode | B52 | 0x3c19c8 | — |
| block_53 | BlockNode | B53 | 0x3c19dc | — |
| block_54 | BlockNode | B54 | 0x3c19f0 | — |
| block_55 | BlockNode | B55 | 0x3c19fc | — |
| block_56 | BlockNode | B56 | 0x3c1a04 | — |
| block_57 | BlockNode | B57 | 0x3c1a20 | — |
| block_58 | BlockNode | B58 | 0x3c18dc | — |
| block_59 | BlockNode | B59 | 0x3c196c | — |
| block_60 | BlockNode | B60 | 0x3c1a34 | — |
| block_61 | BlockNode | B61 | 0x3c1a3c | — |
| block_62 | BlockNode | B62 | 0x3c1a60 | — |
| block_63 | BlockNode | B63 | 0x3c1a70 | — |
| block_64 | BlockNode | B64 | 0x3c1a90 | — |
| block_65 | BlockNode | B65 | 0x3c1b34 | — |
| block_66 | BlockNode | B66 | 0x3c1b40 | — |
| block_67 | BlockNode | B67 | 0x3c1b4c | — |
| block_68 | BlockNode | B68 | 0x3c1b58 | — |
| block_69 | BlockNode | B69 | 0x3c1bd8 | — |
| block_70 | BlockNode | B70 | 0x3c1c24 | — |
| block_71 | BlockNode | B71 | 0x3c1c40 | — |
| block_72 | BlockNode | B72 | 0x3c1ca8 | — |
| block_73 | BlockNode | B73 | 0x3c1cac | — |
| block_74 | BlockNode | B74 | 0x3c1ce4 | — |
| block_75 | BlockNode | B75 | 0x3c1b64 | — |
| block_76 | BlockNode | B76 | 0x3c1d04 | — |
| block_77 | BlockNode | B77 | 0x3c1808 | — |
| block_78 | BlockNode | B78 | 0x3c188c | — |
| block_79 | BlockNode | B79 | 0x3c1890 | — |
| block_80 | BlockNode | B80 | 0x3c1d1c | — |
| block_81 | BlockNode | B81 | 0x3c1d90 | — |
| block_82 | BlockNode | B82 | 0x3c1d94 | — |
| block_83 | BlockNode | B83 | 0x3c1db0 | — |
| block_84 | BlockNode | B84 | 0x3c1dc8 | — |
| block_85 | BlockNode | B85 | 0x3c1dd4 | — |
| block_86 | BlockNode | B86 | 0x3c1dfc | — |
| block_87 | BlockNode | B87 | 0x3c1e2c | — |
| block_88 | BlockNode | B88 | 0x3c1e38 | — |
| block_89 | BlockNode | B89 | 0x3c1e6c | — |
| block_90 | BlockNode | B90 | 0x3c1e84 | — |
| block_91 | BlockNode | B91 | 0x3c1e88 | — |
| block_92 | BlockNode | B92 | 0x3c1eb0 | — |
| block_93 | BlockNode | B93 | 0x3c1ed4 | — |
| block_94 | BlockNode | B94 | 0x3c1ed8 | — |
| block_95 | BlockNode | B95 | 0x3c1f20 | — |
| block_96 | BlockNode | B96 | 0x3c1f4c | — |
| block_97 | BlockNode | B97 | 0x3c1f94 | — |
| block_98 | BlockNode | B98 | 0x3c1f84 | — |
| block_99 | BlockNode | B99 | 0x3c1fa4 | — |
| block_100 | BlockNode | B100 | 0x3c1fb0 | — |
| block_101 | BlockNode | B101 | 0x3c1fcc | — |
| block_102 | BlockNode | B102 | 0x3c1ffc | — |
| block_103 | BlockNode | B103 | 0x3c1f8c | — |
| block_104 | BlockNode | B104 | 0x3c2010 | — |
| block_105 | BlockNode | B105 | 0x3c201c | — |
| block_106 | BlockNode | B106 | 0x3c2024 | — |
| block_107 | BlockNode | B107 | 0x3c2040 | — |
| block_108 | BlockNode | B108 | 0x3c2088 | — |
| block_109 | BlockNode | B109 | 0x3c2098 | — |
| block_110 | BlockNode | B110 | 0x3c20f4 | — |
| stmt_0 | StmtNode | assignment | 0x3c141c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3c142c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c142c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c142c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c1434 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c1438 | 5 |
| expr_11 | ExprNode | (unique, 0x100010a0, 8) (unique, 0x10001098, 8), (const, 0x248, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3c1438 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c1438 | 7 |
| expr_15 | ExprNode | (unique, 0x10001098, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c1438 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100010a0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3c143c | 9 |
| expr_19 | ExprNode | (unique, 0x100010a8, 8) (register, 0x4040, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_20 | StmtNode | assignment | 0x3c143c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c143c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c143c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c143c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c143c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c143c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c143c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c143c | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c143c | 18 |
| expr_37 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c143c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x100010a8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c1444 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3c1444 | 21 |
| expr_43 | ExprNode | None (ram, 0x3c1474, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x3c1448 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c1448 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c144c | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3c144c | 25 |
| expr_51 | ExprNode | None (ram, 0x3c147c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c1450 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x3c1454 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c1454 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c1454 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c1454 | 30 |
| expr_61 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c1454 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c1458 | 32 |
| expr_65 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c1458 | 33 |
| expr_67 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10... | — | — |
| stmt_68 | StmtNode | assignment | 0x3c145c | 34 |
| expr_69 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_70 | StmtNode | store | 0x3c145c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100010b0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c145c | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c145c | 37 |
| expr_75 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x58, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c145c | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c145c | 39 |
| expr_79 | ExprNode | (unique, 0x100010b0, 8) (unique, 0x22800, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3c1460 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c1460 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c1464 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c1468 | 43 |
| expr_87 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3c146c | 44 |
| expr_89 | ExprNode | None (ram, 0x3c1454, 1), (register, 0x105, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c147c | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c1480 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c1480 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c1480 | 48 |
| expr_97 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c1484 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | call | 0x3c1494 | 50 |
| expr_101 | ExprNode | None (ram, 0x327280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_102 | StmtNode | assignment | 0x3c1494 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x7b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c1494 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x7b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c1494 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x7b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c1494 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x7b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c1494 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x7b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c1494 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x7b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c1494 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c1494 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c1494 | 59 |
| expr_119 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x7b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c1494 | 60 |
| expr_121 | ExprNode | (unique, 0x10000491, 8) (const, 0x0, 8), (const, 0x3c38b0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3c1498 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c1498 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c1498 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c149c | 64 |
| expr_129 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x3c14a0 | 65 |
| expr_131 | ExprNode | None (ram, 0x3c1510, 1), (register, 0x105, 1) | — | — |
| stmt_132 | StmtNode | load | 0x3c14a4 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c14a8 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c14ac | 68 |
| expr_137 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c14b0 | 69 |
| expr_139 | ExprNode | (unique, 0x100010b8, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3c14b0 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c14b0 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100010b8, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x3c14b4 | 72 |
| expr_145 | ExprNode | None (ram, 0x3c1518, 1), (register, 0x105, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c14b8 | 73 |
| expr_147 | ExprNode | (unique, 0x56300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c14bc | 74 |
| expr_149 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c14bc | 75 |
| expr_151 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c14c0 | 76 |
| expr_153 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c14c4 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x3c14c4 | 78 |
| expr_157 | ExprNode | None (ram, 0x3c1518, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c14c8 | 79 |
| expr_159 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c14cc | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c14d0 | 81 |
| expr_163 | ExprNode | (register, 0x4070, 8) (unique, 0x10000344, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c14d4 | 82 |
| expr_165 | ExprNode | (register, 0x4078, 4) (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c14d4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000ed4, 8) (register, 0x4048, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c14d4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000fdc, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | load | 0x3c14d8 | 85 |
| expr_171 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3c14d8 | 86 |
| expr_173 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c14d8 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (unique, 0x10000ed4, 8), (unique, 0x10000edc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c14d8 | 88 |
| expr_177 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c14d8 | 89 |
| expr_179 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x34700, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c14d8 | 90 |
| expr_181 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (unique, 0x34700, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c14d8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000344, 8) (unique, 0x10000fdc, 8), (unique, 0x10000fe4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c14d8 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000344, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c14e0 | 93 |
| expr_187 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c14e8 | 94 |
| expr_189 | ExprNode | (unique, 0x100010c0, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3c14e8 | 95 |
| expr_191 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c14e8 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100010c0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c14ec | 97 |
| expr_195 | ExprNode | (unique, 0x100010c8, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3c14ec | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c14ec | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100010c8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c14f0 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4080, 8), (register, 0x4048, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x3c14f4 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c14f4 | 102 |
| expr_205 | ExprNode | (unique, 0x34700, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c14f4 | 103 |
| expr_207 | ExprNode | (unique, 0x34700, 4) (register, 0x4078, 4), (unique, 0x34700, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c14f8 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4080, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x3c14fc | 105 |
| expr_211 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c14fc | 106 |
| expr_213 | ExprNode | (unique, 0x34700, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c14fc | 107 |
| expr_215 | ExprNode | (unique, 0x34700, 4) (register, 0x4068, 4), (unique, 0x34700, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c1500 | 108 |
| expr_217 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3c1500 | 109 |
| expr_219 | ExprNode | None (ram, 0x3c14d8, 1), (unique, 0x31400, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c1500 | 110 |
| expr_221 | ExprNode | (unique, 0x10000edc, 8) (register, 0x4048, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c1500 | 111 |
| expr_223 | ExprNode | (unique, 0x10000fe4, 8) (register, 0x4070, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c1504 | 112 |
| expr_225 | ExprNode | (unique, 0x23d00, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c1508 | 113 |
| expr_227 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x3c1508 | 114 |
| expr_229 | ExprNode | None (ram, 0x3c1520, 1), (unique, 0x31300, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c1510 | 115 |
| expr_231 | ExprNode | (register, 0x4060, 4) (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3c1514 | 116 |
| expr_233 | ExprNode | None (ram, 0x3c1540, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c1518 | 117 |
| expr_235 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c151c | 118 |
| expr_237 | ExprNode | (register, 0x4060, 4) (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | load | 0x3c1520 | 119 |
| expr_239 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c1520 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 8) (unique, 0x10000edc, 8), (unique, 0x10000ecc, 8), (regi... | — | — |
| stmt_242 | StmtNode | assignment | 0x3c1520 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_244 | StmtNode | assignment | 0x3c1520 | 122 |
| expr_245 | ExprNode | (register, 0x4060, 4) (unique, 0x23d00, 4), (unique, 0x34700, 4), (register, ... | — | — |
| stmt_246 | StmtNode | assignment | 0x3c1520 | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_248 | StmtNode | assignment | 0x3c1524 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c1528 | 125 |
| expr_251 | ExprNode | (unique, 0x100010d0, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3c1528 | 126 |
| expr_253 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c1528 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100010d0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c152c | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x3c1530 | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c1530 | 130 |
| expr_261 | ExprNode | (unique, 0x34700, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c1530 | 131 |
| expr_263 | ExprNode | (unique, 0x34700, 4) (register, 0x4060, 4), (unique, 0x34700, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c1534 | 132 |
| expr_265 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x3c153c | 133 |
| expr_267 | ExprNode | None (ram, 0x3c1520, 1), (register, 0x105, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c153c | 134 |
| expr_269 | ExprNode | (unique, 0x10000ecc, 8) (register, 0x4058, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c1540 | 135 |
| expr_271 | ExprNode | (register, 0x4060, 4) (unique, 0x34700, 4), (register, 0x4060, 4), (unique, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x3c1544 | 136 |
| expr_273 | ExprNode | (register, 0x4098, 8) (register, 0x4060, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c1548 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8), (const, 0x3, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c154c | 138 |
| expr_277 | ExprNode | (unique, 0x100010e0, 8) (unique, 0x100010d8, 8), (const, 0x248, 8) | — | — |
| stmt_278 | StmtNode | load | 0x3c154c | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c154c | 140 |
| expr_281 | ExprNode | (unique, 0x100010d8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c154c | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x100010e0, 8) | — | — |
| stmt_284 | StmtNode | call | 0x3c1550 | 142 |
| expr_285 | ExprNode | (unique, 0x100010e8, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c1550 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xf9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c1550 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xf9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c1550 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xf9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c1550 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xf9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c1550 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xf9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c1550 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xf9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3c1550 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c1550 | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c1550 | 151 |
| expr_303 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xf9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c1550 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (unique, 0x100010e8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c155c | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8), (const, 0x5, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c1560 | 154 |
| expr_309 | ExprNode | (unique, 0x100010f8, 8) (unique, 0x100010f0, 8), (const, 0x248, 8) | — | — |
| stmt_310 | StmtNode | load | 0x3c1560 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c1560 | 156 |
| expr_313 | ExprNode | (unique, 0x100010f0, 8) (ram, 0x99a358, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3c1560 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x100010f8, 8) | — | — |
| stmt_316 | StmtNode | call | 0x3c1564 | 158 |
| expr_317 | ExprNode | (unique, 0x10001100, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c1564 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x102, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c1564 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x102, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c1564 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x102, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c1564 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x102, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c1564 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x102, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c1564 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x102, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c1564 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x102, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c1564 | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x102, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c1564 | 167 |
| expr_335 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x102, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c1564 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (unique, 0x10001100, 8) | — | — |
| stmt_338 | StmtNode | load | 0x3c1568 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c156c | 170 |
| expr_341 | ExprNode | (unique, 0x10001108, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | load | 0x3c156c | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c156c | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001108, 8) | — | — |
| stmt_346 | StmtNode | store | 0x3c1570 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001110, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c1570 | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x109, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c1570 | 175 |
| expr_351 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x109, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c1570 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3c1570 | 177 |
| expr_355 | ExprNode | (unique, 0x10001110, 8) (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | store | 0x3c1574 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3c1574 | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3c1574 | 180 |
| expr_361 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x10b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c1574 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | store | 0x3c157c | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3c157c | 183 |
| expr_367 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x110, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3c157c | 184 |
| expr_369 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x110, 4) | — | — |
| stmt_370 | StmtNode | load | 0x3c1580 | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3c1580 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3c1584 | 187 |
| expr_375 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x3c1588 | 188 |
| expr_377 | ExprNode | None (ram, 0x3c1598, 1), (register, 0x105, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3c158c | 189 |
| expr_379 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3c1590 | 190 |
| expr_381 | ExprNode | (register, 0x4098, 8) (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x3c1594 | 191 |
| expr_383 | ExprNode | None (ram, 0x3c15d4, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x3c1594 | 192 |
| expr_385 | ExprNode | (unique, 0x10000f44, 8) (register, 0x4098, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3c1598 | 193 |
| expr_387 | ExprNode | (register, 0x4098, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c141c | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 1 | 0x3c142c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x3c142c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x3c142c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x3c1434 | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 5 | 0x3c1438 | (unique, 0x100010a0, 8) = (unique, 0x10001098, 8) + (const, 0x248, 8) | (unique, 0x100010a0, 8) | (unique, 0x10001098, 8), (const, 0x248, 8) | exact |
| 6 | 0x3c1438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3c1438 | (unique, 0x10001098, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10001098, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x3c1438 | (unique, 0xc200, 8) = cast((unique, 0x100010a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100010a0, 8) | inferred |
| 9 | 0x3c143c | (unique, 0x100010a8, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (unique, 0x100010a8, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 10 | 0x3c143c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x3c, 4) | inferred |
| 11 | 0x3c143c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3c, 4) | inferred |
| 12 | 0x3c143c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3c, 4) | inferred |
| 13 | 0x3c143c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3c, 4) | inferred |
| 14 | 0x3c143c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3c, 4) | inferred |
| 15 | 0x3c143c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3c, 4) | inferred |
| 16 | 0x3c143c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3c, 4) | inferred |
| 17 | 0x3c143c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 18 | 0x3c143c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x3c, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x3c, 4) | inferred |
| 19 | 0x3c143c | (register, 0x4000, 8) = cast((unique, 0x100010a8, 8)) | (register, 0x4000, 8) | (unique, 0x100010a8, 8) | inferred |
| 20 | 0x3c1444 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3c1444 | if ((unique, 0x31600, 1)) goto (ram, 0x3c1474, 1) |  | (ram, 0x3c1474, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x3c1448 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x3c1448 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 24 | 0x3c144c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3c144c | if ((unique, 0x31500, 1)) goto (ram, 0x3c147c, 1) |  | (ram, 0x3c147c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x3c1450 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x3c1454 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3c1454 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 29 | 0x3c1454 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 30 | 0x3c1454 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 31 | 0x3c1454 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3c1458 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 33 | 0x3c1458 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 34 | 0x3c145c | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 35 | 0x3c145c | *((unique, 0xe300, 8)) = (unique, 0x100010b0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100010b0, 8) | exact |
| 36 | 0x3c145c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 37 | 0x3c145c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x58, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x58, 4) | inferred |
| 38 | 0x3c145c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 39 | 0x3c145c | (unique, 0x100010b0, 8) = cast((unique, 0x22800, 8)) | (unique, 0x100010b0, 8) | (unique, 0x22800, 8) | inferred |
| 40 | 0x3c1460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x3c1460 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 42 | 0x3c1464 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 43 | 0x3c1468 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x3c146c | if ((register, 0x105, 1)) goto (ram, 0x3c1454, 1) |  | (ram, 0x3c1454, 1), (register, 0x105, 1) | inferred |
| 45 | 0x3c147c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x3c1480 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 47 | 0x3c1480 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 48 | 0x3c1480 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 49 | 0x3c1484 | (register, 0x4008, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4008, 8) | (register, 0x4048, 4) | inferred |
| 50 | 0x3c1494 | (ram, 0x327280, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x8, 8), (unique, 0x10000491, 8)) |  | (ram, 0x327280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 51 | 0x3c1494 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x7b, 4) | inferred |
| 52 | 0x3c1494 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x7b, 4) | inferred |
| 53 | 0x3c1494 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x7b, 4) | inferred |
| 54 | 0x3c1494 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x7b, 4) | inferred |
| 55 | 0x3c1494 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x7b, 4) | inferred |
| 56 | 0x3c1494 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x7b, 4) | inferred |
| 57 | 0x3c1494 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | inferred |
| 58 | 0x3c1494 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7b, 4) | inferred |
| 59 | 0x3c1494 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x7b, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x7b, 4) | inferred |
| 60 | 0x3c1494 | (unique, 0x10000491, 8) = ptrsub((const, 0x0, 8), (const, 0x3c38b0, 8)) | (unique, 0x10000491, 8) | (const, 0x0, 8), (const, 0x3c38b0, 8) | inferred |
| 61 | 0x3c1498 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x3c1498 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 63 | 0x3c1498 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 64 | 0x3c149c | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 65 | 0x3c14a0 | if ((register, 0x105, 1)) goto (ram, 0x3c1510, 1) |  | (ram, 0x3c1510, 1), (register, 0x105, 1) | inferred |
| 66 | 0x3c14a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 67 | 0x3c14a8 | (register, 0x4050, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 68 | 0x3c14ac | (register, 0x105, 1) = int_less((register, 0x4050, 8), (const, 0x2, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 69 | 0x3c14b0 | (unique, 0x100010b8, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100010b8, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 70 | 0x3c14b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x3c14b0 | (unique, 0xc200, 8) = cast((unique, 0x100010b8, 8)) | (unique, 0xc200, 8) | (unique, 0x100010b8, 8) | inferred |
| 72 | 0x3c14b4 | if ((register, 0x105, 1)) goto (ram, 0x3c1518, 1) |  | (ram, 0x3c1518, 1), (register, 0x105, 1) | inferred |
| 73 | 0x3c14b8 | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 74 | 0x3c14bc | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 75 | 0x3c14bc | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 76 | 0x3c14c0 | (register, 0x4060, 8) = (register, 0x4050, 8) - (register, 0x4058, 8) | (register, 0x4060, 8) | (register, 0x4050, 8), (register, 0x4058, 8) | exact |
| 77 | 0x3c14c4 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 78 | 0x3c14c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c1518, 1) |  | (ram, 0x3c1518, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x3c14c8 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x3c14cc | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 81 | 0x3c14d0 | (register, 0x4070, 8) = ptradd((unique, 0x10000344, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4070, 8) | (unique, 0x10000344, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3c14d4 | (register, 0x4078, 4) = copy((const, 0x1, 4)) | (register, 0x4078, 4) | (const, 0x1, 4) | inferred |
| 83 | 0x3c14d4 | (unique, 0x10000ed4, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000ed4, 8) | (register, 0x4048, 8) | inferred |
| 84 | 0x3c14d4 | (unique, 0x10000fdc, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000fdc, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x3c14d8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 86 | 0x3c14d8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 87 | 0x3c14d8 | (register, 0x4048, 8) = phi((unique, 0x10000ed4, 8), (unique, 0x10000edc, 8)) | (register, 0x4048, 8) | (unique, 0x10000ed4, 8), (unique, 0x10000edc, 8) | inferred |
| 88 | 0x3c14d8 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 89 | 0x3c14d8 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x34700, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x34700, 4) | inferred |
| 90 | 0x3c14d8 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x34700, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x34700, 4) | inferred |
| 91 | 0x3c14d8 | (unique, 0x10000344, 8) = phi((unique, 0x10000fdc, 8), (unique, 0x10000fe4, 8)) | (unique, 0x10000344, 8) | (unique, 0x10000fdc, 8), (unique, 0x10000fe4, 8) | inferred |
| 92 | 0x3c14d8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000344, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000344, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 93 | 0x3c14e0 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 94 | 0x3c14e8 | (unique, 0x100010c0, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x100010c0, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 95 | 0x3c14e8 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x3c14e8 | (unique, 0xc200, 8) = cast((unique, 0x100010c0, 8)) | (unique, 0xc200, 8) | (unique, 0x100010c0, 8) | inferred |
| 97 | 0x3c14ec | (unique, 0x100010c8, 8) = (unique, 0x48700, 8) + (const, 0x8, 8) | (unique, 0x100010c8, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | exact |
| 98 | 0x3c14ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x3c14ec | (unique, 0xc200, 8) = cast((unique, 0x100010c8, 8)) | (unique, 0xc200, 8) | (unique, 0x100010c8, 8) | inferred |
| 100 | 0x3c14f0 | (register, 0x108, 1) = int_notequal((register, 0x4080, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (register, 0x4048, 8) | inferred |
| 101 | 0x3c14f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 102 | 0x3c14f4 | (unique, 0x34700, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 103 | 0x3c14f4 | (unique, 0x34700, 4) = phi((register, 0x4078, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4078, 4), (unique, 0x34700, 4) | inferred |
| 104 | 0x3c14f8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4080, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4080, 8) | inferred |
| 105 | 0x3c14fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 106 | 0x3c14fc | (unique, 0x34700, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 107 | 0x3c14fc | (unique, 0x34700, 4) = phi((register, 0x4068, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4068, 4), (unique, 0x34700, 4) | inferred |
| 108 | 0x3c1500 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3c1500 | if ((unique, 0x31400, 1)) goto (ram, 0x3c14d8, 1) |  | (ram, 0x3c14d8, 1), (unique, 0x31400, 1) | inferred |
| 110 | 0x3c1500 | (unique, 0x10000edc, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000edc, 8) | (register, 0x4048, 8) | inferred |
| 111 | 0x3c1500 | (unique, 0x10000fe4, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000fe4, 8) | (register, 0x4070, 8) | inferred |
| 112 | 0x3c1504 | (unique, 0x23d00, 4) = (unique, 0x34700, 4) + (unique, 0x34700, 4) | (unique, 0x23d00, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | exact |
| 113 | 0x3c1508 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 114 | 0x3c1508 | if ((unique, 0x31300, 1)) goto (ram, 0x3c1520, 1) |  | (ram, 0x3c1520, 1), (unique, 0x31300, 1) | inferred |
| 115 | 0x3c1510 | (register, 0x4060, 4) = copy((const, 0x1, 4)) | (register, 0x4060, 4) | (const, 0x1, 4) | inferred |
| 116 | 0x3c1514 | branch((ram, 0x3c1540, 1)) |  | (ram, 0x3c1540, 1) | inferred |
| 117 | 0x3c1518 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 118 | 0x3c151c | (register, 0x4060, 4) = copy((const, 0x1, 4)) | (register, 0x4060, 4) | (const, 0x1, 4) | inferred |
| 119 | 0x3c1520 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 120 | 0x3c1520 | (register, 0x4048, 8) = phi((unique, 0x10000edc, 8), (unique, 0x10000ecc, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000edc, 8), (unique, 0x10000ecc, 8), (register, 0x4048... | inferred |
| 121 | 0x3c1520 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 122 | 0x3c1520 | (register, 0x4060, 4) = phi((unique, 0x23d00, 4), (unique, 0x34700, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x23d00, 4), (unique, 0x34700, 4), (register, 0x4060, 4) | inferred |
| 123 | 0x3c1520 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 124 | 0x3c1524 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 125 | 0x3c1528 | (unique, 0x100010d0, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x100010d0, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 126 | 0x3c1528 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x3c1528 | (unique, 0xc200, 8) = cast((unique, 0x100010d0, 8)) | (unique, 0xc200, 8) | (unique, 0x100010d0, 8) | inferred |
| 128 | 0x3c152c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4048, 8) | inferred |
| 129 | 0x3c1530 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 130 | 0x3c1530 | (unique, 0x34700, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 131 | 0x3c1530 | (unique, 0x34700, 4) = phi((register, 0x4060, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4060, 4), (unique, 0x34700, 4) | inferred |
| 132 | 0x3c1534 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 133 | 0x3c153c | if ((register, 0x105, 1)) goto (ram, 0x3c1520, 1) |  | (ram, 0x3c1520, 1), (register, 0x105, 1) | inferred |
| 134 | 0x3c153c | (unique, 0x10000ecc, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000ecc, 8) | (register, 0x4058, 8) | inferred |
| 135 | 0x3c1540 | (register, 0x4060, 4) = phi((unique, 0x34700, 4), (register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (unique, 0x34700, 4), (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 136 | 0x3c1544 | (register, 0x4098, 8) = int_zext((register, 0x4060, 4)) | (register, 0x4098, 8) | (register, 0x4060, 4) | inferred |
| 137 | 0x3c1548 | (register, 0x4000, 8) = int_left((register, 0x4098, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8), (const, 0x3, 8) | inferred |
| 138 | 0x3c154c | (unique, 0x100010e0, 8) = (unique, 0x100010d8, 8) + (const, 0x248, 8) | (unique, 0x100010e0, 8) | (unique, 0x100010d8, 8), (const, 0x248, 8) | exact |
| 139 | 0x3c154c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x3c154c | (unique, 0x100010d8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100010d8, 8) | (ram, 0x99a358, 8) | inferred |
| 141 | 0x3c154c | (unique, 0xc200, 8) = cast((unique, 0x100010e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100010e0, 8) | inferred |
| 142 | 0x3c1550 | (unique, 0x100010e8, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100010e8, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x3c1550 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xf9, 4) | inferred |
| 144 | 0x3c1550 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xf9, 4) | inferred |
| 145 | 0x3c1550 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xf9, 4) | inferred |
| 146 | 0x3c1550 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf9, 4) | inferred |
| 147 | 0x3c1550 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xf9, 4) | inferred |
| 148 | 0x3c1550 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xf9, 4) | inferred |
| 149 | 0x3c1550 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf9, 4) | inferred |
| 150 | 0x3c1550 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf9, 4) | inferred |
| 151 | 0x3c1550 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xf9, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xf9, 4) | inferred |
| 152 | 0x3c1550 | (register, 0x4000, 8) = cast((unique, 0x100010e8, 8)) | (register, 0x4000, 8) | (unique, 0x100010e8, 8) | inferred |
| 153 | 0x3c155c | (register, 0x4000, 8) = int_left((register, 0x4098, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8), (const, 0x5, 8) | inferred |
| 154 | 0x3c1560 | (unique, 0x100010f8, 8) = (unique, 0x100010f0, 8) + (const, 0x248, 8) | (unique, 0x100010f8, 8) | (unique, 0x100010f0, 8), (const, 0x248, 8) | exact |
| 155 | 0x3c1560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x3c1560 | (unique, 0x100010f0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100010f0, 8) | (ram, 0x99a358, 8) | inferred |
| 157 | 0x3c1560 | (unique, 0xc200, 8) = cast((unique, 0x100010f8, 8)) | (unique, 0xc200, 8) | (unique, 0x100010f8, 8) | inferred |
| 158 | 0x3c1564 | (unique, 0x10001100, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10001100, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x3c1564 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x102, 4) | inferred |
| 160 | 0x3c1564 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x102, 4) | inferred |
| 161 | 0x3c1564 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x102, 4) | inferred |
| 162 | 0x3c1564 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x102, 4) | inferred |
| 163 | 0x3c1564 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x102, 4) | inferred |
| 164 | 0x3c1564 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x102, 4) | inferred |
| 165 | 0x3c1564 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x102, 4) | inferred |
| 166 | 0x3c1564 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x102, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x102, 4) | inferred |
| 167 | 0x3c1564 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x102, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x102, 4) | inferred |
| 168 | 0x3c1564 | (register, 0x4000, 8) = cast((unique, 0x10001100, 8)) | (register, 0x4000, 8) | (unique, 0x10001100, 8) | inferred |
| 169 | 0x3c1568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 170 | 0x3c156c | (unique, 0x10001108, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10001108, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 171 | 0x3c156c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x3c156c | (unique, 0xc200, 8) = cast((unique, 0x10001108, 8)) | (unique, 0xc200, 8) | (unique, 0x10001108, 8) | inferred |
| 173 | 0x3c1570 | *((unique, 0x10001110, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001110, 8), (const, 0x0, 4) | exact |
| 174 | 0x3c1570 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x109, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x109, 4) | inferred |
| 175 | 0x3c1570 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x109, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x109, 4) | inferred |
| 176 | 0x3c1570 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 177 | 0x3c1570 | (unique, 0x10001110, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001110, 8) | (unique, 0xc000, 8) | inferred |
| 178 | 0x3c1574 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 179 | 0x3c1574 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10b, 4) | inferred |
| 180 | 0x3c1574 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x10b, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x10b, 4) | inferred |
| 181 | 0x3c1574 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 182 | 0x3c157c | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 183 | 0x3c157c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x110, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x110, 4) | inferred |
| 184 | 0x3c157c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x110, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x110, 4) | inferred |
| 185 | 0x3c1580 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x3c1580 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 187 | 0x3c1584 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 188 | 0x3c1588 | if ((register, 0x105, 1)) goto (ram, 0x3c1598, 1) |  | (ram, 0x3c1598, 1), (register, 0x105, 1) | inferred |
| 189 | 0x3c158c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 190 | 0x3c1590 | (register, 0x4098, 8) = copy((const, 0x1, 8)) | (register, 0x4098, 8) | (const, 0x1, 8) | inferred |
| 191 | 0x3c1594 | branch((ram, 0x3c15d4, 1)) |  | (ram, 0x3c15d4, 1) | inferred |
| 192 | 0x3c1594 | (unique, 0x10000f44, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000f44, 8) | (register, 0x4098, 8) | inferred |
| 193 | 0x3c1598 | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 194 | 0x3c159c | branch((ram, 0x3c1600, 1)) |  | (ram, 0x3c1600, 1) | inferred |
| 195 | 0x3c15a8 | (unique, 0x78c00, 4) = (register, 0x4098, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 196 | 0x3c15a8 | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 197 | 0x3c15a8 | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 198 | 0x3c15ac | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 199 | 0x3c15ac | (register, 0x4098, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4098, 8) | (unique, 0x22f00, 4) | inferred |
| 200 | 0x3c15b0 | (unique, 0x10000509, 8) = int_mult((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x10000509, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 201 | 0x3c15b0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000509, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x10000509, 8), (const, 0x8, 8) | inferred |
| 202 | 0x3c15b4 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 203 | 0x3c15b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x165, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x165, 4) | inferred |
| 204 | 0x3c15b4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x165, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x165, 4) | inferred |
| 205 | 0x3c15b4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 206 | 0x3c15b8 | *((unique, 0x10001128, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001128, 8), (unique, 0x22f00, 4) | exact |
| 207 | 0x3c15b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x167, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x167, 4) | inferred |
| 208 | 0x3c15b8 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x167, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x167, 4) | inferred |
| 209 | 0x3c15b8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 210 | 0x3c15b8 | (unique, 0x10001128, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001128, 8) | (unique, 0xc000, 8) | inferred |
| 211 | 0x3c15bc | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 212 | 0x3c15bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16a, 4) | inferred |
| 213 | 0x3c15bc | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x16a, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x16a, 4) | inferred |
| 214 | 0x3c15c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001130, 8) | exact |
| 215 | 0x3c15c4 | (unique, 0x10000549, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000549, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 216 | 0x3c15c4 | (unique, 0x10000551, 8) = (unique, 0x10000549, 8) + (const, 0x1, 8) | (unique, 0x10000551, 8) | (unique, 0x10000549, 8), (const, 0x1, 8) | exact |
| 217 | 0x3c15c4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000551, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (unique, 0x10000551, 8), (const, 0x8, 8) | inferred |
| 218 | 0x3c15c4 | (unique, 0x10001130, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001130, 8) | (unique, 0xc000, 8) | inferred |
| 219 | 0x3c15c8 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | exact |
| 220 | 0x3c15cc | *((unique, 0x10001138, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001138, 8), (unique, 0x79a00, 4) | exact |
| 221 | 0x3c15cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x179, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x179, 4) | inferred |
| 222 | 0x3c15cc | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x179, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x179, 4) | inferred |
| 223 | 0x3c15cc | (unique, 0x10000561, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000561, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 224 | 0x3c15cc | (unique, 0x10000569, 8) = (unique, 0x10000561, 8) + (const, 0x1, 8) | (unique, 0x10000569, 8) | (unique, 0x10000561, 8), (const, 0x1, 8) | exact |
| 225 | 0x3c15cc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000569, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (unique, 0x10000569, 8), (const, 0x8, 8) | inferred |
| 226 | 0x3c15cc | (unique, 0x10001138, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001138, 8) | (unique, 0xc000, 8) | inferred |
| 227 | 0x3c15d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x3c15d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 229 | 0x3c15d4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 230 | 0x3c15d4 | (register, 0x4098, 8) = phi((unique, 0x10000f44, 8), (unique, 0x10000f4c, 8)) | (register, 0x4098, 8) | (unique, 0x10000f44, 8), (unique, 0x10000f4c, 8) | inferred |
| 231 | 0x3c15d4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 232 | 0x3c15d4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 233 | 0x3c15d4 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 234 | 0x3c15d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 235 | 0x3c15d4 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 236 | 0x3c15d8 | (register, 0x105, 1) = int_lessequal((unique, 0x78c00, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (register, 0x4048, 4) | inferred |
| 237 | 0x3c15d8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 238 | 0x3c15dc | if ((register, 0x105, 1)) goto (ram, 0x3c1600, 1) |  | (ram, 0x3c1600, 1), (register, 0x105, 1) | inferred |
| 239 | 0x3c15e0 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 240 | 0x3c15e0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 241 | 0x3c15e0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 242 | 0x3c15e4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 243 | 0x3c15e8 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 244 | 0x3c15e8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 245 | 0x3c15e8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 246 | 0x3c15ec | (unique, 0x10001118, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x10001118, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 247 | 0x3c15ec | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x3c15ec | (unique, 0xc200, 8) = cast((unique, 0x10001118, 8)) | (unique, 0xc200, 8) | (unique, 0x10001118, 8) | inferred |
| 249 | 0x3c15f0 | (unique, 0x10001120, 8) = (register, 0x4060, 8) + (const, 0x8, 8) | (unique, 0x10001120, 8) | (register, 0x4060, 8), (const, 0x8, 8) | exact |
| 250 | 0x3c15f0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x3c15f0 | (unique, 0xc200, 8) = cast((unique, 0x10001120, 8)) | (unique, 0xc200, 8) | (unique, 0x10001120, 8) | inferred |
| 252 | 0x3c15f4 | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4058, 8) | inferred |
| 253 | 0x3c15f8 | if ((register, 0x108, 1)) goto (ram, 0x3c15d8, 1) |  | (ram, 0x3c15d8, 1), (register, 0x108, 1) | inferred |
| 254 | 0x3c15fc | (unique, 0x10000f4c, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000f4c, 8) | (register, 0x4098, 8) | inferred |
| 255 | 0x3c1600 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 256 | 0x3c1600 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 257 | 0x3c1600 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 258 | 0x3c1600 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 259 | 0x3c1604 | (unique, 0x78c00, 4) = (register, 0x4098, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 260 | 0x3c1604 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 261 | 0x3c1604 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 262 | 0x3c1614 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001140, 8) | exact |
| 263 | 0x3c1614 | (unique, 0x100005b1, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x100005b1, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 264 | 0x3c1614 | (unique, 0x100005b9, 8) = (unique, 0x100005b1, 8) + (const, 0x1, 8) | (unique, 0x100005b9, 8) | (unique, 0x100005b1, 8), (const, 0x1, 8) | exact |
| 265 | 0x3c1614 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (unique, 0x100005b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (unique, 0x100005b9, 8), (const, 0x8, 8) | inferred |
| 266 | 0x3c1614 | (unique, 0x10001140, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001140, 8) | (unique, 0xc000, 8) | inferred |
| 267 | 0x3c1618 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | exact |
| 268 | 0x3c161c | *((unique, 0x10001148, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001148, 8), (unique, 0x79a00, 4) | exact |
| 269 | 0x3c161c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x193, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x193, 4) | inferred |
| 270 | 0x3c161c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x193, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x193, 4) | inferred |
| 271 | 0x3c161c | (unique, 0x100005c9, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x100005c9, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 272 | 0x3c161c | (unique, 0x100005d1, 8) = (unique, 0x100005c9, 8) + (const, 0x1, 8) | (unique, 0x100005d1, 8) | (unique, 0x100005c9, 8), (const, 0x1, 8) | exact |
| 273 | 0x3c161c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (unique, 0x100005d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (unique, 0x100005d1, 8), (const, 0x8, 8) | inferred |
| 274 | 0x3c161c | (unique, 0x10001148, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001148, 8) | (unique, 0xc000, 8) | inferred |
| 275 | 0x3c1620 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x3c1620 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 277 | 0x3c1634 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x5, 4) | exact |
| 278 | 0x3c1634 | (register, 0x4040, 4) = int_div((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 279 | 0x3c1638 | (register, 0x4000, 8) = (ram, 0x320730, 8)((const, 0x18, 4), (unique, 0x22f00, 4), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320730, 8), (const, 0x18, 4), (unique, 0x22f00, 4), (const,... | inferred |
| 280 | 0x3c1638 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1a5, 4) | inferred |
| 281 | 0x3c1638 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1a5, 4) | inferred |
| 282 | 0x3c1638 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1a5, 4) | inferred |
| 283 | 0x3c1638 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1a5, 4) | inferred |
| 284 | 0x3c1638 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1a5, 4) | inferred |
| 285 | 0x3c1638 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1a5, 4) | inferred |
| 286 | 0x3c1638 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a5, 4) | inferred |
| 287 | 0x3c1638 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a5, 4) | inferred |
| 288 | 0x3c1638 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1a5, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1a5, 4) | inferred |
| 289 | 0x3c1648 | (register, 0x4048, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a8, 4) | inferred |
| 290 | 0x3c1650 | (unique, 0x10001158, 8) = (unique, 0x10001150, 8) + (unique, 0x100005e9, 8) | (unique, 0x10001158, 8) | (unique, 0x10001150, 8), (unique, 0x100005e9, 8) | exact |
| 291 | 0x3c1650 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 292 | 0x3c1650 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b6, 4) | inferred |
| 293 | 0x3c1650 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1b6, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1b6, 4) | inferred |
| 294 | 0x3c1650 | (unique, 0x100005e9, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100005e9, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 295 | 0x3c1650 | (unique, 0x10001150, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10001150, 8) | (ram, 0x99a358, 8) | inferred |
| 296 | 0x3c1650 | (unique, 0xc200, 8) = cast((unique, 0x10001158, 8)) | (unique, 0xc200, 8) | (unique, 0x10001158, 8) | inferred |
| 297 | 0x3c1658 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 298 | 0x3c1660 | (unique, 0x31500, 1) = int_equal((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 299 | 0x3c1660 | if ((unique, 0x31500, 1)) goto (ram, 0x3c1f48, 1) |  | (ram, 0x3c1f48, 1), (unique, 0x31500, 1) | inferred |
| 300 | 0x3c166c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 301 | 0x3c1670 | (register, 0x4048, 8) = int_zext((register, 0x4098, 4)) | (register, 0x4048, 8) | (register, 0x4098, 4) | inferred |
| 302 | 0x3c167c | (stack, 0xfffffffffffffef8, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffef8, 8) | (const, 0x0, 8) | inferred |
| 303 | 0x3c1680 | (unique, 0x10000fec, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000fec, 8) | (register, 0x4000, 8) | inferred |
| 304 | 0x3c1684 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 305 | 0x3c1684 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 306 | 0x3c1684 | (stack, 0xfffffffffffffef0, 8) = phi((unique, 0x10000fec, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (unique, 0x10000fec, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 307 | 0x3c1684 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 308 | 0x3c1684 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 309 | 0x3c1684 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 310 | 0x3c1684 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 311 | 0x3c1684 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 312 | 0x3c1684 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 313 | 0x3c1684 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 314 | 0x3c1684 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 315 | 0x3c1684 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 316 | 0x3c1684 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 317 | 0x3c1684 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 318 | 0x3c1688 | (unique, 0x10001168, 8) = (unique, 0x10001160, 8) + (const, 0x248, 8) | (unique, 0x10001168, 8) | (unique, 0x10001160, 8), (const, 0x248, 8) | exact |
| 319 | 0x3c1688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x3c1688 | (unique, 0x10001160, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10001160, 8) | (ram, 0x99a358, 8) | inferred |
| 321 | 0x3c1688 | (unique, 0xc200, 8) = cast((unique, 0x10001168, 8)) | (unique, 0xc200, 8) | (unique, 0x10001168, 8) | inferred |
| 322 | 0x3c1690 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 323 | 0x3c1690 | (register, 0x4048, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x4048, 8) | (unique, 0x49300, 4) | inferred |
| 324 | 0x3c1690 | (unique, 0x10000609, 8) = int_mult((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x10000609, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 325 | 0x3c1690 | (unique, 0x10000611, 8) = (unique, 0x10000609, 8) + (const, 0x1, 8) | (unique, 0x10000611, 8) | (unique, 0x10000609, 8), (const, 0x1, 8) | exact |
| 326 | 0x3c1690 | (unique, 0x10001170, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000611, 8), (const, 0x8, 8)) | (unique, 0x10001170, 8) | (register, 0x4000, 8), (unique, 0x10000611, 8), (const, 0x8, 8) | inferred |
| 327 | 0x3c1690 | (register, 0x4098, 8) = cast((unique, 0x10001170, 8)) | (register, 0x4098, 8) | (unique, 0x10001170, 8) | inferred |
| 328 | 0x3c1694 | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 329 | 0x3c1698 | (unique, 0x10001178, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10001178, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 330 | 0x3c1698 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1e8, 4) | inferred |
| 331 | 0x3c1698 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1e8, 4) | inferred |
| 332 | 0x3c1698 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1e8, 4) | inferred |
| 333 | 0x3c1698 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1e8, 4) | inferred |
| 334 | 0x3c1698 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1e8, 4) | inferred |
| 335 | 0x3c1698 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1e8, 4) | inferred |
| 336 | 0x3c1698 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1e8, 4) | inferred |
| 337 | 0x3c1698 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e8, 4) | inferred |
| 338 | 0x3c1698 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e8, 4) | inferred |
| 339 | 0x3c1698 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1e8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1e8, 4) | inferred |
| 340 | 0x3c1698 | (register, 0x4000, 8) = cast((unique, 0x10001178, 8)) | (register, 0x4000, 8) | (unique, 0x10001178, 8) | inferred |
| 341 | 0x3c169c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 342 | 0x3c16a4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 343 | 0x3c16a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3c16d4, 1) |  | (ram, 0x3c16d4, 1), (unique, 0x31500, 1) | inferred |
| 344 | 0x3c16ac | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 345 | 0x3c16ac | (unique, 0x10000f0c, 8) = copy((stack, 0xfffffffffffffef0, 8)) | (unique, 0x10000f0c, 8) | (stack, 0xfffffffffffffef0, 8) | inferred |
| 346 | 0x3c16b0 | (unique, 0x10001180, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001180, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 347 | 0x3c16b0 | (register, 0x4050, 8) = phi((unique, 0x10000f0c, 8), (unique, 0x10000f14, 8)) | (register, 0x4050, 8) | (unique, 0x10000f0c, 8), (unique, 0x10000f14, 8) | inferred |
| 348 | 0x3c16b0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 349 | 0x3c16b0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 350 | 0x3c16b0 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 351 | 0x3c16b0 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 352 | 0x3c16b0 | (register, 0x4048, 8) = cast((unique, 0x10001180, 8)) | (register, 0x4048, 8) | (unique, 0x10001180, 8) | inferred |
| 353 | 0x3c16b4 | (unique, 0x10001188, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001188, 8) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 354 | 0x3c16b4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 355 | 0x3c16b4 | (unique, 0x1000018c, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000018c, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 356 | 0x3c16b4 | (register, 0x5008, 8) = cast((unique, 0x10001188, 8)) | (register, 0x5008, 8) | (unique, 0x10001188, 8) | inferred |
| 357 | 0x3c16b8 | (unique, 0x1a3700, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x1a3700, 8) | (register, 0x4040, 4) | inferred |
| 358 | 0x3c16b8 | *((unique, 0x10000194, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (register, 0x5008, 8) | exact |
| 359 | 0x3c16b8 | *((unique, 0x10000e1c, 8)) = (register, 0x5000, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e1c, 8), (register, 0x5000, 2) | exact |
| 360 | 0x3c16b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xab4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xab4, 4) | inferred |
| 361 | 0x3c16b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xab5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xab5, 4) | inferred |
| 362 | 0x3c16b8 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xab4, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xab4, 4) | inferred |
| 363 | 0x3c16b8 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xab5, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xab5, 4) | inferred |
| 364 | 0x3c16b8 | (unique, 0x284f00, 8) = ptradd((register, 0x4000, 8), (unique, 0x1a3700, 8), (const, 0x10, 8)) | (unique, 0x284f00, 8) | (register, 0x4000, 8), (unique, 0x1a3700, 8), (const, 0x10, 8) | inferred |
| 365 | 0x3c16b8 | (unique, 0x10000194, 8) = ptrsub((unique, 0x284f00, 8), (const, 0x8, 8)) | (unique, 0x10000194, 8) | (unique, 0x284f00, 8), (const, 0x8, 8) | inferred |
| 366 | 0x3c16b8 | (register, 0x5000, 2) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 2) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 367 | 0x3c16b8 | (register, 0x5002, 2) = subpiece((unique, 0x10000e4c, 8), (const, 0x0, 4)) | (register, 0x5002, 2) | (unique, 0x10000e4c, 8), (const, 0x0, 4) | inferred |
| 368 | 0x3c16b8 | (register, 0x5004, 2) = subpiece((unique, 0x10000e54, 8), (const, 0x0, 4)) | (register, 0x5004, 2) | (unique, 0x10000e54, 8), (const, 0x0, 4) | inferred |
| 369 | 0x3c16b8 | (register, 0x5006, 2) = subpiece((unique, 0x10000e5c, 8), (const, 0x0, 4)) | (register, 0x5006, 2) | (unique, 0x10000e5c, 8), (const, 0x0, 4) | inferred |
| 370 | 0x3c16b8 | (unique, 0x10000e14, 8) = ptrsub((unique, 0x284f00, 8), (const, 0x0, 8)) | (unique, 0x10000e14, 8) | (unique, 0x284f00, 8), (const, 0x0, 8) | inferred |
| 371 | 0x3c16b8 | (unique, 0x10000e1c, 8) = ptradd((unique, 0x10000e14, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x10000e1c, 8) | (unique, 0x10000e14, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 372 | 0x3c16b8 | (unique, 0x10000e24, 8) = ptrsub((unique, 0x284f00, 8), (const, 0x0, 8)) | (unique, 0x10000e24, 8) | (unique, 0x284f00, 8), (const, 0x0, 8) | inferred |
| 373 | 0x3c16b8 | (unique, 0x10000e2c, 8) = ptradd((unique, 0x10000e24, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000e2c, 8) | (unique, 0x10000e24, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 374 | 0x3c16b8 | (unique, 0x10000e34, 8) = ptrsub((unique, 0x284f00, 8), (const, 0x0, 8)) | (unique, 0x10000e34, 8) | (unique, 0x284f00, 8), (const, 0x0, 8) | inferred |
| 375 | 0x3c16b8 | (unique, 0x10000e3c, 8) = ptradd((unique, 0x10000e34, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000e3c, 8) | (unique, 0x10000e34, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 376 | 0x3c16b8 | (unique, 0x10000e44, 8) = ptrsub((unique, 0x284f00, 8), (const, 0x6, 8)) | (unique, 0x10000e44, 8) | (unique, 0x284f00, 8), (const, 0x6, 8) | inferred |
| 377 | 0x3c16b8 | *((unique, 0x10000e2c, 8)) = (register, 0x5002, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e2c, 8), (register, 0x5002, 2) | exact |
| 378 | 0x3c16b8 | *((unique, 0x10000e3c, 8)) = (register, 0x5004, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e3c, 8), (register, 0x5004, 2) | exact |
| 379 | 0x3c16b8 | *((unique, 0x100011a8, 8)) = (register, 0x5006, 2) |  | (const, 0x1b1, 4), (unique, 0x100011a8, 8), (register, 0x5006, 2) | exact |
| 380 | 0x3c16b8 | (unique, 0x10000e4c, 8) = int_right((unique, 0x10001190, 8), (const, 0x10, 4)) | (unique, 0x10000e4c, 8) | (unique, 0x10001190, 8), (const, 0x10, 4) | inferred |
| 381 | 0x3c16b8 | (unique, 0x10000e54, 8) = int_right((unique, 0x10001198, 8), (const, 0x20, 4)) | (unique, 0x10000e54, 8) | (unique, 0x10001198, 8), (const, 0x20, 4) | inferred |
| 382 | 0x3c16b8 | (unique, 0x10000e5c, 8) = int_right((unique, 0x100011a0, 8), (const, 0x30, 4)) | (unique, 0x10000e5c, 8) | (unique, 0x100011a0, 8), (const, 0x30, 4) | inferred |
| 383 | 0x3c16b8 | (unique, 0x10001190, 8) = cast((register, 0x5000, 8)) | (unique, 0x10001190, 8) | (register, 0x5000, 8) | inferred |
| 384 | 0x3c16b8 | (unique, 0x10001198, 8) = cast((register, 0x5000, 8)) | (unique, 0x10001198, 8) | (register, 0x5000, 8) | inferred |
| 385 | 0x3c16b8 | (unique, 0x100011a0, 8) = cast((register, 0x5000, 8)) | (unique, 0x100011a0, 8) | (register, 0x5000, 8) | inferred |
| 386 | 0x3c16b8 | (unique, 0x100011a8, 8) = cast((unique, 0x10000e44, 8)) | (unique, 0x100011a8, 8) | (unique, 0x10000e44, 8) | inferred |
| 387 | 0x3c16bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 388 | 0x3c16c0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 389 | 0x3c16c4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 390 | 0x3c16c8 | if ((register, 0x105, 1)) goto (ram, 0x3c16b0, 1) |  | (ram, 0x3c16b0, 1), (register, 0x105, 1) | inferred |
| 391 | 0x3c16c8 | (unique, 0x10000f14, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000f14, 8) | (register, 0x4050, 8) | inferred |
| 392 | 0x3c16d4 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 393 | 0x3c16d8 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x48f00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x48f00, 4) | inferred |
| 394 | 0x3c16d8 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (register, 0x4050, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (register, 0x4050, 8) | inferred |
| 395 | 0x3c16d8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 396 | 0x3c16d8 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 397 | 0x3c16dc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 398 | 0x3c16e0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 399 | 0x3c16ec | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 400 | 0x3c16f0 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 401 | 0x3c16f0 | (stack, 0xffffffffffffff78, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x0, 8) | inferred |
| 402 | 0x3c16f4 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 403 | 0x3c16f4 | (stack, 0xffffffffffffff88, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0x0, 8) | inferred |
| 404 | 0x3c16f8 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 405 | 0x3c16f8 | (stack, 0xffffffffffffff68, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff68, 8) | (const, 0x0, 8) | inferred |
| 406 | 0x3c16fc | (register, 0x4000, 8) = (ram, 0x3c4fac, 8)((register, 0x40e0, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3c4fac, 8), (register, 0x40e0, 4), (register, 0x4008, 8), (... | inferred |
| 407 | 0x3c16fc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x22a, 4) | inferred |
| 408 | 0x3c16fc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x22a, 4) | inferred |
| 409 | 0x3c16fc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x22a, 4) | inferred |
| 410 | 0x3c16fc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x22a, 4) | inferred |
| 411 | 0x3c16fc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x22a, 4) | inferred |
| 412 | 0x3c16fc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x22a, 4) | inferred |
| 413 | 0x3c16fc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x22a, 4) | inferred |
| 414 | 0x3c16fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x22a, 4) | inferred |
| 415 | 0x3c16fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22a, 4) | inferred |
| 416 | 0x3c16fc | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x22a, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x22a, 4) | inferred |
| 417 | 0x3c1704 | (unique, 0x31500, 1) = int_notequal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 418 | 0x3c1704 | if ((unique, 0x31500, 1)) goto (ram, 0x3c174c, 1) |  | (ram, 0x3c174c, 1), (unique, 0x31500, 1) | inferred |
| 419 | 0x3c170c | (register, 0x4040, 8) = int_zext((register, 0x40e0, 4)) | (register, 0x4040, 8) | (register, 0x40e0, 4) | inferred |
| 420 | 0x3c170c | (unique, 0x10000eac, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000eac, 8) | (register, 0x4000, 8) | inferred |
| 421 | 0x3c1710 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 422 | 0x3c1710 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 423 | 0x3c1710 | (register, 0x4048, 8) = phi((unique, 0x10000eac, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x10000eac, 8), (unique, 0x23700, 8) | inferred |
| 424 | 0x3c1710 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 425 | 0x3c1710 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 426 | 0x3c1710 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 427 | 0x3c1710 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 428 | 0x3c1710 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 429 | 0x3c1710 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 430 | 0x3c1710 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 431 | 0x3c1714 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 432 | 0x3c1714 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 433 | 0x3c1714 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 434 | 0x3c1718 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000dd6, 8) | exact |
| 435 | 0x3c1718 | (unique, 0x10000661, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x10000661, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 436 | 0x3c1718 | (unique, 0xe300, 8) = ptradd((unique, 0x10000661, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000661, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 437 | 0x3c1718 | (unique, 0x10000dd6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000dd6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 438 | 0x3c171c | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 439 | 0x3c171c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23d, 4) | inferred |
| 440 | 0x3c171c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x23d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x23d, 4) | inferred |
| 441 | 0x3c171c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 442 | 0x3c1720 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 443 | 0x3c1724 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 444 | 0x3c1724 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 445 | 0x3c1728 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 446 | 0x3c1728 | if ((unique, 0x31600, 1)) goto (ram, 0x3c1734, 1) |  | (ram, 0x3c1734, 1), (unique, 0x31600, 1) | inferred |
| 447 | 0x3c172c | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 448 | 0x3c172c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x245, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x245, 4) | inferred |
| 449 | 0x3c172c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x245, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x245, 4) | inferred |
| 450 | 0x3c172c | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 451 | 0x3c1730 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 452 | 0x3c1734 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 453 | 0x3c1734 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 454 | 0x3c1734 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 455 | 0x3c1734 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 456 | 0x3c1734 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 457 | 0x3c1734 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 458 | 0x3c1738 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 459 | 0x3c173c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 460 | 0x3c1740 | *((unique, 0x10000dde, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000dde, 8), (register, 0x4050, 8) | exact |
| 461 | 0x3c1740 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x258, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x258, 4) | inferred |
| 462 | 0x3c1740 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x258, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x258, 4) | inferred |
| 463 | 0x3c1740 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x258, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x258, 4) | inferred |
| 464 | 0x3c1740 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x258, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x258, 4) | inferred |
| 465 | 0x3c1740 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x258, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x258, 4) | inferred |
| 466 | 0x3c1740 | (unique, 0x100006a1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x100006a1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 467 | 0x3c1740 | (unique, 0xe300, 8) = ptradd((unique, 0x100006a1, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100006a1, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 468 | 0x3c1740 | (unique, 0x10000dde, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000dde, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 469 | 0x3c1744 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 470 | 0x3c1744 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25b, 4) | inferred |
| 471 | 0x3c1744 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x25b, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x25b, 4) | inferred |
| 472 | 0x3c1744 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 473 | 0x3c1748 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 474 | 0x3c1748 | if ((unique, 0x31400, 1)) goto (ram, 0x3c1710, 1) |  | (ram, 0x3c1710, 1), (unique, 0x31400, 1) | inferred |
| 475 | 0x3c174c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 476 | 0x3c174c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 477 | 0x3c174c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 478 | 0x3c174c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 479 | 0x3c174c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 480 | 0x3c174c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 481 | 0x3c174c | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 482 | 0x3c175c | (unique, 0x100011b8, 8) = (unique, 0x100011b0, 8) + (const, 0x268, 8) | (unique, 0x100011b8, 8) | (unique, 0x100011b0, 8), (const, 0x268, 8) | exact |
| 483 | 0x3c175c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 484 | 0x3c175c | (unique, 0x100011b0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100011b0, 8) | (ram, 0x99a358, 8) | inferred |
| 485 | 0x3c175c | (unique, 0xc200, 8) = cast((unique, 0x100011b8, 8)) | (unique, 0xc200, 8) | (unique, 0x100011b8, 8) | inferred |
| 486 | 0x3c1764 | (register, 0x4048, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a8, 4) | inferred |
| 487 | 0x3c176c | (unique, 0x100011c8, 8) = (unique, 0x100011c0, 8) + (unique, 0x100006b9, 8) | (unique, 0x100011c8, 8) | (unique, 0x100011c0, 8), (unique, 0x100006b9, 8) | exact |
| 488 | 0x3c176c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 489 | 0x3c176c | (unique, 0x100006b9, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100006b9, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 490 | 0x3c176c | (unique, 0x100011c0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100011c0, 8) | (ram, 0x99a358, 8) | inferred |
| 491 | 0x3c176c | (unique, 0xc200, 8) = cast((unique, 0x100011c8, 8)) | (unique, 0xc200, 8) | (unique, 0x100011c8, 8) | inferred |
| 492 | 0x3c1770 | (unique, 0x100011d0, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x100011d0, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 493 | 0x3c1770 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x276, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x276, 4) | inferred |
| 494 | 0x3c1770 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x276, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x276, 4) | inferred |
| 495 | 0x3c1770 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x276, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x276, 4) | inferred |
| 496 | 0x3c1770 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x276, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x276, 4) | inferred |
| 497 | 0x3c1770 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x276, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x276, 4) | inferred |
| 498 | 0x3c1770 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x276, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x276, 4) | inferred |
| 499 | 0x3c1770 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x276, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x276, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1[16] | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1[16] | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 111 | **Edges:** 170

```mermaid
flowchart TD
    BB0["Block 0\n0x3c13fc\n0x3c1444"]
    BB1["Block 1\n0x3c1474\n0x3c2144"]
    BB2["Block 2\n0x3c1448\n0x3c144c"]
    BB3["Block 3\n0x3c147c\n0x3c147c"]
    BB4["Block 4\n0x3c1450\n0x3c1450"]
    BB5["Block 5\n0x3c1454\n0x3c146c"]
    BB6["Block 6\n0x3c1480\n0x3c14a0"]
    BB7["Block 7\n0x3c1510\n0x3c1514"]
    BB8["Block 8\n0x3c14a4\n0x3c14b4"]
    BB9["Block 9\n0x3c14b8\n0x3c14c4"]
    BB10["Block 10\n0x3c1518\n0x3c151c"]
    BB11["Block 11\n0x3c14c8\n0x3c14d4"]
    BB12["Block 12\n0x3c14d8\n0x3c14f4"]
    BB13["Block 13\n0x3c14f4\n0x3c14f4"]
    BB14["Block 14\n0x3c14f4\n0x3c14fc"]
    BB15["Block 15\n0x3c14fc\n0x3c14fc"]
    BB16["Block 16\n0x3c14fc\n0x3c1500"]
    BB17["Block 17\n0x3c1504\n0x3c1508"]
    BB18["Block 18\n0x3c1520\n0x3c1530"]
    BB19["Block 19\n0x3c1530\n0x3c1530"]
    BB20["Block 20\n0x3c1530\n0x3c153c"]
    BB21["Block 21\n0x3c1540\n0x3c1588"]
    BB22["Block 22\n0x3c158c\n0x3c1594"]
    BB23["Block 23\n0x3c15d4\n0x3c15d4"]
    BB24["Block 24\n0x3c15d8\n0x3c15dc"]
    BB25["Block 25\n0x3c15e0\n0x3c15f8"]
    BB26["Block 26\n0x3c15a0\n0x3c15fc"]
    BB27["Block 27\n0x3c1598\n0x3c159c"]
    BB28["Block 28\n0x3c1600\n0x3c1660"]
    BB29["Block 29\n0x3c1f48\n0x3c1f48"]
    BB30["Block 30\n0x3c1664\n0x3c1680"]
    BB31["Block 31\n0x3c1684\n0x3c16a4"]
    BB32["Block 32\n0x3c16d4\n0x3c16d4"]
    BB33["Block 33\n0x3c16a8\n0x3c16ac"]
    BB34["Block 34\n0x3c16b0\n0x3c16c8"]
    BB35["Block 35\n0x3c16d8\n0x3c1704"]
    BB36["Block 36\n0x3c1708\n0x3c170c"]
    BB37["Block 37\n0x3c1710\n0x3c1728"]
    BB38["Block 38\n0x3c172c\n0x3c1730"]
    BB39["Block 39\n0x3c1734\n0x3c1748"]
    BB40["Block 40\n0x3c174c\n0x3c17d0"]
    BB41["Block 41\n0x3c17d4\n0x3c17ec"]
    BB42["Block 42\n0x3c1804\n0x3c1804"]
    BB43["Block 43\n0x3c18a4\n0x3c18b8"]
    BB44["Block 44\n0x3c18bc\n0x3c18c4"]
    BB45["Block 45\n0x3c18c4\n0x3c18c4"]
    BB46["Block 46\n0x3c18c8\n0x3c18d8"]
    BB47["Block 47\n0x3c197c\n0x3c1980"]
    BB48["Block 48\n0x3c1984\n0x3c19a4"]
    BB49["Block 49\n0x3c19a8\n0x3c19b0"]
    BB50["Block 50\n0x3c19b4\n0x3c19b8"]
    BB51["Block 51\n0x3c19bc\n0x3c19c4"]
    BB52["Block 52\n0x3c19c8\n0x3c19d0"]
    BB53["Block 53\n0x3c19dc\n0x3c19ec"]
    BB54["Block 54\n0x3c19f0\n0x3c19f8"]
    BB55["Block 55\n0x3c19fc\n0x3c1a00"]
    BB56["Block 56\n0x3c1a04\n0x3c1a10"]
    BB57["Block 57\n0x3c1a20\n0x3c1a30"]
    BB58["Block 58\n0x3c18dc\n0x3c196c"]
    BB59["Block 59\n0x3c196c\n0x3c1974"]
    BB60["Block 60\n0x3c1a34\n0x3c1a38"]
    BB61["Block 61\n0x3c1a3c\n0x3c1a5c"]
    BB62["Block 62\n0x3c1a60\n0x3c1a6c"]
    BB63["Block 63\n0x3c1a70\n0x3c1a8c"]
    BB64["Block 64\n0x3c1a90\n0x3c1b30"]
    BB65["Block 65\n0x3c1b34\n0x3c1b3c"]
    BB66["Block 66\n0x3c1b40\n0x3c1b48"]
    BB67["Block 67\n0x3c1b4c\n0x3c1b54"]
    BB68["Block 68\n0x3c1b58\n0x3c1b60"]
    BB69["Block 69\n0x3c1bd8\n0x3c1c20"]
    BB70["Block 70\n0x3c1c24\n0x3c1c3c"]
    BB71["Block 71\n0x3c1c40\n0x3c1ca8"]
    BB72["Block 72\n0x3c1ca8\n0x3c1ca8"]
    BB73["Block 73\n0x3c1cac\n0x3c1ce0"]
    BB74["Block 74\n0x3c1ce4\n0x3c1d00"]
    BB75["Block 75\n0x3c1b64\n0x3c1bd4"]
    BB76["Block 76\n0x3c1d04\n0x3c1d08"]
    BB77["Block 77\n0x3c1808\n0x3c1888"]
    BB78["Block 78\n0x3c188c\n0x3c188c"]
    BB79["Block 79\n0x3c1890\n0x3c189c"]
    BB80["Block 80\n0x3c1d1c\n0x3c1d90"]
    BB81["Block 81\n0x3c1d90\n0x3c1d90"]
    BB82["Block 82\n0x3c1d94\n0x3c1dac"]
    BB83["Block 83\n0x3c1db0\n0x3c1dc4"]
    BB84["Block 84\n0x3c1dc8\n0x3c1dd0"]
    BB85["Block 85\n0x3c1dd4\n0x3c1df0"]
    BB86["Block 86\n0x3c1dfc\n0x3c1e28"]
    BB87["Block 87\n0x3c1e2c\n0x3c1e34"]
    BB88["Block 88\n0x3c1e38\n0x3c1e68"]
    BB89["Block 89\n0x3c1e6c\n0x3c1e80"]
    BB90["Block 90\n0x3c1e84\n0x3c1e84"]
    BB91["Block 91\n0x3c1e88\n0x3c1eac"]
    BB92["Block 92\n0x3c1eb0\n0x3c1ec0"]
    BB93["Block 93\n0x3c1ed4\n0x3c1ed4"]
    BB94["Block 94\n0x3c1ed8\n0x3c1f14"]
    BB95["Block 95\n0x3c1f20\n0x3c1f40"]
    BB96["Block 96\n0x3c1f4c\n0x3c1f80"]
    BB97["Block 97\n0x3c1f94\n0x3c1fa0"]
    BB98["Block 98\n0x3c1f84\n0x3c1f88"]
    BB99["Block 99\n0x3c1fa4\n0x3c1fac"]
    BB100["Block 100\n0x3c1fb0\n0x3c1fc8"]
    BB101["Block 101\n0x3c1fcc\n0x3c1ff8"]
    BB102["Block 102\n0x3c1ffc\n0x3c2008"]
    BB103["Block 103\n0x3c1f8c\n0x3c1f90"]
    BB104["Block 104\n0x3c2010\n0x3c2018"]
    BB105["Block 105\n0x3c201c\n0x3c2020"]
    BB106["Block 106\n0x3c2024\n0x3c203c"]
    BB107["Block 107\n0x3c2040\n0x3c2084"]
    BB108["Block 108\n0x3c2088\n0x3c2094"]
    BB109["Block 109\n0x3c2098\n0x3c20f0"]
    BB110["Block 110\n0x3c20f4\n0x3c2144"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB21
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB12
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB18
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB24
    BB26 -->|"fallthrough"| BB23
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB96
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB80
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB77
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB61
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB60
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB47
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB53
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB57
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB47
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB47
    BB60 -->|"fallthrough"| BB45
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB44
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB75
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB72
    BB74 -->|"fallthrough"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB80
    BB76 -->|"branch true"| BB42
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB42
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB81
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB85
    BB86 -->|"branch false"| BB95
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB92
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB92
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB91
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB88
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB93
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB31
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB107
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB103
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB104
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB101
    BB102 -->|"branch false"| BB105
    BB102 -->|"branch true"| BB107
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB106
    BB107 -->|"branch false"| BB110
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB110
    BB109 -->|"branch true"| BB109
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c13fc | 0x3c1444 | 0 | 2 |
| 1 | 0x3c1474 | 0x3c2144 | 1 | 0 |
| 2 | 0x3c1448 | 0x3c144c | 1 | 2 |
| 3 | 0x3c147c | 0x3c147c | 1 | 1 |
| 4 | 0x3c1450 | 0x3c1450 | 1 | 1 |
| 5 | 0x3c1454 | 0x3c146c | 2 | 2 |
| 6 | 0x3c1480 | 0x3c14a0 | 2 | 2 |
| 7 | 0x3c1510 | 0x3c1514 | 1 | 1 |
| 8 | 0x3c14a4 | 0x3c14b4 | 1 | 2 |
| 9 | 0x3c14b8 | 0x3c14c4 | 1 | 2 |
| 10 | 0x3c1518 | 0x3c151c | 2 | 1 |
| 11 | 0x3c14c8 | 0x3c14d4 | 1 | 1 |
| 12 | 0x3c14d8 | 0x3c14f4 | 2 | 2 |
| 13 | 0x3c14f4 | 0x3c14f4 | 1 | 1 |
| 14 | 0x3c14f4 | 0x3c14fc | 2 | 2 |
| 15 | 0x3c14fc | 0x3c14fc | 1 | 1 |
| 16 | 0x3c14fc | 0x3c1500 | 2 | 2 |
| 17 | 0x3c1504 | 0x3c1508 | 1 | 2 |
| 18 | 0x3c1520 | 0x3c1530 | 3 | 2 |
| 19 | 0x3c1530 | 0x3c1530 | 1 | 1 |
| 20 | 0x3c1530 | 0x3c153c | 2 | 2 |
| 21 | 0x3c1540 | 0x3c1588 | 3 | 2 |
| 22 | 0x3c158c | 0x3c1594 | 1 | 1 |
| 23 | 0x3c15d4 | 0x3c15d4 | 2 | 1 |
| 24 | 0x3c15d8 | 0x3c15dc | 2 | 2 |
| 25 | 0x3c15e0 | 0x3c15f8 | 1 | 2 |
| 26 | 0x3c15a0 | 0x3c15fc | 1 | 1 |
| 27 | 0x3c1598 | 0x3c159c | 1 | 1 |
| 28 | 0x3c1600 | 0x3c1660 | 2 | 2 |
| 29 | 0x3c1f48 | 0x3c1f48 | 1 | 1 |
| 30 | 0x3c1664 | 0x3c1680 | 1 | 1 |
| 31 | 0x3c1684 | 0x3c16a4 | 2 | 2 |
| 32 | 0x3c16d4 | 0x3c16d4 | 1 | 1 |
| 33 | 0x3c16a8 | 0x3c16ac | 1 | 1 |
| 34 | 0x3c16b0 | 0x3c16c8 | 2 | 2 |
| 35 | 0x3c16d8 | 0x3c1704 | 2 | 2 |
| 36 | 0x3c1708 | 0x3c170c | 1 | 1 |
| 37 | 0x3c1710 | 0x3c1728 | 2 | 2 |
| 38 | 0x3c172c | 0x3c1730 | 1 | 1 |
| 39 | 0x3c1734 | 0x3c1748 | 2 | 2 |
| 40 | 0x3c174c | 0x3c17d0 | 2 | 2 |
| 41 | 0x3c17d4 | 0x3c17ec | 1 | 1 |
| 42 | 0x3c1804 | 0x3c1804 | 3 | 2 |
| 43 | 0x3c18a4 | 0x3c18b8 | 1 | 1 |
| 44 | 0x3c18bc | 0x3c18c4 | 2 | 1 |
| 45 | 0x3c18c4 | 0x3c18c4 | 2 | 2 |
| 46 | 0x3c18c8 | 0x3c18d8 | 1 | 1 |
| 47 | 0x3c197c | 0x3c1980 | 4 | 2 |
| 48 | 0x3c1984 | 0x3c19a4 | 1 | 2 |
| 49 | 0x3c19a8 | 0x3c19b0 | 1 | 1 |
| 50 | 0x3c19b4 | 0x3c19b8 | 2 | 2 |
| 51 | 0x3c19bc | 0x3c19c4 | 1 | 1 |
| 52 | 0x3c19c8 | 0x3c19d0 | 2 | 2 |
| 53 | 0x3c19dc | 0x3c19ec | 2 | 2 |
| 54 | 0x3c19f0 | 0x3c19f8 | 1 | 2 |
| 55 | 0x3c19fc | 0x3c1a00 | 1 | 2 |
| 56 | 0x3c1a04 | 0x3c1a10 | 1 | 2 |
| 57 | 0x3c1a20 | 0x3c1a30 | 3 | 1 |
| 58 | 0x3c18dc | 0x3c196c | 2 | 2 |
| 59 | 0x3c196c | 0x3c1974 | 1 | 1 |
| 60 | 0x3c1a34 | 0x3c1a38 | 1 | 1 |
| 61 | 0x3c1a3c | 0x3c1a5c | 1 | 2 |
| 62 | 0x3c1a60 | 0x3c1a6c | 1 | 2 |
| 63 | 0x3c1a70 | 0x3c1a8c | 1 | 1 |
| 64 | 0x3c1a90 | 0x3c1b30 | 2 | 2 |
| 65 | 0x3c1b34 | 0x3c1b3c | 1 | 1 |
| 66 | 0x3c1b40 | 0x3c1b48 | 2 | 2 |
| 67 | 0x3c1b4c | 0x3c1b54 | 1 | 1 |
| 68 | 0x3c1b58 | 0x3c1b60 | 2 | 2 |
| 69 | 0x3c1bd8 | 0x3c1c20 | 1 | 2 |
| 70 | 0x3c1c24 | 0x3c1c3c | 1 | 1 |
| 71 | 0x3c1c40 | 0x3c1ca8 | 2 | 1 |
| 72 | 0x3c1ca8 | 0x3c1ca8 | 2 | 2 |
| 73 | 0x3c1cac | 0x3c1ce0 | 1 | 1 |
| 74 | 0x3c1ce4 | 0x3c1d00 | 1 | 1 |
| 75 | 0x3c1b64 | 0x3c1bd4 | 1 | 1 |
| 76 | 0x3c1d04 | 0x3c1d08 | 2 | 2 |
| 77 | 0x3c1808 | 0x3c1888 | 1 | 2 |
| 78 | 0x3c188c | 0x3c188c | 1 | 1 |
| 79 | 0x3c1890 | 0x3c189c | 2 | 2 |
| 80 | 0x3c1d1c | 0x3c1d90 | 3 | 1 |
| 81 | 0x3c1d90 | 0x3c1d90 | 2 | 2 |
| 82 | 0x3c1d94 | 0x3c1dac | 1 | 1 |
| 83 | 0x3c1db0 | 0x3c1dc4 | 1 | 2 |
| 84 | 0x3c1dc8 | 0x3c1dd0 | 1 | 1 |
| 85 | 0x3c1dd4 | 0x3c1df0 | 2 | 2 |
| 86 | 0x3c1dfc | 0x3c1e28 | 2 | 2 |
| 87 | 0x3c1e2c | 0x3c1e34 | 1 | 1 |
| 88 | 0x3c1e38 | 0x3c1e68 | 2 | 2 |
| 89 | 0x3c1e6c | 0x3c1e80 | 1 | 2 |
| 90 | 0x3c1e84 | 0x3c1e84 | 1 | 1 |
| 91 | 0x3c1e88 | 0x3c1eac | 2 | 2 |
| 92 | 0x3c1eb0 | 0x3c1ec0 | 3 | 2 |
| 93 | 0x3c1ed4 | 0x3c1ed4 | 2 | 2 |
| 94 | 0x3c1ed8 | 0x3c1f14 | 1 | 1 |
| 95 | 0x3c1f20 | 0x3c1f40 | 2 | 2 |
| 96 | 0x3c1f4c | 0x3c1f80 | 2 | 2 |
| 97 | 0x3c1f94 | 0x3c1fa0 | 1 | 1 |
| 98 | 0x3c1f84 | 0x3c1f88 | 1 | 2 |
| 99 | 0x3c1fa4 | 0x3c1fac | 1 | 2 |
| 100 | 0x3c1fb0 | 0x3c1fc8 | 1 | 1 |
| 101 | 0x3c1fcc | 0x3c1ff8 | 2 | 2 |
| 102 | 0x3c1ffc | 0x3c2008 | 1 | 2 |
| 103 | 0x3c1f8c | 0x3c1f90 | 1 | 1 |
| 104 | 0x3c2010 | 0x3c2018 | 2 | 1 |
| 105 | 0x3c201c | 0x3c2020 | 2 | 1 |
| 106 | 0x3c2024 | 0x3c203c | 2 | 2 |
| 107 | 0x3c2040 | 0x3c2084 | 3 | 2 |
| 108 | 0x3c2088 | 0x3c2094 | 1 | 1 |
| 109 | 0x3c2098 | 0x3c20f0 | 2 | 2 |
| 110 | 0x3c20f4 | 0x3c2144 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 119 | **Edges:** 179

```mermaid
flowchart TD
    BB0["Block 0\n0x3c13fc\n0x3c1447"]
    BB1["Block 1\n0x3c1448\n0x3c144f"]
    BB2["Block 2\n0x3c1450\n0x3c1453"]
    BB3["Block 3\n0x3c1454\n0x3c146f"]
    BB4["Block 4\n0x3c1470\n0x3c1473"]
    BB5["Block 5\n0x3c1474\n0x3c147b"]
    BB6["Block 6\n0x3c147c\n0x3c147f"]
    BB7["Block 7\n0x3c1480\n0x3c14a3"]
    BB8["Block 8\n0x3c14a4\n0x3c14b7"]
    BB9["Block 9\n0x3c14b8\n0x3c14c7"]
    BB10["Block 10\n0x3c14c8\n0x3c14d7"]
    BB11["Block 11\n0x3c14d8\n0x3c1503"]
    BB12["Block 12\n0x3c1504\n0x3c150b"]
    BB13["Block 13\n0x3c150c\n0x3c150f"]
    BB14["Block 14\n0x3c1510\n0x3c1517"]
    BB15["Block 15\n0x3c1518\n0x3c151f"]
    BB16["Block 16\n0x3c1520\n0x3c153f"]
    BB17["Block 17\n0x3c1540\n0x3c158b"]
    BB18["Block 18\n0x3c158c\n0x3c1597"]
    BB19["Block 19\n0x3c1598\n0x3c159f"]
    BB20["Block 20\n0x3c15a0\n0x3c15d3"]
    BB21["Block 21\n0x3c15d4\n0x3c15d7"]
    BB22["Block 22\n0x3c15d8\n0x3c15df"]
    BB23["Block 23\n0x3c15e0\n0x3c15fb"]
    BB24["Block 24\n0x3c15fc\n0x3c15ff"]
    BB25["Block 25\n0x3c1600\n0x3c1663"]
    BB26["Block 26\n0x3c1664\n0x3c1683"]
    BB27["Block 27\n0x3c1684\n0x3c16a7"]
    BB28["Block 28\n0x3c16a8\n0x3c16af"]
    BB29["Block 29\n0x3c16b0\n0x3c16cb"]
    BB30["Block 30\n0x3c16cc\n0x3c16d3"]
    BB31["Block 31\n0x3c16d4\n0x3c16d7"]
    BB32["Block 32\n0x3c16d8\n0x3c1707"]
    BB33["Block 33\n0x3c1708\n0x3c170f"]
    BB34["Block 34\n0x3c1710\n0x3c172b"]
    BB35["Block 35\n0x3c172c\n0x3c1733"]
    BB36["Block 36\n0x3c1734\n0x3c174b"]
    BB37["Block 37\n0x3c174c\n0x3c17d3"]
    BB38["Block 38\n0x3c17d4\n0x3c17ef"]
    BB39["Block 39\n0x3c17f0\n0x3c1803"]
    BB40["Block 40\n0x3c1804\n0x3c1807"]
    BB41["Block 41\n0x3c1808\n0x3c188b"]
    BB42["Block 42\n0x3c188c\n0x3c188f"]
    BB43["Block 43\n0x3c1890\n0x3c189f"]
    BB44["Block 44\n0x3c18a0\n0x3c18a3"]
    BB45["Block 45\n0x3c18a4\n0x3c18bb"]
    BB46["Block 46\n0x3c18bc\n0x3c18c7"]
    BB47["Block 47\n0x3c18c8\n0x3c18db"]
    BB48["Block 48\n0x3c18dc\n0x3c197b"]
    BB49["Block 49\n0x3c197c\n0x3c1983"]
    BB50["Block 50\n0x3c1984\n0x3c19a7"]
    BB51["Block 51\n0x3c19a8\n0x3c19b3"]
    BB52["Block 52\n0x3c19b4\n0x3c19bb"]
    BB53["Block 53\n0x3c19bc\n0x3c19c7"]
    BB54["Block 54\n0x3c19c8\n0x3c19d3"]
    BB55["Block 55\n0x3c19d4\n0x3c19db"]
    BB56["Block 56\n0x3c19dc\n0x3c19ef"]
    BB57["Block 57\n0x3c19f0\n0x3c19fb"]
    BB58["Block 58\n0x3c19fc\n0x3c1a03"]
    BB59["Block 59\n0x3c1a04\n0x3c1a13"]
    BB60["Block 60\n0x3c1a14\n0x3c1a17"]
    BB61["Block 61\n0x3c1a18\n0x3c1a1f"]
    BB62["Block 62\n0x3c1a20\n0x3c1a33"]
    BB63["Block 63\n0x3c1a34\n0x3c1a3b"]
    BB64["Block 64\n0x3c1a3c\n0x3c1a5f"]
    BB65["Block 65\n0x3c1a60\n0x3c1a6f"]
    BB66["Block 66\n0x3c1a70\n0x3c1a8f"]
    BB67["Block 67\n0x3c1a90\n0x3c1b33"]
    BB68["Block 68\n0x3c1b34\n0x3c1b3f"]
    BB69["Block 69\n0x3c1b40\n0x3c1b4b"]
    BB70["Block 70\n0x3c1b4c\n0x3c1b57"]
    BB71["Block 71\n0x3c1b58\n0x3c1b63"]
    BB72["Block 72\n0x3c1b64\n0x3c1bd7"]
    BB73["Block 73\n0x3c1bd8\n0x3c1c23"]
    BB74["Block 74\n0x3c1c24\n0x3c1c3f"]
    BB75["Block 75\n0x3c1c40\n0x3c1cab"]
    BB76["Block 76\n0x3c1cac\n0x3c1ce3"]
    BB77["Block 77\n0x3c1ce4\n0x3c1d03"]
    BB78["Block 78\n0x3c1d04\n0x3c1d0b"]
    BB79["Block 79\n0x3c1d0c\n0x3c1d0f"]
    BB80["Block 80\n0x3c1d10\n0x3c1d1b"]
    BB81["Block 81\n0x3c1d1c\n0x3c1d93"]
    BB82["Block 82\n0x3c1d94\n0x3c1daf"]
    BB83["Block 83\n0x3c1db0\n0x3c1dc7"]
    BB84["Block 84\n0x3c1dc8\n0x3c1dd3"]
    BB85["Block 85\n0x3c1dd4\n0x3c1df3"]
    BB86["Block 86\n0x3c1df4\n0x3c1df7"]
    BB87["Block 87\n0x3c1df8\n0x3c1dfb"]
    BB88["Block 88\n0x3c1dfc\n0x3c1e2b"]
    BB89["Block 89\n0x3c1e2c\n0x3c1e37"]
    BB90["Block 90\n0x3c1e38\n0x3c1e6b"]
    BB91["Block 91\n0x3c1e6c\n0x3c1e83"]
    BB92["Block 92\n0x3c1e84\n0x3c1e87"]
    BB93["Block 93\n0x3c1e88\n0x3c1eaf"]
    BB94["Block 94\n0x3c1eb0\n0x3c1ec3"]
    BB95["Block 95\n0x3c1ec4\n0x3c1ed7"]
    BB96["Block 96\n0x3c1ed8\n0x3c1f17"]
    BB97["Block 97\n0x3c1f18\n0x3c1f1b"]
    BB98["Block 98\n0x3c1f1c\n0x3c1f1f"]
    BB99["Block 99\n0x3c1f20\n0x3c1f43"]
    BB100["Block 100\n0x3c1f44\n0x3c1f47"]
    BB101["Block 101\n0x3c1f48\n0x3c1f4b"]
    BB102["Block 102\n0x3c1f4c\n0x3c1f83"]
    BB103["Block 103\n0x3c1f84\n0x3c1f8b"]
    BB104["Block 104\n0x3c1f8c\n0x3c1f93"]
    BB105["Block 105\n0x3c1f94\n0x3c1fa3"]
    BB106["Block 106\n0x3c1fa4\n0x3c1faf"]
    BB107["Block 107\n0x3c1fb0\n0x3c1fcb"]
    BB108["Block 108\n0x3c1fcc\n0x3c1ffb"]
    BB109["Block 109\n0x3c1ffc\n0x3c200b"]
    BB110["Block 110\n0x3c200c\n0x3c200f"]
    BB111["Block 111\n0x3c2010\n0x3c201b"]
    BB112["Block 112\n0x3c201c\n0x3c2023"]
    BB113["Block 113\n0x3c2024\n0x3c203f"]
    BB114["Block 114\n0x3c2040\n0x3c2087"]
    BB115["Block 115\n0x3c2088\n0x3c2097"]
    BB116["Block 116\n0x3c2098\n0x3c20f3"]
    BB117["Block 117\n0x3c20f4\n0x3c2123"]
    BB118["Block 118\n0x3c2124\n0x3c2147"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB118
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB20
    BB25 -->|"CONDITIONAL JUMP"| BB101
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB34
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB81
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB45
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB40
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB80
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB64
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB63
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB49
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB62
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB48
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB62
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB48
    BB63 -->|"CONDITIONAL JUMP"| BB47
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB46
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB78
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB39
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB81
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB87
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB88
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB98
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB94
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB94
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB90
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB99
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB99
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB27
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB102
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB105
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB106
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"UNCONDITIONAL JUMP"| BB111
    BB105 -->|"UNCONDITIONAL JUMP"| BB114
    BB106 -->|"CONDITIONAL JUMP"| BB111
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB112
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB114
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB117
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c13fc | 0x3c1447 | 19 |
| 1 | 0x3c1448 | 0x3c144f | 2 |
| 2 | 0x3c1450 | 0x3c1453 | 1 |
| 3 | 0x3c1454 | 0x3c146f | 7 |
| 4 | 0x3c1470 | 0x3c1473 | 1 |
| 5 | 0x3c1474 | 0x3c147b | 2 |
| 6 | 0x3c147c | 0x3c147f | 1 |
| 7 | 0x3c1480 | 0x3c14a3 | 9 |
| 8 | 0x3c14a4 | 0x3c14b7 | 5 |
| 9 | 0x3c14b8 | 0x3c14c7 | 4 |
| 10 | 0x3c14c8 | 0x3c14d7 | 4 |
| 11 | 0x3c14d8 | 0x3c1503 | 11 |
| 12 | 0x3c1504 | 0x3c150b | 2 |
| 13 | 0x3c150c | 0x3c150f | 1 |
| 14 | 0x3c1510 | 0x3c1517 | 2 |
| 15 | 0x3c1518 | 0x3c151f | 2 |
| 16 | 0x3c1520 | 0x3c153f | 8 |
| 17 | 0x3c1540 | 0x3c158b | 19 |
| 18 | 0x3c158c | 0x3c1597 | 3 |
| 19 | 0x3c1598 | 0x3c159f | 2 |
| 20 | 0x3c15a0 | 0x3c15d3 | 13 |
| 21 | 0x3c15d4 | 0x3c15d7 | 1 |
| 22 | 0x3c15d8 | 0x3c15df | 2 |
| 23 | 0x3c15e0 | 0x3c15fb | 7 |
| 24 | 0x3c15fc | 0x3c15ff | 1 |
| 25 | 0x3c1600 | 0x3c1663 | 25 |
| 26 | 0x3c1664 | 0x3c1683 | 8 |
| 27 | 0x3c1684 | 0x3c16a7 | 9 |
| 28 | 0x3c16a8 | 0x3c16af | 2 |
| 29 | 0x3c16b0 | 0x3c16cb | 7 |
| 30 | 0x3c16cc | 0x3c16d3 | 2 |
| 31 | 0x3c16d4 | 0x3c16d7 | 1 |
| 32 | 0x3c16d8 | 0x3c1707 | 12 |
| 33 | 0x3c1708 | 0x3c170f | 2 |
| 34 | 0x3c1710 | 0x3c172b | 7 |
| 35 | 0x3c172c | 0x3c1733 | 2 |
| 36 | 0x3c1734 | 0x3c174b | 6 |
| 37 | 0x3c174c | 0x3c17d3 | 34 |
| 38 | 0x3c17d4 | 0x3c17ef | 7 |
| 39 | 0x3c17f0 | 0x3c1803 | 5 |
| 40 | 0x3c1804 | 0x3c1807 | 1 |
| 41 | 0x3c1808 | 0x3c188b | 33 |
| 42 | 0x3c188c | 0x3c188f | 1 |
| 43 | 0x3c1890 | 0x3c189f | 4 |
| 44 | 0x3c18a0 | 0x3c18a3 | 1 |
| 45 | 0x3c18a4 | 0x3c18bb | 6 |
| 46 | 0x3c18bc | 0x3c18c7 | 3 |
| 47 | 0x3c18c8 | 0x3c18db | 5 |
| 48 | 0x3c18dc | 0x3c197b | 40 |
| 49 | 0x3c197c | 0x3c1983 | 2 |
| 50 | 0x3c1984 | 0x3c19a7 | 9 |
| 51 | 0x3c19a8 | 0x3c19b3 | 3 |
| 52 | 0x3c19b4 | 0x3c19bb | 2 |
| 53 | 0x3c19bc | 0x3c19c7 | 3 |
| 54 | 0x3c19c8 | 0x3c19d3 | 3 |
| 55 | 0x3c19d4 | 0x3c19db | 2 |
| 56 | 0x3c19dc | 0x3c19ef | 5 |
| 57 | 0x3c19f0 | 0x3c19fb | 3 |
| 58 | 0x3c19fc | 0x3c1a03 | 2 |
| 59 | 0x3c1a04 | 0x3c1a13 | 4 |
| 60 | 0x3c1a14 | 0x3c1a17 | 1 |
| 61 | 0x3c1a18 | 0x3c1a1f | 2 |
| 62 | 0x3c1a20 | 0x3c1a33 | 5 |
| 63 | 0x3c1a34 | 0x3c1a3b | 2 |
| 64 | 0x3c1a3c | 0x3c1a5f | 9 |
| 65 | 0x3c1a60 | 0x3c1a6f | 4 |
| 66 | 0x3c1a70 | 0x3c1a8f | 8 |
| 67 | 0x3c1a90 | 0x3c1b33 | 41 |
| 68 | 0x3c1b34 | 0x3c1b3f | 3 |
| 69 | 0x3c1b40 | 0x3c1b4b | 3 |
| 70 | 0x3c1b4c | 0x3c1b57 | 3 |
| 71 | 0x3c1b58 | 0x3c1b63 | 3 |
| 72 | 0x3c1b64 | 0x3c1bd7 | 29 |
| 73 | 0x3c1bd8 | 0x3c1c23 | 19 |
| 74 | 0x3c1c24 | 0x3c1c3f | 7 |
| 75 | 0x3c1c40 | 0x3c1cab | 27 |
| 76 | 0x3c1cac | 0x3c1ce3 | 14 |
| 77 | 0x3c1ce4 | 0x3c1d03 | 8 |
| 78 | 0x3c1d04 | 0x3c1d0b | 2 |
| 79 | 0x3c1d0c | 0x3c1d0f | 1 |
| 80 | 0x3c1d10 | 0x3c1d1b | 3 |
| 81 | 0x3c1d1c | 0x3c1d93 | 30 |
| 82 | 0x3c1d94 | 0x3c1daf | 7 |
| 83 | 0x3c1db0 | 0x3c1dc7 | 6 |
| 84 | 0x3c1dc8 | 0x3c1dd3 | 3 |
| 85 | 0x3c1dd4 | 0x3c1df3 | 8 |
| 86 | 0x3c1df4 | 0x3c1df7 | 1 |
| 87 | 0x3c1df8 | 0x3c1dfb | 1 |
| 88 | 0x3c1dfc | 0x3c1e2b | 12 |
| 89 | 0x3c1e2c | 0x3c1e37 | 3 |
| 90 | 0x3c1e38 | 0x3c1e6b | 13 |
| 91 | 0x3c1e6c | 0x3c1e83 | 6 |
| 92 | 0x3c1e84 | 0x3c1e87 | 1 |
| 93 | 0x3c1e88 | 0x3c1eaf | 10 |
| 94 | 0x3c1eb0 | 0x3c1ec3 | 5 |
| 95 | 0x3c1ec4 | 0x3c1ed7 | 5 |
| 96 | 0x3c1ed8 | 0x3c1f17 | 16 |
| 97 | 0x3c1f18 | 0x3c1f1b | 1 |
| 98 | 0x3c1f1c | 0x3c1f1f | 1 |
| 99 | 0x3c1f20 | 0x3c1f43 | 9 |
| 100 | 0x3c1f44 | 0x3c1f47 | 1 |
| 101 | 0x3c1f48 | 0x3c1f4b | 1 |
| 102 | 0x3c1f4c | 0x3c1f83 | 14 |
| 103 | 0x3c1f84 | 0x3c1f8b | 2 |
| 104 | 0x3c1f8c | 0x3c1f93 | 2 |
| 105 | 0x3c1f94 | 0x3c1fa3 | 4 |
| 106 | 0x3c1fa4 | 0x3c1faf | 3 |
| 107 | 0x3c1fb0 | 0x3c1fcb | 7 |
| 108 | 0x3c1fcc | 0x3c1ffb | 12 |
| 109 | 0x3c1ffc | 0x3c200b | 4 |
| 110 | 0x3c200c | 0x3c200f | 1 |
| 111 | 0x3c2010 | 0x3c201b | 3 |
| 112 | 0x3c201c | 0x3c2023 | 2 |
| 113 | 0x3c2024 | 0x3c203f | 7 |
| 114 | 0x3c2040 | 0x3c2087 | 18 |
| 115 | 0x3c2088 | 0x3c2097 | 4 |
| 116 | 0x3c2098 | 0x3c20f3 | 23 |
| 117 | 0x3c20f4 | 0x3c2123 | 12 |
| 118 | 0x3c2124 | 0x3c2147 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 16 | 17 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 21 | 27 |
| 21 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 31 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 35 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 54 | 57 |
| 54 | 58 |
| 58 | 59 |
| 47 | 60 |
| 45 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 72 | 73 |
| 72 | 74 |
| 68 | 75 |
| 68 | 76 |
| 42 | 77 |
| 77 | 78 |
| 77 | 79 |
| 40 | 80 |
| 80 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 84 | 85 |
| 83 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 89 | 90 |
| 90 | 91 |
| 88 | 92 |
| 92 | 93 |
| 93 | 94 |
| 86 | 95 |
| 28 | 96 |
| 96 | 97 |
| 96 | 98 |
| 98 | 99 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 98 | 103 |
| 98 | 104 |
| 98 | 105 |
| 105 | 106 |
| 96 | 107 |
| 107 | 108 |
| 108 | 109 |
| 107 | 110 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buildMesh | RpBuildMesh * |
| parameter | data | void * |
| parameter | maintainWinding | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x327280, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10001110, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10001128, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10001138, 8) |
| global_write | addr: (unique, 0x10001148, 8) |
| call_arg | callee: (ram, 0x320730, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x10000e1c, 8) |
| global_write | addr: (unique, 0x10000e2c, 8) |
| global_write | addr: (unique, 0x10000e3c, 8) |
| global_write | addr: (unique, 0x100011a8, 8) |
| call_arg | callee: (ram, 0x3c4fac, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000dde, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    BuildMeshGenerateExhaustiveTriStrip["BuildMeshGenerateExhaustiveTriStrip"]
    RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip_caller["RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip"]
    RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip_caller --> BuildMeshGenerateExhaustiveTriStrip
    RpBuildMeshGenerateExhaustiveTriStrip_caller["RpBuildMeshGenerateExhaustiveTriStrip"]
    RpBuildMeshGenerateExhaustiveTriStrip_caller --> BuildMeshGenerateExhaustiveTriStrip
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    qsort_callee["qsort"]
    BuildMeshGenerateExhaustiveTriStrip -->|"call"| qsort_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    RwFreeListCreate_callee["RwFreeListCreate"]
    BuildMeshGenerateExhaustiveTriStrip -->|"call"| RwFreeListCreate_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    TriStripBinEntryArrayCreate_callee["TriStripBinEntryArrayCreate"]
    BuildMeshGenerateExhaustiveTriStrip -->|"call"| TriStripBinEntryArrayCreate_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    TriStripFollow_callee["TriStripFollow"]
    BuildMeshGenerateExhaustiveTriStrip -->|"call"| TriStripFollow_callee
    TriStripMarkTriUsed_callee["TriStripMarkTriUsed"]
    BuildMeshGenerateExhaustiveTriStrip -->|"call"| TriStripMarkTriUsed_callee
    TriStripFollow_callee["TriStripFollow"]
    BuildMeshGenerateExhaustiveTriStrip -->|"call"| TriStripFollow_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    BuildMeshGenerateExhaustiveTriStrip -->|"call"| memcpy_callee
    TriStripFollow_callee["TriStripFollow"]
    BuildMeshGenerateExhaustiveTriStrip -->|"call"| TriStripFollow_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    BuildMeshGenerateExhaustiveTriStrip -->|"call"| memcpy_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    BuildMeshGenerateExhaustiveTriStrip -->|"call"| RwFreeListDestroy_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    BuildMeshGenerateExhaustiveTriStrip -->|"call"| RwFreeListDestroy_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    TriStripJoin_callee["TriStripJoin"]
    BuildMeshGenerateExhaustiveTriStrip -->|"call"| TriStripJoin_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    BuildMeshGenerateExhaustiveTriStrip -->|"call"| RwFreeListDestroy_callee
    _rpMeshHeaderCreate_callee["_rpMeshHeaderCreate"]
    BuildMeshGenerateExhaustiveTriStrip -->|"call"| _rpMeshHeaderCreate_callee
    memcpy_callee["memcpy"]
    BuildMeshGenerateExhaustiveTriStrip -->|"call"| memcpy_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
    None_callee[""]
    BuildMeshGenerateExhaustiveTriStrip --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip` | `—` | `0x3c2148` |
| `RpBuildMeshGenerateExhaustiveTriStrip` | `—` | `0x3c13f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c143c` | Yes | No |  |
| `qsort` | `<EXTERNAL>` | `0x327280` | `0x3c1494` | No | Yes | qsort |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c1550` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c1564` | Yes | No |  |
| `RwFreeListCreate` | `—` | `0x320730` | `0x3c1638` | No | Yes | RwFreeListCreate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c1698` | Yes | No |  |
| `TriStripBinEntryArrayCreate` | `—` | `0x3c4fac` | `0x3c16fc` | No | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c1770` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c1794` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c17b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c17c8` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c182c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c1850` | Yes | No |  |
| `TriStripFollow` | `—` | `0x3c53cc` | `0x3c1950` | No | No |  |
| `TriStripMarkTriUsed` | `—` | `0x3c52a8` | `0x3c1b08` | No | No |  |
| `TriStripFollow` | `—` | `0x3c53cc` | `0x3c1b20` | No | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c1b88` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c1bbc` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3c1bd0` | No | Yes | memcpy |
| `TriStripFollow` | `—` | `0x3c53cc` | `0x3c1c14` | No | No |  |
| `(register, 0x4058, 8)` | `—` | `(register, 0x4058, 8)` | `0x3c1c64` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3c1c98` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3c1cf8` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c1d28` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c1d54` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c1d64` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c1d84` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c1da4` | Yes | No |  |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3c1db4` | No | Yes | RwFreeListDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c1de4` | Yes | No |  |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3c1e04` | No | Yes | RwFreeListDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c1e14` | Yes | No |  |
| `TriStripJoin` | `—` | `0x3c4c90` | `0x3c1e20` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c1e4c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c1eec` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c1f0c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c1f2c` | Yes | No |  |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3c1f64` | No | Yes | RwFreeListDestroy |
| `_rpMeshHeaderCreate` | `—` | `0x32e1f0` | `0x3c2040` | No | Yes | _rpMeshHeaderCreate |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3c20c8` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c20e0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c2100` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c2110` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c2120` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b200` | — | — | INDIRECTION | No | Yes |
| `0x899248` | — | — | DATA | No | Yes |
| `0x3c13f8` | RpBuildMeshGenerateExhaustiveTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c214c` | RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
