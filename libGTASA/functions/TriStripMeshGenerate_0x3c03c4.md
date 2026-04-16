_Part 1 of 2_ | [Next part](TriStripMeshGenerate_0x3c03c4_2.md)

---

# Function: `TriStripMeshGenerate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c03c4` |
| **Signature** | `RpMeshHeader * TriStripMeshGenerate(RpBuildMesh * mesh, RwBool preprocess, RwBool maintainWinding)` |
| **Return Type** | `RpMeshHeader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1027 |
| **Body Range** | `0x3c03c4` .. `0x3c13cf` |

## Function Metadata

**Comment:**

bameshop.cpp:1913
DWARF DIE: 1c2764
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c03c4
 * Signature: RpMeshHeader * TriStripMeshGenerate(RpBuildMesh * mesh, RwBool preprocess, RwBool maintainWinding)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: qsort @ 0x327280 | <EXTERNAL>
 * CALLEE: RwFreeListCreate @ 0x320730 | (global)
 * CALLEE: TriStripBinEntryArrayCreate @ 0x3c4fac | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: TriStripMarkTriUsed @ 0x3c52a8 | (global)
 * CALLEE: TriStripFollow @ 0x3c53cc | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * CALLEE: TriStripJoin @ 0x3c4c90 | (global)
 * CALLEE: _rpMeshHeaderCreate @ 0x32e1f0 | (global)
 * TYPE: RpBuildMesh * | RpBuildMesh
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: long[3] | long[3
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: Edge * * | Edge
 * TYPE: TriBinEntry * | TriBinEntry
 * TYPE: byte | byte
 * TYPE: void * | void
 * TYPE: /DWARF/bameshop.cpp/TriStripList
pack()
Structure TriStripList {
   0   TriStripListEntry *   8   he | /DWARF/bameshop.cpp/TriStripList
pack()
Structure TriStripList {
   0   TriStripListEntry *   8   head   ""
}
Length: 8 Alignment: 8
 * TYPE: RpMeshHeader * | RpMeshHeader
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
 * TYPE: TriStripListEntry * | TriStripListEntry
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: undefined8 * | undefined8
 * TYPE: bool | bool
 * TYPE: RpBuildMeshTriangle * | RpBuildMeshTriangle
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: RwUInt16 * | RwUInt16
 */

/* bameshop.cpp:1913
   DWARF DIE: 1c2764
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMeshHeader * TriStripMeshGenerate(RpBuildMesh *mesh,RwBool preprocess,RwBool maintainWinding)

{
  long *plVar1;
  undefined8 *puVar2;
  RwUInt16 RVar3;
  RpBuildMeshTriangle *pRVar4;
  TriStripList TVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  RwUInt32 RVar10;
  RwUInt32 RVar11;
  long *__base;
  long *plVar12;
  undefined8 *puVar13;
  RwFreeList *pRVar14;
  RpBuildMeshTriangle *triList;
  TriBinEntry **ppTVar15;
  TriStripListEntry *strip;
  RwUInt16 *pRVar16;
  TriStripListEntry *strip_00;
  TriStripList TVar17;
  TriStripListEntry *pTVar18;
  long *plVar19;
  RpMeshHeader *pRVar20;
  uint uVar21;
  undefined8 uVar22;
  ulong uVar23;
  ulong uVar24;
  TriBinEntry **ppTVar25;
  Edge **ppEVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  Edge **ppEVar33;
  int iVar34;
  ulong uVar35;
  TriBinEntry *pTVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  int iVar40;
  long lVar41;
  byte bVar42;
  int iVar43;
  uint uVar44;
  uint *puVar45;
  Edge *pEVar46;
  void *__dest;
  RpMeshHeader *pRVar47;
  uint uVar48;
  uint uVar49;
  ulong uVar50;
  TriBinList TVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  TriStripListEntry *pTVar55;
  long *local_108;
  Edge *local_b8;
  Edge *local_b0;
  TriStripList local_a0;
  MeshOpFreeLists local_98;
  TriBinList local_88;
  long alStack_80 [3];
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
  __base = (long *)(**(code **)((long)RwEngineInstance + 0x248))((ulong)mesh->numTriangles << 3);
  if (__base == (long *)0x0) {
    return (RpMeshHeader *)0x0;
  }
  if (mesh->numTriangles == 0) {
    uVar27 = 0;
  }
  else {
    uVar49 = 0;
    do {
      __base[uVar49] = (long)(mesh->meshTriangles + uVar49);
      uVar27 = mesh->numTriangles;
      uVar49 = uVar49 + 1;
    } while (uVar49 < uVar27);
  }
  qsort(__base,(ulong)uVar27,8,SortPolygons);
  uVar27 = mesh->numTriangles;
  if (uVar27 < 2) {
    uVar49 = 1;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpMaterial * lastMat@[???] */
    uVar35 = (ulong)uVar27 - 1;
    lVar30 = *(long *)(*__base + 8);
    if (uVar35 < 2) {
LAB_003c04e0:
      uVar35 = 1;
      uVar49 = 1;
    }
    else {
      lVar39 = uVar35 - (~uVar27 & 1);
      if (lVar39 == 0) goto LAB_003c04e0;
      iVar40 = 0;
      uVar35 = lVar39 + 1;
      iVar43 = 1;
      plVar12 = __base;
      do {
        lVar39 = lVar39 + -2;
        lVar31 = *(long *)(plVar12[2] + 8);
        if (*(long *)(plVar12[1] + 8) != lVar30) {
          iVar43 = iVar43 + 1;
        }
        if (lVar31 != *(long *)(plVar12[1] + 8)) {
          iVar40 = iVar40 + 1;
        }
        lVar30 = lVar31;
        plVar12 = plVar12 + 2;
      } while (lVar39 != 0);
      uVar49 = iVar40 + iVar43;
      if ((~uVar27 & 1) == 0) goto LAB_003c0508;
    }
    do {
      plVar12 = __base + uVar35;
      uVar35 = uVar35 + 1;
      if (*(long *)(*plVar12 + 8) != lVar30) {
        uVar49 = uVar49 + 1;
      }
      lVar30 = *(long *)(*plVar12 + 8);
    } while (uVar35 < uVar27);
  }
LAB_003c0508:
  plVar12 = (long *)(**(code **)((long)RwEngineInstance + 0x248))((ulong)uVar49 << 3);
  puVar13 = (undefined8 *)(**(code **)((long)RwEngineInstance + 0x248))((ulong)uVar49 << 5);
  uVar22 = *(undefined8 *)(*__base + 8);
  *(undefined4 *)(puVar13 + 1) = 0;
  *puVar13 = 0;
  puVar13[2] = uVar22;
  uVar27 = mesh->numTriangles;
  if (1 < uVar27) {
    uVar49 = 0;
    uVar35 = 1;
    do {
      uVar44 = (uint)uVar35;
      do {
        if (uVar27 - 1 <= uVar49) goto LAB_003c05cc;
        uVar50 = (ulong)uVar49;
        uVar49 = uVar49 + 1;
      } while (*(long *)(__base[uVar50] + 8) == *(long *)(__base[uVar49] + 8));
      puVar2 = puVar13 + uVar35 * 4;
      puVar2[2] = *(long *)(__base[uVar49] + 8);
      *(uint *)(puVar2 + 1) = uVar49;
      *puVar2 = 0;
      uVar35 = (ulong)(uVar44 + 1);
      *(uint *)(puVar13 + (ulong)(uVar44 - 1) * 4 + 1) =
           uVar49 - *(int *)(puVar13 + (ulong)(uVar44 - 1) * 4 + 1);
      uVar27 = mesh->numTriangles;
    } while( true );
  }
  uVar44 = 1;
LAB_003c05cc:
  *(uint *)(puVar13 + (ulong)(uVar44 - 1) * 4 + 1) =
       uVar27 - *(int *)(puVar13 + (ulong)(uVar44 - 1) * 4 + 1);
  pRVar14 = RwFreeListCreate(0x18,mesh->numTriangles / 10 + 5,4);
  *(RwFreeList **)((long)RwEngineInstance + (long)meshModule.globalsOffset + 8) = pRVar14;
  local_a0.head = (TriStripListEntry *)0x0;
  if (uVar44 == 0) {
    uVar50 = 0;
  }
  else {
    iVar43 = 3;
    if (preprocess != 0) {
      iVar43 = 0;
    }
    uVar35 = 0;
    uVar50 = 0;
    local_108 = __base;
    do {
      puVar45 = (uint *)(puVar13 + uVar35 * 4 + 1);
      triList = (RpBuildMeshTriangle *)
                (**(code **)((long)RwEngineInstance + 0x248))((ulong)*puVar45 << 4);
      if (*puVar45 == 0) {
        uVar27 = 0;
      }
      else {
        uVar49 = 0;
        plVar19 = local_108;
        do {
          local_108 = plVar19 + 1;
          uVar22 = *(undefined8 *)*plVar19;
          pRVar4 = triList + uVar49;
          pRVar4->material = (RpMaterial *)((undefined8 *)*plVar19)[1];
          pRVar4->vertIndex[0] = (short)uVar22;
          pRVar4->vertIndex[1] = (short)((ulong)uVar22 >> 0x10);
          pRVar4->vertIndex[2] = (short)((ulong)uVar22 >> 0x20);
          *(short *)&pRVar4->field_0x6 = (short)((ulong)uVar22 >> 0x30);
          uVar27 = *puVar45;
          uVar49 = uVar49 + 1;
          plVar19 = local_108;
        } while (uVar49 < uVar27);
      }
                    /* Begin: inline RwBool TriStripStripTris(RpBuildMeshTriangle * triList,
                       RwUInt32 numTris, TriStripList * stripList, RwBool preprocess)
                       Unresolved local var: TriBinList[4] binListArray@[DW_OP_fbreg: -120]
                       Unresolved local var: Edge * edgelist@[???]
                       Unresolved local var: RwUInt32 trisUsed@[???]
                       Unresolved local var: RwUInt32 trisUsedTemp@[???]
                       Unresolved local var: Edge * nextEdge@[???]
                       Unresolved local var: Edge * firstEdge@[???]
                       Unresolved local var: RwUInt32 bestSize@[???]
                       Unresolved local var: MeshOpFreeLists meshOpFreeLists@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: TriBinEntry * * binEntryArray@[???]
                       Unresolved local var: RwInt32 bestOffset@[???]
                       Unresolved local var: TriStripListEntry * newStrip@[???]
                       Unresolved local var: RwUInt32 offset@[???]
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RwInt32 currentAttempt@[???]
                       Unresolved local var: TriStripListEntry * buildStrip@[???] */
      local_68 = (Edge *)0x0;
      alStack_80[0] = 0;
      local_88.head = (TriBinEntry *)0x0;
      alStack_80[2] = 0;
      alStack_80[1] = 0;
      local_98.edgeFreeList = (RwFreeList *)0x0;
      local_98.binEntryFreeList = (RwFreeList *)0x0;
      ppTVar15 = TriStripBinEntryArrayCreate(uVar27,&local_98,&local_68,triList);
      if (uVar27 != 0) {
        uVar23 = (ulong)uVar27;
        ppTVar25 = ppTVar15;
        do {
          (*ppTVar25)->next = (TriBinEntry *)alStack_80[(ulong)(*ppTVar25)->adjCount - 1];
          pTVar36 = *ppTVar25;
          if (pTVar36->next != (TriBinEntry *)0x0) {
            pTVar36->next->prev = pTVar36;
            pTVar36 = *ppTVar25;
          }
          uVar23 = uVar23 - 1;
          ppTVar25 = ppTVar25 + 1;
          alStack_80[(ulong)pTVar36->adjCount - 1] = (long)pTVar36;
          pTVar36->prev = (TriBinEntry *)0x0;
        } while (uVar23 != 0);
      }
      strip = (TriStripListEntry *)
              (**(code **)((long)RwEngineInstance + 0x268))
                        (*(undefined8 *)
                          ((long)RwEngineInstance + (long)meshModule.globalsOffset + 8));
      uVar49 = uVar27 * 2 + 2;
      strip->stripLen = 0;
      strip->stripSize = uVar49;
      pRVar16 = (RwUInt16 *)(**(code **)((long)RwEngineInstance + 0x248))((ulong)uVar49 << 2);
      strip->strip = pRVar16;
      strip_00 = (TriStripListEntry *)
                 (**(code **)((long)RwEngineInstance + 0x268))
                           (*(undefined8 *)
                             ((long)RwEngineInstance + (long)meshModule.globalsOffset + 8));
      strip_00->stripLen = 0;
      strip_00->stripSize = uVar49;
      pRVar16 = (RwUInt16 *)(**(code **)((long)RwEngineInstance + 0x248))((ulong)uVar49 << 2);
      strip_00->strip = pRVar16;
      TVar17.head = local_a0.head;
      TVar51.head = local_88.head;
      if (uVar27 != 0) {
        local_b8 = (Edge *)0x0;
        uVar49 = 0;
        local_b0 = (Edge *)0x0;
        uVar23 = (ulong)uVar27;
        pTVar55 = (TriStripListEntry *)0x0;
LAB_003c07fc:
        do {
          uVar49 = uVar49 + 1;
          if (TVar51.head == (TriBinEntry *)0x0) {
            local_88.head = (TriBinEntry *)0x0;
            uVar32 = 1;
            do {
              uVar24 = uVar32;
              lVar30 = alStack_80[uVar24 - 1];
              uVar32 = (ulong)((int)uVar24 + 1);
            } while (lVar30 == 0);
            lVar39 = *(long *)(lVar30 + 0x18);
            lVar31 = *(long *)(lVar39 + 8);
            if (lVar31 == 0) {
              bVar6 = false;
              lVar39 = *(long *)(lVar39 + 0x10);
              if (lVar39 != 0) goto LAB_003c08dc;
LAB_003c08f8:
              bVar7 = false;
            }
            else {
              bVar6 = *(int *)(lVar31 + 0x30) == 0;
              lVar39 = *(long *)(lVar39 + 0x10);
              if (lVar39 == 0) goto LAB_003c08f8;
LAB_003c08dc:
              bVar7 = *(int *)(lVar39 + 0x30) == 0;
            }
            if (1 < (byte)(bVar7 + bVar6)) {
              lVar37 = *(long *)(*(long *)(lVar30 + 0x10) + 8);
              bVar6 = false;
              if (lVar37 != 0) {
                bVar6 = *(int *)(lVar37 + 0x30) == 0;
              }
              lVar37 = *(long *)(*(long *)(lVar30 + 0x10) + 0x10);
              bVar7 = false;
              if (lVar37 != 0) {
                bVar7 = *(int *)(lVar37 + 0x30) == 0;
              }
              if (1 < (byte)(bVar7 + bVar6)) {
                uVar48 = 1;
                goto LAB_003c0b90;
              }
            }
            lVar38 = *(long *)(lVar30 + 8);
            lVar37 = *(long *)(lVar38 + 8);
            if (lVar37 == 0) {
              bVar6 = false;
              lVar38 = *(long *)(lVar38 + 0x10);
              if (lVar38 != 0) goto LAB_003c0974;
LAB_003c0990:
              bVar7 = false;
            }
            else {
              bVar6 = *(int *)(lVar37 + 0x30) == 0;
              lVar38 = *(long *)(lVar38 + 0x10);
              if (lVar38 == 0) goto LAB_003c0990;
LAB_003c0974:
              bVar7 = *(int *)(lVar38 + 0x30) == 0;
            }
            if (1 < (byte)(bVar7 + bVar6)) {
              if (lVar31 == 0) {
                bVar6 = false;
                if (lVar39 != 0) goto LAB_003c09b4;
LAB_003c09cc:
                bVar7 = false;
              }
              else {
                bVar6 = *(int *)(lVar31 + 0x30) == 0;
                if (lVar39 == 0) goto LAB_003c09cc;
LAB_003c09b4:
                bVar7 = *(int *)(lVar39 + 0x30) == 0;
              }
              if (1 < (byte)(bVar7 + bVar6)) {
                uVar48 = 2;
                goto LAB_003c0b90;
              }
            }
            lVar41 = *(long *)(lVar30 + 0x10);
            lVar30 = *(long *)(lVar41 + 8);
            if (lVar30 == 0) {
              bVar6 = false;
              lVar41 = *(long *)(lVar41 + 0x10);
              if (lVar41 != 0) goto LAB_003c0a04;
LAB_003c0a20:
              bVar7 = false;
            }
            else {
              bVar6 = *(int *)(lVar30 + 0x30) == 0;
              lVar41 = *(long *)(lVar41 + 0x10);
              if (lVar41 == 0) goto LAB_003c0a20;
LAB_003c0a04:
              bVar7 = *(int *)(lVar41 + 0x30) == 0;
            }
            if (1 < (byte)(bVar7 + bVar6)) {
              if (lVar37 == 0) {
                bVar6 = false;
                if (lVar38 != 0) goto LAB_003c0a44;
LAB_003c0a5c:
                bVar7 = false;
              }
              else {
                bVar6 = *(int *)(lVar37 + 0x30) == 0;
                if (lVar38 == 0) goto LAB_003c0a5c;
LAB_003c0a44:
                bVar7 = *(int *)(lVar38 + 0x30) == 0;
              }
              if (1 < (byte)(bVar7 + bVar6)) {
                uVar48 = 0;
                goto LAB_003c0b90;
              }
            }
            if (lVar37 == 0) {
              bVar6 = false;
              if (lVar38 != 0) goto LAB_003c0a88;
LAB_003c0ac4:
              bVar7 = false;
              bVar8 = false;
              if (lVar30 != 0) goto LAB_003c0a98;
LAB_003c0acc:
              bVar9 = false;
              bVar42 = bVar7 + bVar6;
              if (lVar41 != 0) goto LAB_003c0aac;
LAB_003c0ad8:
              bVar6 = false;
            }
            else {
              bVar6 = *(int *)(lVar37 + 0x30) == 0;
              if (lVar38 == 0) goto LAB_003c0ac4;
LAB_003c0a88:
              bVar8 = *(int *)(lVar38 + 0x30) == 0;
              bVar7 = bVar8;
              if (lVar30 == 0) goto LAB_003c0acc;
LAB_003c0a98:
              bVar9 = *(int *)(lVar30 + 0x30) == 0;
              bVar42 = bVar8 + bVar6;
              if (lVar41 == 0) goto LAB_003c0ad8;
LAB_003c0aac:
              bVar6 = *(int *)(lVar41 + 0x30) == 0;
            }
            if ((byte)(bVar6 + bVar9) < bVar42) {
              bVar6 = false;
              if (lVar37 != 0) {
                bVar6 = *(int *)(lVar37 + 0x30) == 0;
              }
              bVar7 = false;
              if (lVar38 != 0) {
                bVar7 = *(int *)(lVar38 + 0x30) == 0;
              }
              bVar8 = false;
              if (lVar31 != 0) {
                bVar8 = *(int *)(lVar31 + 0x30) == 0;
              }
              bVar9 = false;
              if (lVar39 != 0) {
                bVar9 = *(int *)(lVar39 + 0x30) == 0;
              }
              uVar48 = 1;
              if ((byte)(bVar9 + bVar8) < (byte)(bVar7 + bVar6)) {
                uVar48 = 2;
              }
              goto LAB_003c0b90;
            }
            if (lVar30 == 0) {
              bVar6 = false;
              if (lVar41 != 0) goto LAB_003c0b54;
LAB_003c07dc:
              bVar7 = false;
            }
            else {
              bVar6 = *(int *)(lVar30 + 0x30) == 0;
              if (lVar41 == 0) goto LAB_003c07dc;
LAB_003c0b54:
              bVar7 = *(int *)(lVar41 + 0x30) == 0;
            }
            bVar8 = false;
            if (lVar31 != 0) {
              bVar8 = *(int *)(lVar31 + 0x30) == 0;
            }
            bVar9 = false;
            if (lVar39 != 0) {
              bVar9 = *(int *)(lVar39 + 0x30) == 0;
            }
            uVar48 = (uint)((byte)(bVar7 + bVar6) <= (byte)(bVar9 + bVar8));
LAB_003c0b90:
            ppTVar25 = ppTVar15;
            uVar32 = uVar23;
            local_a0.head = TVar17.head;
            uVar54 = 0;
            uVar53 = uVar48;
            iVar40 = iVar43;
LAB_003c0be0:
            do {
              do {
                uVar32 = uVar32 - 1;
                (*ppTVar25)->used2 = (*ppTVar25)->used;
                ppTVar25 = ppTVar25 + 1;
              } while (uVar32 != 0);
              iVar34 = iVar40 + 1;
              uVar52 = uVar48;
              if (((iVar40 != 0) && (uVar52 = (uVar48 + 2) % 3, iVar40 != 2)) &&
                 (uVar52 = (uVar48 + 1) % 3, iVar40 != 1)) {
                uVar52 = uVar53;
              }
              if (uVar52 == 0) {
                pTVar36 = (TriBinEntry *)alStack_80[uVar24 - 1];
                ppEVar26 = pTVar36->edge + 1;
                ppEVar33 = pTVar36->edge;
LAB_003c0c70:
                local_b0 = *ppEVar26;
                local_b8 = *ppEVar33;
              }
              else {
                if (uVar52 == 1) {
                  pTVar36 = (TriBinEntry *)alStack_80[uVar24 - 1];
                  ppEVar26 = pTVar36->edge + 2;
                  ppEVar33 = pTVar36->edge + 1;
                  goto LAB_003c0c70;
                }
                if (uVar52 == 2) {
                  pTVar36 = (TriBinEntry *)alStack_80[uVar24 - 1];
                  ppEVar26 = pTVar36->edge;
                  ppEVar33 = pTVar36->edge + 2;
                  goto LAB_003c0c70;
                }
                pTVar36 = (TriBinEntry *)alStack_80[uVar24 - 1];
              }
              uVar21 = pTVar36->tri;
              *strip->strip = triList[uVar21].vertIndex[uVar52 % 3];
              strip->strip[1] = triList[uVar21].vertIndex[(uVar52 + 1) % 3];
              strip->strip[2] = triList[uVar21].vertIndex[(uVar52 + 2) % 3];
              strip->stripLen = 3;
              TriStripMarkTriUsed(pTVar36,&local_88,iVar34);
              RVar10 = TriStripFollow(strip,local_b0,&local_88,triList,iVar34);
              pTVar36 = local_b8->tri1;
              if (iVar40 < 3) {
                uVar21 = 0;
                if (pTVar36 != (TriBinEntry *)0x0) {
                  uVar21 = (uint)(pTVar36->used2 == 0);
                }
                uVar29 = 0;
                if (local_b8->tri2 != (TriBinEntry *)0x0) {
                  iVar28 = local_b8->tri2->used2;
LAB_003c0d7c:
                  uVar29 = (uint)(iVar28 == 0);
                }
              }
              else {
                uVar21 = 0;
                if (pTVar36 != (TriBinEntry *)0x0) {
                  uVar21 = (uint)(pTVar36->used == 0);
                }
                uVar29 = 0;
                if (local_b8->tri2 != (TriBinEntry *)0x0) {
                  iVar28 = local_b8->tri2->used;
                  goto LAB_003c0d7c;
                }
              }
              if (uVar21 == -uVar29) goto code_r0x003c0d94;
              *strip_00->strip = strip->strip[1];
              strip_00->strip[1] = *strip->strip;
              strip_00->stripLen = 2;
              RVar11 = TriStripFollow(strip_00,local_b8,&local_88,triList,iVar34);
              uVar29 = strip_00->stripLen;
              uVar21 = uVar49 + RVar11 + RVar10;
              if ((uVar29 & 1) != 0) {
                strip_00->strip[uVar29] = strip_00->strip[uVar29 - 2];
                strip_00->stripLen = strip_00->stripLen + 1;
              }
              if (uVar21 <= uVar54) {
                uVar21 = uVar54;
                uVar52 = uVar53;
              }
              bVar6 = iVar40 < 3;
              ppTVar25 = ppTVar15;
              uVar32 = uVar23;
              uVar54 = uVar21;
              uVar53 = uVar52;
              iVar40 = iVar34;
            } while (bVar6);
            pTVar18 = (TriStripListEntry *)
                      (**(code **)((long)RwEngineInstance + 0x268))
                                (*(undefined8 *)
                                  ((long)RwEngineInstance + (long)meshModule.globalsOffset + 8));
            pTVar18->next = pTVar55;
            uVar48 = (strip->stripLen + strip_00->stripLen) - 2;
            pTVar18->stripLen = 0;
            pTVar18->stripSize = uVar48;
            local_a0.head = pTVar18;
            pRVar16 = (RwUInt16 *)(**(code **)((long)RwEngineInstance + 0x248))((ulong)uVar48 << 2);
            pTVar18->strip = pRVar16;
            uVar48 = strip_00->stripLen;
            uVar49 = uVar49 + RVar11;
            while (2 < uVar48) {
              pRVar16[pTVar18->stripLen] = strip_00->strip[uVar48 - 1];
              pTVar18->stripLen = pTVar18->stripLen + 1;
              uVar48 = strip_00->stripLen - 1;
              strip_00->stripLen = uVar48;
              pRVar16 = pTVar18->strip;
            }
            memcpy(pRVar16 + pTVar18->stripLen,strip->strip,(ulong)strip->stripLen << 2);
            pTVar18->stripLen = pTVar18->stripSize;
            goto LAB_003c0f94;
          }
          uVar48 = (TVar51.head)->tri;
          TVar17.head = (TriStripListEntry *)
                        (**(code **)((long)RwEngineInstance + 0x268))
                                  (*(undefined8 *)
                                    ((long)RwEngineInstance + (long)meshModule.globalsOffset + 8));
          (TVar17.head)->stripLen = 3;
          (TVar17.head)->stripSize = 3;
          (TVar17.head)->next = pTVar55;
          pRVar16 = (RwUInt16 *)(**(code **)((long)RwEngineInstance + 0x248))(0xc);
          (TVar17.head)->strip = pRVar16;
          pRVar4 = triList + uVar48;
          *pRVar16 = pRVar4->vertIndex[0];
          (TVar17.head)->strip[1] = pRVar4->vertIndex[1];
          (TVar17.head)->strip[2] = pRVar4->vertIndex[2];
          (TVar51.head)->used = 1;
          (TVar51.head)->used2 = 1;
          TVar51.head = (TVar51.head)->next;
          if (TVar51.head != (TriBinEntry *)0x0) {
            (TVar51.head)->prev = (TriBinEntry *)0x0;
          }
          pTVar55 = TVar17.head;
        } while (uVar49 < uVar27);
      }
LAB_003c0fb4:
      local_88.head = TVar51.head;
      local_a0.head = TVar17.head;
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
      pRVar14 = local_98.edgeFreeList;
      pEVar46 = local_68;
      while (pEVar46 != (Edge *)0x0) {
                    /* Begin: inline TriBinEntry * * TriStripBinEntryArrayDestroy(RwUInt32 numTris,
                       MeshOpFreeLists * meshOpFreeLists, Edge * edge, TriBinEntry * *
                       binEntryArray)
                       Unresolved local var: RwUInt32 i@[???]
                       Begin: lexical_block_1_0_0
                       Unresolved local var: Edge * next@[???] */
        pEVar46 = pEVar46->next;
        (**(code **)((long)RwEngineInstance + 0x270))(pRVar14);
      }
      RwFreeListDestroy(pRVar14);
      pRVar14 = local_98.binEntryFreeList;
      local_98.edgeFreeList = (RwFreeList *)0x0;
      if (uVar27 != 0) {
        uVar23 = (ulong)uVar27;
        ppTVar25 = ppTVar15;
        do {
          (**(code **)((long)RwEngineInstance + 0x270))(pRVar14,*ppTVar25);
          uVar23 = uVar23 - 1;
          *ppTVar25 = (TriBinEntry *)0x0;
          ppTVar25 = ppTVar25 + 1;
        } while (uVar23 != 0);
      }
      RwFreeListDestroy(pRVar14);
      (**(code **)((long)RwEngineInstance + 0x250))(ppTVar15);
      TriStripJoin(&local_a0,maintainWinding);
      if (local_a0.head != (TriStripListEntry *)0x0) {
        TVar17.head = local_a0.head;
        do {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwUInt32 bytes@[???] */
          plVar19 = (long *)(**(code **)((long)RwEngineInstance + 0x248))
                                      ((TVar17.head)->stripLen * 2 + 0x20);
          plVar19[2] = puVar13[uVar35 * 4 + 2];
          RVar10 = (TVar17.head)->stripLen;
          *plVar19 = (long)(plVar19 + 4);
          *(RwUInt32 *)(plVar19 + 1) = RVar10;
          if ((RVar10 != 0) &&
             (*(RwUInt16 *)(plVar19 + 4) = *(TVar17.head)->strip, 1 < *(uint *)(plVar19 + 1))) {
            uVar23 = 1;
            do {
              lVar30 = uVar23 * 2;
              pRVar16 = (TVar17.head)->strip + uVar23;
              uVar27 = (int)uVar23 + 1;
              uVar23 = (ulong)uVar27;
              *(RwUInt16 *)(*plVar19 + lVar30) = *pRVar16;
            } while (uVar27 < *(uint *)(plVar19 + 1));
          }
          plVar12[(uint)uVar50 & 0xffff] = (long)plVar19;
          TVar17.head = (TVar17.head)->next;
          uVar50 = (ulong)((uint)uVar50 + 1);
          TVar5.head = local_a0.head;
        } while (TVar17.head != (TriStripListEntry *)0x0);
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
      uVar35 = uVar35 + 1;
    } while (uVar35 != uVar44);
  }
  RwFreeListDestroy(*(RwFreeList **)((long)RwEngineInstance + (long)meshModule.globalsOffset + 8));
  uVar27 = (uint)uVar50 & 0xffff;
  *(undefined8 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 8) = 0;
  if ((uVar50 & 0xffff) == 0) {
    RVar11 = 0;
    RVar10 = 0x18;
    goto LAB_003c12cc;
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RwUInt32 indexSize@[???] */
  if (uVar27 == 1) {
    lVar30 = 0;
LAB_003c12a0:
    RVar11 = 0;
    RVar10 = 0x18;
  }
  else {
    lVar30 = (ulong)uVar27 - (uVar50 & 1);
    if (lVar30 == 0) goto LAB_003c12a0;
    iVar34 = 0;
    iVar28 = 0;
    iVar40 = 0;
    plVar19 = plVar12 + 1;
    iVar43 = 0x18;
    lVar39 = lVar30;
    do {
      plVar1 = plVar19 + -1;
      lVar31 = *plVar19;
      lVar39 = lVar39 + -2;
      plVar19 = plVar19 + 2;
      iVar34 = *(int *)(*plVar1 + 8) + iVar34;
      iVar28 = *(int *)(lVar31 + 8) + iVar28;
      iVar43 = iVar43 + *(int *)(*plVar1 + 8) * 2 + 0x20;
      iVar40 = iVar40 + *(int *)(lVar31 + 8) * 2 + 0x20;
    } while (lVar39 != 0);
    RVar10 = iVar40 + iVar43;
    RVar11 = iVar28 + iVar34;
    if ((uVar50 & 1) == 0) goto LAB_003c12cc;
  }
  lVar39 = (ulong)uVar27 - lVar30;
  plVar19 = plVar12 + lVar30;
  do {
    lVar39 = lVar39 + -1;
    RVar10 = RVar10 + *(int *)(*plVar19 + 8) * 2 + 0x20;
    RVar11 = *(int *)(*plVar19 + 8) + RVar11;
    plVar19 = plVar19 + 1;
  } while (lVar39 != 0);
LAB_003c12cc:
  pRVar20 = _rpMeshHeaderCreate(RVar10);
  pRVar20->numMeshes = (RwUInt16)uVar50;
  pRVar20->flags = 1;
  lVar30 = (long)meshModule.globalsOffset;
  RVar3 = *(RwUInt16 *)((long)RwEngineInstance + lVar30);
  pRVar20->totalIndicesInMesh = RVar11;
  pRVar20->firstMeshOffset = 0;
  pRVar20->serialNum = RVar3;
  *(short *)((long)RwEngineInstance + lVar30) = *(short *)((long)RwEngineInstance + lVar30) + 1;
  if ((uVar50 & 0xffff) != 0) {
    pRVar47 = pRVar20 + 1;
    uVar35 = (ulong)((uint)uVar50 & 0xffff);
    __dest = (void *)((long)pRVar47 + uVar35 * 0x20);
    plVar19 = plVar12;
    do {
      *(void **)pRVar47 = __dest;
      pRVar47->totalIndicesInMesh = *(RwUInt32 *)(*plVar19 + 8);
      pRVar47->indexBuffer = *(u_native *)(*plVar19 + 0x10);
      memcpy(__dest,*(void **)*plVar19,(ulong)(uint)(*(int *)((undefined8 *)*plVar19 + 1) << 1));
      __dest = (void *)((long)__dest + (ulong)pRVar47->totalIndicesInMesh * 2);
      (**(code **)((long)RwEngineInstance + 0x250))(*plVar19);
      *plVar19 = 0;
      uVar35 = uVar35 - 1;
      pRVar47 = (RpMeshHeader *)&pRVar47[1].totalIndicesInMesh;
      plVar19 = plVar19 + 1;
    } while (uVar35 != 0);
  }
  (**(code **)((long)RwEngineInstance + 0x250))(__base);
  (**(code **)((long)RwEngineInstance + 0x250))(plVar12);
  (**(code **)((long)RwEngineInstance + 0x250))(puVar13);
  return pRVar20;
code_r0x003c0d94:
  uVar21 = uVar49 + RVar10;
  if (uVar49 + RVar10 <= uVar54) {
    uVar21 = uVar54;
    uVar52 = uVar53;
  }
  bVar6 = 2 < iVar40;
  ppTVar25 = ppTVar15;
  uVar32 = uVar23;
  uVar54 = uVar21;
  uVar53 = uVar52;
  iVar40 = iVar34;
  if (bVar6) goto LAB_003c0f18;
  goto LAB_003c0be0;
LAB_003c0f18:
  pTVar18 = (TriStripListEntry *)
            (**(code **)((long)RwEngineInstance + 0x268))
                      (*(undefined8 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 8))
  ;
  pTVar18->next = pTVar55;
  pTVar18->stripSize = strip->stripLen;
  pTVar18->stripLen = strip->stripLen;
  local_a0.head = pTVar18;
  pRVar16 = (RwUInt16 *)(**(code **)((long)RwEngineInstance + 0x248))((ulong)strip->stripLen << 2);
  pTVar18->strip = pRVar16;
  memcpy(pRVar16,strip->strip,(ulong)strip->stripLen << 2);
LAB_003c0f94:
  uVar49 = uVar49 + RVar10;
  TVar17.head = local_a0.head;
  TVar51.head = local_88.head;
  pTVar55 = pTVar18;
  if (uVar27 <= uVar49) goto LAB_003c0fb4;
  goto LAB_003c07fc;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c03f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3c03f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3c03f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c0400` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 4 | `0x3c0404` | **INT_ADD** | `(unique, 0x100010f8, 8)` | `(unique, 0x100010f0, 8), (const, 0x248, 8)` | Integer addition |
| 5 | `0x3c0404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3c0404` | **CAST** | `(unique, 0x100010f0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x3c0404` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100010f8, 8)` | Type cast without changing bit representation |
| 8 | `0x3c0408` | **CALLIND** | `(unique, 0x10001100, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x3c0408` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3c0408` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c0408` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3c0408` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3c0408` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3c0408` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3c0408` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3c0408` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3c0408` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c0408` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001100, 8)` | Type cast without changing bit representation |
| 19 | `0x3c040c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x3c040c` | **CBRANCH** | `` | `(ram, 0x3c043c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3c0410` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x3c0410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3c0414` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x3c0414` | **CBRANCH** | `` | `(ram, 0x3c0444, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3c0418` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x3c041c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x3c041c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3c041c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3c041c` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3c041c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3c0420` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x3c0420` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3c0424` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x3c0424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10001108, 8)` | Store value to memory address |
| 35 | `0x3c0424` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3c0424` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3c0424` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3c0424` | **CAST** | `(unique, 0x10001108, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 39 | `0x3c0428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x3c0428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3c042c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x3c0430` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 43 | `0x3c0434` | **CBRANCH** | `` | `(ram, 0x3c041c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3c0444` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x3c0448` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3c0448` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3c0448` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3c044c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x3c045c` | **CALL** | `` | `(ram, 0x327280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 50 | `0x3c045c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3c045c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3c045c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3c045c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3c045c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3c045c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3c045c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3c045c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3c045c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3c045c` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(const, 0x0, 8), (const, 0x3c38b0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3c0460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x3c0460` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x3c0460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3c0464` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 64 | `0x3c0468` | **CBRANCH** | `` | `(ram, 0x3c04d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3c046c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 66 | `0x3c0470` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 67 | `0x3c0474` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 68 | `0x3c0478` | **INT_ADD** | `(unique, 0x10001110, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 69 | `0x3c0478` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x3c0478` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001110, 8)` | Type cast without changing bit representation |
| 71 | `0x3c047c` | **CBRANCH** | `` | `(ram, 0x3c04e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3c0480` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 73 | `0x3c0484` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 74 | `0x3c0484` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x3c0488` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 76 | `0x3c048c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x3c048c` | **CBRANCH** | `` | `(ram, 0x3c04e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3c0490` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x3c0494` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 80 | `0x3c0498` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x100003b5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3c049c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 82 | `0x3c049c` | **COPY** | `(unique, 0x10000f67, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 83 | `0x3c049c` | **COPY** | `(unique, 0x1000100f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x3c04a0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 85 | `0x3c04a0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 86 | `0x3c04a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000f67, 8), (unique, 0x10000f6f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3c04a0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3c04a0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3c04a0` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3c04a0` | **MULTIEQUAL** | `(unique, 0x100003b5, 8)` | `(unique, 0x1000100f, 8), (unique, 0x10001017, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3c04a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100003b5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3c04a8` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 93 | `0x3c04b0` | **INT_ADD** | `(unique, 0x10001118, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 94 | `0x3c04b0` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x3c04b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001118, 8)` | Type cast without changing bit representation |
| 96 | `0x3c04b4` | **INT_ADD** | `(unique, 0x10001120, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Integer addition |
| 97 | `0x3c04b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x3c04b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001120, 8)` | Type cast without changing bit representation |
| 99 | `0x3c04b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 100 | `0x3c04bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3c04bc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x3c04bc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4078, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3c04c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4080, 8)` | Integer inequality comparison (!=) |
| 104 | `0x3c04c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3c04c4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x3c04c4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4068, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3c04c8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x3c04c8` | **CBRANCH** | `` | `(ram, 0x3c04a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3c04c8` | **COPY** | `(unique, 0x10000f6f, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 110 | `0x3c04c8` | **COPY** | `(unique, 0x10001017, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 111 | `0x3c04cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | Integer addition |
| 112 | `0x3c04d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x3c04d0` | **CBRANCH** | `` | `(ram, 0x3c04e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3c04d8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 115 | `0x3c04dc` | **BRANCH** | `` | `(ram, 0x3c0508, 1)` | Unconditional jump to target address |
| 116 | `0x3c04e0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 117 | `0x3c04e4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 118 | `0x3c04e8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 119 | `0x3c04e8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000f6f, 8), (unique, 0x10000f5f, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3c04e8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3c04e8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x23d00, 4), (unique, 0x34700, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3c04e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x3c04ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 124 | `0x3c04f0` | **INT_ADD** | `(unique, 0x10001128, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 125 | `0x3c04f0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x3c04f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001128, 8)` | Type cast without changing bit representation |
| 127 | `0x3c04f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 128 | `0x3c04f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3c04f8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 130 | `0x3c04f8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4060, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3c04fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 132 | `0x3c0504` | **CBRANCH** | `` | `(ram, 0x3c04e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3c0504` | **COPY** | `(unique, 0x10000f5f, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 134 | `0x3c0508` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x34700, 4), (register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3c0510` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x3c0514` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4098, 8), (const, 0x3, 8)` | Left bit shift |
| 137 | `0x3c0518` | **INT_ADD** | `(unique, 0x10001138, 8)` | `(unique, 0x10001130, 8), (const, 0x248, 8)` | Integer addition |
| 138 | `0x3c0518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x3c0518` | **CAST** | `(unique, 0x10001130, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 140 | `0x3c0518` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001138, 8)` | Type cast without changing bit representation |
| 141 | `0x3c051c` | **CALLIND** | `(unique, 0x10001140, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 142 | `0x3c051c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3c051c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3c051c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3c051c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3c051c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3c051c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3c051c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3c051c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3c051c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3c051c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001140, 8)` | Type cast without changing bit representation |
| 152 | `0x3c0528` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4098, 8), (const, 0x5, 8)` | Left bit shift |
| 153 | `0x3c052c` | **INT_ADD** | `(unique, 0x10001150, 8)` | `(unique, 0x10001148, 8), (const, 0x248, 8)` | Integer addition |
| 154 | `0x3c052c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x3c052c` | **CAST** | `(unique, 0x10001148, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 156 | `0x3c052c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001150, 8)` | Type cast without changing bit representation |
| 157 | `0x3c0530` | **CALLIND** | `(unique, 0x10001158, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 158 | `0x3c0530` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3c0530` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3c0530` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3c0530` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3c0530` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3c0530` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3c0530` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3c0530` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3c0530` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3c0530` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001158, 8)` | Type cast without changing bit representation |
| 168 | `0x3c053c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 169 | `0x3c0540` | **INT_ADD** | `(unique, 0x10001160, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 170 | `0x3c0540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x3c0540` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001160, 8)` | Type cast without changing bit representation |
| 172 | `0x3c0544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001168, 8), (const, 0x0, 4)` | Store value to memory address |
| 173 | `0x3c0544` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3c0544` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3c0544` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3c0544` | **CAST** | `(unique, 0x10001168, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 177 | `0x3c0548` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 178 | `0x3c0548` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3c0548` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3c054c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 181 | `0x3c054c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3c054c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3c054c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3c0550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x3c0550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3c0554` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 187 | `0x3c0558` | **CBRANCH** | `` | `(ram, 0x3c0568, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3c055c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x3c0560` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 190 | `0x3c0564` | **BRANCH** | `` | `(ram, 0x3c05a0, 1)` | Unconditional jump to target address |
| 191 | `0x3c0568` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 192 | `0x3c056c` | **BRANCH** | `` | `(ram, 0x3c05cc, 1)` | Unconditional jump to target address |
| 193 | `0x3c0574` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer subtraction |
| 194 | `0x3c0574` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x3c0574` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x3c0578` | **INT_MULT** | `(unique, 0x1000056c, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Integer multiplication |
| 197 | `0x3c0578` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x1000056c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3c057c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 199 | `0x3c057c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3c057c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3c057c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3c0580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001180, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 203 | `0x3c0580` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3c0580` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3c0580` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3c0580` | **CAST** | `(unique, 0x10001180, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 207 | `0x3c0584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 208 | `0x3c0584` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3c0584` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3c058c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001188, 8)` | Load value from memory address |
| 211 | `0x3c058c` | **INT_MULT** | `(unique, 0x100005ac, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 212 | `0x3c058c` | **INT_ADD** | `(unique, 0x100005b4, 8)` | `(unique, 0x100005ac, 8), (const, 0x1, 8)` | Integer addition |
| 213 | `0x3c058c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x100005b4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x3c058c` | **CAST** | `(unique, 0x10001188, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 215 | `0x3c0590` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 216 | `0x3c0590` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 217 | `0x3c0594` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 218 | `0x3c0598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001190, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 219 | `0x3c0598` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3c0598` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3c0598` | **INT_MULT** | `(unique, 0x100005c4, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 222 | `0x3c0598` | **INT_ADD** | `(unique, 0x100005cc, 8)` | `(unique, 0x100005c4, 8), (const, 0x1, 8)` | Integer addition |
| 223 | `0x3c0598` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x100005cc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x3c0598` | **CAST** | `(unique, 0x10001190, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 225 | `0x3c059c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x3c059c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3c05a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 228 | `0x3c05a0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3c05a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3c05a0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3c05a0` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 232 | `0x3c05a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3c05a0` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3c05a4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Unsigned integer less-than-or-equal (<=) |
| 235 | `0x3c05a4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3c05a8` | **CBRANCH** | `` | `(ram, 0x3c05cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 237 | `0x3c05ac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 238 | `0x3c05ac` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 239 | `0x3c05ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x3c05b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 241 | `0x3c05b4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 242 | `0x3c05b4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 243 | `0x3c05b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3c05b8` | **INT_ADD** | `(unique, 0x10001170, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 245 | `0x3c05b8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x3c05b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001170, 8)` | Type cast without changing bit representation |
| 247 | `0x3c05bc` | **INT_ADD** | `(unique, 0x10001178, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer addition |
| 248 | `0x3c05bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x3c05bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001178, 8)` | Type cast without changing bit representation |
| 250 | `0x3c05c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 251 | `0x3c05c4` | **CBRANCH** | `` | `(ram, 0x3c05a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x3c05cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer subtraction |
| 253 | `0x3c05cc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3c05cc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3c05cc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3c05cc` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3c05cc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 258 | `0x3c05cc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 259 | `0x3c05d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001198, 8)` | Load value from memory address |
| 260 | `0x3c05d4` | **INT_MULT** | `(unique, 0x10000614, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 261 | `0x3c05d4` | **INT_ADD** | `(unique, 0x1000061c, 8)` | `(unique, 0x10000614, 8), (const, 0x1, 8)` | Integer addition |
| 262 | `0x3c05d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x1000061c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x3c05d4` | **CAST** | `(unique, 0x10001198, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 264 | `0x3c05e0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 265 | `0x3c05e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011a0, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 266 | `0x3c05e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3c05e4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3c05e4` | **INT_MULT** | `(unique, 0x1000062c, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 269 | `0x3c05e4` | **INT_ADD** | `(unique, 0x10000634, 8)` | `(unique, 0x1000062c, 8), (const, 0x1, 8)` | Integer addition |
| 270 | `0x3c05e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x10000634, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x3c05e4` | **CAST** | `(unique, 0x100011a0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 272 | `0x3c05e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x3c05e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3c05fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Integer addition |
| 275 | `0x3c05fc` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned integer division |
| 276 | `0x3c0600` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320730, 8), (const, 0x18, 4), (unique, 0x22f00, 4), (const, 0...` | Direct function call |
| 277 | `0x3c0600` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3c0600` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3c0600` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3c0600` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3c0600` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3c0600` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3c0600` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3c0600` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3c0600` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3c0610` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 287 | `0x3c0618` | **INT_ADD** | `(unique, 0x100011b0, 8)` | `(unique, 0x100011a8, 8), (unique, 0x1000064c, 8)` | Integer addition |
| 288 | `0x3c0618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 289 | `0x3c0618` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3c0618` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3c0618` | **INT_ADD** | `(unique, 0x1000064c, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 292 | `0x3c0618` | **CAST** | `(unique, 0x100011a8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 293 | `0x3c0618` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100011b0, 8)` | Type cast without changing bit representation |
| 294 | `0x3c0620` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 295 | `0x3c0624` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 296 | `0x3c0624` | **CBRANCH** | `` | `(ram, 0x3c11e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 297 | `0x3c0628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 298 | `0x3c062c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 299 | `0x3c0630` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x3c0630` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 301 | `0x3c0630` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3c0640` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 303 | `0x3c0644` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 304 | `0x3c0648` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 305 | `0x3c0658` | **COPY** | `(unique, 0x1000101f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 306 | `0x3c065c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3c065c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3c065c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 309 | `0x3c065c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x1000101f, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3c065c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3c065c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3c065c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3c065c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3c065c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3c065c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3c065c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3c065c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x3c065c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3c065c` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x3c0660` | **INT_ADD** | `(unique, 0x100011c0, 8)` | `(unique, 0x100011b8, 8), (const, 0x248, 8)` | Integer addition |
| 321 | `0x3c0660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x3c0660` | **CAST** | `(unique, 0x100011b8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 323 | `0x3c0660` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100011c0, 8)` | Type cast without changing bit representation |
| 324 | `0x3c0664` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 325 | `0x3c0664` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 326 | `0x3c0664` | **INT_MULT** | `(unique, 0x1000066c, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 327 | `0x3c0664` | **INT_ADD** | `(unique, 0x10000674, 8)` | `(unique, 0x1000066c, 8), (const, 0x1, 8)` | Integer addition |
| 328 | `0x3c0664` | **PTRADD** | `(unique, 0x100011c8, 8)` | `(register, 0x4000, 8), (unique, 0x10000674, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x3c0664` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100011c8, 8)` | Type cast without changing bit representation |
| 330 | `0x3c0668` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Left bit shift |
| 331 | `0x3c066c` | **CALLIND** | `(unique, 0x100011d0, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 332 | `0x3c066c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3c066c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3c066c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3c066c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3c066c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3c066c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3c066c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3c066c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3c066c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3c066c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3c066c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100011d0, 8)` | Type cast without changing bit representation |
| 343 | `0x3c0670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 344 | `0x3c0678` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 345 | `0x3c0678` | **CBRANCH** | `` | `(ram, 0x3c06a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 346 | `0x3c0680` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 347 | `0x3c0680` | **COPY** | `(unique, 0x10000f77, 8)` | `(stack, 0xfffffffffffffef8, 8)` | Direct copy/assignment of a value |
| 348 | `0x3c0684` | **LOAD** | `(unique, 0x100011d8, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 349 | `0x3c0684` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000f77, 8), (unique, 0x10000f7f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3c0684` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x3c0684` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x3c0684` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x3c0684` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x3c0684` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100011d8, 8)` | Type cast without changing bit representation |
| 355 | `0x3c0688` | **LOAD** | `(unique, 0x100011e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000183, 8)` | Load value from memory address |
| 356 | `0x3c0688` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 357 | `0x3c0688` | **PTRADD** | `(unique, 0x10000183, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x3c0688` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x100011e0, 8)` | Type cast without changing bit representation |
| 359 | `0x3c068c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 360 | `0x3c068c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 361 | `0x3c068c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e5f, 8), (register, 0x5000, 2)` | Store value to memory address |
| 362 | `0x3c068c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3c068c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3c068c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xd4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3c068c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3c068c` | **PTRADD** | `(unique, 0x284f00, 8)` | `(register, 0x4000, 8), (unique, 0x1a3700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x3c068c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x284f00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x3c068c` | **SUBPIECE** | `(register, 0x5000, 2)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 369 | `0x3c068c` | **SUBPIECE** | `(register, 0x5002, 2)` | `(unique, 0x10000e8f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 370 | `0x3c068c` | **SUBPIECE** | `(register, 0x5004, 2)` | `(unique, 0x10000e97, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x3c068c` | **SUBPIECE** | `(register, 0x5006, 2)` | `(unique, 0x10000e9f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 372 | `0x3c068c` | **PTRSUB** | `(unique, 0x10000e57, 8)` | `(unique, 0x284f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x3c068c` | **PTRADD** | `(unique, 0x10000e5f, 8)` | `(unique, 0x10000e57, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x3c068c` | **PTRSUB** | `(unique, 0x10000e67, 8)` | `(unique, 0x284f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x3c068c` | **PTRADD** | `(unique, 0x10000e6f, 8)` | `(unique, 0x10000e67, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x3c068c` | **PTRSUB** | `(unique, 0x10000e77, 8)` | `(unique, 0x284f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x3c068c` | **PTRADD** | `(unique, 0x10000e7f, 8)` | `(unique, 0x10000e77, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x3c068c` | **PTRSUB** | `(unique, 0x10000e87, 8)` | `(unique, 0x284f00, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x3c068c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e6f, 8), (register, 0x5002, 2)` | Store value to memory address |
| 380 | `0x3c068c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e7f, 8), (register, 0x5004, 2)` | Store value to memory address |
| 381 | `0x3c068c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001200, 8), (register, 0x5006, 2)` | Store value to memory address |
| 382 | `0x3c068c` | **INT_RIGHT** | `(unique, 0x10000e8f, 8)` | `(unique, 0x100011e8, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 383 | `0x3c068c` | **INT_RIGHT** | `(unique, 0x10000e97, 8)` | `(unique, 0x100011f0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 384 | `0x3c068c` | **INT_RIGHT** | `(unique, 0x10000e9f, 8)` | `(unique, 0x100011f8, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 385 | `0x3c068c` | **CAST** | `(unique, 0x100011e8, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 386 | `0x3c068c` | **CAST** | `(unique, 0x100011f0, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 387 | `0x3c068c` | **CAST** | `(unique, 0x100011f8, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 388 | `0x3c068c` | **CAST** | `(unique, 0x10001200, 8)` | `(unique, 0x10000e87, 8)` | Type cast without changing bit representation |
| 389 | `0x3c0690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 390 | `0x3c0694` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 391 | `0x3c0698` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 392 | `0x3c069c` | **CBRANCH** | `` | `(ram, 0x3c0684, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 393 | `0x3c069c` | **COPY** | `(unique, 0x10000f7f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 394 | `0x3c06a8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 395 | `0x3c06ac` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3c06ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x3c06ac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x3c06ac` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x3c06b0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x3c06b4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x3c06c0` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 402 | `0x3c06c4` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 403 | `0x3c06c4` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 404 | `0x3c06c8` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 405 | `0x3c06c8` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 406 | `0x3c06cc` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 407 | `0x3c06cc` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 408 | `0x3c06d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c4fac, 8), (register, 0x40d0, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 409 | `0x3c06d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x3c06d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3c06d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3c06d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3c06d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3c06d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3c06d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3c06d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3c06d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3c06d0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3c06d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 420 | `0x3c06d8` | **CBRANCH** | `` | `(ram, 0x3c0720, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 421 | `0x3c06e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 422 | `0x3c06e0` | **COPY** | `(unique, 0x10000f3f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 423 | `0x3c06e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 424 | `0x3c06e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3c06e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000f3f, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3c06e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3c06e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3c06e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3c06e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3c06e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3c06e4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3c06e4` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3c06e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 434 | `0x3c06e8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 435 | `0x3c06e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x3c06ec` | **LOAD** | `(unique, 0x10001208, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 437 | `0x3c06ec` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x3c06ec` | **INT_SUB** | `(unique, 0x10000d01, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 439 | `0x3c06ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006c4, 8), (unique, 0x10000d01, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x3c06ec` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10001208, 8)` | Type cast without changing bit representation |
| 441 | `0x3c06f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 442 | `0x3c06f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x3c06f0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x3c06f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x3c06f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 446 | `0x3c06f8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 447 | `0x3c06f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x3c06fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 449 | `0x3c06fc` | **CBRANCH** | `` | `(ram, 0x3c0708, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 450 | `0x3c0700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 451 | `0x3c0700` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3c0700` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x3c0700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x3c0704` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 455 | `0x3c0708` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 456 | `0x3c0708` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 457 | `0x3c0708` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x3c0708` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x3c0708` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x3c0708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x3c070c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 462 | `0x3c0710` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x3c0714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10001210, 8)` | Store value to memory address |
| 464 | `0x3c0714` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x3c0714` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3c0714` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3c0714` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3c0714` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3c0714` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x3c0714` | **INT_SUB** | `(unique, 0x10000d11, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 471 | `0x3c0714` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000704, 8), (unique, 0x10000d11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x3c0714` | **CAST** | `(unique, 0x10001210, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 473 | `0x3c0718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 474 | `0x3c0718` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3c0718` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3c0718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x3c071c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 478 | `0x3c071c` | **CBRANCH** | `` | `(ram, 0x3c06e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 479 | `0x3c0720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x3c0720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x3c0720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3c0720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3c0720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x3c0720` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x3c0720` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x3c0734` | **INT_ADD** | `(unique, 0x10001220, 8)` | `(unique, 0x10001218, 8), (const, 0x268, 8)` | Integer addition |
| 487 | `0x3c0734` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 488 | `0x3c0734` | **CAST** | `(unique, 0x10001218, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 489 | `0x3c0734` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001220, 8)` | Type cast without changing bit representation |
| 490 | `0x3c073c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 491 | `0x3c0744` | **INT_ADD** | `(unique, 0x10001230, 8)` | `(unique, 0x10001228, 8), (unique, 0x1000071c, 8)` | Integer addition |
| 492 | `0x3c0744` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 493 | `0x3c0744` | **INT_ADD** | `(unique, 0x1000071c, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 494 | `0x3c0744` | **CAST** | `(unique, 0x10001228, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 495 | `0x3c0744` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001230, 8)` | Type cast without changing bit representation |
| 496 | `0x3c0748` | **CALLIND** | `(unique, 0x10001238, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 497 | `0x3c0748` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x3c0748` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3c0748` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x3c0748` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x3c0748` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x3c0748` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3c0748` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3c0748` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3c0748` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3c0748` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x3c0748` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001238, 8)` | Type cast without changing bit representation |
| 508 | `0x3c0750` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40d0, 4), (const, 0x2, 4)` | Integer multiplication |
| 509 | `0x3c0758` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 510 | `0x3c0758` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 511 | `0x3c075c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 512 | `0x3c075c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 513 | `0x3c075c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x3c075c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x3c075c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x3c075c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x3c075c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x3c075c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x3c0764` | **INT_LEFT** | `(register, 0x4098, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Left bit shift |
| 520 | `0x3c076c` | **INT_ADD** | `(unique, 0x10001248, 8)` | `(unique, 0x10001240, 8), (const, 0x248, 8)` | Integer addition |
| 521 | `0x3c076c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 522 | `0x3c076c` | **CAST** | `(unique, 0x10001240, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 523 | `0x3c076c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001248, 8)` | Type cast without changing bit representation |
| 524 | `0x3c0770` | **CALLIND** | `(unique, 0x10001250, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 525 | `0x3c0770` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x3c0770` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x3c0770` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x3c0770` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x3c0770` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x3c0770` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x3c0770` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x3c0770` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x3c0770` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3c0770` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x3c0770` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001250, 8)` | Type cast without changing bit representation |
| 536 | `0x3c0774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000734, 8), (register, 0x4000, 8)` | Store value to memory address |
| 537 | `0x3c0774` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3c0774` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3c0774` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x3c077c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 541 | `0x3c0780` | **INT_ADD** | `(unique, 0x10001260, 8)` | `(unique, 0x10001258, 8), (const, 0x268, 8)` | Integer addition |
| 542 | `0x3c0780` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 543 | `0x3c0780` | **CAST** | `(unique, 0x10001258, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 544 | `0x3c0780` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001260, 8)` | Type cast without changing bit representation |
| 545 | `0x3c0788` | **INT_ADD** | `(unique, 0x10001270, 8)` | `(unique, 0x10001268, 8), (unique, 0x1000073c, 8)` | Integer addition |
| 546 | `0x3c0788` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 547 | `0x3c0788` | **INT_ADD** | `(unique, 0x1000073c, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 548 | `0x3c0788` | **CAST** | `(unique, 0x10001268, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 549 | `0x3c0788` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001270, 8)` | Type cast without changing bit representation |
| 550 | `0x3c078c` | **CALLIND** | `(unique, 0x10001278, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 551 | `0x3c078c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3c078c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3c078c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3c078c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3c078c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3c078c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3c078c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x3c078c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x3c078c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x3c078c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3c078c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001278, 8)` | Type cast without changing bit representation |
| 562 | `0x3c0794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 563 | `0x3c0794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 564 | `0x3c0794` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3c0794` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x3c0794` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x3c0794` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x3c0794` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x3c0794` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x3c07a0` | **INT_ADD** | `(unique, 0x10001288, 8)` | `(unique, 0x10001280, 8), (const, 0x248, 8)` | Integer addition |
| 571 | `0x3c07a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 572 | `0x3c07a0` | **CAST** | `(unique, 0x10001280, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 573 | `0x3c07a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001288, 8)` | Type cast without changing bit representation |
| 574 | `0x3c07a4` | **CALLIND** | `(unique, 0x10001290, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 575 | `0x3c07a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3c07a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x3c07a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x3c07a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x3c07a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x3c07a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x3c07a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x3c07a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x3c07a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3c07a4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x3c07a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001290, 8)` | Type cast without changing bit representation |
| 586 | `0x3c07a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000754, 8), (register, 0x4000, 8)` | Store value to memory address |
| 587 | `0x3c07a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x3c07a8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x3c07a8` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x3c07b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 591 | `0x3c07b0` | **CBRANCH** | `` | `(ram, 0x3c0fb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 592 | `0x3c07b0` | **COPY** | `(unique, 0x10001037, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 593 | `0x3c07b0` | **COPY** | `(unique, 0x1000105f, 8)` | `(stack, 0xffffffffffffff78, 8)` | Direct copy/assignment of a value |
| 594 | `0x3c07b8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 595 | `0x3c07bc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 596 | `0x3c07c0` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 597 | `0x3c07c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 598 | `0x3c07d0` | **BRANCH** | `` | `(ram, 0x3c07e8, 1)` | Unconditional jump to target address |
| 599 | `0x3c07d0` | **COPY** | `(unique, 0x10000fef, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 600 | `0x3c07d4` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 601 | `0x3c07d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 602 | `0x3c07d8` | **CBRANCH** | `` | `(ram, 0x3c0b54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 603 | `0x3c07dc` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x108, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x3c07dc` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 605 | `0x3c07e0` | **INT_NOTEQUAL** | `(unique, 0x10000c94, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 606 | `0x3c07e0` | **CBRANCH** | `` | `(ram, 0x3c0b64, 1), (unique, 0x10000c94, 1)` | Conditional branch based on boolean condition |
| 607 | `0x3c07e0` | **MULTIEQUAL** | `(unique, 0x10000c95, 1)` | `(register, 0x4050, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3c07e0` | **COPY** | `(unique, 0x10000e19, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 609 | `0x3c07e0` | **MULTIEQUAL** | `(unique, 0x10000c99, 1)` | `(register, 0x4058, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x3c07f8` | **INT_ADD** | `(register, 0x40b8, 4)` | `(unique, 0x100003bd, 4), (const, 0x1, 4)` | Integer addition |
| 611 | `0x3c07fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 612 | `0x3c07fc` | **CBRANCH** | `` | `(ram, 0x3c0898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 613 | `0x3c07fc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000f97, 8), (unique, 0x10001037, 8), (unique, 0x10000fa7...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x3c07fc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000fcf, 8), (unique, 0x1000105f, 8), (unique, 0x10000fdf...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x3c07fc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10000fe7, 8), (unique, 0x10000fef, 8), (unique, 0x10000ff7...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x3c07fc` | **MULTIEQUAL** | `(unique, 0x100003bd, 4)` | `(register, 0x40b8, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x3c07fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x3c07fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3c07fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x3c07fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x3c07fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x3c07fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x3c07fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x3c07fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x3c07fc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x3c07fc` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x3c07fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x3c07fc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x3c0804` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 630 | `0x3c0808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000075c, 8)` | Load value from memory address |
| 631 | `0x3c0808` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 632 | `0x3c0808` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x3c0810` | **INT_ADD** | `(unique, 0x10001483, 8)` | `(unique, 0x1000147b, 8), (const, 0x268, 8)` | Integer addition |
| 634 | `0x3c0810` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 635 | `0x3c0810` | **CAST** | `(unique, 0x1000147b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 636 | `0x3c0810` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001483, 8)` | Type cast without changing bit representation |
| 637 | `0x3c0818` | **INT_ADD** | `(unique, 0x10001493, 8)` | `(unique, 0x1000148b, 8), (unique, 0x10000764, 8)` | Integer addition |
| 638 | `0x3c0818` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 639 | `0x3c0818` | **INT_ADD** | `(unique, 0x10000764, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 640 | `0x3c0818` | **CAST** | `(unique, 0x1000148b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 641 | `0x3c0818` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001493, 8)` | Type cast without changing bit representation |
| 642 | `0x3c081c` | **CALLIND** | `(unique, 0x1000149b, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 643 | `0x3c081c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x3c081c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x3c081c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x3c081c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x3c081c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x3c081c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x3c081c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x3c081c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x3c081c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x3c081c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x3c081c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000149b, 8)` | Type cast without changing bit representation |
| 654 | `0x3c0828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ea7, 8), (const, 0x3, 4)` | Store value to memory address |
| 655 | `0x3c0828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40e0, 8)` | Store value to memory address |
| 656 | `0x3c0828` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x3c0828` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x3c0828` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x3c0828` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x3c0828` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x3c0828` | **PTRSUB** | `(unique, 0x10000ea7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x3c0828` | **PTRSUB** | `(unique, 0x10000eaf, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x3c0828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eaf, 8), (const, 0x3, 4)` | Store value to memory address |
| 664 | `0x3c0834` | **INT_ADD** | `(unique, 0x100014ab, 8)` | `(unique, 0x100014a3, 8), (const, 0x248, 8)` | Integer addition |
| 665 | `0x3c0834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 666 | `0x3c0834` | **CAST** | `(unique, 0x100014a3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 667 | `0x3c0834` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100014ab, 8)` | Type cast without changing bit representation |
| 668 | `0x3c0838` | **CALLIND** | `(unique, 0x100014b3, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Indirect (virtual/computed) function call |
| 669 | `0x3c0838` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x3c0838` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x3c0838` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x3c0838` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x3c0838` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x3c0838` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x3c0838` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x3c0838` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x3c0838` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x3c0838` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x3c0838` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100014b3, 8)` | Type cast without changing bit representation |
| 680 | `0x3c083c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077c, 8), (register, 0x4000, 8)` | Store value to memory address |
| 681 | `0x3c083c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x3c083c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x3c083c` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x3c0844` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x3c0848` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000078c, 8)` | Load value from memory address |
| 686 | `0x3c0848` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x3c084c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 688 | `0x3c084c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x3c084c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x3c0850` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 691 | `0x3c0850` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x3c0850` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000794, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x3c0854` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100007a4, 8)` | Load value from memory address |
| 694 | `0x3c0854` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x3c0858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 696 | `0x3c0858` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x3c0858` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x3c0858` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 699 | `0x3c085c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 700 | `0x3c085c` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x3c085c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100007ac, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x3c0860` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007bc, 8)` | Load value from memory address |
| 703 | `0x3c0860` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x3c0864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 705 | `0x3c0864` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x3c0864` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x3c0864` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x3c086c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eb7, 8), (const, 0x1, 4)` | Store value to memory address |
| 709 | `0x3c086c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x3c086c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x3c086c` | **PTRSUB** | `(unique, 0x10000eb7, 8)` | `(register, 0x40c0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x3c086c` | **PTRSUB** | `(unique, 0x10000ebf, 8)` | `(register, 0x40c0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x3c086c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ebf, 8), (const, 0x1, 4)` | Store value to memory address |
| 714 | `0x3c0870` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 715 | `0x3c0870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x3c0874` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 717 | `0x3c0874` | **CBRANCH** | `` | `(ram, 0x3c087c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 718 | `0x3c0878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 719 | `0x3c0878` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x3c0878` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x3c0878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x3c087c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x3c087c` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x3c0888` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b8, 4), (register, 0x40d0, 4)` | Unsigned integer less-than (<) |
| 725 | `0x3c0890` | **CBRANCH** | `` | `(ram, 0x3c07fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 726 | `0x3c0890` | **COPY** | `(unique, 0x10000f97, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 727 | `0x3c0890` | **COPY** | `(unique, 0x10000fcf, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 728 | `0x3c0890` | **COPY** | `(unique, 0x10000fe7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 729 | `0x3c0890` | **COPY** | `(unique, 0x1000103f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 730 | `0x3c0890` | **COPY** | `(unique, 0x10001067, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 731 | `0x3c0898` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 732 | `0x3c08a4` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 733 | `0x3c08a4` | **COPY** | `(unique, 0x10000f07, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 734 | `0x3c08a8` | **MULTIEQUAL** | `(unique, 0x10000f17, 8)` | `(unique, 0x10000f07, 8), (unique, 0x10000f0f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x3c08a8` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000f17, 8)` | Direct copy/assignment of a value |
| 736 | `0x3c08ac` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 737 | `0x3c08ac` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x3c08ac` | **INT_SUB** | `(unique, 0x10000d41, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 739 | `0x3c08ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007ec, 8), (unique, 0x10000d41, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x3c08b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 741 | `0x3c08b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 742 | `0x3c08b0` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 743 | `0x3c08b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 744 | `0x3c08b4` | **CBRANCH** | `` | `(ram, 0x3c08a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 745 | `0x3c08b4` | **COPY** | `(unique, 0x10000f0f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 746 | `0x3c08b8` | **INT_ADD** | `(unique, 0x10001298, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Integer addition |
| 747 | `0x3c08b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 748 | `0x3c08b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001298, 8)` | Type cast without changing bit representation |
| 749 | `0x3c08bc` | **INT_ADD** | `(unique, 0x100012a0, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 750 | `0x3c08bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 751 | `0x3c08bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012a0, 8)` | Type cast without changing bit representation |
| 752 | `0x3c08c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 753 | `0x3c08c4` | **CBRANCH** | `` | `(ram, 0x3c08ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 754 | `0x3c08c8` | **INT_ADD** | `(unique, 0x100012b0, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 755 | `0x3c08c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 756 | `0x3c08c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100012b0, 8)` | Type cast without changing bit representation |
| 757 | `0x3c08cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 758 | `0x3c08d4` | **INT_ADD** | `(unique, 0x100012b8, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 759 | `0x3c08d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 760 | `0x3c08d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012b8, 8)` | Type cast without changing bit representation |
| 761 | `0x3c08d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 762 | `0x3c08d8` | **CBRANCH** | `` | `(ram, 0x3c08f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 763 | `0x3c08dc` | **INT_ADD** | `(unique, 0x100012c0, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 764 | `0x3c08dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 765 | `0x3c08dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x3c08dc` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(register, 0x108, 1), (register, 0x4058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x3c08dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100012c0, 8)` | Type cast without changing bit representation |
| 768 | `0x3c08e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 769 | `0x3c08e8` | **BRANCH** | `` | `(ram, 0x3c08fc, 1)` | Unconditional jump to target address |
| 770 | `0x3c08ec` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 771 | `0x3c08f0` | **INT_ADD** | `(unique, 0x100012a8, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 772 | `0x3c08f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 773 | `0x3c08f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012a8, 8)` | Type cast without changing bit representation |
| 774 | `0x3c08f4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 775 | `0x3c08f4` | **CBRANCH** | `` | `(ram, 0x3c08dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 776 | `0x3c08f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x3c08f8` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(register, 0x108, 1), (register, 0x4058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x3c08f8` | **COPY** | `(register, 0x4068, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 779 | `0x3c08fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x3c08fc` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(register, 0x4058, 1), (register, 0x4058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x3c08fc` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x4068, 1), (register, 0x4058, 1)` | Integer addition |
| 782 | `0x3c08fc` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(register, 0x108, 1), (register, 0x4068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x3c0900` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (unique, 0x100012c8, 1)` | Unsigned integer less-than (<) |
| 784 | `0x3c0900` | **CAST** | `(unique, 0x100012c8, 1)` | `(unique, 0x23d00, 1)` | Type cast without changing bit representation |
| 785 | `0x3c0910` | **CBRANCH** | `` | `(ram, 0x3c0954, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 786 | `0x3c0914` | **INT_ADD** | `(unique, 0x100012c9, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Integer addition |
| 787 | `0x3c0914` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 788 | `0x3c0914` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012c9, 8)` | Type cast without changing bit representation |
| 789 | `0x3c0918` | **INT_ADD** | `(unique, 0x100012d1, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 790 | `0x3c0918` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 791 | `0x3c0918` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012d1, 8)` | Type cast without changing bit representation |
| 792 | `0x3c091c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 793 | `0x3c091c` | **CBRANCH** | `` | `(ram, 0x3c092c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 794 | `0x3c091c` | **COPY** | `(unique, 0x1000047c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 795 | `0x3c0920` | **INT_ADD** | `(unique, 0x100012d9, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 796 | `0x3c0920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 797 | `0x3c0920` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100012d9, 8)` | Type cast without changing bit representation |
| 798 | `0x3c0924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 799 | `0x3c092c` | **INT_ADD** | `(unique, 0x100012e1, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Integer addition |
| 800 | `0x3c092c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 801 | `0x3c092c` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x1000047c, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x3c092c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012e1, 8)` | Type cast without changing bit representation |
| 803 | `0x3c0930` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 804 | `0x3c0930` | **CBRANCH** | `` | `(ram, 0x3c0940, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 805 | `0x3c0930` | **COPY** | `(unique, 0x10000484, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 806 | `0x3c0934` | **INT_ADD** | `(unique, 0x100012e9, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Integer addition |
| 807 | `0x3c0934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 808 | `0x3c0934` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100012e9, 8)` | Type cast without changing bit representation |
| 809 | `0x3c0938` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 810 | `0x3c0940` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x4058, 1), (register, 0x4050, 1)` | Integer addition |
| 811 | `0x3c0940` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x10000484, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x3c0948` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1, 1), (unique, 0x100012f1, 1)` | Unsigned integer less-than (<) |
| 813 | `0x3c0948` | **CBRANCH** | `` | `(ram, 0x3c0954, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 814 | `0x3c0948` | **CAST** | `(unique, 0x100012f1, 1)` | `(unique, 0x23d00, 1)` | Type cast without changing bit representation |
| 815 | `0x3c094c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 816 | `0x3c0950` | **BRANCH** | `` | `(ram, 0x3c0b90, 1)` | Unconditional jump to target address |
| 817 | `0x3c0954` | **INT_ADD** | `(unique, 0x100012f2, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer addition |
| 818 | `0x3c0954` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 819 | `0x3c0954` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012f2, 8)` | Type cast without changing bit representation |
| 820 | `0x3c0958` | **INT_ADD** | `(unique, 0x100012fa, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 821 | `0x3c0958` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 822 | `0x3c0958` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012fa, 8)` | Type cast without changing bit representation |
| 823 | `0x3c095c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 824 | `0x3c095c` | **CBRANCH** | `` | `(ram, 0x3c0984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 825 | `0x3c0960` | **INT_ADD** | `(unique, 0x1000130a, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 826 | `0x3c0960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 827 | `0x3c0960` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000130a, 8)` | Type cast without changing bit representation |
| 828 | `0x3c0964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 829 | `0x3c096c` | **INT_ADD** | `(unique, 0x10001312, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Integer addition |
| 830 | `0x3c096c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 831 | `0x3c096c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001312, 8)` | Type cast without changing bit representation |
| 832 | `0x3c0970` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 833 | `0x3c0970` | **CBRANCH** | `` | `(ram, 0x3c0990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 834 | `0x3c0974` | **INT_ADD** | `(unique, 0x1000131a, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Integer addition |
| 835 | `0x3c0974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 836 | `0x3c0974` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x3c0974` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(register, 0x108, 1), (register, 0x4068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x3c0974` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000131a, 8)` | Type cast without changing bit representation |
| 839 | `0x3c0978` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 840 | `0x3c0980` | **BRANCH** | `` | `(ram, 0x3c0994, 1)` | Unconditional jump to target address |
| 841 | `0x3c0984` | **COPY** | `(register, 0x4068, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 842 | `0x3c0988` | **INT_ADD** | `(unique, 0x10001302, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Integer addition |
| 843 | `0x3c0988` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 844 | `0x3c0988` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001302, 8)` | Type cast without changing bit representation |
| 845 | `0x3c098c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 846 | `0x3c098c` | **CBRANCH** | `` | `(ram, 0x3c0974, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 847 | `0x3c0990` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x3c0990` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(register, 0x108, 1), (register, 0x4068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x3c0990` | **COPY** | `(register, 0x4070, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 850 | `0x3c0994` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x3c0994` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(register, 0x4068, 1), (register, 0x4068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x3c0994` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x4070, 1), (register, 0x4068, 1)` | Integer addition |
| 853 | `0x3c0994` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(register, 0x108, 1), (register, 0x4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x3c0998` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (unique, 0x10001322, 1)` | Unsigned integer less-than (<) |
| 855 | `0x3c0998` | **CAST** | `(unique, 0x10001322, 1)` | `(unique, 0x23d00, 1)` | Type cast without changing bit representation |
| 856 | `0x3c099c` | **CBRANCH** | `` | `(ram, 0x3c09e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 857 | `0x3c09a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 858 | `0x3c09a0` | **CBRANCH** | `` | `(ram, 0x3c09c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 859 | `0x3c09a4` | **INT_ADD** | `(unique, 0x10001323, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 860 | `0x3c09a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 861 | `0x3c09a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001323, 8)` | Type cast without changing bit representation |
| 862 | `0x3c09a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 863 | `0x3c09b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 864 | `0x3c09b0` | **CBRANCH** | `` | `(ram, 0x3c09cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 865 | `0x3c09b4` | **INT_ADD** | `(unique, 0x1000132b, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 866 | `0x3c09b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 867 | `0x3c09b4` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(register, 0x108, 1), (register, 0x4068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x3c09b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000132b, 8)` | Type cast without changing bit representation |
| 869 | `0x3c09b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 870 | `0x3c09c0` | **BRANCH** | `` | `(ram, 0x3c09d0, 1)` | Unconditional jump to target address |
| 871 | `0x3c09c4` | **COPY** | `(register, 0x4068, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 872 | `0x3c09c8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 873 | `0x3c09c8` | **CBRANCH** | `` | `(ram, 0x3c09b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 874 | `0x3c09cc` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(register, 0x108, 1), (register, 0x4068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x3c09cc` | **COPY** | `(register, 0x4070, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 876 | `0x3c09d0` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(register, 0x4068, 1), (register, 0x4068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x3c09d0` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x4070, 1), (register, 0x4068, 1)` | Integer addition |
| 878 | `0x3c09d0` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(register, 0x108, 1), (register, 0x4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x3c09d8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1, 1), (unique, 0x10001333, 1)` | Unsigned integer less-than (<) |
| 880 | `0x3c09d8` | **CBRANCH** | `` | `(ram, 0x3c09e4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 881 | `0x3c09d8` | **CAST** | `(unique, 0x10001333, 1)` | `(unique, 0x23d00, 1)` | Type cast without changing bit representation |
| 882 | `0x3c09dc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 883 | `0x3c09e0` | **BRANCH** | `` | `(ram, 0x3c0b90, 1)` | Unconditional jump to target address |
| 884 | `0x3c09e4` | **INT_ADD** | `(unique, 0x10001334, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Integer addition |
| 885 | `0x3c09e4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 886 | `0x3c09e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001334, 8)` | Type cast without changing bit representation |
| 887 | `0x3c09e8` | **INT_ADD** | `(unique, 0x1000133c, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer addition |
| 888 | `0x3c09e8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 889 | `0x3c09e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000133c, 8)` | Type cast without changing bit representation |
| 890 | `0x3c09ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 891 | `0x3c09ec` | **CBRANCH** | `` | `(ram, 0x3c0a14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 892 | `0x3c09f0` | **INT_ADD** | `(unique, 0x1000134c, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Integer addition |
| 893 | `0x3c09f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 894 | `0x3c09f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000134c, 8)` | Type cast without changing bit representation |
| 895 | `0x3c09f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 896 | `0x3c09fc` | **INT_ADD** | `(unique, 0x10001354, 8)` | `(register, 0x4068, 8), (const, 0x10, 8)` | Integer addition |
| 897 | `0x3c09fc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 898 | `0x3c09fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001354, 8)` | Type cast without changing bit representation |
| 899 | `0x3c0a00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 900 | `0x3c0a00` | **CBRANCH** | `` | `(ram, 0x3c0a20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 901 | `0x3c0a04` | **INT_ADD** | `(unique, 0x1000135c, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Integer addition |
| 902 | `0x3c0a04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 903 | `0x3c0a04` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x3c0a04` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(register, 0x108, 1), (register, 0x4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x3c0a04` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000135c, 8)` | Type cast without changing bit representation |
| 906 | `0x3c0a08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 907 | `0x3c0a10` | **BRANCH** | `` | `(ram, 0x3c0a24, 1)` | Unconditional jump to target address |
| 908 | `0x3c0a14` | **COPY** | `(register, 0x4070, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 909 | `0x3c0a18` | **INT_ADD** | `(unique, 0x10001344, 8)` | `(register, 0x4068, 8), (const, 0x10, 8)` | Integer addition |
| 910 | `0x3c0a18` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 911 | `0x3c0a18` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001344, 8)` | Type cast without changing bit representation |
| 912 | `0x3c0a1c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 913 | `0x3c0a1c` | **CBRANCH** | `` | `(ram, 0x3c0a04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 914 | `0x3c0a20` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x3c0a20` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(register, 0x108, 1), (register, 0x4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x3c0a20` | **COPY** | `(register, 0x4078, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 917 | `0x3c0a24` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x3c0a24` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(register, 0x4070, 1), (register, 0x4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x3c0a24` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x4078, 1), (register, 0x4070, 1)` | Integer addition |
| 920 | `0x3c0a24` | **MULTIEQUAL** | `(register, 0x4078, 1)` | `(register, 0x108, 1), (register, 0x4078, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x3c0a28` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (unique, 0x10001364, 1)` | Unsigned integer less-than (<) |
| 922 | `0x3c0a28` | **CAST** | `(unique, 0x10001364, 1)` | `(unique, 0x23d00, 1)` | Type cast without changing bit representation |
| 923 | `0x3c0a2c` | **CBRANCH** | `` | `(ram, 0x3c0a74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 924 | `0x3c0a30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 925 | `0x3c0a30` | **CBRANCH** | `` | `(ram, 0x3c0a54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 926 | `0x3c0a34` | **INT_ADD** | `(unique, 0x10001365, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 927 | `0x3c0a34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 928 | `0x3c0a34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001365, 8)` | Type cast without changing bit representation |
| 929 | `0x3c0a38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 930 | `0x3c0a40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 931 | `0x3c0a40` | **CBRANCH** | `` | `(ram, 0x3c0a5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 932 | `0x3c0a44` | **INT_ADD** | `(unique, 0x1000136d, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Integer addition |
| 933 | `0x3c0a44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 934 | `0x3c0a44` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(register, 0x108, 1), (register, 0x4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x3c0a44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000136d, 8)` | Type cast without changing bit representation |
| 936 | `0x3c0a48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 937 | `0x3c0a50` | **BRANCH** | `` | `(ram, 0x3c0a60, 1)` | Unconditional jump to target address |
| 938 | `0x3c0a54` | **COPY** | `(register, 0x4070, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 939 | `0x3c0a58` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 940 | `0x3c0a58` | **CBRANCH** | `` | `(ram, 0x3c0a44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 941 | `0x3c0a5c` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(register, 0x108, 1), (register, 0x4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x3c0a5c` | **COPY** | `(register, 0x4078, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 943 | `0x3c0a60` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(register, 0x4070, 1), (register, 0x4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x3c0a60` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x4078, 1), (register, 0x4070, 1)` | Integer addition |
| 945 | `0x3c0a60` | **MULTIEQUAL** | `(register, 0x4078, 1)` | `(register, 0x108, 1), (register, 0x4078, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x3c0a68` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1, 1), (unique, 0x10001375, 1)` | Unsigned integer less-than (<) |
| 947 | `0x3c0a68` | **CBRANCH** | `` | `(ram, 0x3c0a74, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 948 | `0x3c0a68` | **CAST** | `(unique, 0x10001375, 1)` | `(unique, 0x23d00, 1)` | Type cast without changing bit representation |
| 949 | `0x3c0a6c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 950 | `0x3c0a70` | **BRANCH** | `` | `(ram, 0x3c0b90, 1)` | Unconditional jump to target address |
| 951 | `0x3c0a74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 952 | `0x3c0a74` | **CBRANCH** | `` | `(ram, 0x3c0abc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 953 | `0x3c0a78` | **INT_ADD** | `(unique, 0x10001376, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 954 | `0x3c0a78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 955 | `0x3c0a78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001376, 8)` | Type cast without changing bit representation |
| 956 | `0x3c0a7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 957 | `0x3c0a84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 958 | `0x3c0a84` | **CBRANCH** | `` | `(ram, 0x3c0ac4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 959 | `0x3c0a88` | **INT_ADD** | `(unique, 0x1000137e, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Integer addition |
| 960 | `0x3c0a88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 961 | `0x3c0a88` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(register, 0x108, 1), (register, 0x4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x3c0a88` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000137e, 8)` | Type cast without changing bit representation |
| 963 | `0x3c0a8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 964 | `0x3c0a94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 965 | `0x3c0a94` | **CBRANCH** | `` | `(ram, 0x3c0acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 966 | `0x3c0a94` | **COPY** | `(unique, 0x10001097, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 967 | `0x3c0a98` | **INT_ADD** | `(unique, 0x10001386, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Integer addition |
| 968 | `0x3c0a98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 969 | `0x3c0a98` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(register, 0x4070, 1), (register, 0x4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x3c0a98` | **MULTIEQUAL** | `(register, 0x4080, 1)` | `(register, 0x108, 1), (register, 0x4080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x3c0a98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001386, 8)` | Type cast without changing bit representation |
| 972 | `0x3c0a9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 973 | `0x3c0aa4` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x4080, 1), (register, 0x4070, 1)` | Integer addition |
| 974 | `0x3c0aa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 975 | `0x3c0aa8` | **CBRANCH** | `` | `(ram, 0x3c0ad8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 976 | `0x3c0aac` | **INT_ADD** | `(unique, 0x1000138e, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Integer addition |
| 977 | `0x3c0aac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 978 | `0x3c0aac` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(unique, 0x23d00, 1), (unique, 0x23d00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x3c0aac` | **MULTIEQUAL** | `(register, 0x4078, 1)` | `(register, 0x108, 1), (register, 0x4078, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x3c0aac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000138e, 8)` | Type cast without changing bit representation |
| 981 | `0x3c0ab0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 982 | `0x3c0ab8` | **BRANCH** | `` | `(ram, 0x3c0adc, 1)` | Unconditional jump to target address |
| 983 | `0x3c0abc` | **COPY** | `(register, 0x4070, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 984 | `0x3c0ac0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 985 | `0x3c0ac0` | **CBRANCH** | `` | `(ram, 0x3c0a88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 986 | `0x3c0ac4` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(register, 0x108, 1), (register, 0x4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x3c0ac4` | **COPY** | `(register, 0x4080, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 988 | `0x3c0ac4` | **COPY** | `(register, 0x4080, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 989 | `0x3c0ac8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 990 | `0x3c0ac8` | **CBRANCH** | `` | `(ram, 0x3c0a98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 991 | `0x3c0acc` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(register, 0x4070, 1), (register, 0x4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x3c0acc` | **COPY** | `(register, 0x4078, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 993 | `0x3c0acc` | **MULTIEQUAL** | `(register, 0x4080, 1)` | `(unique, 0x10001097, 1), (register, 0x4080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x3c0ad0` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x4080, 1), (register, 0x4070, 1)` | Integer addition |
| 995 | `0x3c0ad4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 996 | `0x3c0ad4` | **CBRANCH** | `` | `(ram, 0x3c0aac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 997 | `0x3c0ad8` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(unique, 0x23d00, 1), (unique, 0x23d00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x3c0ad8` | **MULTIEQUAL** | `(register, 0x4078, 1)` | `(register, 0x108, 1), (register, 0x4078, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x3c0ad8` | **COPY** | `(register, 0x4080, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1000 | `0x3c0adc` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(register, 0x4070, 1), (register, 0x4070, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x3c0adc` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x4080, 1), (register, 0x4078, 1)` | Integer addition |
| 1002 | `0x3c0adc` | **MULTIEQUAL** | `(register, 0x4078, 1)` | `(register, 0x4078, 1), (register, 0x4078, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x3c0adc` | **MULTIEQUAL** | `(register, 0x4080, 1)` | `(register, 0x108, 1), (register, 0x4080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x3c0ae4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10001396, 1), (register, 0x4070, 1)` | Unsigned integer less-than (<) |
| 1005 | `0x3c0ae4` | **CBRANCH** | `` | `(ram, 0x3c0b40, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x3c0ae4` | **CAST** | `(unique, 0x10001396, 1)` | `(unique, 0x23d00, 1)` | Type cast without changing bit representation |
| 1007 | `0x3c0ae8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1008 | `0x3c0ae8` | **CBRANCH** | `` | `(ram, 0x3c0af8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1009 | `0x3c0ae8` | **COPY** | `(unique, 0x10000494, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1010 | `0x3c0aec` | **INT_ADD** | `(unique, 0x10001397, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 1011 | `0x3c0aec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1012 | `0x3c0aec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001397, 8)` | Type cast without changing bit representation |
| 1013 | `0x3c0af0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1014 | `0x3c0af8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1015 | `0x3c0af8` | **CBRANCH** | `` | `(ram, 0x3c0b08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x3c0af8` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x10000494, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x3c0af8` | **COPY** | `(unique, 0x1000049c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1018 | `0x3c0afc` | **INT_ADD** | `(unique, 0x1000139f, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Integer addition |
| 1019 | `0x3c0afc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1020 | `0x3c0afc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000139f, 8)` | Type cast without changing bit representation |
| 1021 | `0x3c0b00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1022 | `0x3c0b08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1023 | `0x3c0b08` | **CBRANCH** | `` | `(ram, 0x3c0b18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1024 | `0x3c0b08` | **COPY** | `(unique, 0x100004a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1025 | `0x3c0b08` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x1000049c, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x3c0b0c` | **INT_ADD** | `(unique, 0x100013a7, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 1027 | `0x3c0b0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1028 | `0x3c0b0c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100013a7, 8)` | Type cast without changing bit representation |
| 1029 | `0x3c0b10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1030 | `0x3c0b18` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x4058, 1), (register, 0x4050, 1)` | Integer addition |
| 1031 | `0x3c0b18` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x100004a4, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x3c0b1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1033 | `0x3c0b1c` | **CBRANCH** | `` | `(ram, 0x3c0b2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1034 | `0x3c0b1c` | **COPY** | `(unique, 0x100004ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1035 | `0x3c0b20` | **INT_ADD** | `(unique, 0x100013af, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 1036 | `0x3c0b20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1037 | `0x3c0b20` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100013af, 8)` | Type cast without changing bit representation |
| 1038 | `0x3c0b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1039 | `0x3c0b2c` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x4040, 1), (register, 0x4048, 1)` | Integer addition |
| 1040 | `0x3c0b2c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x100004ac, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x3c0b38` | **INT_LESS** | `(unique, 0x34800, 1)` | `(unique, 0x100013b7, 1), (unique, 0x100013b8, 1)` | Unsigned integer less-than (<) |
| 1042 | `0x3c0b38` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x34800, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x3c0b38` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1044 | `0x3c0b38` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1045 | `0x3c0b38` | **CAST** | `(unique, 0x100013b7, 1)` | `(unique, 0x23d00, 1)` | Type cast without changing bit representation |
| 1046 | `0x3c0b38` | **CAST** | `(unique, 0x100013b8, 1)` | `(unique, 0x23d00, 1)` | Type cast without changing bit representation |
| 1047 | `0x3c0b40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1048 | `0x3c0b40` | **CBRANCH** | `` | `(ram, 0x3c07d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1049 | `0x3c0b44` | **INT_ADD** | `(unique, 0x100013b9, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Integer addition |
| 1050 | `0x3c0b44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1051 | `0x3c0b44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100013b9, 8)` | Type cast without changing bit representation |
| 1052 | `0x3c0b48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1053 | `0x3c0b50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1054 | `0x3c0b50` | **CBRANCH** | `` | `(ram, 0x3c07dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1055 | `0x3c0b54` | **INT_ADD** | `(unique, 0x100013c1, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Integer addition |
| 1056 | `0x3c0b54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1057 | `0x3c0b54` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x108, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x3c0b54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100013c1, 8)` | Type cast without changing bit representation |
| 1059 | `0x3c0b58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1060 | `0x3c0b64` | **INT_ADD** | `(unique, 0x100013c9, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 1061 | `0x3c0b64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1062 | `0x3c0b64` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100013c9, 8)` | Type cast without changing bit representation |
| 1063 | `0x3c0b68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1064 | `0x3c0b70` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x10000c99, 1), (unique, 0x10000c95, 1)` | Integer addition |
| 1065 | `0x3c0b70` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x10000e19, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x3c0b74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1067 | `0x3c0b74` | **CBRANCH** | `` | `(ram, 0x3c0b84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x3c0b74` | **COPY** | `(unique, 0x1000048c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1069 | `0x3c0b78` | **INT_ADD** | `(unique, 0x100013d1, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 1070 | `0x3c0b78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1071 | `0x3c0b78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100013d1, 8)` | Type cast without changing bit representation |
| 1072 | `0x3c0b7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1073 | `0x3c0b84` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(register, 0x4040, 1), (register, 0x4048, 1)` | Integer addition |
| 1074 | `0x3c0b84` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000048c, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x3c0b8c` | **INT_LESSEQUAL** | `(unique, 0x5200, 1)` | `(unique, 0x100013d9, 1), (unique, 0x100013da, 1)` | Unsigned integer less-than-or-equal (<=) |
| 1076 | `0x3c0b8c` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x5200, 1)` | Zero-extend integer to a larger bit-width |
| 1077 | `0x3c0b8c` | **CAST** | `(unique, 0x100013d9, 1)` | `(unique, 0x23d00, 1)` | Type cast without changing bit representation |
| 1078 | `0x3c0b8c` | **CAST** | `(unique, 0x100013da, 1)` | `(unique, 0x23d00, 1)` | Type cast without changing bit representation |
| 1079 | `0x3c0b90` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x3c0b94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 1081 | `0x3c0b9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x2, 4)` | Integer addition |
| 1082 | `0x3c0bbc` | **INT_REM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 1083 | `0x3c0bc0` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1084 | `0x3c0bc8` | **INT_REM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 1085 | `0x3c0bd4` | **COPY** | `(unique, 0x10000eef, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1086 | `0x3c0bd4` | **COPY** | `(unique, 0x10000f27, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1087 | `0x3c0bd4` | **COPY** | `(unique, 0x100010a0, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 1088 | `0x3c0bd4` | **COPY** | `(unique, 0x100010ac, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 1089 | `0x3c0bd4` | **COPY** | `(unique, 0x100010bc, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 1090 | `0x3c0bd4` | **COPY** | `(unique, 0x100010cc, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1091 | `0x3c0be0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1092 | `0x3c0be0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000ee7, 8), (unique, 0x10000eef, 8), (unique, 0x10000ef7...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x3c0be0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000f1f, 8), (unique, 0x10000f27, 8), (unique, 0x10000f2f...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x3c0be0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x3c0be0` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x3c0be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x3c0be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x3c0be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x3c0be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x3c0be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x3c0be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x3c0be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x3c0be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10001098, 8), (unique, 0x100010a0, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x3c0be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x3c0be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (register, 0x4058, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x3c0be0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x100010a8, 4), (unique, 0x100010ac, 4), (unique, 0x100010b0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x3c0be0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x100010b8, 4), (unique, 0x100010bc, 4), (unique, 0x100010c0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x3c0be0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100010c8, 4), (unique, 0x100010cc, 4), (unique, 0x100010d0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x3c0be0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1110 | `0x3c0be4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 1111 | `0x3c0be8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1112 | `0x3c0be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x3c0bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1114 | `0x3c0bec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x3c0bec` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x3c0bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x3c0bf0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1118 | `0x3c0bf0` | **CBRANCH** | `` | `(ram, 0x3c0be0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x3c0bf0` | **COPY** | `(unique, 0x10000ee7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1120 | `0x3c0bf0` | **COPY** | `(unique, 0x10000f1f, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1121 | `0x3c0bf0` | **COPY** | `(unique, 0x10001098, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 1122 | `0x3c0bf0` | **COPY** | `(unique, 0x100010a8, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 1123 | `0x3c0bf0` | **COPY** | `(unique, 0x100010b8, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 1124 | `0x3c0bf0` | **COPY** | `(unique, 0x100010c8, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1125 | `0x3c0bf8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 1126 | `0x3c0c04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1127 | `0x3c0c04` | **CBRANCH** | `` | `(ram, 0x3c0c24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1128 | `0x3c0c04` | **COPY** | `(unique, 0x10000fff, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 1129 | `0x3c0c0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1130 | `0x3c0c10` | **CBRANCH** | `` | `(ram, 0x3c0c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1131 | `0x3c0c10` | **COPY** | `(unique, 0x10001003, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 1132 | `0x3c0c18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1133 | `0x3c0c1c` | **CBRANCH** | `` | `(ram, 0x3c0c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1134 | `0x3c0c1c` | **COPY** | `(unique, 0x10001007, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 1135 | `0x3c0c20` | **COPY** | `(unique, 0x1000100b, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 1136 | `0x3c0c24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1137 | `0x3c0c24` | **CBRANCH** | `` | `(ram, 0x3c0c60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1138 | `0x3c0c24` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000fff, 4), (unique, 0x10001003, 4), (unique, 0x10001007...` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x3c0c28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1140 | `0x3c0c2c` | **CBRANCH** | `` | `(ram, 0x3c0c4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1141 | `0x3c0c30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1142 | `0x3c0c34` | **CBRANCH** | `` | `(ram, 0x3c0c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1143 | `0x3c0c3c` | **LOAD** | `(unique, 0x100013eb, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1144 | `0x3c0c3c` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x3c0c3c` | **INT_SUB** | `(unique, 0x10000d51, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1146 | `0x3c0c3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000083c, 8), (unique, 0x10000d51, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1147 | `0x3c0c3c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100013eb, 8)` | Type cast without changing bit representation |
| 1148 | `0x3c0c40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x3c0c44` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x3c0c44` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000854, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1151 | `0x3c0c48` | **BRANCH** | `` | `(ram, 0x3c0c70, 1)` | Unconditional jump to target address |
| 1152 | `0x3c0c50` | **LOAD** | `(unique, 0x100013e3, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1153 | `0x3c0c50` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x3c0c50` | **INT_SUB** | `(unique, 0x10000d69, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1155 | `0x3c0c50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000086c, 8), (unique, 0x10000d69, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1156 | `0x3c0c50` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100013e3, 8)` | Type cast without changing bit representation |
| 1157 | `0x3c0c54` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x3c0c54` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000087c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1159 | `0x3c0c58` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x3c0c58` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000088c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1161 | `0x3c0c5c` | **BRANCH** | `` | `(ram, 0x3c0c70, 1)` | Unconditional jump to target address |
| 1162 | `0x3c0c64` | **LOAD** | `(unique, 0x100013db, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1163 | `0x3c0c64` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x3c0c64` | **INT_SUB** | `(unique, 0x10000d89, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1165 | `0x3c0c64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008a4, 8), (unique, 0x10000d89, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1166 | `0x3c0c64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100013db, 8)` | Type cast without changing bit representation |
| 1167 | `0x3c0c68` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x3c0c68` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008b4, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1169 | `0x3c0c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x3c0c70` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1171 | `0x3c0c70` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x3c0c70` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x3c0c70` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x3c0c74` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1175 | `0x3c0c78` | **BRANCH** | `` | `(ram, 0x3c0c88, 1)` | Unconditional jump to target address |
| 1176 | `0x3c0c84` | **LOAD** | `(unique, 0x100013f3, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1177 | `0x3c0c84` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x3c0c84` | **INT_SUB** | `(unique, 0x10000da1, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1179 | `0x3c0c84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008d4, 8), (unique, 0x10000da1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1180 | `0x3c0c84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100013f3, 8)` | Type cast without changing bit representation |
| 1181 | `0x3c0c88` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x3c0c88` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x3c0c88` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x3c0c8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e4, 8)` | Load value from memory address |
| 1185 | `0x3c0c8c` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x3c0c8c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1187 | `0x3c0c8c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1188 | `0x3c0c8c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1189 | `0x3c0ca4` | **INT_REM** | `(unique, 0x79a00, 4)` | `(register, 0x40c8, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 1190 | `0x3c0cac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000091c, 8)` | Load value from memory address |
| 1191 | `0x3c0cac` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x3c0cb0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 1193 | `0x3c0cb0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1194 | `0x3c0cb0` | **PTRADD** | `(unique, 0x10000924, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1195 | `0x3c0cb0` | **PTRSUB** | `(unique, 0x1000092c, 8)` | `(unique, 0x10000924, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x3c0cb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000092c, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1197 | `0x3c0cb4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x3c0cbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 1199 | `0x3c0cbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x3c0cbc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x3c0cc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 1202 | `0x3c0cd0` | **INT_REM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 1203 | `0x3c0cd4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 1204 | `0x3c0cd4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1205 | `0x3c0cd4` | **PTRADD** | `(unique, 0x10000944, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1206 | `0x3c0cd4` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(unique, 0x10000944, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x3c0cd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000094c, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1208 | `0x3c0cd8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000095c, 8)` | Load value from memory address |
| 1209 | `0x3c0cd8` | **PTRSUB** | `(unique, 0x1000095c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x3c0cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 1211 | `0x3c0cdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x3c0cdc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x3c0cdc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1214 | `0x3c0ce0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x2, 4)` | Integer addition |
| 1215 | `0x3c0cf0` | **INT_REM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 1216 | `0x3c0cf4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 1217 | `0x3c0cf4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1218 | `0x3c0cf4` | **PTRADD** | `(unique, 0x10000964, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1219 | `0x3c0cf4` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(unique, 0x10000964, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x3c0cf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000096c, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1221 | `0x3c0cf8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000097c, 8)` | Load value from memory address |
| 1222 | `0x3c0cf8` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x3c0cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 1224 | `0x3c0cfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x3c0cfc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x3c0cfc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1227 | `0x3c0d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 1228 | `0x3c0d04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x3c0d04` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x3c0d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x3c0d08` | **CALL** | `` | `(ram, 0x3c52a8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1232 | `0x3c0d08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x3c0d08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x3c0d08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x3c0d08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x3c0d08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x3c0d08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x3c0d08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x3c0d08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x3c0d08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x3c0d08` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x3c0d0c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x3c0d20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3c53cc, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 1244 | `0x3c0d20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x3c0d20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x3c0d20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x3c0d20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x3c0d20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x3c0d20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x3c0d20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x3c0d20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x3c0d20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x3c0d20` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x3c0d24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1255 | `0x3c0d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x3c0d34` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40a8, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 1257 | `0x3c0d34` | **CBRANCH** | `` | `(ram, 0x3c0d5c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1258 | `0x3c0d38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1259 | `0x3c0d38` | **CBRANCH** | `` | `(ram, 0x3c0d48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1260 | `0x3c0d38` | **COPY** | `(unique, 0x100004c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1261 | `0x3c0d3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1262 | `0x3c0d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x3c0d40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1264 | `0x3c0d44` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1265 | `0x3c0d48` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100004c4, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x3c0d4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1267 | `0x3c0d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x3c0d50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1269 | `0x3c0d50` | **CBRANCH** | `` | `(ram, 0x3c0d84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1270 | `0x3c0d50` | **COPY** | `(unique, 0x100004cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1271 | `0x3c0d54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1272 | `0x3c0d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x3c0d58` | **BRANCH** | `` | `(ram, 0x3c0d7c, 1)` | Unconditional jump to target address |
| 1274 | `0x3c0d5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1275 | `0x3c0d5c` | **CBRANCH** | `` | `(ram, 0x3c0d6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1276 | `0x3c0d5c` | **COPY** | `(unique, 0x100004b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1277 | `0x3c0d60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1278 | `0x3c0d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x3c0d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1280 | `0x3c0d68` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1281 | `0x3c0d6c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100004b4, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x3c0d70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1283 | `0x3c0d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x3c0d74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1285 | `0x3c0d74` | **CBRANCH** | `` | `(ram, 0x3c0d84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1286 | `0x3c0d74` | **COPY** | `(unique, 0x100004bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1287 | `0x3c0d78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1288 | `0x3c0d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x3c0d7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1290 | `0x3c0d7c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x3c0d7c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x3c0d80` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1293 | `0x3c0d84` | **INT_2COMP** | `(unique, 0x6a800, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 1294 | `0x3c0d84` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x3c0d84` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100004cc, 4), (register, 0x4048, 4), (unique, 0x100004bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x3c0d88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x6a800, 4)` | Integer equality comparison (==) |
| 1297 | `0x3c0d90` | **CBRANCH** | `` | `(ram, 0x3c0db4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1298 | `0x3c0d94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (register, 0x4000, 4)` | Integer addition |
| 1299 | `0x3c0d9c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 4), (register, 0x40e0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1300 | `0x3c0d9c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1301 | `0x3c0d9c` | **COPY** | `(unique, 0x10000edf, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 1302 | `0x3c0d9c` | **COPY** | `(unique, 0x10001087, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 1303 | `0x3c0da0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000edf, 4), (unique, 0x10000ee3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x3c0da0` | **MULTIEQUAL** | `(unique, 0x10000474, 4)` | `(unique, 0x10001087, 4), (unique, 0x1000108b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x3c0da0` | **COPY** | `(unique, 0x10000ee3, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 1306 | `0x3c0da0` | **COPY** | `(unique, 0x1000108b, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 1307 | `0x3c0dac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 1308 | `0x3c0dac` | **CBRANCH** | `` | `(ram, 0x3c0bd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1309 | `0x3c0dac` | **COPY** | `(unique, 0x10000ef7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1310 | `0x3c0dac` | **COPY** | `(unique, 0x10000f2f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1311 | `0x3c0dac` | **COPY** | `(unique, 0x100010b0, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1312 | `0x3c0dac` | **COPY** | `(unique, 0x100010c0, 4)` | `(unique, 0x10000474, 4)` | Direct copy/assignment of a value |
| 1313 | `0x3c0dac` | **COPY** | `(unique, 0x100010d0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1314 | `0x3c0db4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009cc, 8)` | Load value from memory address |
| 1315 | `0x3c0db4` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x3c0dbc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x3c0dc4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1318 | `0x3c0dc4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1319 | `0x3c0dc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100009dc, 8)` | Load value from memory address |
| 1320 | `0x3c0dc8` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x3c0dd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1322 | `0x3c0dd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x913, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x3c0dd0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x3c0dd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009e4, 8)` | Load value from memory address |
| 1325 | `0x3c0dd4` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x3c0dd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ec, 8)` | Load value from memory address |
| 1327 | `0x3c0dd8` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x3c0ddc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1329 | `0x3c0de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1330 | `0x3c0de0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x3c0de0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x3c0de0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1333 | `0x3c0de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 1334 | `0x3c0de8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x920, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x3c0de8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x3c0de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x3c0df0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3c53cc, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1338 | `0x3c0df0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x3c0df0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x3c0df0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x3c0df0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x3c0df0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x3c0df0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x3c0df0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x3c0df0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x3c0df0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x3c0df0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x3c0df4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1349 | `0x3c0df4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1350 | `0x3c0df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x3c0dfc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (register, 0x4000, 4)` | Integer addition |
| 1352 | `0x3c0e00` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Integer addition |
| 1353 | `0x3c0e04` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003b1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1354 | `0x3c0e04` | **CBRANCH** | `` | `(ram, 0x3c0e28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x3c0e04` | **INT_AND** | `(unique, 0x100003b1, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 1356 | `0x3c0e0c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 1357 | `0x3c0e10` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a04, 8)` | Load value from memory address |
| 1358 | `0x3c0e10` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x3c0e14` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1360 | `0x3c0e14` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1361 | `0x3c0e14` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1362 | `0x3c0e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 1363 | `0x3c0e18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x3c0e18` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x3c0e18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1366 | `0x3c0e1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1367 | `0x3c0e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x3c0e20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1369 | `0x3c0e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1370 | `0x3c0e24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x3c0e24` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x3c0e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x3c0e28` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x3c0e28` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x3c0e2c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 4), (register, 0x40e0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1376 | `0x3c0e2c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1377 | `0x3c0e2c` | **COPY** | `(unique, 0x10000ed7, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 1378 | `0x3c0e2c` | **COPY** | `(unique, 0x1000108f, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 1379 | `0x3c0e30` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000ed7, 4), (unique, 0x10000edb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x3c0e30` | **MULTIEQUAL** | `(unique, 0x10000478, 4)` | `(unique, 0x1000108f, 4), (unique, 0x10001093, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x3c0e30` | **COPY** | `(unique, 0x10000edb, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 1382 | `0x3c0e30` | **COPY** | `(unique, 0x10001093, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 1383 | `0x3c0e3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 1384 | `0x3c0e3c` | **CBRANCH** | `` | `(ram, 0x3c0bd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1385 | `0x3c0e3c` | **COPY** | `(unique, 0x10000eff, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1386 | `0x3c0e3c` | **COPY** | `(unique, 0x10000f37, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1387 | `0x3c0e3c` | **COPY** | `(unique, 0x100010b4, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1388 | `0x3c0e3c` | **COPY** | `(unique, 0x100010c4, 4)` | `(unique, 0x10000478, 4)` | Direct copy/assignment of a value |
| 1389 | `0x3c0e3c` | **COPY** | `(unique, 0x100010d4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1390 | `0x3c0e54` | **INT_ADD** | `(unique, 0x10001443, 8)` | `(unique, 0x1000143b, 8), (const, 0x268, 8)` | Integer addition |
| 1391 | `0x3c0e54` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1392 | `0x3c0e54` | **CAST** | `(unique, 0x1000143b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1393 | `0x3c0e54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001443, 8)` | Type cast without changing bit representation |
| 1394 | `0x3c0e58` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 1395 | `0x3c0e60` | **INT_ADD** | `(unique, 0x10001453, 8)` | `(unique, 0x1000144b, 8), (unique, 0x10000a1c, 8)` | Integer addition |
| 1396 | `0x3c0e60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1397 | `0x3c0e60` | **INT_ADD** | `(unique, 0x10000a1c, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 1398 | `0x3c0e60` | **CAST** | `(unique, 0x1000144b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1399 | `0x3c0e60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001453, 8)` | Type cast without changing bit representation |
| 1400 | `0x3c0e64` | **CALLIND** | `(unique, 0x1000145b, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1401 | `0x3c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x3c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x3c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x3c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x3c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x3c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x3c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x3c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x3c0e64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x3c0e64` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x3c0e64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000145b, 8)` | Type cast without changing bit representation |
| 1412 | `0x3c0e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40e0, 8)` | Store value to memory address |
| 1413 | `0x3c0e70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x3c0e70` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x3c0e70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x3c0e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1417 | `0x3c0e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x3c0e80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1419 | `0x3c0e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x3c0e84` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 1421 | `0x3c0e88` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer subtraction |
| 1422 | `0x3c0e88` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1423 | `0x3c0e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1424 | `0x3c0e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 1425 | `0x3c0e8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x3c0e8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x3c0e8c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x3c0e8c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x3c0e8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x3c0e8c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x3c0e94` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 1432 | `0x3c0e98` | **INT_ADD** | `(unique, 0x1000146b, 8)` | `(unique, 0x10001463, 8), (const, 0x248, 8)` | Integer addition |
| 1433 | `0x3c0e98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1434 | `0x3c0e98` | **CAST** | `(unique, 0x10001463, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1435 | `0x3c0e98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000146b, 8)` | Type cast without changing bit representation |
| 1436 | `0x3c0e9c` | **CALLIND** | `(unique, 0x10001473, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1437 | `0x3c0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10001027, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x3c0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x3c0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x3c0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x3c0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x3c0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x3c0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x3c0e9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x3c0e9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x3c0e9c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x3c0e9c` | **COPY** | `(unique, 0x10001027, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1448 | `0x3c0e9c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001473, 8)` | Type cast without changing bit representation |
| 1449 | `0x3c0ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a4c, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1450 | `0x3c0ea0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x3c0ea0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x3c0ea0` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x3c0ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1454 | `0x3c0ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x3c0ea8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (register, 0x4000, 4)` | Integer addition |
| 1456 | `0x3c0eb0` | **INT_LESS** | `(unique, 0x10000422, 1)` | `(const, 0x2, 4), (unique, 0x1000041e, 4)` | Unsigned integer less-than (<) |
| 1457 | `0x3c0eb4` | **CBRANCH** | `` | `(ram, 0x3c0ef0, 1), (unique, 0x10000422, 1)` | Conditional branch based on boolean condition |
| 1458 | `0x3c0eb4` | **MULTIEQUAL** | `(unique, 0x1000041e, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x3c0eb4` | **MULTIEQUAL** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x3c0eb4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x3c0eb4` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x3c0eb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a5c, 8)` | Load value from memory address |
| 1463 | `0x3c0eb8` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x3c0ebc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000041e, 4), (const, 0x1, 4)` | Integer subtraction |
| 1465 | `0x3c0ec0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1466 | `0x3c0ec0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1467 | `0x3c0ec0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1468 | `0x3c0ec4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1469 | `0x3c0ec4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1470 | `0x3c0ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x3c0ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 1472 | `0x3c0ec8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x3c0ec8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x3c0ec8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000423, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1475 | `0x3c0ecc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1476 | `0x3c0ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x3c0ed0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1478 | `0x3c0ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1479 | `0x3c0ed4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x3c0ed4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x3c0ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x3c0ed8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1483 | `0x3c0ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x3c0edc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 1485 | `0x3c0ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 1486 | `0x3c0ee0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x3c0ee0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x3c0ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x3c0ee4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a8c, 8)` | Load value from memory address |
| 1490 | `0x3c0ee4` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x3c0ef0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1492 | `0x3c0ef0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1493 | `0x3c0ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x3c0ef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1495 | `0x3c0ef4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1496 | `0x3c0ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x3c0ef8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa4, 8)` | Load value from memory address |
| 1498 | `0x3c0ef8` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x3c0efc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000423, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1500 | `0x3c0f00` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 1501 | `0x3c0f04` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 1502 | `0x3c0f04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x3c0f04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x3c0f04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x3c0f04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x3c0f04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x3c0f04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x3c0f04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x3c0f04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x3c0f04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x3c0f04` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x3c0f08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1513 | `0x3c0f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x3c0f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1515 | `0x3c0f0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x3c0f0c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x3c0f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x3c0f14` | **BRANCH** | `` | `(ram, 0x3c0f94, 1)` | Unconditional jump to target address |
| 1519 | `0x3c0f2c` | **INT_ADD** | `(unique, 0x10001403, 8)` | `(unique, 0x100013fb, 8), (const, 0x268, 8)` | Integer addition |
| 1520 | `0x3c0f2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1521 | `0x3c0f2c` | **CAST** | `(unique, 0x100013fb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1522 | `0x3c0f2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001403, 8)` | Type cast without changing bit representation |
| 1523 | `0x3c0f30` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 1524 | `0x3c0f38` | **INT_ADD** | `(unique, 0x10001413, 8)` | `(unique, 0x1000140b, 8), (unique, 0x10000abc, 8)` | Integer addition |
| 1525 | `0x3c0f38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1526 | `0x3c0f38` | **INT_ADD** | `(unique, 0x10000abc, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 1527 | `0x3c0f38` | **CAST** | `(unique, 0x1000140b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1528 | `0x3c0f38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001413, 8)` | Type cast without changing bit representation |
| 1529 | `0x3c0f3c` | **CALLIND** | `(unique, 0x1000141b, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1530 | `0x3c0f3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x3c0f3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x3c0f3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x3c0f3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x3c0f3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x3c0f3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x3c0f3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x3c0f3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x3c0f3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x3c0f3c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x3c0f3c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000141b, 8)` | Type cast without changing bit representation |
| 1541 | `0x3c0f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40e0, 8)` | Store value to memory address |
| 1542 | `0x3c0f48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x3c0f48` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x3c0f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x3c0f50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1546 | `0x3c0f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x3c0f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1548 | `0x3c0f54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x3c0f54` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x3c0f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x3c0f58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1552 | `0x3c0f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x3c0f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1554 | `0x3c0f5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x3c0f5c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x3c0f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x3c0f64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1558 | `0x3c0f64` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1559 | `0x3c0f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x3c0f68` | **INT_ADD** | `(unique, 0x1000142b, 8)` | `(unique, 0x10001423, 8), (const, 0x248, 8)` | Integer addition |
| 1561 | `0x3c0f68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1562 | `0x3c0f68` | **CAST** | `(unique, 0x10001423, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1563 | `0x3c0f68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000142b, 8)` | Type cast without changing bit representation |
| 1564 | `0x3c0f6c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 1565 | `0x3c0f70` | **CALLIND** | `(unique, 0x10001433, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1566 | `0x3c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x1000102f, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x3c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x3c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x3c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x3c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x3c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x3c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x3c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x3c0f70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x3c0f70` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x3c0f70` | **COPY** | `(unique, 0x1000102f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1577 | `0x3c0f70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001433, 8)` | Type cast without changing bit representation |
| 1578 | `0x3c0f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af4, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1579 | `0x3c0f74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x3c0f74` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x3c0f74` | **PTRSUB** | `(unique, 0x10000af4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x3c0f78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1583 | `0x3c0f78` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1584 | `0x3c0f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x3c0f7c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b04, 8)` | Load value from memory address |
| 1586 | `0x3c0f7c` | **PTRSUB** | `(unique, 0x10000b04, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x3c0f80` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 1588 | `0x3c0f84` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1589 | `0x3c0f84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x3c0f84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x3c0f84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x3c0f84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x3c0f84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x3c0f84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x3c0f84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x3c0f84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x3c0f84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x3c0f84` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x3c0f90` | **INT_ADD** | `(register, 0x40a0, 4)` | `(unique, 0x100003c1, 4), (register, 0x4000, 4)` | Integer addition |
| 1600 | `0x3c0f94` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x3c0f94` | **MULTIEQUAL** | `(unique, 0x100003c1, 4)` | `(register, 0x40b8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x3c0f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x3c0f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x3c0f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x3c0f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x3c0f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x3c0f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x3c0f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x3c0f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x3c0f94` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x3c0f94` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x3c0f9c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40d0, 4), (register, 0x40a0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1613 | `0x3c0fa0` | **CBRANCH** | `` | `(ram, 0x3c07e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1614 | `0x3c0fa0` | **COPY** | `(unique, 0x10000fa7, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 1615 | `0x3c0fa0` | **COPY** | `(unique, 0x10000fdf, 8)` | `(stack, 0xffffffffffffff78, 8)` | Direct copy/assignment of a value |
| 1616 | `0x3c0fa0` | **COPY** | `(unique, 0x10000ff7, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 1617 | `0x3c0fb4` | **MULTIEQUAL** | `(unique, 0x1000104f, 8)` | `(unique, 0x10001037, 8), (unique, 0x1000103f, 8), (unique, 0x10000fa7...` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x3c0fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x3c0fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x3c0fb4` | **MULTIEQUAL** | `(unique, 0x10001077, 8)` | `(unique, 0x1000105f, 8), (unique, 0x10001067, 8), (unique, 0x10000fdf...` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x3c0fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x3c0fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x3c0fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x3c0fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x3c0fb4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x3c0fb4` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x3c0fb4` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x1000104f, 8)` | Direct copy/assignment of a value |
| 1628 | `0x3c0fb4` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10001077, 8)` | Direct copy/assignment of a value |
| 1629 | `0x3c0fb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b0c, 8)` | Load value from memory address |
| 1630 | `0x3c0fb8` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x3c0fbc` | **INT_ADD** | `(unique, 0x100014c3, 8)` | `(unique, 0x100014bb, 8), (const, 0x250, 8)` | Integer addition |
| 1632 | `0x3c0fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1633 | `0x3c0fbc` | **CAST** | `(unique, 0x100014bb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1634 | `0x3c0fbc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100014c3, 8)` | Type cast without changing bit representation |
| 1635 | `0x3c0fc0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1636 | `0x3c0fc0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x3c0fc0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x3c0fc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x3c0fc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x3c0fc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x3c0fc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x3c0fc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x3c0fc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x3c0fc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x3c0fc0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x3c0fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b14, 8), (const, 0x0, 8)` | Store value to memory address |
| 1647 | `0x3c0fc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x3c0fc4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x3c0fc4` | **PTRSUB** | `(unique, 0x10000b14, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x3c0fd8` | **INT_ADD** | `(unique, 0x100014d3, 8)` | `(unique, 0x100014cb, 8), (const, 0x270, 8)` | Integer addition |
| 1651 | `0x3c0fd8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1652 | `0x3c0fd8` | **CAST** | `(unique, 0x100014cb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1653 | `0x3c0fd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100014d3, 8)` | Type cast without changing bit representation |
| 1654 | `0x3c0fdc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 1655 | `0x3c0fe4` | **INT_ADD** | `(unique, 0x100014e3, 8)` | `(unique, 0x100014db, 8), (unique, 0x10000b1c, 8)` | Integer addition |
| 1656 | `0x3c0fe4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1657 | `0x3c0fe4` | **INT_ADD** | `(unique, 0x10000b1c, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 1658 | `0x3c0fe4` | **CAST** | `(unique, 0x100014db, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1659 | `0x3c0fe4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100014e3, 8)` | Type cast without changing bit representation |
| 1660 | `0x3c0fe8` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1661 | `0x3c0fe8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x3c0fe8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x3c0fe8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x3c0fe8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x3c0fe8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x3c0fe8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x3c0fe8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x3c0fe8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x3c0fe8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x3c0fe8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x3c0ff0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b24, 8)` | Load value from memory address |
| 1672 | `0x3c0ff0` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x3c0ff4` | **INT_ADD** | `(unique, 0x100014f3, 8)` | `(unique, 0x100014eb, 8), (const, 0x250, 8)` | Integer addition |
| 1674 | `0x3c0ff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1675 | `0x3c0ff4` | **CAST** | `(unique, 0x100014eb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1676 | `0x3c0ff4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100014f3, 8)` | Type cast without changing bit representation |
| 1677 | `0x3c0ff8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1678 | `0x3c0ff8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x3c0ff8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x3c0ff8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x3c0ff8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x3c0ff8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x3c0ff8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x3c0ff8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x3c0ff8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x3c0ff8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x3c0ff8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x3c0ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b2c, 8), (const, 0x0, 8)` | Store value to memory address |
| 1689 | `0x3c0ffc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x3c0ffc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x3c0ffc` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1692 | `0x3c1004` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 1693 | `0x3c100c` | **INT_ADD** | `(unique, 0x10001503, 8)` | `(unique, 0x100014fb, 8), (const, 0x270, 8)` | Integer addition |
| 1694 | `0x3c100c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1695 | `0x3c100c` | **CAST** | `(unique, 0x100014fb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1696 | `0x3c100c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001503, 8)` | Type cast without changing bit representation |
| 1697 | `0x3c1014` | **INT_ADD** | `(unique, 0x10001513, 8)` | `(unique, 0x1000150b, 8), (unique, 0x10000b34, 8)` | Integer addition |
| 1698 | `0x3c1014` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1699 | `0x3c1014` | **INT_ADD** | `(unique, 0x10000b34, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 1700 | `0x3c1014` | **CAST** | `(unique, 0x1000150b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1701 | `0x3c1014` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001513, 8)` | Type cast without changing bit representation |
| 1702 | `0x3c1018` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1703 | `0x3c1018` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x3c1018` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x3c1018` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x3c1018` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x3c1018` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x3c1018` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x3c1018` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x3c1018` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x3c1018` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x3c1018` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x3c1018` | **COPY** | `(unique, 0x10000ecf, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 1714 | `0x3c1024` | **INT_NOTEQUAL** | `(unique, 0x1000042b, 1)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1715 | `0x3c1024` | **CBRANCH** | `` | `(ram, 0x3c1044, 1), (unique, 0x1000042b, 1)` | Conditional branch based on boolean condition |
| 1716 | `0x3c1024` | **MULTIEQUAL** | `(unique, 0x1000042c, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x3c1024` | **MULTIEQUAL** | `(unique, 0x10000434, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x3c1024` | **MULTIEQUAL** | `(unique, 0x1000043c, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x3c1024` | **MULTIEQUAL** | `(unique, 0x10000444, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x3c1024` | **MULTIEQUAL** | `(unique, 0x1000044c, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x3c1024` | **MULTIEQUAL** | `(unique, 0x10000454, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x3c1024` | **MULTIEQUAL** | `(unique, 0x1000045c, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x3c1024` | **MULTIEQUAL** | `(unique, 0x10000464, 8)` | `(unique, 0x1000107f, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x3c1024` | **MULTIEQUAL** | `(unique, 0x1000046c, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x3c1024` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x3c1024` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x3c1024` | **COPY** | `(unique, 0x1000107f, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 1728 | `0x3c102c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1729 | `0x3c102c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000464, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x3c1034` | **INT_ADD** | `(unique, 0x10001523, 8)` | `(unique, 0x1000151b, 8), (const, 0x270, 8)` | Integer addition |
| 1731 | `0x3c1034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1732 | `0x3c1034` | **CAST** | `(unique, 0x1000151b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1733 | `0x3c1034` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001523, 8)` | Type cast without changing bit representation |
| 1734 | `0x3c1038` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000ecf, 8)` | Indirect (virtual/computed) function call |
| 1735 | `0x3c1038` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x1000042c, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x3c1038` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000434, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x3c1038` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000043c, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x3c1038` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000444, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x3c1038` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000044c, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x3c1038` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000454, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x3c1038` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000045c, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x3c1038` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000046c, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x3c1038` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x3c1038` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x3c1048` | **CALL** | `` | `(ram, 0x321f10, 8), (unique, 0x10000ecf, 8)` | Direct function call |
| 1746 | `0x3c1048` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x1000042c, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x3c1048` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000434, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x3c1048` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000043c, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x3c1048` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000444, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x3c1048` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000044c, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x3c1048` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000454, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x3c1048` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000045c, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x3c1048` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000046c, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x3c1048` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x3c1048` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x3c1048` | **COPY** | `(unique, 0x10000ec7, 8)` | `(stack, 0xffffffffffffff68, 8)` | Direct copy/assignment of a value |
| 1757 | `0x3c105c` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1758 | `0x3c1060` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1759 | `0x3c1060` | **CBRANCH** | `` | `(ram, 0x3c109c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1760 | `0x3c106c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 1761 | `0x3c106c` | **COPY** | `(unique, 0x10000faf, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1762 | `0x3c1070` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x3c1070` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000faf, 8), (unique, 0x10000fb7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x3c1070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x3c1070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x3c1070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x3c1070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x3c1070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x3c1070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x3c1070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x3c1070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x3c1070` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x3c1070` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x3c1074` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1775 | `0x3c107c` | **INT_ADD** | `(unique, 0x10001533, 8)` | `(unique, 0x1000152b, 8), (const, 0x270, 8)` | Integer addition |
| 1776 | `0x3c107c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1777 | `0x3c107c` | **CAST** | `(unique, 0x1000152b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1778 | `0x3c107c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001533, 8)` | Type cast without changing bit representation |
| 1779 | `0x3c1080` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000ec7, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1780 | `0x3c1080` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x3c1080` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x3c1080` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x3c1080` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x3c1080` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x3c1080` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x3c1080` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x3c1080` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x3c1080` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x3c1080` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x3c1084` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer subtraction |
| 1791 | `0x3c1088` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 1792 | `0x3c1088` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x3c1088` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x3c1088` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1795 | `0x3c108c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1796 | `0x3c108c` | **CBRANCH** | `` | `(ram, 0x3c1070, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1797 | `0x3c108c` | **COPY** | `(unique, 0x10000fb7, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1798 | `0x3c10a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x3c10a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x3c10a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x3c10a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x3c10a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x3c10a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x3c10a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x3c10a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x3c10a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x3c10a0` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x3c10a4` | **CALL** | `` | `(ram, 0x321f10, 8), (unique, 0x10000ec7, 8)` | Direct function call |
| 1809 | `0x3c10a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x3c10a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x3c10a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x3c10a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x3c10a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x3c10a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x3c10a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x3c10a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x3c10a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x3c10a4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x3c10b0` | **INT_ADD** | `(unique, 0x10001543, 8)` | `(unique, 0x1000153b, 8), (const, 0x250, 8)` | Integer addition |
| 1820 | `0x3c10b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1821 | `0x3c10b0` | **CAST** | `(unique, 0x1000153b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1822 | `0x3c10b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001543, 8)` | Type cast without changing bit representation |
| 1823 | `0x3c10b4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1824 | `0x3c10b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x3c10b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x3c10b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x3c10b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x3c10b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x3c10b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x3c10b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x3c10b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x3c10b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x3c10b4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x3c10bc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1835 | `0x3c10c0` | **CALL** | `` | `(ram, 0x3c4c90, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 1836 | `0x3c10c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x3c10c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x3c10c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x3c10c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x3c10c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x3c10c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x3c10c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x3c10c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x3c10c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x3c10c0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x3c10c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1847 | `0x3c10c8` | **CBRANCH** | `` | `(ram, 0x3c11b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1848 | `0x3c10d0` | **INT_MULT** | `(unique, 0x10000b5c, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 1849 | `0x3c10d0` | **INT_ADD** | `(unique, 0x10000b64, 8)` | `(unique, 0x10000b5c, 8), (const, 0x2, 8)` | Integer addition |
| 1850 | `0x3c10d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x10000b64, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1851 | `0x3c10d0` | **COPY** | `(unique, 0x10000f8f, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 1852 | `0x3c10d4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000f8f, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x3c10d4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x3c10d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x3c10d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x3c10d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x3c10d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x3c10d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x3c10d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x3c10d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x3c10d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x3c10d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x3c10d4` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x3c10d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1865 | `0x3c10d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x3c10dc` | **INT_ADD** | `(unique, 0x10001553, 8)` | `(unique, 0x1000154b, 8), (const, 0x248, 8)` | Integer addition |
| 1867 | `0x3c10dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1868 | `0x3c10dc` | **CAST** | `(unique, 0x1000154b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1869 | `0x3c10dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001553, 8)` | Type cast without changing bit representation |
| 1870 | `0x3c10e0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 1871 | `0x3c10e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x20, 4)` | Integer addition |
| 1872 | `0x3c10e8` | **CALLIND** | `(unique, 0x1000155b, 8)` | `(register, 0x4040, 8), (unique, 0x22f00, 4)` | Indirect (virtual/computed) function call |
| 1873 | `0x3c10e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x3c10e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x3c10e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x3c10e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x3c10e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x3c10e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x3c10e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x3c10e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x3c10e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x3c10e8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x3c10e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000155b, 8)` | Type cast without changing bit representation |
| 1884 | `0x3c10ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1885 | `0x3c10f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1886 | `0x3c10f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1887 | `0x3c10f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x3c10f4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x3c10f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1890 | `0x3c10f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1891 | `0x3c10f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1892 | `0x3c10fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10001563, 8)` | Store value to memory address |
| 1893 | `0x3c10fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x3c10fc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x3c10fc` | **CAST** | `(unique, 0x10001563, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1896 | `0x3c1100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000156b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1897 | `0x3c1100` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x3c1100` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x3c1100` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1900 | `0x3c1100` | **CAST** | `(unique, 0x1000156b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1901 | `0x3c1104` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1902 | `0x3c1104` | **CBRANCH** | `` | `(ram, 0x3c114c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1903 | `0x3c1108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b9c, 8)` | Load value from memory address |
| 1904 | `0x3c1108` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1905 | `0x3c110c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001573, 8)` | Load value from memory address |
| 1906 | `0x3c110c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1907 | `0x3c110c` | **CAST** | `(unique, 0x10001573, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1908 | `0x3c1110` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1909 | `0x3c1114` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 1910 | `0x3c1118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000157b, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1911 | `0x3c1118` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x3c1118` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x3c1118` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1914 | `0x3c1118` | **CAST** | `(unique, 0x1000157b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1915 | `0x3c111c` | **CBRANCH** | `` | `(ram, 0x3c114c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1916 | `0x3c1120` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1917 | `0x3c1124` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bb4, 8)` | Load value from memory address |
| 1918 | `0x3c1124` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x3c1124` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1920 | `0x3c1124` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x3c1124` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1922 | `0x3c112c` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 1923 | `0x3c1130` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1924 | `0x3c1134` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1925 | `0x3c1134` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1926 | `0x3c1138` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1927 | `0x3c1138` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1928 | `0x3c1138` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1929 | `0x3c113c` | **INT_ADD** | `(unique, 0x10001583, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer addition |
| 1930 | `0x3c113c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 1931 | `0x3c113c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x3c113c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x3c113c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001583, 8)` | Type cast without changing bit representation |
| 1934 | `0x3c1140` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000158b, 8)` | Load value from memory address |
| 1935 | `0x3c1140` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1936 | `0x3c1140` | **CAST** | `(unique, 0x1000158b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1937 | `0x3c1144` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 1938 | `0x3c1148` | **CBRANCH** | `` | `(ram, 0x3c1124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1939 | `0x3c114c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1940 | `0x3c114c` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1941 | `0x3c114c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x3c114c` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x3c1150` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1944 | `0x3c1150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10001593, 8)` | Store value to memory address |
| 1945 | `0x3c1150` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x3c1150` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x3c1150` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1948 | `0x3c1150` | **CAST** | `(unique, 0x10001593, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1949 | `0x3c1154` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1950 | `0x3c1154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1951 | `0x3c1158` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 1952 | `0x3c1158` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1953 | `0x3c115c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1954 | `0x3c115c` | **CBRANCH** | `` | `(ram, 0x3c10d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1955 | `0x3c115c` | **COPY** | `(unique, 0x100010e0, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 1956 | `0x3c116c` | **INT_NOTEQUAL** | `(unique, 0x10000c9d, 1)` | `(unique, 0x10000c9e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1957 | `0x3c116c` | **CBRANCH** | `` | `(ram, 0x3c11bc, 1), (unique, 0x10000c9d, 1)` | Conditional branch based on boolean condition |
| 1958 | `0x3c116c` | **MULTIEQUAL** | `(unique, 0x10000c9e, 8)` | `(unique, 0x100010d8, 8), (unique, 0x100010e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x3c116c` | **MULTIEQUAL** | `(unique, 0x10000ca6, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x3c116c` | **MULTIEQUAL** | `(unique, 0x10000cae, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x3c116c` | **MULTIEQUAL** | `(unique, 0x10000cb6, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x3c116c` | **MULTIEQUAL** | `(unique, 0x10000cbe, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x3c116c` | **MULTIEQUAL** | `(unique, 0x10000cc6, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x3c116c` | **MULTIEQUAL** | `(unique, 0x10000cce, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x3c116c` | **MULTIEQUAL** | `(unique, 0x10000cd6, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x3c116c` | **MULTIEQUAL** | `(unique, 0x10000cde, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x3c116c` | **MULTIEQUAL** | `(unique, 0x10000ce6, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x3c116c` | **COPY** | `(unique, 0x10001057, 8)` | `(unique, 0x10000c9e, 8)` | Direct copy/assignment of a value |
| 1969 | `0x3c1170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1970 | `0x3c1170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c9e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1971 | `0x3c117c` | **INT_ADD** | `(unique, 0x100015a3, 8)` | `(unique, 0x1000159b, 8), (const, 0x250, 8)` | Integer addition |
| 1972 | `0x3c117c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1973 | `0x3c117c` | **CAST** | `(unique, 0x1000159b, 8)` | `(unique, 0x10000cde, 8)` | Type cast without changing bit representation |
| 1974 | `0x3c117c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100015a3, 8)` | Type cast without changing bit representation |
| 1975 | `0x3c1180` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bdc, 8)` | Load value from memory address |
| 1976 | `0x3c1180` | **PTRSUB** | `(unique, 0x10000bdc, 8)` | `(unique, 0x10000c9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1977 | `0x3c1184` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1978 | `0x3c1184` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x3c1184` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000ca6, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x3c1184` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000cae, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x3c1184` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000cb6, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x3c1184` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000cbe, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x3c1184` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000cc6, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x3c1184` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000cce, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x3c1184` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000cd6, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x3c1184` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000cde, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x3c1184` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(unique, 0x10000ce6, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x3c1188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be4, 8), (const, 0x0, 8)` | Store value to memory address |
| 1989 | `0x3c1188` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x3c1188` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x3c1188` | **PTRSUB** | `(unique, 0x10000be4, 8)` | `(unique, 0x10000c9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1992 | `0x3c1190` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 1993 | `0x3c1198` | **INT_ADD** | `(unique, 0x100015b3, 8)` | `(unique, 0x100015ab, 8), (const, 0x270, 8)` | Integer addition |
| 1994 | `0x3c1198` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1995 | `0x3c1198` | **CAST** | `(unique, 0x100015ab, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1996 | `0x3c1198` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100015b3, 8)` | Type cast without changing bit representation |
| 1997 | `0x3c11a0` | **INT_ADD** | `(unique, 0x100015c3, 8)` | `(unique, 0x100015bb, 8), (unique, 0x10000bec, 8)` | Integer addition |
| 1998 | `0x3c11a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1999 | `0x3c11a0` | **INT_ADD** | `(unique, 0x10000bec, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 2000 | `0x3c11a0` | **CAST** | `(unique, 0x100015bb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2001 | `0x3c11a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100015c3, 8)` | Type cast without changing bit representation |
| 2002 | `0x3c11a4` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x10000c9e, 8)` | Indirect (virtual/computed) function call |
| 2003 | `0x3c11a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x3c11a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x3c11a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x3c11a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x3c11a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x3c11a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x3c11a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x3c11a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x3c11a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x3c11a4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x3c11ac` | **COPY** | `(unique, 0x100010d8, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 2014 | `0x3c11bc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x3c11bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10001057, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x3c11bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000ca6, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x3c11bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000cae, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x3c11bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000cb6, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x3c11bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000cbe, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x3c11bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000cc6, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x3c11bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000cce, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x3c11bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000cd6, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x3c11bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000cde, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x3c11bc` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(unique, 0x10000ce6, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x3c11c4` | **INT_ADD** | `(unique, 0x100015d3, 8)` | `(unique, 0x100015cb, 8), (const, 0x250, 8)` | Integer addition |
| 2026 | `0x3c11c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2027 | `0x3c11c4` | **CAST** | `(unique, 0x100015cb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2028 | `0x3c11c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100015d3, 8)` | Type cast without changing bit representation |
| 2029 | `0x3c11c8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2030 | `0x3c11c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x3c11c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x3c11c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x3c11c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x3c11c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x3c11c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x3c11c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x3c11c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x3c11c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x3c11c8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x3c11d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 2041 | `0x3c11d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 2042 | `0x3c11dc` | **CBRANCH** | `` | `(ram, 0x3c065c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2043 | `0x3c11e4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2044 | `0x3c11e8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x3c11e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x3c11e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x3c11e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x3c11e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x3c11e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x3c11e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x3c11e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x3c11e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x3c11e8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x3c11e8` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x3c11f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 2056 | `0x3c11fc` | **INT_ADD** | `(unique, 0x100015e3, 8)` | `(unique, 0x100015db, 8), (unique, 0x10000bf4, 8)` | Integer addition |
| 2057 | `0x3c11fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2058 | `0x3c11fc` | **INT_ADD** | `(unique, 0x10000bf4, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 2059 | `0x3c11fc` | **CAST** | `(unique, 0x100015db, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2060 | `0x3c11fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100015e3, 8)` | Type cast without changing bit representation |
| 2061 | `0x3c1200` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 2062 | `0x3c1200` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x3c1200` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x3c1200` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x3c1200` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x3c1200` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x3c1200` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x3c1200` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x3c1200` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x3c1200` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x3c1200` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x3c1208` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 2073 | `0x3c120c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2074 | `0x3c120c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2075 | `0x3c120c` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2076 | `0x3c120c` | **INT_AND** | `(unique, 0x100003c5, 8)` | `(register, 0x40b8, 8), (const, 0xffff, 8)` | Bitwise AND |
| 2077 | `0x3c120c` | **INT_AND** | `(unique, 0x100003d5, 8)` | `(register, 0x40b8, 8), (const, 0xffff, 8)` | Bitwise AND |
| 2078 | `0x3c1214` | **INT_ADD** | `(unique, 0x100015f3, 8)` | `(unique, 0x100015eb, 8), (unique, 0x10000bfc, 8)` | Integer addition |
| 2079 | `0x3c1214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2080 | `0x3c1214` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x3c1214` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x3c1214` | **INT_ADD** | `(unique, 0x10000bfc, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 2083 | `0x3c1214` | **CAST** | `(unique, 0x100015eb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2084 | `0x3c1214` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100015f3, 8)` | Type cast without changing bit representation |
| 2085 | `0x3c1218` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2086 | `0x3c1218` | **CBRANCH** | `` | `(ram, 0x3c122c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2087 | `0x3c121c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2088 | `0x3c1220` | **CBRANCH** | `` | `(ram, 0x3c1238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2089 | `0x3c1224` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2090 | `0x3c1228` | **BRANCH** | `` | `(ram, 0x3c12a0, 1)` | Unconditional jump to target address |
| 2091 | `0x3c122c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2092 | `0x3c1230` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 2093 | `0x3c1234` | **BRANCH** | `` | `(ram, 0x3c12cc, 1)` | Unconditional jump to target address |
| 2094 | `0x3c1238` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Bitwise AND |
| 2095 | `0x3c123c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40a0, 8), (register, 0x4040, 8)` | Integer subtraction |
| 2096 | `0x3c1240` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2097 | `0x3c1240` | **CBRANCH** | `` | `(ram, 0x3c12a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2098 | `0x3c1244` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2099 | `0x3c1248` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2100 | `0x3c124c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2101 | `0x3c1250` | **INT_AND** | `(unique, 0x100003cd, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Bitwise AND |
| 2102 | `0x3c1254` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2103 | `0x3c1258` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 2104 | `0x3c125c` | **COPY** | `(unique, 0x10000f87, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2105 | `0x3c1260` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2106 | `0x3c1260` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 2107 | `0x3c1260` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x3c1260` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000f87, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x3c1260` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x3c1260` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x3c1260` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x3c1260` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x3c1260` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2114 | `0x3c1264` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 2115 | `0x3c1268` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2116 | `0x3c126c` | **INT_ADD** | `(unique, 0x100015fb, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 2117 | `0x3c126c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2118 | `0x3c126c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100015fb, 8)` | Type cast without changing bit representation |
| 2119 | `0x3c1270` | **INT_ADD** | `(unique, 0x10001603, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Integer addition |
| 2120 | `0x3c1270` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2121 | `0x3c1270` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001603, 8)` | Type cast without changing bit representation |
| 2122 | `0x3c1274` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 2123 | `0x3c1274` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x7d00, 4)` | Integer addition |
| 2124 | `0x3c1278` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 2125 | `0x3c1278` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x7d00, 4)` | Integer addition |
| 2126 | `0x3c127c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer addition |
| 2127 | `0x3c1280` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer addition |
| 2128 | `0x3c1284` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x20, 4)` | Integer addition |
| 2129 | `0x3c1288` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x20, 4)` | Integer addition |
| 2130 | `0x3c128c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2131 | `0x3c128c` | **CBRANCH** | `` | `(ram, 0x3c1260, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2132 | `0x3c1290` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 2133 | `0x3c1294` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 2134 | `0x3c1298` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2135 | `0x3c1298` | **CBRANCH** | `` | `(ram, 0x3c12a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2136 | `0x3c12a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x3c12a0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2138 | `0x3c12a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 2139 | `0x3c12a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x3c12a8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x3c12a8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x3c12a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2143 | `0x3c12ac` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40a0, 8), (register, 0x4040, 8)` | Integer subtraction |
| 2144 | `0x3c12ac` | **COPY** | `(unique, 0x10000f47, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2145 | `0x3c12b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2146 | `0x3c12b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x3c12b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000f47, 8), (unique, 0x10000f4f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x3c12b0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x3c12b0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x3c12b0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2151 | `0x3c12b4` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2152 | `0x3c12b8` | **INT_ADD** | `(unique, 0x1000160b, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 2153 | `0x3c12b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2154 | `0x3c12b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000160b, 8)` | Type cast without changing bit representation |
| 2155 | `0x3c12bc` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 2156 | `0x3c12bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Integer addition |
| 2157 | `0x3c12c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x20, 4)` | Integer addition |
| 2158 | `0x3c12c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40a8, 4)` | Integer addition |
| 2159 | `0x3c12c8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2160 | `0x3c12c8` | **CBRANCH** | `` | `(ram, 0x3c12b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2161 | `0x3c12c8` | **COPY** | `(unique, 0x10000f4f, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2162 | `0x3c12cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1f0, 8), (register, 0x4000, 4)` | Direct function call |
| 2163 | `0x3c12cc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x23d00, 4), (register, 0x40a8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x3c12cc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x3c12cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x3c12cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x3c12cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x3c12cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x3c12cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x3c12cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x3c12cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x3c12cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x3c12cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x3c12cc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x3c12d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2176 | `0x3c12d8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2177 | `0x3c12d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x3c12d8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x3c12d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2180 | `0x3c12dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c34, 8), (const, 0x1, 4)` | Store value to memory address |
| 2181 | `0x3c12dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x3c12dc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x3c12dc` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2184 | `0x3c12ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 2185 | `0x3c12f0` | **INT_ADD** | `(unique, 0x1000161b, 8)` | `(unique, 0x10001613, 8), (register, 0x4048, 8)` | Integer addition |
| 2186 | `0x3c12f0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2187 | `0x3c12f0` | **CAST** | `(unique, 0x10001613, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2188 | `0x3c12f0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000161b, 8)` | Type cast without changing bit representation |
| 2189 | `0x3c12f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 2190 | `0x3c12f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 2191 | `0x3c12f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x3c12f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x3c12f4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x3c12f4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x3c12f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2196 | `0x3c12f4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2197 | `0x3c12f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 2198 | `0x3c12f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x3c12f8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x3c12f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x3c1300` | **INT_ADD** | `(unique, 0x1000162b, 8)` | `(unique, 0x10001623, 8), (register, 0x4048, 8)` | Integer addition |
| 2202 | `0x3c1300` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2203 | `0x3c1300` | **CAST** | `(unique, 0x10001623, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2204 | `0x3c1300` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000162b, 8)` | Type cast without changing bit representation |
| 2205 | `0x3c1304` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 2)` | Integer addition |
| 2206 | `0x3c1308` | **INT_ADD** | `(unique, 0x1000163b, 8)` | `(unique, 0x10001633, 8), (register, 0x4048, 8)` | Integer addition |
| 2207 | `0x3c1308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 2208 | `0x3c1308` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x3c1308` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x3c1308` | **CAST** | `(unique, 0x10001633, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2211 | `0x3c1308` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000163b, 8)` | Type cast without changing bit representation |
| 2212 | `0x3c130c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2213 | `0x3c130c` | **CBRANCH** | `` | `(ram, 0x3c137c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2214 | `0x3c1310` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 2215 | `0x3c1314` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2216 | `0x3c1314` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2217 | `0x3c1318` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer multiplication |
| 2218 | `0x3c1318` | **INT_ADD** | `(unique, 0x1000164b, 8)` | `(unique, 0x10001643, 8), (unique, 0x8800, 8)` | Integer addition |
| 2219 | `0x3c1318` | **CAST** | `(unique, 0x10001643, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2220 | `0x3c1318` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000164b, 8)` | Type cast without changing bit representation |
| 2221 | `0x3c131c` | **COPY** | `(unique, 0x10000fbf, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2222 | `0x3c1320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001653, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 2223 | `0x3c1320` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x3c1320` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x3c1320` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x3c1320` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000fbf, 8), (unique, 0x10000fc7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x3c1320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x3c1320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x3c1320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x3c1320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x3c1320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x3c1320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x3c1320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x3c1320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x3c1320` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x3c1320` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x3c1320` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x3c1320` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x3c1320` | **CAST** | `(unique, 0x10001653, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 2240 | `0x3c1324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 2241 | `0x3c132c` | **INT_ADD** | `(unique, 0x1000165b, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 2242 | `0x3c132c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2243 | `0x3c132c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000165b, 8)` | Type cast without changing bit representation |
| 2244 | `0x3c1330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2245 | `0x3c1330` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x3c1330` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x3c1330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2248 | `0x3c1334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 2249 | `0x3c1338` | **INT_ADD** | `(unique, 0x10001663, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 2250 | `0x3c1338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2251 | `0x3c1338` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001663, 8)` | Type cast without changing bit representation |
| 2252 | `0x3c133c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2253 | `0x3c133c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x3c133c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x3c133c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x3c1340` | **LOAD** | `(unique, 0x1000166b, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 2257 | `0x3c1340` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000166b, 8)` | Type cast without changing bit representation |
| 2258 | `0x3c1344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001673, 8)` | Load value from memory address |
| 2259 | `0x3c1344` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2260 | `0x3c1344` | **CAST** | `(unique, 0x10001673, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2261 | `0x3c1348` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000167b, 8)` | Load value from memory address |
| 2262 | `0x3c1348` | **CAST** | `(unique, 0x1000167b, 8)` | `(unique, 0x1000166b, 8)` | Type cast without changing bit representation |
| 2263 | `0x3c134c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 2264 | `0x3c134c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10001683, 4)` | Zero-extend integer to a larger bit-width |
| 2265 | `0x3c134c` | **CAST** | `(unique, 0x10001683, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 2266 | `0x3c1350` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 2267 | `0x3c1350` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x3c1350` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x3c1350` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x3c1350` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x3c1350` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x3c1350` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x3c1350` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x3c1350` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x3c1350` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x3c1350` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x3c1358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2278 | `0x3c1358` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2279 | `0x3c1358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2280 | `0x3c135c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 2281 | `0x3c1360` | **INT_ADD** | `(unique, 0x1000168f, 8)` | `(unique, 0x10001687, 8), (const, 0x250, 8)` | Integer addition |
| 2282 | `0x3c1360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2283 | `0x3c1360` | **CAST** | `(unique, 0x10001687, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2284 | `0x3c1360` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000168f, 8)` | Type cast without changing bit representation |
| 2285 | `0x3c1364` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 2286 | `0x3c1364` | **INT_ADD** | `(unique, 0x1000169f, 8)` | `(unique, 0x10001697, 8), (unique, 0x8800, 8)` | Integer addition |
| 2287 | `0x3c1364` | **CAST** | `(unique, 0x10001697, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 2288 | `0x3c1364` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000169f, 8)` | Type cast without changing bit representation |
| 2289 | `0x3c1368` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2290 | `0x3c1368` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x3c1368` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x3c1368` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x3c1368` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x3c1368` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x3c1368` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x3c1368` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x3c1368` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x3c1368` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x3c1368` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x3c136c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 2301 | `0x3c136c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x3c136c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x3c136c` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2304 | `0x3c1370` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 2305 | `0x3c1374` | **PTRADD** | `(unique, 0x10000c84, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 2306 | `0x3c1374` | **PTRSUB** | `(unique, 0x100016a7, 8)` | `(unique, 0x10000c84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2307 | `0x3c1374` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100016a7, 8)` | Type cast without changing bit representation |
| 2308 | `0x3c1378` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2309 | `0x3c1378` | **CBRANCH** | `` | `(ram, 0x3c1320, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2310 | `0x3c1378` | **COPY** | `(unique, 0x10000fc7, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 2311 | `0x3c137c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x3c137c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x3c137c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x3c137c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x3c137c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x3c137c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x3c137c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x3c137c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x3c137c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x3c137c` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x3c1384` | **INT_ADD** | `(unique, 0x100016b7, 8)` | `(unique, 0x100016af, 8), (const, 0x250, 8)` | Integer addition |
| 2322 | `0x3c1384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2323 | `0x3c1384` | **CAST** | `(unique, 0x100016af, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2324 | `0x3c1384` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100016b7, 8)` | Type cast without changing bit representation |
| 2325 | `0x3c1388` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2326 | `0x3c1388` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x3c1388` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x3c1388` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x3c1388` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x3c1388` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x3c1388` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x3c1388` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x3c1388` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x3c1388` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x3c1388` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x3c1394` | **INT_ADD** | `(unique, 0x100016c7, 8)` | `(unique, 0x100016bf, 8), (const, 0x250, 8)` | Integer addition |
| 2337 | `0x3c1394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2338 | `0x3c1394` | **CAST** | `(unique, 0x100016bf, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2339 | `0x3c1394` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100016c7, 8)` | Type cast without changing bit representation |
| 2340 | `0x3c1398` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2341 | `0x3c1398` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x3c1398` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x3c1398` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x3c1398` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x3c1398` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x3c1398` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x3c1398` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x3c1398` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x3c1398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x3c1398` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x3c13a4` | **INT_ADD** | `(unique, 0x100016d7, 8)` | `(unique, 0x100016cf, 8), (const, 0x250, 8)` | Integer addition |
| 2352 | `0x3c13a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2353 | `0x3c13a4` | **CAST** | `(unique, 0x100016cf, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2354 | `0x3c13a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100016d7, 8)` | Type cast without changing bit representation |
| 2355 | `0x3c13a8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2356 | `0x3c13a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x3c13a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x3c13a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x3c13a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x3c13a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x3c13a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x3c13a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x3c13a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x3c13a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x3c13a8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x3c13ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2367 | `0x3c13ac` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 2368 | `0x3c13ac` | **COPY** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4)` | Direct copy/assignment of a value |
| 2369 | `0x3c13ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2370 | `0x3c13cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2371 | `0x3c13cc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 2372 | `0x3c13cc` | **COPY** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4)` | Direct copy/assignment of a value |
| 2373 | `0x3c13cc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 2374 | `0x3c13cc` | **COPY** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4)` | Direct copy/assignment of a value |
| 2375 | `0x3c13cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_DIV | Unsigned integer division |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_REM | Unsigned integer remainder / modulo |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mesh | (register, 0x4000, 8) | ? | — | 11835 | 11879 | 44 |
| preprocess | (register, 0x4008, 4) | ? | — | 451 | 451 | 0 |
| maintainWinding | (register, 0x4010, 4) | ? | — | 1021 | 1021 | 0 |
| alStack_80 | (unique, 0x1000044c, 8) | ? | — | 10201 | 11402 | 1201 |
| alStack_80 | (unique, 0x10000cbe, 8) | ? | — | 10208 | 12092 | 1884 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10175 | 10175 | 0 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10175 | 10176 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10176 | 10177 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10177 | 10178 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10178 | 10179 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10179 | 10233 | 54 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10180 | 10232 | 52 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10180 | 10180 | 0 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3407 | 10181 | 6774 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10181 | 10238 | 57 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10218 | 10238 | 20 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10218 | 10238 | 20 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10182 | 10237 | 55 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10182 | 10183 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10183 | 10184 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10184 | 10185 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10185 | 10236 | 51 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10195 | 11824 | 1629 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10195 | 10196 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10196 | 10236 | 40 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10186 | 11824 | 1638 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10186 | 10187 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10187 | 11824 | 1637 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10188 | 11824 | 1636 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10189 | 10190 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10190 | 10191 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10191 | 10225 | 34 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10192 | 10193 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10193 | 10194 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10194 | 10225 | 31 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10225 | 10236 | 11 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10197 | 10227 | 30 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10197 | 10198 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10198 | 10199 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10199 | 10200 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10200 | 11402 | 1202 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10201 | 11402 | 1201 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10202 | 10235 | 33 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10203 | 10234 | 31 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10203 | 10235 | 32 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10204 | 10235 | 31 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10204 | 10205 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10205 | 10206 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10206 | 10231 | 25 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10207 | 10231 | 24 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10207 | 12092 | 1885 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10208 | 10209 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10209 | 12092 | 1883 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10210 | 10230 | 20 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10210 | 10233 | 23 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10211 | 10233 | 22 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10211 | 10212 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10212 | 10242 | 30 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10213 | 10242 | 29 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10213 | 10214 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10214 | 10242 | 28 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10215 | 10241 | 26 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10215 | 10216 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10216 | 10217 | 1 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10217 | 10217 | 0 |
| lVar31 | (unique, 0x48700, 8) | ? | — | 1570 | 1584 | 14 |
| lVar31 | (register, 0x4048, 8) | ? | — | 198 | 12283 | 12085 |
| lVar31 | (register, 0x4048, 8) | ? | — | 1687 | 3188 | 1501 |
| lVar30 | (unique, 0x10000f5f, 8) | ? | — | 6576 | 12281 | 5705 |
| lVar30 | (unique, 0x10000f67, 8) | ? | — | 6577 | 12282 | 5705 |
| lVar30 | (unique, 0x10000f6f, 8) | ? | — | 6576 | 12283 | 5707 |
| lVar30 | (register, 0x4040, 8) | ? | — | 1305 | 12069 | 10764 |
| lVar30 | (register, 0x4040, 8) | ? | — | 6414 | 6415 | 1 |
| lVar30 | (register, 0x4040, 8) | ? | — | 1290 | 6414 | 5124 |
| lVar30 | (register, 0x4040, 8) | ? | — | 1545 | 12286 | 10741 |
| lVar30 | (register, 0x4048, 8) | ? | — | 203 | 6577 | 6374 |
| lVar30 | (register, 0x4048, 8) | ? | — | 3276 | 6576 | 3300 |
| lVar30 | (register, 0x4048, 8) | ? | — | 153 | 12282 | 12129 |
| lVar30 | (register, 0x4048, 8) | ? | — | 1353 | 1389 | 36 |
| lVar30 | (register, 0x4058, 8) | ? | — | 1107 | 1127 | 20 |
| lVar30 | (register, 0x4060, 8) | ? | — | 1674 | 2795 | 1121 |
| lVar30 | (register, 0x4060, 8) | ? | — | 2798 | 3210 | 412 |
| uVar29 | (unique, 0x48f00, 4) | ? | — | 2342 | 8441 | 6099 |
| uVar29 | (unique, 0x100004bc, 4) | ? | — | 11772 | 11773 | 1 |
| uVar29 | (unique, 0x100004cc, 4) | ? | — | 11770 | 11773 | 3 |
| uVar29 | (register, 0x4048, 4) | ? | — | 2156 | 11773 | 9617 |
| uVar29 | (register, 0x4048, 4) | ? | — | 11771 | 11773 | 2 |
| iVar28 | (unique, 0x23d00, 4) | ? | — | 1613 | 8401 | 6788 |
| iVar28 | (unique, 0x48f00, 4) | ? | — | 2140 | 8304 | 6164 |
| iVar28 | (unique, 0x48f00, 4) | ? | — | 2628 | 8304 | 5676 |
| iVar28 | (register, 0x4048, 4) | ? | — | 2148 | 8304 | 6156 |
| iVar28 | (register, 0x4058, 4) | ? | — | 1613 | 8401 | 6788 |
| iVar28 | (register, 0x4058, 4) | ? | — | 8400 | 8401 | 1 |
| uVar35 | (unique, 0x23700, 8) | ? | — | 168 | 6722 | 6554 |
| uVar35 | (unique, 0x23700, 8) | ? | — | 3266 | 6722 | 3456 |
| uVar35 | (unique, 0x23700, 8) | ? | — | 1225 | 7660 | 6435 |
| uVar35 | (register, 0x4050, 8) | ? | — | 141 | 160 | 19 |
| uVar35 | (register, 0x4050, 8) | ? | — | 3266 | 11844 | 8578 |
| uVar35 | (register, 0x4050, 8) | ? | — | 3299 | 6722 | 3423 |
| uVar35 | (register, 0x4098, 8) | ? | — | 7518 | 11848 | 4330 |
| uVar35 | (register, 0x4098, 8) | ? | — | 293 | 7518 | 7225 |
| uVar35 | (register, 0x4098, 8) | ? | — | 374 | 7518 | 7144 |
| uVar35 | (register, 0x40b0, 8) | ? | — | 1463 | 7611 | 6148 |
| uVar35 | (register, 0x40b0, 8) | ? | — | 1401 | 7611 | 6210 |
| uVar35 | (register, 0x40b0, 8) | ? | — | 1463 | 7611 | 6148 |
| uVar35 | (register, 0x40c0, 8) | ? | — | 1225 | 12045 | 10820 |
| uVar35 | (register, 0x40c0, 8) | ? | — | 469 | 7660 | 7191 |
| iVar34 | (unique, 0x22f00, 4) | ? | — | 1887 | 12338 | 10451 |
| iVar34 | (unique, 0x23d00, 4) | ? | — | 1606 | 8398 | 6792 |
| iVar34 | (register, 0x4050, 4) | ? | — | 1606 | 8398 | 6792 |
| iVar34 | (register, 0x4050, 4) | ? | — | 8397 | 8398 | 1 |
| ppEVar33 | (unique, 0x23700, 8) | ? | — | 6547 | 12133 | 5586 |
| ppEVar33 | (unique, 0x23700, 8) | ? | — | 6547 | 12137 | 5590 |
| ppEVar33 | (unique, 0x23700, 8) | ? | — | 6547 | 11959 | 5412 |
| ppEVar33 | (register, 0x4048, 8) | ? | — | 1974 | 6547 | 4573 |
| uVar32 | (unique, 0x10000f07, 8) | ? | — | 6396 | 12270 | 5874 |
| uVar32 | (unique, 0x10000f0f, 8) | ? | — | 6396 | 12271 | 5875 |
| uVar32 | (unique, 0x10000f17, 8) | ? | — | 6396 | 12272 | 5876 |
| uVar32 | (unique, 0x10000f1f, 8) | ? | — | 6549 | 12273 | 5724 |
| uVar32 | (unique, 0x10000f27, 8) | ? | — | 6549 | 12274 | 5725 |
| uVar32 | (unique, 0x10000f2f, 8) | ? | — | 6549 | 12275 | 5726 |
| uVar32 | (unique, 0x10000f37, 8) | ? | — | 6549 | 12276 | 5727 |
| uVar32 | (register, 0x4048, 8) | ? | — | 1874 | 6549 | 4675 |
| uVar32 | (register, 0x4048, 8) | ? | — | 1874 | 12273 | 10399 |
| lVar39 | (unique, 0x10000f87, 8) | ? | — | 7267 | 12286 | 5019 |
| lVar39 | (register, 0x4040, 8) | ? | — | 1685 | 3248 | 1563 |
| lVar39 | (register, 0x4040, 8) | ? | — | 2756 | 6394 | 3638 |
| lVar39 | (register, 0x4040, 8) | ? | — | 1710 | 6394 | 4684 |
| lVar39 | (register, 0x4040, 8) | ? | — | 6392 | 6394 | 2 |
| lVar39 | (register, 0x4040, 8) | ? | — | 1707 | 6393 | 4686 |
| lVar39 | (register, 0x4040, 8) | ? | — | 3249 | 6393 | 3144 |
| lVar39 | (register, 0x4040, 8) | ? | — | 1309 | 6412 | 5103 |
| lVar39 | (register, 0x4040, 8) | ? | — | 1305 | 6412 | 5107 |
| lVar39 | (register, 0x4040, 8) | ? | — | 1309 | 6412 | 5103 |
| lVar39 | (register, 0x4060, 8) | ? | — | 187 | 6943 | 6756 |
| lVar39 | (register, 0x4060, 8) | ? | — | 160 | 6943 | 6783 |
| lVar39 | (register, 0x4060, 8) | ? | — | 187 | 6943 | 6756 |
| lVar39 | (register, 0x4078, 8) | ? | — | 1573 | 7267 | 5694 |
| lVar39 | (register, 0x4078, 8) | ? | — | 1573 | 7267 | 5694 |
| local_108 | (unique, 0x1000101f, 8) | ? | — | 8989 | 12307 | 3318 |
| local_108 | (register, 0x4050, 8) | ? | — | 8998 | 12285 | 3287 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8989 | 12284 | 3295 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8989 | 8998 | 9 |
| lVar38 | (register, 0x4058, 8) | ? | — | 2683 | 3240 | 557 |
| lVar38 | (register, 0x4058, 8) | ? | — | 2869 | 6829 | 3960 |
| lVar38 | (register, 0x4058, 8) | ? | — | 2706 | 6829 | 4123 |
| lVar38 | (register, 0x4058, 8) | ? | — | 6827 | 6829 | 2 |
| lVar38 | (register, 0x4058, 8) | ? | — | 2703 | 6828 | 4125 |
| lVar38 | (register, 0x4058, 8) | ? | — | 3241 | 6828 | 3587 |
| lVar37 | (register, 0x4050, 8) | ? | — | 1752 | 1755 | 3 |
| lVar37 | (register, 0x4050, 8) | ? | — | 2685 | 3002 | 317 |
| lVar37 | (register, 0x4058, 8) | ? | — | 1770 | 1773 | 3 |
| pTVar36 | (register, 0x4000, 8) | ? | — | 2090 | 11963 | 9873 |
| pTVar36 | (register, 0x4000, 8) | ? | — | 5930 | 5931 | 1 |
| pTVar36 | (register, 0x4000, 8) | ? | — | 5930 | 12449 | 6519 |
| pTVar36 | (register, 0x4000, 8) | ? | — | 5931 | 12448 | 6517 |
| pTVar36 | (register, 0x4000, 8) | ? | — | 5931 | 12447 | 6516 |
| pTVar36 | (register, 0x4000, 8) | ? | — | 5931 | 12446 | 6515 |
| pTVar36 | (register, 0x4040, 8) | ? | — | 2099 | 11992 | 9893 |
| pTVar36 | (register, 0x4050, 8) | ? | — | 6707 | 12379 | 5672 |
| pTVar36 | (register, 0x4050, 8) | ? | — | 587 | 11898 | 11311 |
| pTVar36 | (register, 0x4050, 8) | ? | — | 595 | 6707 | 6112 |
| iVar43 | (unique, 0x22f00, 4) | ? | — | 1620 | 8408 | 6788 |
| iVar43 | (unique, 0x34700, 4) | ? | — | 234 | 8011 | 7777 |
| iVar43 | (unique, 0x34700, 4) | ? | — | 212 | 4308 | 4096 |
| iVar43 | (unique, 0x3b200, 4) | ? | — | 4477 | 12336 | 7859 |
| iVar43 | (unique, 0x3b200, 4) | ? | — | 462 | 4477 | 4015 |
| iVar43 | (register, 0x4048, 4) | ? | — | 4477 | 8047 | 3570 |
| iVar43 | (register, 0x4070, 4) | ? | — | 1591 | 8408 | 6817 |
| iVar43 | (register, 0x4070, 4) | ? | — | 8407 | 8408 | 1 |
| iVar43 | (register, 0x4078, 4) | ? | — | 212 | 8011 | 7799 |
| iVar43 | (register, 0x4078, 4) | ? | — | 8011 | 8012 | 1 |
| bVar42 | (unique, 0x23d00, 1) | ? | — | 11730 | 11742 | 12 |
| bVar42 | (unique, 0x23d00, 1) | ? | — | 11729 | 11731 | 2 |
| bVar42 | (register, 0x4070, 1) | ? | — | 2998 | 11732 | 8734 |
| bVar42 | (register, 0x4070, 1) | ? | — | 11731 | 11732 | 1 |
| bVar42 | (register, 0x4070, 1) | ? | — | 11730 | 11732 | 2 |
| lVar41 | (register, 0x4068, 8) | ? | — | 2796 | 3226 | 430 |
| lVar41 | (register, 0x4068, 8) | ? | — | 2964 | 7019 | 4055 |
| lVar41 | (register, 0x4068, 8) | ? | — | 2819 | 7019 | 4200 |
| lVar41 | (register, 0x4068, 8) | ? | — | 7017 | 7019 | 2 |
| lVar41 | (register, 0x4068, 8) | ? | — | 2816 | 7018 | 4202 |
| lVar41 | (register, 0x4068, 8) | ? | — | 3227 | 7018 | 3791 |
| iVar40 | (unique, 0x22f00, 4) | ? | — | 1627 | 8404 | 6777 |
| iVar40 | (unique, 0x34700, 4) | ? | — | 234 | 8006 | 7772 |
| iVar40 | (unique, 0x34700, 4) | ? | — | 227 | 4304 | 4077 |
| iVar40 | (unique, 0x100010c8, 4) | ? | — | 11833 | 12335 | 502 |
| iVar40 | (unique, 0x100010cc, 4) | ? | — | 11833 | 12336 | 503 |
| iVar40 | (unique, 0x100010d0, 4) | ? | — | 11833 | 12337 | 504 |
| iVar40 | (unique, 0x100010d4, 4) | ? | — | 11833 | 12338 | 505 |
| iVar40 | (register, 0x4060, 4) | ? | — | 1599 | 8404 | 6805 |
| iVar40 | (register, 0x4060, 4) | ? | — | 8403 | 8404 | 1 |
| iVar40 | (register, 0x4068, 4) | ? | — | 227 | 8006 | 7779 |
| iVar40 | (register, 0x4068, 4) | ? | — | 8005 | 8006 | 1 |
| iVar40 | (register, 0x40a8, 4) | ? | — | 1887 | 12335 | 10448 |
| __dest | (unique, 0x24100, 8) | ? | — | 7550 | 12524 | 4974 |
| __dest | (unique, 0x24100, 8) | ? | — | 7550 | 12535 | 4985 |
| __dest | (register, 0x40a0, 8) | ? | — | 1412 | 12534 | 11122 |
| pEVar46 | (unique, 0x10000464, 8) | ? | — | 940 | 12041 | 11101 |
| pEVar46 | (unique, 0x1000107f, 8) | ? | — | 11405 | 12319 | 914 |
| pEVar46 | (register, 0x40a0, 8) | ? | — | 945 | 11405 | 10460 |
| puVar45 | (register, 0x4098, 8) | ? | — | 495 | 12370 | 11875 |
| uVar44 | (register, 0x4098, 4) | ? | — | 382 | 8039 | 7657 |
| uVar44 | (register, 0x4098, 4) | ? | — | 340 | 8039 | 7699 |
| uVar44 | (register, 0x4098, 4) | ? | — | 8038 | 8039 | 1 |
| uVar50 | (unique, 0xab00, 8) | ? | — | 307 | 11865 | 11558 |
| uVar50 | (register, 0x40b8, 8) | ? | — | 1544 | 8448 | 6904 |
| uVar50 | (register, 0x40b8, 8) | ? | — | 3255 | 7647 | 4392 |
| uVar50 | (register, 0x40b8, 8) | ? | — | 7643 | 7647 | 4 |
| uVar50 | (register, 0x40b8, 8) | ? | — | 7622 | 7642 | 20 |
| uVar50 | (register, 0x40b8, 8) | ? | — | 7642 | 7646 | 4 |
| uVar50 | (register, 0x40b8, 8) | ? | — | 1159 | 7643 | 6484 |
| uVar50 | (register, 0x40b8, 8) | ? | — | 471 | 7646 | 7175 |
| local_a0 | (unique, 0x1000042c, 8) | ? | — | 9925 | 11398 | 1473 |
| local_a0 | (unique, 0x10001027, 8) | ? | — | 9914 | 12308 | 2394 |
| local_a0 | (unique, 0x1000102f, 8) | ? | — | 9917 | 12309 | 2392 |
| local_a0 | (unique, 0x10001057, 8) | ? | — | 9954 | 12314 | 2360 |
| local_a0 | (unique, 0x10001098, 8) | ? | — | 11828 | 12325 | 497 |
| local_a0 | (unique, 0x100010a0, 8) | ? | — | 11828 | 12326 | 498 |
| local_a0 | (register, 0x4040, 8) | ? | — | 1169 | 9932 | 8763 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 443 | 9957 | 9514 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9904 | 9956 | 52 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9904 | 9905 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9905 | 9906 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9906 | 9907 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9907 | 9908 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9908 | 9909 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9909 | 12310 | 2401 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9919 | 9960 | 41 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9919 | 9920 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9920 | 9960 | 40 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9910 | 12325 | 2415 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9910 | 9911 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9911 | 11828 | 1917 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9912 | 11828 | 1916 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9913 | 9913 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9914 | 9915 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9915 | 9949 | 34 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9916 | 9916 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9917 | 9918 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9918 | 9949 | 31 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9949 | 12290 | 2341 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9921 | 12313 | 2392 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9921 | 9922 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9922 | 9923 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9923 | 9924 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9924 | 11398 | 1474 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9925 | 11398 | 1473 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9926 | 9959 | 33 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9927 | 9958 | 31 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9927 | 9959 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9928 | 9959 | 31 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9928 | 9929 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9929 | 9930 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1024 | 12287 | 11263 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9931 | 9955 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9931 | 12340 | 2409 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9932 | 9933 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9933 | 12339 | 2406 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9934 | 9954 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9934 | 9957 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9935 | 9957 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9935 | 9936 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9936 | 9966 | 30 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9937 | 9966 | 29 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9937 | 9938 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9938 | 9966 | 28 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9939 | 9965 | 26 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9939 | 9940 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9940 | 9941 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9941 | 9941 | 0 |
| uVar49 | (unique, 0x22f00, 4) | ? | — | 95 | 7997 | 7902 |
| uVar49 | (unique, 0x22f00, 4) | ? | — | 315 | 8027 | 7712 |
| uVar49 | (unique, 0x22f00, 4) | ? | — | 528 | 8052 | 7524 |
| uVar49 | (unique, 0x22f00, 4) | ? | — | 657 | 705 | 48 |
| uVar49 | (unique, 0x23d00, 4) | ? | — | 234 | 8016 | 7782 |
| uVar49 | (unique, 0x23d00, 4) | ? | — | 2501 | 8445 | 5944 |
| uVar49 | (unique, 0x34700, 4) | ? | — | 4310 | 8016 | 3706 |
| uVar49 | (unique, 0x34700, 4) | ? | — | 3285 | 4310 | 1025 |
| uVar49 | (unique, 0x100003bd, 4) | ? | — | 745 | 8443 | 7698 |
| uVar49 | (unique, 0x100003c1, 4) | ? | — | 2288 | 8445 | 6157 |
| uVar49 | (register, 0x4040, 4) | ? | — | 73 | 7997 | 7924 |
| uVar49 | (register, 0x4040, 4) | ? | — | 7996 | 7997 | 1 |
| uVar49 | (register, 0x4040, 4) | ? | — | 518 | 8052 | 7534 |
| uVar49 | (register, 0x4040, 4) | ? | — | 8051 | 8052 | 1 |
| uVar49 | (register, 0x4048, 4) | ? | — | 297 | 8027 | 7730 |
| uVar49 | (register, 0x4048, 4) | ? | — | 8026 | 8027 | 1 |
| uVar49 | (register, 0x4048, 4) | ? | — | 8025 | 8026 | 1 |
| uVar49 | (register, 0x4060, 4) | ? | — | 245 | 8016 | 7771 |
| uVar49 | (register, 0x4060, 4) | ? | — | 3285 | 8015 | 4730 |
| uVar49 | (register, 0x4060, 4) | ? | — | 8015 | 8019 | 4 |
| uVar49 | (register, 0x4060, 4) | ? | — | 8016 | 8017 | 1 |
| uVar49 | (register, 0x40a0, 4) | ? | — | 8062 | 8443 | 381 |
| uVar49 | (register, 0x40a0, 4) | ? | — | 2288 | 8443 | 6155 |
| uVar49 | (register, 0x40b8, 4) | ? | — | 745 | 8445 | 7700 |
| local_b8 | (register, 0x4058, 8) | ? | — | 11820 | 11830 | 10 |
| local_b8 | (register, 0x4058, 8) | ? | — | 723 | 11820 | 11097 |
| local_b8 | (register, 0x40b0, 8) | ? | — | 2340 | 11993 | 9653 |
| local_b8 | (register, 0x40b0, 8) | ? | — | 1974 | 7605 | 5631 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7605 | 11830 | 4225 |
| uVar48 | (unique, 0x34700, 4) | ? | — | 3093 | 8166 | 5073 |
| uVar48 | (unique, 0x48f00, 4) | ? | — | 2496 | 11394 | 8898 |
| uVar48 | (unique, 0x48f00, 4) | ? | — | 757 | 758 | 1 |
| uVar48 | (unique, 0x78c00, 4) | ? | — | 2558 | 11394 | 8836 |
| uVar48 | (unique, 0x78c00, 4) | ? | — | 2476 | 2484 | 8 |
| uVar48 | (unique, 0x1000041e, 4) | ? | — | 2513 | 11394 | 8881 |
| uVar48 | (register, 0x4040, 4) | ? | — | 6318 | 8166 | 1848 |
| uVar48 | (register, 0x40b0, 4) | ? | — | 1813 | 12332 | 10519 |
| uVar48 | (register, 0x40b0, 4) | ? | — | 8166 | 8174 | 8 |
| uVar48 | (register, 0x40b0, 4) | ? | — | 8166 | 8173 | 7 |
| uVar48 | (register, 0x40b0, 4) | ? | — | 8165 | 8166 | 1 |
| uVar48 | (register, 0x40b0, 4) | ? | — | 3185 | 8166 | 4981 |
| local_b0 | (register, 0x40a0, 8) | ? | — | 2097 | 11829 | 9732 |
| local_b0 | (register, 0x40a0, 8) | ? | — | 1972 | 7540 | 5568 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 728 | 11819 | 11091 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11819 | 11829 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7540 | 11829 | 4289 |
| pRVar47 | (unique, 0x23700, 8) | ? | — | 7584 | 12523 | 4939 |
| pRVar47 | (unique, 0x23700, 8) | ? | — | 7584 | 12536 | 4952 |
| pRVar47 | (register, 0x40a8, 8) | ? | — | 7584 | 12525 | 4941 |
| uVar54 | (unique, 0x100010a8, 4) | ? | — | 11831 | 12327 | 496 |
| uVar54 | (unique, 0x100010ac, 4) | ? | — | 11831 | 12328 | 497 |
| uVar54 | (unique, 0x100010b0, 4) | ? | — | 11831 | 12329 | 498 |
| uVar54 | (unique, 0x100010b4, 4) | ? | — | 11831 | 12330 | 499 |
| uVar54 | (register, 0x40e0, 4) | ? | — | 2192 | 12327 | 10135 |
| local_68 | (unique, 0x1000046c, 8) | ? | — | 10408 | 11406 | 998 |
| local_68 | (unique, 0x10000cd6, 8) | ? | — | 10415 | 12095 | 1680 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10382 | 10382 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10382 | 10383 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10383 | 10384 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10384 | 10385 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10385 | 10386 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10386 | 10440 | 54 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10387 | 10439 | 52 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10387 | 10387 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 558 | 10388 | 9830 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10388 | 10445 | 57 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10425 | 10445 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10425 | 10445 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10389 | 10444 | 55 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10389 | 10390 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10390 | 10391 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10391 | 10392 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10392 | 10443 | 51 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10402 | 11821 | 1419 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10402 | 10403 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10403 | 10443 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10393 | 11821 | 1428 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10393 | 10394 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10394 | 11821 | 1427 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10395 | 11821 | 1426 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10396 | 10397 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10397 | 10398 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10398 | 10432 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10399 | 10400 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10400 | 10401 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10401 | 10432 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10432 | 10443 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10404 | 10434 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10404 | 10405 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10405 | 10406 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10406 | 10407 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10407 | 12319 | 1912 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10408 | 11406 | 998 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10409 | 10442 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10410 | 10441 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10410 | 10442 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10411 | 10442 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10411 | 10412 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10412 | 10413 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10413 | 10438 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10414 | 10438 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10414 | 12095 | 1681 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10415 | 10416 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10416 | 12095 | 1679 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10417 | 10437 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10417 | 10440 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10418 | 10440 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10418 | 10419 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10419 | 10449 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10420 | 10449 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10420 | 10421 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10421 | 10449 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10422 | 10448 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10422 | 10423 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10423 | 10424 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10424 | 10424 | 0 |
| uVar53 | (unique, 0x100010b8, 4) | ? | — | 11832 | 12331 | 499 |
| uVar53 | (unique, 0x100010bc, 4) | ? | — | 11832 | 12332 | 500 |
| uVar53 | (unique, 0x100010c0, 4) | ? | — | 11832 | 12333 | 501 |
| uVar53 | (unique, 0x100010c4, 4) | ? | — | 11832 | 12334 | 502 |
| uVar53 | (register, 0x40d8, 4) | ? | — | 11832 | 12331 | 499 |
| local_98 | (unique, 0x10000434, 8) | ? | — | 9994 | 11399 | 1405 |
| local_98 | (unique, 0x10000ca6, 8) | ? | — | 10001 | 12089 | 2088 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9968 | 9968 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9968 | 9969 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9969 | 9970 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9970 | 9971 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9971 | 9972 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9972 | 10026 | 54 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9973 | 10025 | 52 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9973 | 9973 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3414 | 9974 | 6560 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9974 | 9975 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9975 | 9976 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9976 | 9977 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9977 | 9978 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9978 | 10029 | 51 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9988 | 11827 | 1839 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9988 | 9989 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9989 | 10029 | 40 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9979 | 11827 | 1848 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9979 | 9980 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9980 | 11827 | 1847 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9981 | 11827 | 1846 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9982 | 9983 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9983 | 9984 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9984 | 10018 | 34 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9985 | 9986 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9986 | 9987 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9987 | 10018 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10018 | 10029 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9990 | 10020 | 30 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9990 | 9991 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9991 | 9992 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9992 | 9993 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9993 | 11399 | 1406 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9994 | 11399 | 1405 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9995 | 12260 | 2265 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9996 | 10027 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9996 | 10028 | 32 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9997 | 10028 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9997 | 9998 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9998 | 9999 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 9999 | 10024 | 25 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10000 | 10024 | 24 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10000 | 12089 | 2089 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10001 | 10002 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10002 | 12089 | 2087 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10003 | 10023 | 20 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10003 | 10026 | 23 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10004 | 10026 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10004 | 10005 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10005 | 10035 | 30 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10006 | 10035 | 29 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10006 | 10007 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10007 | 10035 | 28 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10008 | 10034 | 26 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10008 | 10009 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10009 | 10010 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 10010 | 10010 | 0 |
| uVar52 | (unique, 0x10000474, 4) | ? | — | 11407 | 12333 | 926 |
| uVar52 | (unique, 0x10000478, 4) | ? | — | 11408 | 12334 | 926 |
| uVar52 | (unique, 0x10000fff, 4) | ? | — | 8268 | 12301 | 4033 |
| uVar52 | (unique, 0x10001003, 4) | ? | — | 8268 | 12302 | 4034 |
| uVar52 | (unique, 0x10001007, 4) | ? | — | 8268 | 12303 | 4035 |
| uVar52 | (unique, 0x1000100b, 4) | ? | — | 8268 | 12304 | 4036 |
| uVar52 | (unique, 0x10001087, 4) | ? | — | 11407 | 12320 | 913 |
| uVar52 | (unique, 0x1000108b, 4) | ? | — | 11407 | 12321 | 914 |
| uVar52 | (unique, 0x1000108f, 4) | ? | — | 11408 | 12322 | 914 |
| uVar52 | (unique, 0x10001093, 4) | ? | — | 11408 | 12323 | 915 |
| uVar52 | (register, 0x40c8, 4) | ? | — | 1924 | 12322 | 10398 |
| TVar51 | (unique, 0x10000fcf, 8) | ? | — | 7662 | 12295 | 4633 |
| TVar51 | (unique, 0x10000fdf, 8) | ? | — | 7662 | 12297 | 4635 |
| TVar51 | (unique, 0x1000105f, 8) | ? | — | 7662 | 12315 | 4653 |
| TVar51 | (unique, 0x10001067, 8) | ? | — | 10158 | 12316 | 2158 |
| TVar51 | (unique, 0x10001077, 8) | ? | — | 10158 | 12318 | 2160 |
| TVar51 | (register, 0x40c0, 8) | ? | — | 749 | 12258 | 11509 |
| TVar51 | (register, 0x40c0, 8) | ? | — | 831 | 12316 | 11485 |
| local_88 | (unique, 0x10000444, 8) | ? | — | 10132 | 11401 | 1269 |
| local_88 | (unique, 0x10000cb6, 8) | ? | — | 10139 | 12091 | 1952 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10106 | 10106 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10106 | 10107 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10107 | 10108 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10108 | 10109 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10109 | 10110 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10110 | 10164 | 54 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10111 | 10163 | 52 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10111 | 10111 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3408 | 10112 | 6704 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10112 | 10169 | 57 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10149 | 10169 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10149 | 10169 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10113 | 10168 | 55 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10113 | 10114 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10114 | 10115 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10115 | 10116 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10116 | 12315 | 2199 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10126 | 10167 | 41 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10126 | 10127 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10127 | 10167 | 40 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1668 | 11825 | 10157 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10117 | 11825 | 1708 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10117 | 10118 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10118 | 11825 | 1707 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10119 | 11825 | 1706 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10120 | 10121 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10121 | 10122 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10122 | 10156 | 34 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 10123 | 10124 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mesh | RpBuildMesh * | 1 |
| preprocess | typedef RwBool RwInt32 | 1 |
| maintainWinding | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mesh | RpBuildMesh * | (register, 0x4000, 8) |
| pTVar36 | TriBinEntry * | (register, 0x4000, 8) |
| pTVar36 | TriBinEntry * | (register, 0x4000, 8) |
| pTVar36 | TriBinEntry * | (register, 0x4000, 8) |
| pTVar36 | TriBinEntry * | (register, 0x4000, 8) |
| pTVar36 | TriBinEntry * | (register, 0x4000, 8) |
| pTVar36 | TriBinEntry * | (register, 0x4000, 8) |
| pRVar14 | RwFreeList * | (register, 0x4000, 8) |
| puVar13 | undefined8 * | (register, 0x4000, 8) |
| plVar12 | long * | (register, 0x4000, 8) |
| __base | long * | (register, 0x4000, 8) |
| pRVar16 | RwUInt16 * | (register, 0x4000, 8) |
| pRVar16 | RwUInt16 * | (register, 0x4000, 8) |
| pRVar16 | RwUInt16 * | (register, 0x4000, 8) |
| pRVar16 | RwUInt16 * | (register, 0x4000, 8) |
| pRVar16 | RwUInt16 * | (register, 0x4000, 8) |
| pRVar16 | RwUInt16 * | (register, 0x4000, 8) |
| strip | TriStripListEntry * | (register, 0x4000, 8) |
| ppTVar15 | TriBinEntry * * | (register, 0x4000, 8) |
| triList | RpBuildMeshTriangle * | (register, 0x4000, 8) |
| plVar19 | long * | (register, 0x4000, 8) |
| pTVar18 | TriStripListEntry * | (register, 0x4000, 8) |
| pTVar18 | TriStripListEntry * | (register, 0x4000, 8) |
| TVar17 | /DWARF/bameshop.cpp/TriStripList pack() Structure TriStripList {    0   TriStripListEntry *   8   head   "" } Length: 8 Alignment: 8  | (register, 0x4000, 8) |
| strip_00 | TriStripListEntry * | (register, 0x4000, 8) |
| pRVar20 | RpMeshHeader * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| alStack_80 | (unique, 0x1000044c, 8) | 0x3c1024 | INDIRECT@0x3c1038, INDIRECT@0x3c1048 |
| alStack_80 | (unique, 0x10000cbe, 8) | 0x3c116c | INDIRECT@0x3c1184, MULTIEQUAL@0x3c11bc |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | 0x3c065c | INDIRECT@0x3c066c |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | 0x3c06e4 | INDIRECT@0x3c0714 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | 0x3c0720 | INDIRECT@0x3c0748 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | 0x3c07fc | MULTIEQUAL@0x3c0be0, INDIRECT@0x3c081c |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | 0x3c0be0 | MULTIEQUAL@0x3c0be0, INDIRECT@0x3c0d08 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | 0x3c0f94 | MULTIEQUAL@0x3c07fc, MULTIEQUAL@0x3c0fb4 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | 0x3c0fb4 | INDIRECT@0x3c0fc0 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | 0x3c1070 | INDIRECT@0x3c1080 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | 0x3c10a0 | INDIRECT@0x3c10a4 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | 0x3c10d4 | INDIRECT@0x3c10e8 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | 0x3c11bc | INDIRECT@0x3c11c8 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | 0x3c11e8 | INDIRECT@0x3c1200 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | 0x3c1320 | INDIRECT@0x3c1350 |
| alStack_80 | (stack, 0xffffffffffffff80, 8) | 0x3c137c | INDIRECT@0x3c1388 |
| lVar30 | (register, 0x4040, 8) | 0x3c12a8 | PTRADD@0x3c12a8, INT_SUB@0x3c12ac |
| lVar30 | (register, 0x4040, 8) | 0x3c12a0 | MULTIEQUAL@0x3c12a8 |
| lVar30 | (register, 0x4048, 8) | 0x3c04a0 | INT_NOTEQUAL@0x3c04b8 |
| lVar30 | (register, 0x4048, 8) | 0x3c04e8 | INT_NOTEQUAL@0x3c04f4 |
| uVar29 | (register, 0x4048, 4) | 0x3c0d84 | INT_2COMP@0x3c0d84 |
| iVar28 | (register, 0x4048, 4) | 0x3c0d7c | INT_EQUAL@0x3c0d7c |
| iVar28 | (register, 0x4058, 4) | 0x3c1260 | INT_ADD@0x3c1280 |
| uVar35 | (register, 0x4050, 8) | 0x3c04e8 | PTRADD@0x3c04e8, INT_ADD@0x3c04ec |
| uVar35 | (register, 0x4098, 8) | 0x3c05a0 | SUBPIECE@0x3c05a0, INT_MULT@0x3c0578 |
| uVar35 | (register, 0x40b0, 8) | 0x3c1320 | INT_SUB@0x3c1370 |
| uVar35 | (register, 0x40c0, 8) | 0x3c065c | INT_MULT@0x3c0664, INT_MULT@0x3c10d0, INT_ADD@0x3c11d4 |
| iVar34 | (register, 0x4050, 4) | 0x3c1260 | INT_ADD@0x3c127c |
| ppEVar33 | (register, 0x4048, 8) | 0x3c0c70 | LOAD@0x3c0c74 |
| uVar32 | (unique, 0x10000f17, 8) | 0x3c08a8 | COPY@0x3c08a8 |
| uVar32 | (register, 0x4048, 8) | 0x3c0be0 | INT_SUB@0x3c0be4 |
| lVar39 | (register, 0x4040, 8) | 0x3c08fc | INT_NOTEQUAL@0x3c09c8, INT_EQUAL@0x3c09b0, INT_ADD@0x3c09b4, INT_NOTEQUAL@0x3c0b1c, INT... |
| lVar39 | (register, 0x4040, 8) | 0x3c08dc | INT_ADD@0x3c08dc, MULTIEQUAL@0x3c08fc |
| lVar39 | (register, 0x4040, 8) | 0x3c08f8 | MULTIEQUAL@0x3c08fc |
| lVar39 | (register, 0x4040, 8) | 0x3c12b0 | INT_ADD@0x3c12b4 |
| lVar39 | (register, 0x4060, 8) | 0x3c04a0 | INT_ADD@0x3c04a8 |
| lVar39 | (register, 0x4078, 8) | 0x3c1260 | INT_ADD@0x3c1264 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x3c065c | COPY@0x3c0680, MULTIEQUAL@0x3c06ac |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x3c06ac | MULTIEQUAL@0x3c065c |
| lVar38 | (register, 0x4058, 8) | 0x3c0994 | INT_NOTEQUAL@0x3c0a58, INT_EQUAL@0x3c0a40, INT_ADD@0x3c0a44, INT_NOTEQUAL@0x3c0ac0, INT... |
| lVar38 | (register, 0x4058, 8) | 0x3c0974 | INT_ADD@0x3c0974, MULTIEQUAL@0x3c0994 |
| lVar38 | (register, 0x4058, 8) | 0x3c0990 | MULTIEQUAL@0x3c0994 |
| pTVar36 | (register, 0x4000, 8) | 0x3c0c88 | PTRSUB@0x3c0c8c, CALL@0x3c0d08 |
| pTVar36 | (register, 0x4000, 8) | 0x3c0c70 | MULTIEQUAL@0x3c0c88 |
| pTVar36 | (register, 0x4050, 8) | 0x3c0708 | PTRSUB@0x3c0708, CAST@0x3c0714, PTRSUB@0x3c0718 |
| iVar43 | (unique, 0x34700, 4) | 0x3c04bc | MULTIEQUAL@0x3c04a0, INT_ADD@0x3c04cc |
| iVar43 | (unique, 0x3b200, 4) | 0x3c0630 | COPY@0x3c0bd4 |
| iVar43 | (register, 0x4070, 4) | 0x3c1260 | INT_ADD@0x3c1274 |
| iVar43 | (register, 0x4078, 4) | 0x3c04a0 | INT_ADD@0x3c04bc, MULTIEQUAL@0x3c04bc |
| bVar42 | (register, 0x4070, 1) | 0x3c0adc | INT_LESS@0x3c0ae4 |
| bVar42 | (register, 0x4070, 1) | 0x3c0ad8 | MULTIEQUAL@0x3c0adc |
| bVar42 | (register, 0x4070, 1) | 0x3c0aac | MULTIEQUAL@0x3c0adc |
| lVar41 | (register, 0x4068, 8) | 0x3c0a24 | INT_NOTEQUAL@0x3c0ad4, INT_EQUAL@0x3c0aa8, INT_ADD@0x3c0aac, INT_NOTEQUAL@0x3c07d8, INT... |
| lVar41 | (register, 0x4068, 8) | 0x3c0a04 | INT_ADD@0x3c0a04, MULTIEQUAL@0x3c0a24 |
| lVar41 | (register, 0x4068, 8) | 0x3c0a20 | MULTIEQUAL@0x3c0a24 |
| iVar40 | (unique, 0x34700, 4) | 0x3c04c4 | MULTIEQUAL@0x3c04a0, INT_ADD@0x3c04cc |
| iVar40 | (register, 0x4060, 4) | 0x3c1260 | INT_ADD@0x3c1278 |
| iVar40 | (register, 0x4068, 4) | 0x3c04a0 | INT_ADD@0x3c04c4, MULTIEQUAL@0x3c04c4 |
| iVar40 | (register, 0x40a8, 4) | 0x3c0be0 | COPY@0x3c0bf0, INT_ADD@0x3c0bf8, INT_NOTEQUAL@0x3c0c04, INT_NOTEQUAL@0x3c0c0c, INT_NOTE... |
| __dest | (register, 0x40a0, 8) | 0x3c1320 | STORE@0x3c1320, CALL@0x3c1350, CAST@0x3c1364 |
| pEVar46 | (unique, 0x10000464, 8) | 0x3c1024 | INT_NOTEQUAL@0x3c1024, PTRSUB@0x3c102c |
| uVar44 | (register, 0x4098, 4) | 0x3c05cc | INT_SUB@0x3c05cc, INT_EQUAL@0x3c0624, INT_ZEXT@0x3c0648 |
| uVar50 | (register, 0x40b8, 8) | 0x3c11e8 | SUBPIECE@0x3c120c, INT_AND@0x3c120c, INT_AND@0x3c120c, INT_AND@0x3c1238, INT_AND@0x3c12... |
| uVar50 | (register, 0x40b8, 8) | 0x3c11bc | MULTIEQUAL@0x3c065c, MULTIEQUAL@0x3c11e8 |
| uVar50 | (register, 0x40b8, 8) | 0x3c10d4 | SUBPIECE@0x3c114c |
| uVar50 | (register, 0x40b8, 8) | 0x3c065c | MULTIEQUAL@0x3c10d4, MULTIEQUAL@0x3c11bc |
| local_a0 | (unique, 0x1000042c, 8) | 0x3c1024 | INDIRECT@0x3c1038, INDIRECT@0x3c1048 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c065c | INDIRECT@0x3c066c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c07fc | INDIRECT@0x3c081c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c0be0 | COPY@0x3c0bf0, INDIRECT@0x3c0d08 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c0f94 | MULTIEQUAL@0x3c07fc, COPY@0x3c0fa0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c1070 | INDIRECT@0x3c1080 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c10a0 | INDIRECT@0x3c10a4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c10d4 | INDIRECT@0x3c10e8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c11bc | INDIRECT@0x3c11c8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c11e8 | INDIRECT@0x3c1200 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c1320 | INDIRECT@0x3c1350 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c137c | INDIRECT@0x3c1388 |
| uVar49 | (unique, 0x34700, 4) | 0x3c04f8 | MULTIEQUAL@0x3c04e8, MULTIEQUAL@0x3c0508 |
| uVar49 | (unique, 0x100003bd, 4) | 0x3c07fc | INT_ADD@0x3c07f8 |
| uVar49 | (unique, 0x100003c1, 4) | 0x3c0f94 | INT_ADD@0x3c0f90 |
| uVar49 | (register, 0x4040, 4) | 0x3c041c | INT_ZEXT@0x3c0420, INT_ZEXT@0x3c0424, INT_ADD@0x3c042c |
| uVar49 | (register, 0x4040, 4) | 0x3c0684 | INT_ZEXT@0x3c068c, INT_ADD@0x3c0694 |
| uVar49 | (register, 0x4048, 4) | 0x3c05a4 | INT_LESSEQUAL@0x3c05a4, INT_ZEXT@0x3c05ac, INT_ADD@0x3c05b0 |
| uVar49 | (register, 0x4048, 4) | 0x3c05a0 | MULTIEQUAL@0x3c05a4 |
| uVar49 | (register, 0x4060, 4) | 0x3c0508 | INT_ZEXT@0x3c0510 |
| uVar49 | (register, 0x4060, 4) | 0x3c04e8 | INT_ADD@0x3c04f8, MULTIEQUAL@0x3c04f8 |
| local_b8 | (register, 0x4058, 8) | 0x3c07fc | MULTIEQUAL@0x3c07fc, MULTIEQUAL@0x3c0be0 |
| local_b8 | (register, 0x40b0, 8) | 0x3c0c88 | MULTIEQUAL@0x3c07fc, MULTIEQUAL@0x3c0be0, MULTIEQUAL@0x3c0be0, PTRSUB@0x3c0d24, PTRSUB@... |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3c0be0 | MULTIEQUAL@0x3c0be0, MULTIEQUAL@0x3c0c88 |
| uVar48 | (unique, 0x1000041e, 4) | 0x3c0eb4 | INT_LESS@0x3c0eb0, INT_SUB@0x3c0ebc |
| uVar48 | (register, 0x40b0, 4) | 0x3c0b90 | INT_ADD@0x3c0b94, INT_ADD@0x3c0b9c, COPY@0x3c0bd4, COPY@0x3c0c04 |
| local_b0 | (register, 0x40a0, 8) | 0x3c0c88 | MULTIEQUAL@0x3c07fc, MULTIEQUAL@0x3c0be0, MULTIEQUAL@0x3c0be0, CALL@0x3c0d20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x3c07fc | MULTIEQUAL@0x3c07fc, MULTIEQUAL@0x3c0be0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x3c0be0 | MULTIEQUAL@0x3c0be0, MULTIEQUAL@0x3c0c88 |
| pRVar47 | (register, 0x40a8, 8) | 0x3c1320 | CAST@0x3c1320, PTRSUB@0x3c1330, PTRSUB@0x3c133c, PTRSUB@0x3c1358, PTRADD@0x3c1374 |
| uVar54 | (register, 0x40e0, 4) | 0x3c0be0 | COPY@0x3c0bf0, INT_LESSEQUAL@0x3c0d9c, COPY@0x3c0da0, INT_LESSEQUAL@0x3c0e2c, COPY@0x3c... |
| local_68 | (unique, 0x1000046c, 8) | 0x3c1024 | INDIRECT@0x3c1038, INDIRECT@0x3c1048 |
| local_68 | (unique, 0x10000cd6, 8) | 0x3c116c | INDIRECT@0x3c1184, MULTIEQUAL@0x3c11bc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c065c | INDIRECT@0x3c066c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c06e4 | INDIRECT@0x3c0714 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c0720 | INDIRECT@0x3c0748 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c07fc | MULTIEQUAL@0x3c0be0, INDIRECT@0x3c081c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c0be0 | MULTIEQUAL@0x3c0be0, INDIRECT@0x3c0d08 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c0f94 | MULTIEQUAL@0x3c07fc, MULTIEQUAL@0x3c0fb4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c0fb4 | INDIRECT@0x3c0fc0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c1070 | INDIRECT@0x3c1080 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c10a0 | INDIRECT@0x3c10a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c10d4 | INDIRECT@0x3c10e8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c11bc | INDIRECT@0x3c11c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c11e8 | INDIRECT@0x3c1200 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c1320 | INDIRECT@0x3c1350 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c137c | INDIRECT@0x3c1388 |
| uVar53 | (register, 0x40d8, 4) | 0x3c0be0 | COPY@0x3c0bf0, COPY@0x3c0c20, COPY@0x3c0da0, COPY@0x3c0e30 |
| local_98 | (unique, 0x10000434, 8) | 0x3c1024 | INDIRECT@0x3c1038, INDIRECT@0x3c1048 |
| local_98 | (unique, 0x10000ca6, 8) | 0x3c116c | INDIRECT@0x3c1184, MULTIEQUAL@0x3c11bc |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c065c | INDIRECT@0x3c066c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c07fc | MULTIEQUAL@0x3c0be0, INDIRECT@0x3c081c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c0be0 | MULTIEQUAL@0x3c0be0, INDIRECT@0x3c0d08 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c0f94 | MULTIEQUAL@0x3c07fc, MULTIEQUAL@0x3c0fb4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c0fb4 | INDIRECT@0x3c0fc0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c1070 | INDIRECT@0x3c1080 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c10a0 | INDIRECT@0x3c10a4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c10d4 | INDIRECT@0x3c10e8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c11bc | INDIRECT@0x3c11c8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c11e8 | INDIRECT@0x3c1200 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c1320 | INDIRECT@0x3c1350 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x3c137c | INDIRECT@0x3c1388 |
| uVar52 | (unique, 0x10000474, 4) | 0x3c0da0 | COPY@0x3c0dac |
| uVar52 | (unique, 0x10000478, 4) | 0x3c0e30 | COPY@0x3c0e3c |
| uVar52 | (register, 0x40c8, 4) | 0x3c0c24 | INT_EQUAL@0x3c0c24, INT_EQUAL@0x3c0c28, INT_EQUAL@0x3c0c30, INT_REM@0x3c0ca4, INT_ADD@0... |
| TVar51 | (unique, 0x10001077, 8) | 0x3c0fb4 | COPY@0x3c0fb4 |
| TVar51 | (register, 0x40c0, 8) | 0x3c07fc | INT_EQUAL@0x3c07fc, PTRSUB@0x3c0808, PTRSUB@0x3c086c, PTRSUB@0x3c086c, PTRSUB@0x3c0870 |
| local_88 | (unique, 0x10000444, 8) | 0x3c1024 | INDIRECT@0x3c1038, INDIRECT@0x3c1048 |
| local_88 | (unique, 0x10000cb6, 8) | 0x3c116c | INDIRECT@0x3c1184, MULTIEQUAL@0x3c11bc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c065c | INDIRECT@0x3c066c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c06e4 | INDIRECT@0x3c0714 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c0720 | INDIRECT@0x3c0748 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c07fc | INDIRECT@0x3c081c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c0be0 | MULTIEQUAL@0x3c0be0, INDIRECT@0x3c0d08 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c0f94 | MULTIEQUAL@0x3c07fc, COPY@0x3c0fa0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c1070 | INDIRECT@0x3c1080 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c10a0 | INDIRECT@0x3c10a4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c10d4 | INDIRECT@0x3c10e8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c11bc | INDIRECT@0x3c11c8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c11e8 | INDIRECT@0x3c1200 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c1320 | INDIRECT@0x3c1350 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x3c137c | INDIRECT@0x3c1388 |
| pTVar55 | (register, 0x40e0, 8) | 0x3c07fc | STORE@0x3c0f48, STORE@0x3c0e70, STORE@0x3c0828 |
| bVar7 | (unique, 0x10000c99, 1) | 0x3c07e0 | INT_ADD@0x3c0b70 |
| bVar7 | (register, 0x4058, 1) | 0x3c0940 | INT_ADD@0x3c0940 |
| bVar7 | (register, 0x4058, 1) | 0x3c0b08 | INT_ADD@0x3c0b18 |
| bVar7 | (register, 0x4068, 1) | 0x3c08fc | INT_ADD@0x3c08fc |
| bVar7 | (register, 0x4070, 1) | 0x3c0994 | INT_ADD@0x3c0994 |
| bVar7 | (register, 0x4070, 1) | 0x3c09d0 | INT_ADD@0x3c09d0 |
| bVar7 | (register, 0x4078, 1) | 0x3c0a24 | INT_ADD@0x3c0a24 |
| bVar7 | (register, 0x4078, 1) | 0x3c0a60 | INT_ADD@0x3c0a60 |
| bVar7 | (register, 0x4080, 1) | 0x3c0acc | INT_ADD@0x3c0ad0 |
| bVar6 | (unique, 0x10000c95, 1) | 0x3c07e0 | INT_ADD@0x3c0b70 |
| bVar6 | (register, 0x4050, 1) | 0x3c092c | INT_ADD@0x3c0940 |
| bVar6 | (register, 0x4050, 1) | 0x3c0af8 | INT_ADD@0x3c0b18 |
| bVar6 | (register, 0x4050, 1) | 0x3c0b54 | MULTIEQUAL@0x3c07e0 |
| bVar6 | (register, 0x4050, 1) | 0x3c07dc | MULTIEQUAL@0x3c07e0 |
| bVar6 | (register, 0x4058, 1) | 0x3c08fc | INT_ADD@0x3c08fc |
| bVar6 | (register, 0x4058, 1) | 0x3c08dc | MULTIEQUAL@0x3c08fc |
| bVar6 | (register, 0x4058, 1) | 0x3c08f8 | MULTIEQUAL@0x3c08fc |
| bVar6 | (register, 0x4068, 1) | 0x3c0994 | INT_ADD@0x3c0994 |
| bVar6 | (register, 0x4068, 1) | 0x3c0974 | MULTIEQUAL@0x3c0994 |
| bVar6 | (register, 0x4068, 1) | 0x3c0990 | MULTIEQUAL@0x3c0994 |
| bVar6 | (register, 0x4068, 1) | 0x3c09d0 | INT_ADD@0x3c09d0 |
| bVar6 | (register, 0x4068, 1) | 0x3c09b4 | MULTIEQUAL@0x3c09d0 |
| bVar6 | (register, 0x4068, 1) | 0x3c09cc | MULTIEQUAL@0x3c09d0 |
| bVar6 | (register, 0x4070, 1) | 0x3c0a24 | INT_ADD@0x3c0a24 |
| bVar6 | (register, 0x4070, 1) | 0x3c0a04 | MULTIEQUAL@0x3c0a24 |
| bVar6 | (register, 0x4070, 1) | 0x3c0a20 | MULTIEQUAL@0x3c0a24 |
| bVar6 | (register, 0x4070, 1) | 0x3c0a60 | INT_ADD@0x3c0a60 |
| bVar6 | (register, 0x4070, 1) | 0x3c0a44 | MULTIEQUAL@0x3c0a60 |
| bVar6 | (register, 0x4070, 1) | 0x3c0a5c | MULTIEQUAL@0x3c0a60 |
| bVar6 | (register, 0x4070, 1) | 0x3c0acc | INT_ADD@0x3c0ad0 |
| bVar6 | (register, 0x4070, 1) | 0x3c0a98 | INT_ADD@0x3c0aa4 |
| bVar6 | (register, 0x4070, 1) | 0x3c0a88 | MULTIEQUAL@0x3c0acc, MULTIEQUAL@0x3c0a98 |
| bVar6 | (register, 0x4070, 1) | 0x3c0ac4 | MULTIEQUAL@0x3c0acc, MULTIEQUAL@0x3c0a98 |
| bVar6 | (register, 0x4080, 1) | 0x3c0adc | INT_ADD@0x3c0adc |
| TVar5 | (unique, 0x10000c9e, 8) | 0x3c116c | INT_NOTEQUAL@0x3c116c, COPY@0x3c116c, PTRSUB@0x3c1170, PTRSUB@0x3c1180, PTRSUB@0x3c1188... |
| RVar11 | (register, 0x40a8, 4) | 0x3c12b0 | INT_ADD@0x3c12c4 |
| RVar11 | (register, 0x40a8, 4) | 0x3c12a8 | MULTIEQUAL@0x3c12b0 |
| RVar11 | (register, 0x40a8, 4) | 0x3c12cc | STORE@0x3c12f4 |
| RVar10 | (register, 0x4000, 4) | 0x3c12b0 | INT_ADD@0x3c12bc |
| RVar10 | (register, 0x4000, 4) | 0x3c12a8 | MULTIEQUAL@0x3c12b0 |
| RVar10 | (register, 0x4000, 4) | 0x3c12cc | CALL@0x3c12cc |
| bVar9 | (register, 0x4040, 1) | 0x3c0b2c | INT_ADD@0x3c0b2c |
| bVar9 | (register, 0x4040, 1) | 0x3c0b84 | INT_ADD@0x3c0b84 |
| bVar9 | (register, 0x4078, 1) | 0x3c0adc | INT_ADD@0x3c0adc |
| bVar9 | (register, 0x4078, 1) | 0x3c0aac | MULTIEQUAL@0x3c0adc |
| bVar9 | (register, 0x4078, 1) | 0x3c0ad8 | MULTIEQUAL@0x3c0adc |
| bVar8 | (register, 0x4048, 1) | 0x3c0b18 | INT_ADD@0x3c0b2c |
| bVar8 | (register, 0x4048, 1) | 0x3c0b70 | INT_ADD@0x3c0b84 |
| bVar8 | (register, 0x4080, 1) | 0x3c0a98 | INT_ADD@0x3c0aa4 |
| plVar12 | (unique, 0x100003b5, 8) | 0x3c04a0 | PTRADD@0x3c0498, PTRADD@0x3c04a0 |
| pRVar16 | (unique, 0x10000423, 8) | 0x3c0eb4 | PTRADD@0x3c0ec8, PTRADD@0x3c0efc |
| plVar19 | (register, 0x4048, 8) | 0x3c12b0 | PTRADD@0x3c12b0, LOAD@0x3c12b0 |
| plVar19 | (register, 0x4050, 8) | 0x3c0684 | PTRADD@0x3c0684, LOAD@0x3c0684 |
| plVar19 | (register, 0x4068, 8) | 0x3c1260 | PTRADD@0x3c1260, LOAD@0x3c1260, PTRADD@0x3c1268 |
| plVar19 | (register, 0x40b8, 8) | 0x3c1320 | LOAD@0x3c1324, LOAD@0x3c1334, LOAD@0x3c1340, LOAD@0x3c135c, PTRADD@0x3c136c, STORE@0x3c... |
| pTVar18 | (register, 0x40e0, 8) | 0x3c0f94 | COPY@0x3c0fa0 |
| TVar17 | (unique, 0x1000104f, 8) | 0x3c0fb4 | COPY@0x3c0fb4 |
| TVar17 | (register, 0x4098, 8) | 0x3c07fc | COPY@0x3c0bd4 |
| TVar17 | (register, 0x4098, 8) | 0x3c10d4 | PTRSUB@0x3c10d8, PTRSUB@0x3c10f8, PTRSUB@0x3c1108, PTRSUB@0x3c1124, PTRSUB@0x3c1154 |
| uVar23 | (register, 0x4040, 8) | 0x3c06e4 | INT_SUB@0x3c070c |
| uVar23 | (register, 0x4040, 8) | 0x3c1124 | INT_MULT@0x3c112c, PTRADD@0x3c1134, SUBPIECE@0x3c1138 |
| uVar23 | (register, 0x40a0, 8) | 0x3c1070 | INT_SUB@0x3c1084 |
| uVar21 | (unique, 0x3b200, 4) | 0x3c0da0 | COPY@0x3c0dac |
| uVar21 | (unique, 0x3b200, 4) | 0x3c0e30 | COPY@0x3c0e3c |
| uVar21 | (register, 0x4040, 4) | 0x3c0d84 | INT_EQUAL@0x3c0d88 |
| uVar21 | (register, 0x4040, 4) | 0x3c0d48 | MULTIEQUAL@0x3c0d7c, MULTIEQUAL@0x3c0d84 |
| uVar21 | (register, 0x4040, 4) | 0x3c0d7c | MULTIEQUAL@0x3c0d84 |
| uVar21 | (register, 0x4040, 4) | 0x3c0d6c | MULTIEQUAL@0x3c0d7c, MULTIEQUAL@0x3c0d84 |
| uVar27 | (register, 0x4040, 4) | 0x3c05cc | INT_SUB@0x3c05e0 |
| uVar27 | (register, 0x4040, 4) | 0x3c05a0 | INT_SUB@0x3c05a0, MULTIEQUAL@0x3c05cc |
| uVar27 | (register, 0x4048, 4) | 0x3c0448 | INT_ZEXT@0x3c044c |
| uVar27 | (register, 0x40d0, 4) | 0x3c06ac | CALL@0x3c06d0, INT_NOTEQUAL@0x3c06d8, INT_ZEXT@0x3c06e0, INT_MULT@0x3c0750, INT_NOTEQUA... |
| ppEVar26 | (register, 0x4040, 8) | 0x3c0c70 | LOAD@0x3c0c70 |
| ppTVar25 | (register, 0x4040, 8) | 0x3c0be0 | PTRADD@0x3c0be0, LOAD@0x3c0be0 |
| ppTVar25 | (register, 0x4048, 8) | 0x3c06e4 | LOAD@0x3c06e4, LOAD@0x3c06f4, LOAD@0x3c0704, PTRADD@0x3c0710 |
| ppTVar25 | (register, 0x40a8, 8) | 0x3c1070 | LOAD@0x3c1074, PTRADD@0x3c1088, STORE@0x3c1088 |

### SSA Def-Use Graph

Nodes: 761 | Edges: 2042

## Decompiler AST

Nodes: 4941 | Edges: 4940

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c03c4 | — |
| block_1 | BlockNode | B1 | 0x3c043c | — |
| block_2 | BlockNode | B2 | 0x3c0410 | — |
| block_3 | BlockNode | B3 | 0x3c0444 | — |
| block_4 | BlockNode | B4 | 0x3c0418 | — |
| block_5 | BlockNode | B5 | 0x3c041c | — |
| block_6 | BlockNode | B6 | 0x3c0448 | — |
| block_7 | BlockNode | B7 | 0x3c04d8 | — |
| block_8 | BlockNode | B8 | 0x3c046c | — |
| block_9 | BlockNode | B9 | 0x3c0480 | — |
| block_10 | BlockNode | B10 | 0x3c04e0 | — |
| block_11 | BlockNode | B11 | 0x3c0490 | — |
| block_12 | BlockNode | B12 | 0x3c04a0 | — |
| block_13 | BlockNode | B13 | 0x3c04bc | — |
| block_14 | BlockNode | B14 | 0x3c04bc | — |
| block_15 | BlockNode | B15 | 0x3c04c4 | — |
| block_16 | BlockNode | B16 | 0x3c04c4 | — |
| block_17 | BlockNode | B17 | 0x3c04cc | — |
| block_18 | BlockNode | B18 | 0x3c04e8 | — |
| block_19 | BlockNode | B19 | 0x3c04f8 | — |
| block_20 | BlockNode | B20 | 0x3c04f8 | — |
| block_21 | BlockNode | B21 | 0x3c0508 | — |
| block_22 | BlockNode | B22 | 0x3c055c | — |
| block_23 | BlockNode | B23 | 0x3c05a0 | — |
| block_24 | BlockNode | B24 | 0x3c05a4 | — |
| block_25 | BlockNode | B25 | 0x3c05ac | — |
| block_26 | BlockNode | B26 | 0x3c0570 | — |
| block_27 | BlockNode | B27 | 0x3c0568 | — |
| block_28 | BlockNode | B28 | 0x3c05cc | — |
| block_29 | BlockNode | B29 | 0x3c0628 | — |
| block_30 | BlockNode | B30 | 0x3c0630 | — |
| block_31 | BlockNode | B31 | 0x3c0630 | — |
| block_32 | BlockNode | B32 | 0x3c065c | — |
| block_33 | BlockNode | B33 | 0x3c06a8 | — |
| block_34 | BlockNode | B34 | 0x3c067c | — |
| block_35 | BlockNode | B35 | 0x3c0684 | — |
| block_36 | BlockNode | B36 | 0x3c06ac | — |
| block_37 | BlockNode | B37 | 0x3c06dc | — |
| block_38 | BlockNode | B38 | 0x3c06e4 | — |
| block_39 | BlockNode | B39 | 0x3c0700 | — |
| block_40 | BlockNode | B40 | 0x3c0708 | — |
| block_41 | BlockNode | B41 | 0x3c0720 | — |
| block_42 | BlockNode | B42 | 0x3c07b4 | — |
| block_43 | BlockNode | B43 | 0x3c07fc | — |
| block_44 | BlockNode | B44 | 0x3c0898 | — |
| block_45 | BlockNode | B45 | 0x3c08a8 | — |
| block_46 | BlockNode | B46 | 0x3c08b8 | — |
| block_47 | BlockNode | B47 | 0x3c08ec | — |
| block_48 | BlockNode | B48 | 0x3c08c8 | — |
| block_49 | BlockNode | B49 | 0x3c08dc | — |
| block_50 | BlockNode | B50 | 0x3c08f8 | — |
| block_51 | BlockNode | B51 | 0x3c08fc | — |
| block_52 | BlockNode | B52 | 0x3c0914 | — |
| block_53 | BlockNode | B53 | 0x3c0920 | — |
| block_54 | BlockNode | B54 | 0x3c092c | — |
| block_55 | BlockNode | B55 | 0x3c0934 | — |
| block_56 | BlockNode | B56 | 0x3c0940 | — |
| block_57 | BlockNode | B57 | 0x3c094c | — |
| block_58 | BlockNode | B58 | 0x3c0954 | — |
| block_59 | BlockNode | B59 | 0x3c0984 | — |
| block_60 | BlockNode | B60 | 0x3c0960 | — |
| block_61 | BlockNode | B61 | 0x3c0974 | — |
| block_62 | BlockNode | B62 | 0x3c0990 | — |
| block_63 | BlockNode | B63 | 0x3c0994 | — |
| block_64 | BlockNode | B64 | 0x3c09a0 | — |
| block_65 | BlockNode | B65 | 0x3c09c4 | — |
| block_66 | BlockNode | B66 | 0x3c09a4 | — |
| block_67 | BlockNode | B67 | 0x3c09b4 | — |
| block_68 | BlockNode | B68 | 0x3c09cc | — |
| block_69 | BlockNode | B69 | 0x3c09d0 | — |
| block_70 | BlockNode | B70 | 0x3c09dc | — |
| block_71 | BlockNode | B71 | 0x3c09e4 | — |
| block_72 | BlockNode | B72 | 0x3c0a14 | — |
| block_73 | BlockNode | B73 | 0x3c09f0 | — |
| block_74 | BlockNode | B74 | 0x3c0a04 | — |
| block_75 | BlockNode | B75 | 0x3c0a20 | — |
| block_76 | BlockNode | B76 | 0x3c0a24 | — |
| block_77 | BlockNode | B77 | 0x3c0a30 | — |
| block_78 | BlockNode | B78 | 0x3c0a54 | — |
| block_79 | BlockNode | B79 | 0x3c0a34 | — |
| block_80 | BlockNode | B80 | 0x3c0a44 | — |
| block_81 | BlockNode | B81 | 0x3c0a5c | — |
| block_82 | BlockNode | B82 | 0x3c0a60 | — |
| block_83 | BlockNode | B83 | 0x3c0a6c | — |
| block_84 | BlockNode | B84 | 0x3c0a74 | — |
| block_85 | BlockNode | B85 | 0x3c0abc | — |
| block_86 | BlockNode | B86 | 0x3c0a78 | — |
| block_87 | BlockNode | B87 | 0x3c0a88 | — |
| block_88 | BlockNode | B88 | 0x3c0ac4 | — |
| block_89 | BlockNode | B89 | 0x3c0acc | — |
| block_90 | BlockNode | B90 | 0x3c0a98 | — |
| block_91 | BlockNode | B91 | 0x3c0aac | — |
| block_92 | BlockNode | B92 | 0x3c0ad8 | — |
| block_93 | BlockNode | B93 | 0x3c0adc | — |
| block_94 | BlockNode | B94 | 0x3c0ae8 | — |
| block_95 | BlockNode | B95 | 0x3c0aec | — |
| block_96 | BlockNode | B96 | 0x3c0af8 | — |
| block_97 | BlockNode | B97 | 0x3c0afc | — |
| block_98 | BlockNode | B98 | 0x3c0b08 | — |
| block_99 | BlockNode | B99 | 0x3c0b0c | — |
| block_100 | BlockNode | B100 | 0x3c0b18 | — |
| block_101 | BlockNode | B101 | 0x3c0b20 | — |
| block_102 | BlockNode | B102 | 0x3c0b2c | — |
| block_103 | BlockNode | B103 | 0x3c0b38 | — |
| block_104 | BlockNode | B104 | 0x3c0b40 | — |
| block_105 | BlockNode | B105 | 0x3c07d4 | — |
| block_106 | BlockNode | B106 | 0x3c0b44 | — |
| block_107 | BlockNode | B107 | 0x3c0b54 | — |
| block_108 | BlockNode | B108 | 0x3c07dc | — |
| block_109 | BlockNode | B109 | 0x3c07e0 | — |
| block_110 | BlockNode | B110 | 0x3c0b64 | — |
| block_111 | BlockNode | B111 | 0x3c0b70 | — |
| block_112 | BlockNode | B112 | 0x3c0b78 | — |
| block_113 | BlockNode | B113 | 0x3c0b84 | — |
| block_114 | BlockNode | B114 | 0x3c0b90 | — |
| block_115 | BlockNode | B115 | 0x3c0be0 | — |
| block_116 | BlockNode | B116 | 0x3c0bf4 | — |
| block_117 | BlockNode | B117 | 0x3c0c08 | — |
| block_118 | BlockNode | B118 | 0x3c0c14 | — |
| block_119 | BlockNode | B119 | 0x3c0c20 | — |
| block_120 | BlockNode | B120 | 0x3c0c24 | — |
| block_121 | BlockNode | B121 | 0x3c0c60 | — |
| block_122 | BlockNode | B122 | 0x3c0c28 | — |
| block_123 | BlockNode | B123 | 0x3c0c4c | — |
| block_124 | BlockNode | B124 | 0x3c0c30 | — |
| block_125 | BlockNode | B125 | 0x3c0c38 | — |
| block_126 | BlockNode | B126 | 0x3c0c70 | — |
| block_127 | BlockNode | B127 | 0x3c0c7c | — |
| block_128 | BlockNode | B128 | 0x3c0c88 | — |
| block_129 | BlockNode | B129 | 0x3c0d5c | — |
| block_130 | BlockNode | B130 | 0x3c0d60 | — |
| block_131 | BlockNode | B131 | 0x3c0d6c | — |
| block_132 | BlockNode | B132 | 0x3c0d78 | — |
| block_133 | BlockNode | B133 | 0x3c0d38 | — |
| block_134 | BlockNode | B134 | 0x3c0d3c | — |
| block_135 | BlockNode | B135 | 0x3c0d48 | — |
| block_136 | BlockNode | B136 | 0x3c0d54 | — |
| block_137 | BlockNode | B137 | 0x3c0d7c | — |
| block_138 | BlockNode | B138 | 0x3c0d84 | — |
| block_139 | BlockNode | B139 | 0x3c0d94 | — |
| block_140 | BlockNode | B140 | 0x3c0d9c | — |
| block_141 | BlockNode | B141 | 0x3c0da0 | — |
| block_142 | BlockNode | B142 | 0x3c0db0 | — |
| block_143 | BlockNode | B143 | 0x3c0db4 | — |
| block_144 | BlockNode | B144 | 0x3c0e08 | — |
| block_145 | BlockNode | B145 | 0x3c0e28 | — |
| block_146 | BlockNode | B146 | 0x3c0e2c | — |
| block_147 | BlockNode | B147 | 0x3c0e30 | — |
| block_148 | BlockNode | B148 | 0x3c0e40 | — |
| block_149 | BlockNode | B149 | 0x3c0eb4 | — |
| block_150 | BlockNode | B150 | 0x3c0eb8 | — |
| block_151 | BlockNode | B151 | 0x3c0ef0 | — |
| block_152 | BlockNode | B152 | 0x3c0f94 | — |
| block_153 | BlockNode | B153 | 0x3c0800 | — |
| block_154 | BlockNode | B154 | 0x3c0878 | — |
| block_155 | BlockNode | B155 | 0x3c087c | — |
| block_156 | BlockNode | B156 | 0x3c0fb4 | — |
| block_157 | BlockNode | B157 | 0x3c1024 | — |
| block_158 | BlockNode | B158 | 0x3c1028 | — |
| block_159 | BlockNode | B159 | 0x3c1044 | — |
| block_160 | BlockNode | B160 | 0x3c1064 | — |
| block_161 | BlockNode | B161 | 0x3c1070 | — |
| block_162 | BlockNode | B162 | 0x3c10a0 | — |
| block_163 | BlockNode | B163 | 0x3c10cc | — |
| block_164 | BlockNode | B164 | 0x3c10d4 | — |
| block_165 | BlockNode | B165 | 0x3c1108 | — |
| block_166 | BlockNode | B166 | 0x3c1120 | — |
| block_167 | BlockNode | B167 | 0x3c1124 | — |
| block_168 | BlockNode | B168 | 0x3c114c | — |
| block_169 | BlockNode | B169 | 0x3c116c | — |
| block_170 | BlockNode | B170 | 0x3c1170 | — |
| block_171 | BlockNode | B171 | 0x3c11bc | — |
| block_172 | BlockNode | B172 | 0x3c11e4 | — |
| block_173 | BlockNode | B173 | 0x3c11e8 | — |
| block_174 | BlockNode | B174 | 0x3c122c | — |
| block_175 | BlockNode | B175 | 0x3c121c | — |
| block_176 | BlockNode | B176 | 0x3c1238 | — |
| block_177 | BlockNode | B177 | 0x3c1244 | — |
| block_178 | BlockNode | B178 | 0x3c1260 | — |
| block_179 | BlockNode | B179 | 0x3c1290 | — |
| block_180 | BlockNode | B180 | 0x3c1224 | — |
| block_181 | BlockNode | B181 | 0x3c12a0 | — |
| block_182 | BlockNode | B182 | 0x3c12a8 | — |
| block_183 | BlockNode | B183 | 0x3c12b0 | — |
| block_184 | BlockNode | B184 | 0x3c12cc | — |
| block_185 | BlockNode | B185 | 0x3c1310 | — |
| block_186 | BlockNode | B186 | 0x3c1320 | — |
| block_187 | BlockNode | B187 | 0x3c137c | — |
| stmt_0 | StmtNode | load | 0x3c03f4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c03f4 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c03f4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c0400 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c0404 | 4 |
| expr_9 | ExprNode | (unique, 0x100010f8, 8) (unique, 0x100010f0, 8), (const, 0x248, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3c0404 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c0404 | 6 |
| expr_13 | ExprNode | (unique, 0x100010f0, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c0404 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100010f8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3c0408 | 8 |
| expr_17 | ExprNode | (unique, 0x10001100, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c0408 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c0408 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c0408 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c0408 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c0408 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c0408 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c0408 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c0408 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c0408 | 17 |
| expr_35 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c0408 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x10001100, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c040c | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3c040c | 20 |
| expr_41 | ExprNode | None (ram, 0x3c043c, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3c0410 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c0410 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c0414 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3c0414 | 24 |
| expr_49 | ExprNode | None (ram, 0x3c0444, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c0418 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | load | 0x3c041c | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c041c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c041c | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c041c | 29 |
| expr_59 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c041c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c0420 | 31 |
| expr_63 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c0420 | 32 |
| expr_65 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10... | — | — |
| stmt_66 | StmtNode | assignment | 0x3c0424 | 33 |
| expr_67 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | store | 0x3c0424 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10001108, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c0424 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c0424 | 36 |
| expr_73 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x58, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c0424 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c0424 | 38 |
| expr_77 | ExprNode | (unique, 0x10001108, 8) (unique, 0x22800, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3c0428 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c0428 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c042c | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c0430 | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3c0434 | 43 |
| expr_87 | ExprNode | None (ram, 0x3c041c, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c0444 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c0448 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c0448 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c0448 | 47 |
| expr_95 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c044c | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (register, 0x4048, 4) | — | — |
| stmt_98 | StmtNode | call | 0x3c045c | 49 |
| expr_99 | ExprNode | None (ram, 0x327280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_100 | StmtNode | assignment | 0x3c045c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x7b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c045c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x7b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c045c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x7b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c045c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x7b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c045c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x7b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c045c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x7b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c045c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c045c | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c045c | 58 |
| expr_117 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x7b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c045c | 59 |
| expr_119 | ExprNode | (unique, 0x100004fc, 8) (const, 0x0, 8), (const, 0x3c38b0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3c0460 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c0460 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c0460 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c0464 | 63 |
| expr_127 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x3c0468 | 64 |
| expr_129 | ExprNode | None (ram, 0x3c04d8, 1), (register, 0x105, 1) | — | — |
| stmt_130 | StmtNode | load | 0x3c046c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c0470 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c0474 | 67 |
| expr_135 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c0478 | 68 |
| expr_137 | ExprNode | (unique, 0x10001110, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3c0478 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c0478 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001110, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3c047c | 71 |
| expr_143 | ExprNode | None (ram, 0x3c04e0, 1), (register, 0x105, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c0480 | 72 |
| expr_145 | ExprNode | (unique, 0x56300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c0484 | 73 |
| expr_147 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c0484 | 74 |
| expr_149 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c0488 | 75 |
| expr_151 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c048c | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x3c048c | 77 |
| expr_155 | ExprNode | None (ram, 0x3c04e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c0490 | 78 |
| expr_157 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c0494 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c0498 | 80 |
| expr_161 | ExprNode | (register, 0x4070, 8) (unique, 0x100003b5, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c049c | 81 |
| expr_163 | ExprNode | (register, 0x4078, 4) (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c049c | 82 |
| expr_165 | ExprNode | (unique, 0x10000f67, 8) (register, 0x4048, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c049c | 83 |
| expr_167 | ExprNode | (unique, 0x1000100f, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3c04a0 | 84 |
| expr_169 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_170 | StmtNode | load | 0x3c04a0 | 85 |
| expr_171 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c04a0 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (unique, 0x10000f67, 8), (unique, 0x10000f6f, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c04a0 | 87 |
| expr_175 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c04a0 | 88 |
| expr_177 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x34700, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c04a0 | 89 |
| expr_179 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (unique, 0x34700, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c04a0 | 90 |
| expr_181 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x1000100f, 8), (unique, 0x10001017, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c04a0 | 91 |
| expr_183 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003b5, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c04a8 | 92 |
| expr_185 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c04b0 | 93 |
| expr_187 | ExprNode | (unique, 0x10001118, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3c04b0 | 94 |
| expr_189 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c04b0 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001118, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c04b4 | 96 |
| expr_193 | ExprNode | (unique, 0x10001120, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3c04b4 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c04b4 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001120, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c04b8 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4080, 8), (register, 0x4048, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x3c04bc | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c04bc | 101 |
| expr_203 | ExprNode | (unique, 0x34700, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c04bc | 102 |
| expr_205 | ExprNode | (unique, 0x34700, 4) (register, 0x4078, 4), (unique, 0x34700, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c04c0 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4080, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x3c04c4 | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c04c4 | 105 |
| expr_211 | ExprNode | (unique, 0x34700, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c04c4 | 106 |
| expr_213 | ExprNode | (unique, 0x34700, 4) (register, 0x4068, 4), (unique, 0x34700, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c04c8 | 107 |
| expr_215 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x3c04c8 | 108 |
| expr_217 | ExprNode | None (ram, 0x3c04a0, 1), (unique, 0x31400, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c04c8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000f6f, 8) (register, 0x4048, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c04c8 | 110 |
| expr_221 | ExprNode | (unique, 0x10001017, 8) (register, 0x4070, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c04cc | 111 |
| expr_223 | ExprNode | (unique, 0x23d00, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c04d0 | 112 |
| expr_225 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x3c04d0 | 113 |
| expr_227 | ExprNode | None (ram, 0x3c04e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c04d8 | 114 |
| expr_229 | ExprNode | (register, 0x4060, 4) (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x3c04dc | 115 |
| expr_231 | ExprNode | None (ram, 0x3c0508, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c04e0 | 116 |
| expr_233 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c04e4 | 117 |
| expr_235 | ExprNode | (register, 0x4060, 4) (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | load | 0x3c04e8 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c04e8 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (unique, 0x10000f6f, 8), (unique, 0x10000f5f, 8), (regi... | — | — |
| stmt_240 | StmtNode | assignment | 0x3c04e8 | 120 |
| expr_241 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_242 | StmtNode | assignment | 0x3c04e8 | 121 |
| expr_243 | ExprNode | (register, 0x4060, 4) (unique, 0x23d00, 4), (unique, 0x34700, 4), (register, ... | — | — |
| stmt_244 | StmtNode | assignment | 0x3c04e8 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_246 | StmtNode | assignment | 0x3c04ec | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c04f0 | 124 |
| expr_249 | ExprNode | (unique, 0x10001128, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3c04f0 | 125 |
| expr_251 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c04f0 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001128, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c04f4 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x3c04f8 | 128 |
| expr_257 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c04f8 | 129 |
| expr_259 | ExprNode | (unique, 0x34700, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c04f8 | 130 |
| expr_261 | ExprNode | (unique, 0x34700, 4) (register, 0x4060, 4), (unique, 0x34700, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c04fc | 131 |
| expr_263 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x3c0504 | 132 |
| expr_265 | ExprNode | None (ram, 0x3c04e8, 1), (register, 0x105, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3c0504 | 133 |
| expr_267 | ExprNode | (unique, 0x10000f5f, 8) (register, 0x4058, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c0508 | 134 |
| expr_269 | ExprNode | (register, 0x4060, 4) (unique, 0x34700, 4), (register, 0x4060, 4), (unique, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x3c0510 | 135 |
| expr_271 | ExprNode | (register, 0x4098, 8) (register, 0x4060, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c0514 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8), (const, 0x3, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c0518 | 137 |
| expr_275 | ExprNode | (unique, 0x10001138, 8) (unique, 0x10001130, 8), (const, 0x248, 8) | — | — |
| stmt_276 | StmtNode | load | 0x3c0518 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c0518 | 139 |
| expr_279 | ExprNode | (unique, 0x10001130, 8) (ram, 0x99a358, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c0518 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001138, 8) | — | — |
| stmt_282 | StmtNode | call | 0x3c051c | 141 |
| expr_283 | ExprNode | (unique, 0x10001140, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c051c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xfb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c051c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xfb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c051c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xfb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c051c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xfb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c051c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xfb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c051c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xfb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c051c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3c051c | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c051c | 150 |
| expr_301 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xfb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c051c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (unique, 0x10001140, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c0528 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8), (const, 0x5, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c052c | 153 |
| expr_307 | ExprNode | (unique, 0x10001150, 8) (unique, 0x10001148, 8), (const, 0x248, 8) | — | — |
| stmt_308 | StmtNode | load | 0x3c052c | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c052c | 155 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c03f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3c03f4 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x3c03f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x3c0400 | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 4 | 0x3c0404 | (unique, 0x100010f8, 8) = (unique, 0x100010f0, 8) + (const, 0x248, 8) | (unique, 0x100010f8, 8) | (unique, 0x100010f0, 8), (const, 0x248, 8) | exact |
| 5 | 0x3c0404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3c0404 | (unique, 0x100010f0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100010f0, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x3c0404 | (unique, 0xc200, 8) = cast((unique, 0x100010f8, 8)) | (unique, 0xc200, 8) | (unique, 0x100010f8, 8) | inferred |
| 8 | 0x3c0408 | (unique, 0x10001100, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10001100, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3c0408 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x3d, 4) | inferred |
| 10 | 0x3c0408 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3d, 4) | inferred |
| 11 | 0x3c0408 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3d, 4) | inferred |
| 12 | 0x3c0408 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3d, 4) | inferred |
| 13 | 0x3c0408 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3d, 4) | inferred |
| 14 | 0x3c0408 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3d, 4) | inferred |
| 15 | 0x3c0408 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3d, 4) | inferred |
| 16 | 0x3c0408 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 17 | 0x3c0408 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x3d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x3d, 4) | inferred |
| 18 | 0x3c0408 | (register, 0x4000, 8) = cast((unique, 0x10001100, 8)) | (register, 0x4000, 8) | (unique, 0x10001100, 8) | inferred |
| 19 | 0x3c040c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3c040c | if ((unique, 0x31600, 1)) goto (ram, 0x3c043c, 1) |  | (ram, 0x3c043c, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x3c0410 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x3c0410 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 23 | 0x3c0414 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x3c0414 | if ((unique, 0x31500, 1)) goto (ram, 0x3c0444, 1) |  | (ram, 0x3c0444, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x3c0418 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x3c041c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x3c041c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 28 | 0x3c041c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 29 | 0x3c041c | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 30 | 0x3c041c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3c0420 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 32 | 0x3c0420 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 33 | 0x3c0424 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 34 | 0x3c0424 | *((unique, 0xe300, 8)) = (unique, 0x10001108, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10001108, 8) | exact |
| 35 | 0x3c0424 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 36 | 0x3c0424 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x58, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x58, 4) | inferred |
| 37 | 0x3c0424 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3c0424 | (unique, 0x10001108, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10001108, 8) | (unique, 0x22800, 8) | inferred |
| 39 | 0x3c0428 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x3c0428 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 41 | 0x3c042c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 42 | 0x3c0430 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 43 | 0x3c0434 | if ((register, 0x105, 1)) goto (ram, 0x3c041c, 1) |  | (ram, 0x3c041c, 1), (register, 0x105, 1) | inferred |
| 44 | 0x3c0444 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x3c0448 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x3c0448 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 47 | 0x3c0448 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 48 | 0x3c044c | (register, 0x4008, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4008, 8) | (register, 0x4048, 4) | inferred |
| 49 | 0x3c045c | (ram, 0x327280, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x8, 8), (unique, 0x100004fc, 8)) |  | (ram, 0x327280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 50 | 0x3c045c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x7b, 4) | inferred |
| 51 | 0x3c045c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x7b, 4) | inferred |
| 52 | 0x3c045c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x7b, 4) | inferred |
| 53 | 0x3c045c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x7b, 4) | inferred |
| 54 | 0x3c045c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x7b, 4) | inferred |
| 55 | 0x3c045c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x7b, 4) | inferred |
| 56 | 0x3c045c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | inferred |
| 57 | 0x3c045c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7b, 4) | inferred |
| 58 | 0x3c045c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x7b, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x7b, 4) | inferred |
| 59 | 0x3c045c | (unique, 0x100004fc, 8) = ptrsub((const, 0x0, 8), (const, 0x3c38b0, 8)) | (unique, 0x100004fc, 8) | (const, 0x0, 8), (const, 0x3c38b0, 8) | inferred |
| 60 | 0x3c0460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x3c0460 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 62 | 0x3c0460 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 63 | 0x3c0464 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 64 | 0x3c0468 | if ((register, 0x105, 1)) goto (ram, 0x3c04d8, 1) |  | (ram, 0x3c04d8, 1), (register, 0x105, 1) | inferred |
| 65 | 0x3c046c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 66 | 0x3c0470 | (register, 0x4050, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 67 | 0x3c0474 | (register, 0x105, 1) = int_less((register, 0x4050, 8), (const, 0x2, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 68 | 0x3c0478 | (unique, 0x10001110, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10001110, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 69 | 0x3c0478 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x3c0478 | (unique, 0xc200, 8) = cast((unique, 0x10001110, 8)) | (unique, 0xc200, 8) | (unique, 0x10001110, 8) | inferred |
| 71 | 0x3c047c | if ((register, 0x105, 1)) goto (ram, 0x3c04e0, 1) |  | (ram, 0x3c04e0, 1), (register, 0x105, 1) | inferred |
| 72 | 0x3c0480 | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 73 | 0x3c0484 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 74 | 0x3c0484 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 75 | 0x3c0488 | (register, 0x4060, 8) = (register, 0x4050, 8) - (register, 0x4058, 8) | (register, 0x4060, 8) | (register, 0x4050, 8), (register, 0x4058, 8) | exact |
| 76 | 0x3c048c | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3c048c | if ((unique, 0x31600, 1)) goto (ram, 0x3c04e0, 1) |  | (ram, 0x3c04e0, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x3c0490 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x3c0494 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 80 | 0x3c0498 | (register, 0x4070, 8) = ptradd((unique, 0x100003b5, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4070, 8) | (unique, 0x100003b5, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 81 | 0x3c049c | (register, 0x4078, 4) = copy((const, 0x1, 4)) | (register, 0x4078, 4) | (const, 0x1, 4) | inferred |
| 82 | 0x3c049c | (unique, 0x10000f67, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000f67, 8) | (register, 0x4048, 8) | inferred |
| 83 | 0x3c049c | (unique, 0x1000100f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000100f, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x3c04a0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 85 | 0x3c04a0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 86 | 0x3c04a0 | (register, 0x4048, 8) = phi((unique, 0x10000f67, 8), (unique, 0x10000f6f, 8)) | (register, 0x4048, 8) | (unique, 0x10000f67, 8), (unique, 0x10000f6f, 8) | inferred |
| 87 | 0x3c04a0 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 88 | 0x3c04a0 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x34700, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x34700, 4) | inferred |
| 89 | 0x3c04a0 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x34700, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x34700, 4) | inferred |
| 90 | 0x3c04a0 | (unique, 0x100003b5, 8) = phi((unique, 0x1000100f, 8), (unique, 0x10001017, 8)) | (unique, 0x100003b5, 8) | (unique, 0x1000100f, 8), (unique, 0x10001017, 8) | inferred |
| 91 | 0x3c04a0 | (unique, 0xef00, 8) = ptradd((unique, 0x100003b5, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003b5, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 92 | 0x3c04a8 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 93 | 0x3c04b0 | (unique, 0x10001118, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x10001118, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 94 | 0x3c04b0 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x3c04b0 | (unique, 0xc200, 8) = cast((unique, 0x10001118, 8)) | (unique, 0xc200, 8) | (unique, 0x10001118, 8) | inferred |
| 96 | 0x3c04b4 | (unique, 0x10001120, 8) = (unique, 0x48700, 8) + (const, 0x8, 8) | (unique, 0x10001120, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | exact |
| 97 | 0x3c04b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x3c04b4 | (unique, 0xc200, 8) = cast((unique, 0x10001120, 8)) | (unique, 0xc200, 8) | (unique, 0x10001120, 8) | inferred |
| 99 | 0x3c04b8 | (register, 0x108, 1) = int_notequal((register, 0x4080, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (register, 0x4048, 8) | inferred |
| 100 | 0x3c04bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 101 | 0x3c04bc | (unique, 0x34700, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 102 | 0x3c04bc | (unique, 0x34700, 4) = phi((register, 0x4078, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4078, 4), (unique, 0x34700, 4) | inferred |
| 103 | 0x3c04c0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4080, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4080, 8) | inferred |
| 104 | 0x3c04c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 105 | 0x3c04c4 | (unique, 0x34700, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 106 | 0x3c04c4 | (unique, 0x34700, 4) = phi((register, 0x4068, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4068, 4), (unique, 0x34700, 4) | inferred |
| 107 | 0x3c04c8 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 108 | 0x3c04c8 | if ((unique, 0x31400, 1)) goto (ram, 0x3c04a0, 1) |  | (ram, 0x3c04a0, 1), (unique, 0x31400, 1) | inferred |
| 109 | 0x3c04c8 | (unique, 0x10000f6f, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000f6f, 8) | (register, 0x4048, 8) | inferred |
| 110 | 0x3c04c8 | (unique, 0x10001017, 8) = copy((register, 0x4070, 8)) | (unique, 0x10001017, 8) | (register, 0x4070, 8) | inferred |
| 111 | 0x3c04cc | (unique, 0x23d00, 4) = (unique, 0x34700, 4) + (unique, 0x34700, 4) | (unique, 0x23d00, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | exact |
| 112 | 0x3c04d0 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 113 | 0x3c04d0 | if ((unique, 0x31300, 1)) goto (ram, 0x3c04e8, 1) |  | (ram, 0x3c04e8, 1), (unique, 0x31300, 1) | inferred |
| 114 | 0x3c04d8 | (register, 0x4060, 4) = copy((const, 0x1, 4)) | (register, 0x4060, 4) | (const, 0x1, 4) | inferred |
| 115 | 0x3c04dc | branch((ram, 0x3c0508, 1)) |  | (ram, 0x3c0508, 1) | inferred |
| 116 | 0x3c04e0 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 117 | 0x3c04e4 | (register, 0x4060, 4) = copy((const, 0x1, 4)) | (register, 0x4060, 4) | (const, 0x1, 4) | inferred |
| 118 | 0x3c04e8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 119 | 0x3c04e8 | (register, 0x4048, 8) = phi((unique, 0x10000f6f, 8), (unique, 0x10000f5f, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000f6f, 8), (unique, 0x10000f5f, 8), (register, 0x4048... | inferred |
| 120 | 0x3c04e8 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 121 | 0x3c04e8 | (register, 0x4060, 4) = phi((unique, 0x23d00, 4), (unique, 0x34700, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x23d00, 4), (unique, 0x34700, 4), (register, 0x4060, 4) | inferred |
| 122 | 0x3c04e8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 123 | 0x3c04ec | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 124 | 0x3c04f0 | (unique, 0x10001128, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x10001128, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 125 | 0x3c04f0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x3c04f0 | (unique, 0xc200, 8) = cast((unique, 0x10001128, 8)) | (unique, 0xc200, 8) | (unique, 0x10001128, 8) | inferred |
| 127 | 0x3c04f4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4048, 8) | inferred |
| 128 | 0x3c04f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 129 | 0x3c04f8 | (unique, 0x34700, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 130 | 0x3c04f8 | (unique, 0x34700, 4) = phi((register, 0x4060, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4060, 4), (unique, 0x34700, 4) | inferred |
| 131 | 0x3c04fc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 132 | 0x3c0504 | if ((register, 0x105, 1)) goto (ram, 0x3c04e8, 1) |  | (ram, 0x3c04e8, 1), (register, 0x105, 1) | inferred |
| 133 | 0x3c0504 | (unique, 0x10000f5f, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000f5f, 8) | (register, 0x4058, 8) | inferred |
| 134 | 0x3c0508 | (register, 0x4060, 4) = phi((unique, 0x34700, 4), (register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (unique, 0x34700, 4), (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 135 | 0x3c0510 | (register, 0x4098, 8) = int_zext((register, 0x4060, 4)) | (register, 0x4098, 8) | (register, 0x4060, 4) | inferred |
| 136 | 0x3c0514 | (register, 0x4000, 8) = int_left((register, 0x4098, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8), (const, 0x3, 8) | inferred |
| 137 | 0x3c0518 | (unique, 0x10001138, 8) = (unique, 0x10001130, 8) + (const, 0x248, 8) | (unique, 0x10001138, 8) | (unique, 0x10001130, 8), (const, 0x248, 8) | exact |
| 138 | 0x3c0518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x3c0518 | (unique, 0x10001130, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10001130, 8) | (ram, 0x99a358, 8) | inferred |
| 140 | 0x3c0518 | (unique, 0xc200, 8) = cast((unique, 0x10001138, 8)) | (unique, 0xc200, 8) | (unique, 0x10001138, 8) | inferred |
| 141 | 0x3c051c | (unique, 0x10001140, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10001140, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x3c051c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xfb, 4) | inferred |
| 143 | 0x3c051c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xfb, 4) | inferred |
| 144 | 0x3c051c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xfb, 4) | inferred |
| 145 | 0x3c051c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xfb, 4) | inferred |
| 146 | 0x3c051c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xfb, 4) | inferred |
| 147 | 0x3c051c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xfb, 4) | inferred |
| 148 | 0x3c051c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfb, 4) | inferred |
| 149 | 0x3c051c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfb, 4) | inferred |
| 150 | 0x3c051c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xfb, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xfb, 4) | inferred |
| 151 | 0x3c051c | (register, 0x4000, 8) = cast((unique, 0x10001140, 8)) | (register, 0x4000, 8) | (unique, 0x10001140, 8) | inferred |
| 152 | 0x3c0528 | (register, 0x4000, 8) = int_left((register, 0x4098, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8), (const, 0x5, 8) | inferred |
| 153 | 0x3c052c | (unique, 0x10001150, 8) = (unique, 0x10001148, 8) + (const, 0x248, 8) | (unique, 0x10001150, 8) | (unique, 0x10001148, 8), (const, 0x248, 8) | exact |
| 154 | 0x3c052c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x3c052c | (unique, 0x10001148, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10001148, 8) | (ram, 0x99a358, 8) | inferred |
| 156 | 0x3c052c | (unique, 0xc200, 8) = cast((unique, 0x10001150, 8)) | (unique, 0xc200, 8) | (unique, 0x10001150, 8) | inferred |
| 157 | 0x3c0530 | (unique, 0x10001158, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10001158, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x3c0530 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x104, 4) | inferred |
| 159 | 0x3c0530 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x104, 4) | inferred |
| 160 | 0x3c0530 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x104, 4) | inferred |
| 161 | 0x3c0530 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x104, 4) | inferred |
| 162 | 0x3c0530 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x104, 4) | inferred |
| 163 | 0x3c0530 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x104, 4) | inferred |
| 164 | 0x3c0530 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x104, 4) | inferred |
| 165 | 0x3c0530 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x104, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x104, 4) | inferred |
| 166 | 0x3c0530 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x104, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x104, 4) | inferred |
| 167 | 0x3c0530 | (register, 0x4000, 8) = cast((unique, 0x10001158, 8)) | (register, 0x4000, 8) | (unique, 0x10001158, 8) | inferred |
| 168 | 0x3c053c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 169 | 0x3c0540 | (unique, 0x10001160, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10001160, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 170 | 0x3c0540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x3c0540 | (unique, 0xc200, 8) = cast((unique, 0x10001160, 8)) | (unique, 0xc200, 8) | (unique, 0x10001160, 8) | inferred |
| 172 | 0x3c0544 | *((unique, 0x10001168, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001168, 8), (const, 0x0, 4) | exact |
| 173 | 0x3c0544 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10e, 4) | inferred |
| 174 | 0x3c0544 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x10e, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x10e, 4) | inferred |
| 175 | 0x3c0544 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 176 | 0x3c0544 | (unique, 0x10001168, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001168, 8) | (unique, 0xc000, 8) | inferred |
| 177 | 0x3c0548 | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 178 | 0x3c0548 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x111, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x111, 4) | inferred |
| 179 | 0x3c0548 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x111, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x111, 4) | inferred |
| 180 | 0x3c054c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 181 | 0x3c054c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x113, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x113, 4) | inferred |
| 182 | 0x3c054c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x113, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x113, 4) | inferred |
| 183 | 0x3c054c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 184 | 0x3c0550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x3c0550 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 186 | 0x3c0554 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 187 | 0x3c0558 | if ((register, 0x105, 1)) goto (ram, 0x3c0568, 1) |  | (ram, 0x3c0568, 1), (register, 0x105, 1) | inferred |
| 188 | 0x3c055c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 189 | 0x3c0560 | (register, 0x4098, 8) = copy((const, 0x1, 8)) | (register, 0x4098, 8) | (const, 0x1, 8) | inferred |
| 190 | 0x3c0564 | branch((ram, 0x3c05a0, 1)) |  | (ram, 0x3c05a0, 1) | inferred |
| 191 | 0x3c0568 | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 192 | 0x3c056c | branch((ram, 0x3c05cc, 1)) |  | (ram, 0x3c05cc, 1) | inferred |
| 193 | 0x3c0574 | (unique, 0x78c00, 4) = (register, 0x4098, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 194 | 0x3c0574 | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 195 | 0x3c0574 | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 196 | 0x3c0578 | (unique, 0x1000056c, 8) = int_mult((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1000056c, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 197 | 0x3c0578 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000056c, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x1000056c, 8), (const, 0x8, 8) | inferred |
| 198 | 0x3c057c | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 199 | 0x3c057c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15f, 4) | inferred |
| 200 | 0x3c057c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x15f, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x15f, 4) | inferred |
| 201 | 0x3c057c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 202 | 0x3c0580 | *((unique, 0x10001180, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001180, 8), (unique, 0x22f00, 4) | exact |
| 203 | 0x3c0580 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x161, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x161, 4) | inferred |
| 204 | 0x3c0580 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x161, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x161, 4) | inferred |
| 205 | 0x3c0580 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 206 | 0x3c0580 | (unique, 0x10001180, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001180, 8) | (unique, 0xc000, 8) | inferred |
| 207 | 0x3c0584 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 208 | 0x3c0584 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x164, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x164, 4) | inferred |
| 209 | 0x3c0584 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x164, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x164, 4) | inferred |
| 210 | 0x3c058c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001188, 8) | exact |
| 211 | 0x3c058c | (unique, 0x100005ac, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100005ac, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 212 | 0x3c058c | (unique, 0x100005b4, 8) = (unique, 0x100005ac, 8) + (const, 0x1, 8) | (unique, 0x100005b4, 8) | (unique, 0x100005ac, 8), (const, 0x1, 8) | exact |
| 213 | 0x3c058c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (unique, 0x100005b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (unique, 0x100005b4, 8), (const, 0x8, 8) | inferred |
| 214 | 0x3c058c | (unique, 0x10001188, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001188, 8) | (unique, 0xc000, 8) | inferred |
| 215 | 0x3c0590 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 216 | 0x3c0590 | (register, 0x4098, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4098, 8) | (unique, 0x22f00, 4) | inferred |
| 217 | 0x3c0594 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | exact |
| 218 | 0x3c0598 | *((unique, 0x10001190, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001190, 8), (unique, 0x79a00, 4) | exact |
| 219 | 0x3c0598 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17a, 4) | inferred |
| 220 | 0x3c0598 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x17a, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x17a, 4) | inferred |
| 221 | 0x3c0598 | (unique, 0x100005c4, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100005c4, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 222 | 0x3c0598 | (unique, 0x100005cc, 8) = (unique, 0x100005c4, 8) + (const, 0x1, 8) | (unique, 0x100005cc, 8) | (unique, 0x100005c4, 8), (const, 0x1, 8) | exact |
| 223 | 0x3c0598 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (unique, 0x100005cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (unique, 0x100005cc, 8), (const, 0x8, 8) | inferred |
| 224 | 0x3c0598 | (unique, 0x10001190, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001190, 8) | (unique, 0xc000, 8) | inferred |
| 225 | 0x3c059c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x3c059c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 227 | 0x3c05a0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 228 | 0x3c05a0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 229 | 0x3c05a0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 230 | 0x3c05a0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 231 | 0x3c05a0 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 232 | 0x3c05a0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 233 | 0x3c05a0 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 234 | 0x3c05a4 | (register, 0x105, 1) = int_lessequal((unique, 0x78c00, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (register, 0x4048, 4) | inferred |
| 235 | 0x3c05a4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 236 | 0x3c05a8 | if ((register, 0x105, 1)) goto (ram, 0x3c05cc, 1) |  | (ram, 0x3c05cc, 1), (register, 0x105, 1) | inferred |
| 237 | 0x3c05ac | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 238 | 0x3c05ac | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 239 | 0x3c05ac | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 240 | 0x3c05b0 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 241 | 0x3c05b4 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 242 | 0x3c05b4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 243 | 0x3c05b4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 244 | 0x3c05b8 | (unique, 0x10001170, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x10001170, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 245 | 0x3c05b8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x3c05b8 | (unique, 0xc200, 8) = cast((unique, 0x10001170, 8)) | (unique, 0xc200, 8) | (unique, 0x10001170, 8) | inferred |
| 247 | 0x3c05bc | (unique, 0x10001178, 8) = (register, 0x4060, 8) + (const, 0x8, 8) | (unique, 0x10001178, 8) | (register, 0x4060, 8), (const, 0x8, 8) | exact |
| 248 | 0x3c05bc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x3c05bc | (unique, 0xc200, 8) = cast((unique, 0x10001178, 8)) | (unique, 0xc200, 8) | (unique, 0x10001178, 8) | inferred |
| 250 | 0x3c05c0 | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4058, 8) | inferred |
| 251 | 0x3c05c4 | if ((register, 0x108, 1)) goto (ram, 0x3c05a4, 1) |  | (ram, 0x3c05a4, 1), (register, 0x108, 1) | inferred |
| 252 | 0x3c05cc | (unique, 0x78c00, 4) = (register, 0x4098, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 253 | 0x3c05cc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 254 | 0x3c05cc | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 255 | 0x3c05cc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 256 | 0x3c05cc | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 257 | 0x3c05cc | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 258 | 0x3c05cc | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 259 | 0x3c05d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001198, 8) | exact |
| 260 | 0x3c05d4 | (unique, 0x10000614, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000614, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 261 | 0x3c05d4 | (unique, 0x1000061c, 8) = (unique, 0x10000614, 8) + (const, 0x1, 8) | (unique, 0x1000061c, 8) | (unique, 0x10000614, 8), (const, 0x1, 8) | exact |
| 262 | 0x3c05d4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000061c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (unique, 0x1000061c, 8), (const, 0x8, 8) | inferred |
| 263 | 0x3c05d4 | (unique, 0x10001198, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001198, 8) | (unique, 0xc000, 8) | inferred |
| 264 | 0x3c05e0 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | exact |
| 265 | 0x3c05e4 | *((unique, 0x100011a0, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100011a0, 8), (unique, 0x79a00, 4) | exact |
| 266 | 0x3c05e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x192, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x192, 4) | inferred |
| 267 | 0x3c05e4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x192, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x192, 4) | inferred |
| 268 | 0x3c05e4 | (unique, 0x1000062c, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1000062c, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 269 | 0x3c05e4 | (unique, 0x10000634, 8) = (unique, 0x1000062c, 8) + (const, 0x1, 8) | (unique, 0x10000634, 8) | (unique, 0x1000062c, 8), (const, 0x1, 8) | exact |
| 270 | 0x3c05e4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000634, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (unique, 0x10000634, 8), (const, 0x8, 8) | inferred |
| 271 | 0x3c05e4 | (unique, 0x100011a0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100011a0, 8) | (unique, 0xc000, 8) | inferred |
| 272 | 0x3c05e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 273 | 0x3c05e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 274 | 0x3c05fc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x5, 4) | exact |
| 275 | 0x3c05fc | (register, 0x4040, 4) = int_div((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 276 | 0x3c0600 | (register, 0x4000, 8) = (ram, 0x320730, 8)((const, 0x18, 4), (unique, 0x22f00, 4), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320730, 8), (const, 0x18, 4), (unique, 0x22f00, 4), (const,... | inferred |
| 277 | 0x3c0600 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1a4, 4) | inferred |
| 278 | 0x3c0600 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1a4, 4) | inferred |
| 279 | 0x3c0600 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1a4, 4) | inferred |
| 280 | 0x3c0600 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1a4, 4) | inferred |
| 281 | 0x3c0600 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1a4, 4) | inferred |
| 282 | 0x3c0600 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1a4, 4) | inferred |
| 283 | 0x3c0600 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a4, 4) | inferred |
| 284 | 0x3c0600 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a4, 4) | inferred |
| 285 | 0x3c0600 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1a4, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1a4, 4) | inferred |
| 286 | 0x3c0610 | (register, 0x4048, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a8, 4) | inferred |
| 287 | 0x3c0618 | (unique, 0x100011b0, 8) = (unique, 0x100011a8, 8) + (unique, 0x1000064c, 8) | (unique, 0x100011b0, 8) | (unique, 0x100011a8, 8), (unique, 0x1000064c, 8) | exact |
| 288 | 0x3c0618 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 289 | 0x3c0618 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b5, 4) | inferred |
| 290 | 0x3c0618 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1b5, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1b5, 4) | inferred |
| 291 | 0x3c0618 | (unique, 0x1000064c, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000064c, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 292 | 0x3c0618 | (unique, 0x100011a8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100011a8, 8) | (ram, 0x99a358, 8) | inferred |
| 293 | 0x3c0618 | (unique, 0xc200, 8) = cast((unique, 0x100011b0, 8)) | (unique, 0xc200, 8) | (unique, 0x100011b0, 8) | inferred |
| 294 | 0x3c0620 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 295 | 0x3c0624 | (unique, 0x31500, 1) = int_equal((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 296 | 0x3c0624 | if ((unique, 0x31500, 1)) goto (ram, 0x3c11e4, 1) |  | (ram, 0x3c11e4, 1), (unique, 0x31500, 1) | inferred |
| 297 | 0x3c0628 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 298 | 0x3c062c | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 299 | 0x3c0630 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 300 | 0x3c0630 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 301 | 0x3c0630 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 302 | 0x3c0640 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 303 | 0x3c0644 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 304 | 0x3c0648 | (register, 0x4050, 8) = int_zext((register, 0x4098, 4)) | (register, 0x4050, 8) | (register, 0x4098, 4) | inferred |
| 305 | 0x3c0658 | (unique, 0x1000101f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000101f, 8) | (register, 0x4000, 8) | inferred |
| 306 | 0x3c065c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 307 | 0x3c065c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 308 | 0x3c065c | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 309 | 0x3c065c | (stack, 0xfffffffffffffef8, 8) = phi((unique, 0x1000101f, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (unique, 0x1000101f, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 310 | 0x3c065c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 311 | 0x3c065c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 312 | 0x3c065c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 313 | 0x3c065c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 314 | 0x3c065c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 315 | 0x3c065c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 316 | 0x3c065c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 317 | 0x3c065c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 318 | 0x3c065c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 319 | 0x3c065c | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 320 | 0x3c0660 | (unique, 0x100011c0, 8) = (unique, 0x100011b8, 8) + (const, 0x248, 8) | (unique, 0x100011c0, 8) | (unique, 0x100011b8, 8), (const, 0x248, 8) | exact |
| 321 | 0x3c0660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x3c0660 | (unique, 0x100011b8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100011b8, 8) | (ram, 0x99a358, 8) | inferred |
| 323 | 0x3c0660 | (unique, 0xc200, 8) = cast((unique, 0x100011c0, 8)) | (unique, 0xc200, 8) | (unique, 0x100011c0, 8) | inferred |
| 324 | 0x3c0664 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 325 | 0x3c0664 | (register, 0x4048, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x4048, 8) | (unique, 0x49300, 4) | inferred |
| 326 | 0x3c0664 | (unique, 0x1000066c, 8) = int_mult((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x1000066c, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 327 | 0x3c0664 | (unique, 0x10000674, 8) = (unique, 0x1000066c, 8) + (const, 0x1, 8) | (unique, 0x10000674, 8) | (unique, 0x1000066c, 8), (const, 0x1, 8) | exact |
| 328 | 0x3c0664 | (unique, 0x100011c8, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000674, 8), (const, 0x8, 8)) | (unique, 0x100011c8, 8) | (register, 0x4000, 8), (unique, 0x10000674, 8), (const, 0x8, 8) | inferred |
| 329 | 0x3c0664 | (register, 0x4098, 8) = cast((unique, 0x100011c8, 8)) | (register, 0x4098, 8) | (unique, 0x100011c8, 8) | inferred |
| 330 | 0x3c0668 | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 331 | 0x3c066c | (unique, 0x100011d0, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100011d0, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 332 | 0x3c066c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1f4, 4) | inferred |
| 333 | 0x3c066c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1f4, 4) | inferred |
| 334 | 0x3c066c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1f4, 4) | inferred |
| 335 | 0x3c066c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1f4, 4) | inferred |
| 336 | 0x3c066c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1f4, 4) | inferred |
| 337 | 0x3c066c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1f4, 4) | inferred |
| 338 | 0x3c066c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1f4, 4) | inferred |
| 339 | 0x3c066c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f4, 4) | inferred |
| 340 | 0x3c066c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f4, 4) | inferred |
| 341 | 0x3c066c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1f4, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1f4, 4) | inferred |
| 342 | 0x3c066c | (register, 0x4000, 8) = cast((unique, 0x100011d0, 8)) | (register, 0x4000, 8) | (unique, 0x100011d0, 8) | inferred |
| 343 | 0x3c0670 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 344 | 0x3c0678 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 345 | 0x3c0678 | if ((unique, 0x31500, 1)) goto (ram, 0x3c06a8, 1) |  | (ram, 0x3c06a8, 1), (unique, 0x31500, 1) | inferred |
| 346 | 0x3c0680 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 347 | 0x3c0680 | (unique, 0x10000f77, 8) = copy((stack, 0xfffffffffffffef8, 8)) | (unique, 0x10000f77, 8) | (stack, 0xfffffffffffffef8, 8) | inferred |
| 348 | 0x3c0684 | (unique, 0x100011d8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100011d8, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 349 | 0x3c0684 | (register, 0x4050, 8) = phi((unique, 0x10000f77, 8), (unique, 0x10000f7f, 8)) | (register, 0x4050, 8) | (unique, 0x10000f77, 8), (unique, 0x10000f7f, 8) | inferred |
| 350 | 0x3c0684 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 351 | 0x3c0684 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 352 | 0x3c0684 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 353 | 0x3c0684 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 354 | 0x3c0684 | (register, 0x4048, 8) = cast((unique, 0x100011d8, 8)) | (register, 0x4048, 8) | (unique, 0x100011d8, 8) | inferred |
| 355 | 0x3c0688 | (unique, 0x100011e0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100011e0, 8) | (const, 0x1b1, 4), (unique, 0x10000183, 8) | exact |
| 356 | 0x3c0688 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 357 | 0x3c0688 | (unique, 0x10000183, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000183, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 358 | 0x3c0688 | (register, 0x5008, 8) = cast((unique, 0x100011e0, 8)) | (register, 0x5008, 8) | (unique, 0x100011e0, 8) | inferred |
| 359 | 0x3c068c | (unique, 0x1a3700, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x1a3700, 8) | (register, 0x4040, 4) | inferred |
| 360 | 0x3c068c | *((unique, 0x1000018b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (register, 0x5008, 8) | exact |
| 361 | 0x3c068c | *((unique, 0x10000e5f, 8)) = (register, 0x5000, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e5f, 8), (register, 0x5000, 2) | exact |
| 362 | 0x3c068c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd4c, 4) | inferred |
| 363 | 0x3c068c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd4d, 4) | inferred |
| 364 | 0x3c068c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xd4c, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xd4c, 4) | inferred |
| 365 | 0x3c068c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xd4d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xd4d, 4) | inferred |
| 366 | 0x3c068c | (unique, 0x284f00, 8) = ptradd((register, 0x4000, 8), (unique, 0x1a3700, 8), (const, 0x10, 8)) | (unique, 0x284f00, 8) | (register, 0x4000, 8), (unique, 0x1a3700, 8), (const, 0x10, 8) | inferred |
| 367 | 0x3c068c | (unique, 0x1000018b, 8) = ptrsub((unique, 0x284f00, 8), (const, 0x8, 8)) | (unique, 0x1000018b, 8) | (unique, 0x284f00, 8), (const, 0x8, 8) | inferred |
| 368 | 0x3c068c | (register, 0x5000, 2) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 2) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 369 | 0x3c068c | (register, 0x5002, 2) = subpiece((unique, 0x10000e8f, 8), (const, 0x0, 4)) | (register, 0x5002, 2) | (unique, 0x10000e8f, 8), (const, 0x0, 4) | inferred |
| 370 | 0x3c068c | (register, 0x5004, 2) = subpiece((unique, 0x10000e97, 8), (const, 0x0, 4)) | (register, 0x5004, 2) | (unique, 0x10000e97, 8), (const, 0x0, 4) | inferred |
| 371 | 0x3c068c | (register, 0x5006, 2) = subpiece((unique, 0x10000e9f, 8), (const, 0x0, 4)) | (register, 0x5006, 2) | (unique, 0x10000e9f, 8), (const, 0x0, 4) | inferred |
| 372 | 0x3c068c | (unique, 0x10000e57, 8) = ptrsub((unique, 0x284f00, 8), (const, 0x0, 8)) | (unique, 0x10000e57, 8) | (unique, 0x284f00, 8), (const, 0x0, 8) | inferred |
| 373 | 0x3c068c | (unique, 0x10000e5f, 8) = ptradd((unique, 0x10000e57, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x10000e5f, 8) | (unique, 0x10000e57, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 374 | 0x3c068c | (unique, 0x10000e67, 8) = ptrsub((unique, 0x284f00, 8), (const, 0x0, 8)) | (unique, 0x10000e67, 8) | (unique, 0x284f00, 8), (const, 0x0, 8) | inferred |
| 375 | 0x3c068c | (unique, 0x10000e6f, 8) = ptradd((unique, 0x10000e67, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000e6f, 8) | (unique, 0x10000e67, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 376 | 0x3c068c | (unique, 0x10000e77, 8) = ptrsub((unique, 0x284f00, 8), (const, 0x0, 8)) | (unique, 0x10000e77, 8) | (unique, 0x284f00, 8), (const, 0x0, 8) | inferred |
| 377 | 0x3c068c | (unique, 0x10000e7f, 8) = ptradd((unique, 0x10000e77, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000e7f, 8) | (unique, 0x10000e77, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 378 | 0x3c068c | (unique, 0x10000e87, 8) = ptrsub((unique, 0x284f00, 8), (const, 0x6, 8)) | (unique, 0x10000e87, 8) | (unique, 0x284f00, 8), (const, 0x6, 8) | inferred |
| 379 | 0x3c068c | *((unique, 0x10000e6f, 8)) = (register, 0x5002, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e6f, 8), (register, 0x5002, 2) | exact |
| 380 | 0x3c068c | *((unique, 0x10000e7f, 8)) = (register, 0x5004, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e7f, 8), (register, 0x5004, 2) | exact |
| 381 | 0x3c068c | *((unique, 0x10001200, 8)) = (register, 0x5006, 2) |  | (const, 0x1b1, 4), (unique, 0x10001200, 8), (register, 0x5006, 2) | exact |
| 382 | 0x3c068c | (unique, 0x10000e8f, 8) = int_right((unique, 0x100011e8, 8), (const, 0x10, 4)) | (unique, 0x10000e8f, 8) | (unique, 0x100011e8, 8), (const, 0x10, 4) | inferred |
| 383 | 0x3c068c | (unique, 0x10000e97, 8) = int_right((unique, 0x100011f0, 8), (const, 0x20, 4)) | (unique, 0x10000e97, 8) | (unique, 0x100011f0, 8), (const, 0x20, 4) | inferred |
| 384 | 0x3c068c | (unique, 0x10000e9f, 8) = int_right((unique, 0x100011f8, 8), (const, 0x30, 4)) | (unique, 0x10000e9f, 8) | (unique, 0x100011f8, 8), (const, 0x30, 4) | inferred |
| 385 | 0x3c068c | (unique, 0x100011e8, 8) = cast((register, 0x5000, 8)) | (unique, 0x100011e8, 8) | (register, 0x5000, 8) | inferred |
| 386 | 0x3c068c | (unique, 0x100011f0, 8) = cast((register, 0x5000, 8)) | (unique, 0x100011f0, 8) | (register, 0x5000, 8) | inferred |
| 387 | 0x3c068c | (unique, 0x100011f8, 8) = cast((register, 0x5000, 8)) | (unique, 0x100011f8, 8) | (register, 0x5000, 8) | inferred |
| 388 | 0x3c068c | (unique, 0x10001200, 8) = cast((unique, 0x10000e87, 8)) | (unique, 0x10001200, 8) | (unique, 0x10000e87, 8) | inferred |
| 389 | 0x3c0690 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 390 | 0x3c0694 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 391 | 0x3c0698 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 392 | 0x3c069c | if ((register, 0x105, 1)) goto (ram, 0x3c0684, 1) |  | (ram, 0x3c0684, 1), (register, 0x105, 1) | inferred |
| 393 | 0x3c069c | (unique, 0x10000f7f, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000f7f, 8) | (register, 0x4050, 8) | inferred |
| 394 | 0x3c06a8 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 395 | 0x3c06ac | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x48f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x48f00, 4) | inferred |
| 396 | 0x3c06ac | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (register, 0x4050, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (register, 0x4050, 8) | inferred |
| 397 | 0x3c06ac | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 398 | 0x3c06ac | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 399 | 0x3c06b0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 400 | 0x3c06b4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 401 | 0x3c06c0 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 402 | 0x3c06c4 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 403 | 0x3c06c4 | (stack, 0xffffffffffffff78, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x0, 8) | inferred |
| 404 | 0x3c06c8 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 405 | 0x3c06c8 | (stack, 0xffffffffffffff88, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0x0, 8) | inferred |
| 406 | 0x3c06cc | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 407 | 0x3c06cc | (stack, 0xffffffffffffff68, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff68, 8) | (const, 0x0, 8) | inferred |
| 408 | 0x3c06d0 | (register, 0x4000, 8) = (ram, 0x3c4fac, 8)((register, 0x40d0, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3c4fac, 8), (register, 0x40d0, 4), (register, 0x4008, 8), (... | inferred |
| 409 | 0x3c06d0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x236, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x236, 4) | inferred |
| 410 | 0x3c06d0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x236, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x236, 4) | inferred |
| 411 | 0x3c06d0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x236, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x236, 4) | inferred |
| 412 | 0x3c06d0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x236, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x236, 4) | inferred |
| 413 | 0x3c06d0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x236, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x236, 4) | inferred |
| 414 | 0x3c06d0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x236, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x236, 4) | inferred |
| 415 | 0x3c06d0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x236, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x236, 4) | inferred |
| 416 | 0x3c06d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x236, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x236, 4) | inferred |
| 417 | 0x3c06d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x236, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x236, 4) | inferred |
| 418 | 0x3c06d0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x236, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x236, 4) | inferred |
| 419 | 0x3c06d8 | (unique, 0x31500, 1) = int_notequal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 420 | 0x3c06d8 | if ((unique, 0x31500, 1)) goto (ram, 0x3c0720, 1) |  | (ram, 0x3c0720, 1), (unique, 0x31500, 1) | inferred |
| 421 | 0x3c06e0 | (register, 0x4040, 8) = int_zext((register, 0x40d0, 4)) | (register, 0x4040, 8) | (register, 0x40d0, 4) | inferred |
| 422 | 0x3c06e0 | (unique, 0x10000f3f, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000f3f, 8) | (register, 0x4000, 8) | inferred |
| 423 | 0x3c06e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 424 | 0x3c06e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 425 | 0x3c06e4 | (register, 0x4048, 8) = phi((unique, 0x10000f3f, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x10000f3f, 8), (unique, 0x23700, 8) | inferred |
| 426 | 0x3c06e4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 427 | 0x3c06e4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 428 | 0x3c06e4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 429 | 0x3c06e4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 430 | 0x3c06e4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 431 | 0x3c06e4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 432 | 0x3c06e4 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 433 | 0x3c06e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 434 | 0x3c06e8 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 435 | 0x3c06e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 436 | 0x3c06ec | (unique, 0x10001208, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001208, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 437 | 0x3c06ec | (unique, 0x100006c4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100006c4, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 438 | 0x3c06ec | (unique, 0x10000d01, 8) = (register, 0x4058, 8) - (const, 0x1, 8) | (unique, 0x10000d01, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 439 | 0x3c06ec | (unique, 0xe300, 8) = ptradd((unique, 0x100006c4, 8), (unique, 0x10000d01, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100006c4, 8), (unique, 0x10000d01, 8), (const, 0x8, 8) | inferred |
| 440 | 0x3c06ec | (register, 0x4058, 8) = cast((unique, 0x10001208, 8)) | (register, 0x4058, 8) | (unique, 0x10001208, 8) | inferred |
| 441 | 0x3c06f0 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 442 | 0x3c06f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x249, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x249, 4) | inferred |
| 443 | 0x3c06f0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x249, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x249, 4) | inferred |
| 444 | 0x3c06f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 445 | 0x3c06f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 446 | 0x3c06f8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 447 | 0x3c06f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 448 | 0x3c06fc | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 449 | 0x3c06fc | if ((unique, 0x31600, 1)) goto (ram, 0x3c0708, 1) |  | (ram, 0x3c0708, 1), (unique, 0x31600, 1) | inferred |
| 450 | 0x3c0700 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 451 | 0x3c0700 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x251, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x251, 4) | inferred |
| 452 | 0x3c0700 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x251, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x251, 4) | inferred |
| 453 | 0x3c0700 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 454 | 0x3c0704 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 455 | 0x3c0708 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 456 | 0x3c0708 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 457 | 0x3c0708 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 458 | 0x3c0708 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 459 | 0x3c0708 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 460 | 0x3c0708 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 461 | 0x3c070c | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 462 | 0x3c0710 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 463 | 0x3c0714 | *((unique, 0xe300, 8)) = (unique, 0x10001210, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10001210, 8) | exact |
| 464 | 0x3c0714 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x264, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x264, 4) | inferred |
| 465 | 0x3c0714 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x264, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x264, 4) | inferred |
| 466 | 0x3c0714 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x264, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x264, 4) | inferred |
| 467 | 0x3c0714 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x264, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x264, 4) | inferred |
| 468 | 0x3c0714 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x264, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x264, 4) | inferred |
| 469 | 0x3c0714 | (unique, 0x10000704, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000704, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 470 | 0x3c0714 | (unique, 0x10000d11, 8) = (register, 0x4058, 8) - (const, 0x1, 8) | (unique, 0x10000d11, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 471 | 0x3c0714 | (unique, 0xe300, 8) = ptradd((unique, 0x10000704, 8), (unique, 0x10000d11, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000704, 8), (unique, 0x10000d11, 8), (const, 0x8, 8) | inferred |
| 472 | 0x3c0714 | (unique, 0x10001210, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001210, 8) | (register, 0x4050, 8) | inferred |
| 473 | 0x3c0718 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 474 | 0x3c0718 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x267, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x267, 4) | inferred |
| 475 | 0x3c0718 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x267, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x267, 4) | inferred |
| 476 | 0x3c0718 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 477 | 0x3c071c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 478 | 0x3c071c | if ((unique, 0x31400, 1)) goto (ram, 0x3c06e4, 1) |  | (ram, 0x3c06e4, 1), (unique, 0x31400, 1) | inferred |
| 479 | 0x3c0720 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 480 | 0x3c0720 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 481 | 0x3c0720 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 482 | 0x3c0720 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 483 | 0x3c0720 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 484 | 0x3c0720 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 485 | 0x3c0720 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 486 | 0x3c0734 | (unique, 0x10001220, 8) = (unique, 0x10001218, 8) + (const, 0x268, 8) | (unique, 0x10001220, 8) | (unique, 0x10001218, 8), (const, 0x268, 8) | exact |
| 487 | 0x3c0734 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 488 | 0x3c0734 | (unique, 0x10001218, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10001218, 8) | (ram, 0x99a358, 8) | inferred |
| 489 | 0x3c0734 | (unique, 0xc200, 8) = cast((unique, 0x10001220, 8)) | (unique, 0xc200, 8) | (unique, 0x10001220, 8) | inferred |
| 490 | 0x3c073c | (register, 0x4048, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a8, 4) | inferred |
| 491 | 0x3c0744 | (unique, 0x10001230, 8) = (unique, 0x10001228, 8) + (unique, 0x1000071c, 8) | (unique, 0x10001230, 8) | (unique, 0x10001228, 8), (unique, 0x1000071c, 8) | exact |
| 492 | 0x3c0744 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 493 | 0x3c0744 | (unique, 0x1000071c, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000071c, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 494 | 0x3c0744 | (unique, 0x10001228, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10001228, 8) | (ram, 0x99a358, 8) | inferred |
| 495 | 0x3c0744 | (unique, 0xc200, 8) = cast((unique, 0x10001230, 8)) | (unique, 0xc200, 8) | (unique, 0x10001230, 8) | inferred |
| 496 | 0x3c0748 | (unique, 0x10001238, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x10001238, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 497 | 0x3c0748 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x289, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x289, 4) | inferred |
| 498 | 0x3c0748 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x289, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x289, 4) | inferred |
| 499 | 0x3c0748 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x289, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x289, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 188 | **Edges:** 292

```mermaid
flowchart TD
    BB0["Block 0\n0x3c03c4\n0x3c040c"]
    BB1["Block 1\n0x3c043c\n0x3c13cc"]
    BB2["Block 2\n0x3c0410\n0x3c0414"]
    BB3["Block 3\n0x3c0444\n0x3c0444"]
    BB4["Block 4\n0x3c0418\n0x3c0418"]
    BB5["Block 5\n0x3c041c\n0x3c0434"]
    BB6["Block 6\n0x3c0448\n0x3c0468"]
    BB7["Block 7\n0x3c04d8\n0x3c04dc"]
    BB8["Block 8\n0x3c046c\n0x3c047c"]
    BB9["Block 9\n0x3c0480\n0x3c048c"]
    BB10["Block 10\n0x3c04e0\n0x3c04e4"]
    BB11["Block 11\n0x3c0490\n0x3c049c"]
    BB12["Block 12\n0x3c04a0\n0x3c04bc"]
    BB13["Block 13\n0x3c04bc\n0x3c04bc"]
    BB14["Block 14\n0x3c04bc\n0x3c04c4"]
    BB15["Block 15\n0x3c04c4\n0x3c04c4"]
    BB16["Block 16\n0x3c04c4\n0x3c04c8"]
    BB17["Block 17\n0x3c04cc\n0x3c04d0"]
    BB18["Block 18\n0x3c04e8\n0x3c04f8"]
    BB19["Block 19\n0x3c04f8\n0x3c04f8"]
    BB20["Block 20\n0x3c04f8\n0x3c0504"]
    BB21["Block 21\n0x3c0508\n0x3c0558"]
    BB22["Block 22\n0x3c055c\n0x3c0564"]
    BB23["Block 23\n0x3c05a0\n0x3c05a0"]
    BB24["Block 24\n0x3c05a4\n0x3c05a8"]
    BB25["Block 25\n0x3c05ac\n0x3c05c4"]
    BB26["Block 26\n0x3c0570\n0x3c05c8"]
    BB27["Block 27\n0x3c0568\n0x3c056c"]
    BB28["Block 28\n0x3c05cc\n0x3c0624"]
    BB29["Block 29\n0x3c0628\n0x3c0630"]
    BB30["Block 30\n0x3c0630\n0x3c0630"]
    BB31["Block 31\n0x3c0630\n0x3c0658"]
    BB32["Block 32\n0x3c065c\n0x3c0678"]
    BB33["Block 33\n0x3c06a8\n0x3c06a8"]
    BB34["Block 34\n0x3c067c\n0x3c0680"]
    BB35["Block 35\n0x3c0684\n0x3c069c"]
    BB36["Block 36\n0x3c06ac\n0x3c06d8"]
    BB37["Block 37\n0x3c06dc\n0x3c06e0"]
    BB38["Block 38\n0x3c06e4\n0x3c06fc"]
    BB39["Block 39\n0x3c0700\n0x3c0704"]
    BB40["Block 40\n0x3c0708\n0x3c071c"]
    BB41["Block 41\n0x3c0720\n0x3c07b0"]
    BB42["Block 42\n0x3c07b4\n0x3c07d0"]
    BB43["Block 43\n0x3c07fc\n0x3c07fc"]
    BB44["Block 44\n0x3c0898\n0x3c08a4"]
    BB45["Block 45\n0x3c08a8\n0x3c08b4"]
    BB46["Block 46\n0x3c08b8\n0x3c08c4"]
    BB47["Block 47\n0x3c08ec\n0x3c08f4"]
    BB48["Block 48\n0x3c08c8\n0x3c08d8"]
    BB49["Block 49\n0x3c08dc\n0x3c08e8"]
    BB50["Block 50\n0x3c08f8\n0x3c08f8"]
    BB51["Block 51\n0x3c08fc\n0x3c0910"]
    BB52["Block 52\n0x3c0914\n0x3c091c"]
    BB53["Block 53\n0x3c0920\n0x3c0928"]
    BB54["Block 54\n0x3c092c\n0x3c0930"]
    BB55["Block 55\n0x3c0934\n0x3c093c"]
    BB56["Block 56\n0x3c0940\n0x3c0948"]
    BB57["Block 57\n0x3c094c\n0x3c0950"]
    BB58["Block 58\n0x3c0954\n0x3c095c"]
    BB59["Block 59\n0x3c0984\n0x3c098c"]
    BB60["Block 60\n0x3c0960\n0x3c0970"]
    BB61["Block 61\n0x3c0974\n0x3c0980"]
    BB62["Block 62\n0x3c0990\n0x3c0990"]
    BB63["Block 63\n0x3c0994\n0x3c099c"]
    BB64["Block 64\n0x3c09a0\n0x3c09a0"]
    BB65["Block 65\n0x3c09c4\n0x3c09c8"]
    BB66["Block 66\n0x3c09a4\n0x3c09b0"]
    BB67["Block 67\n0x3c09b4\n0x3c09c0"]
    BB68["Block 68\n0x3c09cc\n0x3c09cc"]
    BB69["Block 69\n0x3c09d0\n0x3c09d8"]
    BB70["Block 70\n0x3c09dc\n0x3c09e0"]
    BB71["Block 71\n0x3c09e4\n0x3c09ec"]
    BB72["Block 72\n0x3c0a14\n0x3c0a1c"]
    BB73["Block 73\n0x3c09f0\n0x3c0a00"]
    BB74["Block 74\n0x3c0a04\n0x3c0a10"]
    BB75["Block 75\n0x3c0a20\n0x3c0a20"]
    BB76["Block 76\n0x3c0a24\n0x3c0a2c"]
    BB77["Block 77\n0x3c0a30\n0x3c0a30"]
    BB78["Block 78\n0x3c0a54\n0x3c0a58"]
    BB79["Block 79\n0x3c0a34\n0x3c0a40"]
    BB80["Block 80\n0x3c0a44\n0x3c0a50"]
    BB81["Block 81\n0x3c0a5c\n0x3c0a5c"]
    BB82["Block 82\n0x3c0a60\n0x3c0a68"]
    BB83["Block 83\n0x3c0a6c\n0x3c0a70"]
    BB84["Block 84\n0x3c0a74\n0x3c0a74"]
    BB85["Block 85\n0x3c0abc\n0x3c0ac0"]
    BB86["Block 86\n0x3c0a78\n0x3c0a84"]
    BB87["Block 87\n0x3c0a88\n0x3c0a94"]
    BB88["Block 88\n0x3c0ac4\n0x3c0ac8"]
    BB89["Block 89\n0x3c0acc\n0x3c0ad4"]
    BB90["Block 90\n0x3c0a98\n0x3c0aa8"]
    BB91["Block 91\n0x3c0aac\n0x3c0ab8"]
    BB92["Block 92\n0x3c0ad8\n0x3c0ad8"]
    BB93["Block 93\n0x3c0adc\n0x3c0ae4"]
    BB94["Block 94\n0x3c0ae8\n0x3c0ae8"]
    BB95["Block 95\n0x3c0aec\n0x3c0af4"]
    BB96["Block 96\n0x3c0af8\n0x3c0af8"]
    BB97["Block 97\n0x3c0afc\n0x3c0b04"]
    BB98["Block 98\n0x3c0b08\n0x3c0b08"]
    BB99["Block 99\n0x3c0b0c\n0x3c0b14"]
    BB100["Block 100\n0x3c0b18\n0x3c0b1c"]
    BB101["Block 101\n0x3c0b20\n0x3c0b28"]
    BB102["Block 102\n0x3c0b2c\n0x3c0b38"]
    BB103["Block 103\n0x3c0b38\n0x3c0b38"]
    BB104["Block 104\n0x3c0b40\n0x3c0b40"]
    BB105["Block 105\n0x3c07d4\n0x3c07d8"]
    BB106["Block 106\n0x3c0b44\n0x3c0b50"]
    BB107["Block 107\n0x3c0b54\n0x3c0b60"]
    BB108["Block 108\n0x3c07dc\n0x3c07e0"]
    BB109["Block 109\n0x3c07e0\n0x3c07e0"]
    BB110["Block 110\n0x3c0b64\n0x3c0b6c"]
    BB111["Block 111\n0x3c0b70\n0x3c0b74"]
    BB112["Block 112\n0x3c0b78\n0x3c0b80"]
    BB113["Block 113\n0x3c0b84\n0x3c0b8c"]
    BB114["Block 114\n0x3c0b90\n0x3c0bd4"]
    BB115["Block 115\n0x3c0be0\n0x3c0bf0"]
    BB116["Block 116\n0x3c0bf4\n0x3c0c04"]
    BB117["Block 117\n0x3c0c08\n0x3c0c10"]
    BB118["Block 118\n0x3c0c14\n0x3c0c1c"]
    BB119["Block 119\n0x3c0c20\n0x3c0c20"]
    BB120["Block 120\n0x3c0c24\n0x3c0c24"]
    BB121["Block 121\n0x3c0c60\n0x3c0c6c"]
    BB122["Block 122\n0x3c0c28\n0x3c0c2c"]
    BB123["Block 123\n0x3c0c4c\n0x3c0c5c"]
    BB124["Block 124\n0x3c0c30\n0x3c0c34"]
    BB125["Block 125\n0x3c0c38\n0x3c0c48"]
    BB126["Block 126\n0x3c0c70\n0x3c0c78"]
    BB127["Block 127\n0x3c0c7c\n0x3c0c84"]
    BB128["Block 128\n0x3c0c88\n0x3c0d34"]
    BB129["Block 129\n0x3c0d5c\n0x3c0d5c"]
    BB130["Block 130\n0x3c0d60\n0x3c0d68"]
    BB131["Block 131\n0x3c0d6c\n0x3c0d74"]
    BB132["Block 132\n0x3c0d78\n0x3c0d78"]
    BB133["Block 133\n0x3c0d38\n0x3c0d38"]
    BB134["Block 134\n0x3c0d3c\n0x3c0d44"]
    BB135["Block 135\n0x3c0d48\n0x3c0d50"]
    BB136["Block 136\n0x3c0d54\n0x3c0d58"]
    BB137["Block 137\n0x3c0d7c\n0x3c0d80"]
    BB138["Block 138\n0x3c0d84\n0x3c0d90"]
    BB139["Block 139\n0x3c0d94\n0x3c0d9c"]
    BB140["Block 140\n0x3c0d9c\n0x3c0da0"]
    BB141["Block 141\n0x3c0da0\n0x3c0dac"]
    BB142["Block 142\n0x3c0db0\n0x3c0f90"]
    BB143["Block 143\n0x3c0db4\n0x3c0e04"]
    BB144["Block 144\n0x3c0e08\n0x3c0e24"]
    BB145["Block 145\n0x3c0e28\n0x3c0e2c"]
    BB146["Block 146\n0x3c0e2c\n0x3c0e30"]
    BB147["Block 147\n0x3c0e30\n0x3c0e3c"]
    BB148["Block 148\n0x3c0e40\n0x3c0eb4"]
    BB149["Block 149\n0x3c0eb4\n0x3c0eb4"]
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
    BB28 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB38
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB58
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB114
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB61
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB71
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB67
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB114
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB74
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB84
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB81
    BB78 -->|"branch true"| BB80
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB81
    BB80 -->|"fallthrough"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB114
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB87
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB88
    BB87 -->|"branch false"| BB90
    BB87 -->|"branch true"| BB89
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"branch false"| BB92
    BB89 -->|"branch true"| BB91
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB104
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB114
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB114
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB108
    BB105 -->|"branch true"| BB107
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB108
    BB107 -->|"fallthrough"| BB109
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB115
    BB116 -->|"branch false"| BB120
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB120
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB126
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB123
    BB123 -->|"fallthrough"| BB126
    BB124 -->|"branch false"| BB127
    BB124 -->|"branch true"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"fallthrough"| BB128
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB129
    BB128 -->|"branch true"| BB133
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB138
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB137
    BB133 -->|"branch false"| BB135
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB138
    BB135 -->|"branch true"| BB136
    BB136 -->|"fallthrough"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB143
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch false"| BB141
    BB139 -->|"branch true"| BB140
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB115
    BB141 -->|"branch true"| BB142
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB144
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch false"| BB147
    BB145 -->|"branch true"| BB146
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"branch false"| BB148
    BB147 -->|"branch true"| BB115
    BB148 -->|"fallthrough"| BB149
    MORE["... 38 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c03c4 | 0x3c040c | 0 | 2 |
| 1 | 0x3c043c | 0x3c13cc | 1 | 0 |
| 2 | 0x3c0410 | 0x3c0414 | 1 | 2 |
| 3 | 0x3c0444 | 0x3c0444 | 1 | 1 |
| 4 | 0x3c0418 | 0x3c0418 | 1 | 1 |
| 5 | 0x3c041c | 0x3c0434 | 2 | 2 |
| 6 | 0x3c0448 | 0x3c0468 | 2 | 2 |
| 7 | 0x3c04d8 | 0x3c04dc | 1 | 1 |
| 8 | 0x3c046c | 0x3c047c | 1 | 2 |
| 9 | 0x3c0480 | 0x3c048c | 1 | 2 |
| 10 | 0x3c04e0 | 0x3c04e4 | 2 | 1 |
| 11 | 0x3c0490 | 0x3c049c | 1 | 1 |
| 12 | 0x3c04a0 | 0x3c04bc | 2 | 2 |
| 13 | 0x3c04bc | 0x3c04bc | 1 | 1 |
| 14 | 0x3c04bc | 0x3c04c4 | 2 | 2 |
| 15 | 0x3c04c4 | 0x3c04c4 | 1 | 1 |
| 16 | 0x3c04c4 | 0x3c04c8 | 2 | 2 |
| 17 | 0x3c04cc | 0x3c04d0 | 1 | 2 |
| 18 | 0x3c04e8 | 0x3c04f8 | 3 | 2 |
| 19 | 0x3c04f8 | 0x3c04f8 | 1 | 1 |
| 20 | 0x3c04f8 | 0x3c0504 | 2 | 2 |
| 21 | 0x3c0508 | 0x3c0558 | 3 | 2 |
| 22 | 0x3c055c | 0x3c0564 | 1 | 1 |
| 23 | 0x3c05a0 | 0x3c05a0 | 2 | 1 |
| 24 | 0x3c05a4 | 0x3c05a8 | 2 | 2 |
| 25 | 0x3c05ac | 0x3c05c4 | 1 | 2 |
| 26 | 0x3c0570 | 0x3c05c8 | 1 | 1 |
| 27 | 0x3c0568 | 0x3c056c | 1 | 1 |
| 28 | 0x3c05cc | 0x3c0624 | 2 | 2 |
| 29 | 0x3c0628 | 0x3c0630 | 1 | 2 |
| 30 | 0x3c0630 | 0x3c0630 | 1 | 1 |
| 31 | 0x3c0630 | 0x3c0658 | 2 | 1 |
| 32 | 0x3c065c | 0x3c0678 | 2 | 2 |
| 33 | 0x3c06a8 | 0x3c06a8 | 1 | 1 |
| 34 | 0x3c067c | 0x3c0680 | 1 | 1 |
| 35 | 0x3c0684 | 0x3c069c | 2 | 2 |
| 36 | 0x3c06ac | 0x3c06d8 | 2 | 2 |
| 37 | 0x3c06dc | 0x3c06e0 | 1 | 1 |
| 38 | 0x3c06e4 | 0x3c06fc | 2 | 2 |
| 39 | 0x3c0700 | 0x3c0704 | 1 | 1 |
| 40 | 0x3c0708 | 0x3c071c | 2 | 2 |
| 41 | 0x3c0720 | 0x3c07b0 | 2 | 2 |
| 42 | 0x3c07b4 | 0x3c07d0 | 1 | 1 |
| 43 | 0x3c07fc | 0x3c07fc | 3 | 2 |
| 44 | 0x3c0898 | 0x3c08a4 | 1 | 1 |
| 45 | 0x3c08a8 | 0x3c08b4 | 2 | 2 |
| 46 | 0x3c08b8 | 0x3c08c4 | 1 | 2 |
| 47 | 0x3c08ec | 0x3c08f4 | 1 | 2 |
| 48 | 0x3c08c8 | 0x3c08d8 | 1 | 2 |
| 49 | 0x3c08dc | 0x3c08e8 | 2 | 1 |
| 50 | 0x3c08f8 | 0x3c08f8 | 2 | 1 |
| 51 | 0x3c08fc | 0x3c0910 | 2 | 2 |
| 52 | 0x3c0914 | 0x3c091c | 1 | 2 |
| 53 | 0x3c0920 | 0x3c0928 | 1 | 1 |
| 54 | 0x3c092c | 0x3c0930 | 2 | 2 |
| 55 | 0x3c0934 | 0x3c093c | 1 | 1 |
| 56 | 0x3c0940 | 0x3c0948 | 2 | 2 |
| 57 | 0x3c094c | 0x3c0950 | 1 | 1 |
| 58 | 0x3c0954 | 0x3c095c | 2 | 2 |
| 59 | 0x3c0984 | 0x3c098c | 1 | 2 |
| 60 | 0x3c0960 | 0x3c0970 | 1 | 2 |
| 61 | 0x3c0974 | 0x3c0980 | 2 | 1 |
| 62 | 0x3c0990 | 0x3c0990 | 2 | 1 |
| 63 | 0x3c0994 | 0x3c099c | 2 | 2 |
| 64 | 0x3c09a0 | 0x3c09a0 | 1 | 2 |
| 65 | 0x3c09c4 | 0x3c09c8 | 1 | 2 |
| 66 | 0x3c09a4 | 0x3c09b0 | 1 | 2 |
| 67 | 0x3c09b4 | 0x3c09c0 | 2 | 1 |
| 68 | 0x3c09cc | 0x3c09cc | 2 | 1 |
| 69 | 0x3c09d0 | 0x3c09d8 | 2 | 2 |
| 70 | 0x3c09dc | 0x3c09e0 | 1 | 1 |
| 71 | 0x3c09e4 | 0x3c09ec | 2 | 2 |
| 72 | 0x3c0a14 | 0x3c0a1c | 1 | 2 |
| 73 | 0x3c09f0 | 0x3c0a00 | 1 | 2 |
| 74 | 0x3c0a04 | 0x3c0a10 | 2 | 1 |
| 75 | 0x3c0a20 | 0x3c0a20 | 2 | 1 |
| 76 | 0x3c0a24 | 0x3c0a2c | 2 | 2 |
| 77 | 0x3c0a30 | 0x3c0a30 | 1 | 2 |
| 78 | 0x3c0a54 | 0x3c0a58 | 1 | 2 |
| 79 | 0x3c0a34 | 0x3c0a40 | 1 | 2 |
| 80 | 0x3c0a44 | 0x3c0a50 | 2 | 1 |
| 81 | 0x3c0a5c | 0x3c0a5c | 2 | 1 |
| 82 | 0x3c0a60 | 0x3c0a68 | 2 | 2 |
| 83 | 0x3c0a6c | 0x3c0a70 | 1 | 1 |
| 84 | 0x3c0a74 | 0x3c0a74 | 2 | 2 |
| 85 | 0x3c0abc | 0x3c0ac0 | 1 | 2 |
| 86 | 0x3c0a78 | 0x3c0a84 | 1 | 2 |
| 87 | 0x3c0a88 | 0x3c0a94 | 2 | 2 |
| 88 | 0x3c0ac4 | 0x3c0ac8 | 2 | 2 |
| 89 | 0x3c0acc | 0x3c0ad4 | 2 | 2 |
| 90 | 0x3c0a98 | 0x3c0aa8 | 2 | 2 |
| 91 | 0x3c0aac | 0x3c0ab8 | 2 | 1 |
| 92 | 0x3c0ad8 | 0x3c0ad8 | 2 | 1 |
| 93 | 0x3c0adc | 0x3c0ae4 | 2 | 2 |
| 94 | 0x3c0ae8 | 0x3c0ae8 | 1 | 2 |
| 95 | 0x3c0aec | 0x3c0af4 | 1 | 1 |
| 96 | 0x3c0af8 | 0x3c0af8 | 2 | 2 |
| 97 | 0x3c0afc | 0x3c0b04 | 1 | 1 |
| 98 | 0x3c0b08 | 0x3c0b08 | 2 | 2 |
| 99 | 0x3c0b0c | 0x3c0b14 | 1 | 1 |
| 100 | 0x3c0b18 | 0x3c0b1c | 2 | 2 |
| 101 | 0x3c0b20 | 0x3c0b28 | 1 | 1 |
| 102 | 0x3c0b2c | 0x3c0b38 | 2 | 2 |
| 103 | 0x3c0b38 | 0x3c0b38 | 1 | 1 |
| 104 | 0x3c0b40 | 0x3c0b40 | 1 | 2 |
| 105 | 0x3c07d4 | 0x3c07d8 | 1 | 2 |
| 106 | 0x3c0b44 | 0x3c0b50 | 1 | 2 |
| 107 | 0x3c0b54 | 0x3c0b60 | 2 | 1 |
| 108 | 0x3c07dc | 0x3c07e0 | 2 | 1 |
| 109 | 0x3c07e0 | 0x3c07e0 | 2 | 2 |
| 110 | 0x3c0b64 | 0x3c0b6c | 1 | 1 |
| 111 | 0x3c0b70 | 0x3c0b74 | 2 | 2 |
| 112 | 0x3c0b78 | 0x3c0b80 | 1 | 1 |
| 113 | 0x3c0b84 | 0x3c0b8c | 2 | 1 |
| 114 | 0x3c0b90 | 0x3c0bd4 | 6 | 1 |
| 115 | 0x3c0be0 | 0x3c0bf0 | 4 | 2 |
| 116 | 0x3c0bf4 | 0x3c0c04 | 1 | 2 |
| 117 | 0x3c0c08 | 0x3c0c10 | 1 | 2 |
| 118 | 0x3c0c14 | 0x3c0c1c | 1 | 2 |
| 119 | 0x3c0c20 | 0x3c0c20 | 1 | 1 |
| 120 | 0x3c0c24 | 0x3c0c24 | 4 | 2 |
| 121 | 0x3c0c60 | 0x3c0c6c | 1 | 1 |
| 122 | 0x3c0c28 | 0x3c0c2c | 1 | 2 |
| 123 | 0x3c0c4c | 0x3c0c5c | 1 | 1 |
| 124 | 0x3c0c30 | 0x3c0c34 | 1 | 2 |
| 125 | 0x3c0c38 | 0x3c0c48 | 1 | 1 |
| 126 | 0x3c0c70 | 0x3c0c78 | 3 | 1 |
| 127 | 0x3c0c7c | 0x3c0c84 | 1 | 1 |
| 128 | 0x3c0c88 | 0x3c0d34 | 2 | 2 |
| 129 | 0x3c0d5c | 0x3c0d5c | 1 | 2 |
| 130 | 0x3c0d60 | 0x3c0d68 | 1 | 1 |
| 131 | 0x3c0d6c | 0x3c0d74 | 2 | 2 |
| 132 | 0x3c0d78 | 0x3c0d78 | 1 | 1 |
| 133 | 0x3c0d38 | 0x3c0d38 | 1 | 2 |
| 134 | 0x3c0d3c | 0x3c0d44 | 1 | 1 |
| 135 | 0x3c0d48 | 0x3c0d50 | 2 | 2 |
| 136 | 0x3c0d54 | 0x3c0d58 | 1 | 1 |
| 137 | 0x3c0d7c | 0x3c0d80 | 2 | 1 |
| 138 | 0x3c0d84 | 0x3c0d90 | 3 | 2 |
| 139 | 0x3c0d94 | 0x3c0d9c | 1 | 2 |
| 140 | 0x3c0d9c | 0x3c0da0 | 1 | 1 |
| 141 | 0x3c0da0 | 0x3c0dac | 2 | 2 |
| 142 | 0x3c0db0 | 0x3c0f90 | 1 | 1 |
| 143 | 0x3c0db4 | 0x3c0e04 | 1 | 2 |
| 144 | 0x3c0e08 | 0x3c0e24 | 1 | 1 |
| 145 | 0x3c0e28 | 0x3c0e2c | 2 | 2 |
| 146 | 0x3c0e2c | 0x3c0e30 | 1 | 1 |
| 147 | 0x3c0e30 | 0x3c0e3c | 2 | 2 |
| 148 | 0x3c0e40 | 0x3c0eb4 | 1 | 1 |
| 149 | 0x3c0eb4 | 0x3c0eb4 | 2 | 2 |
| 150 | 0x3c0eb8 | 0x3c0eec | 1 | 1 |
| 151 | 0x3c0ef0 | 0x3c0f14 | 1 | 1 |
| 152 | 0x3c0f94 | 0x3c0fa0 | 2 | 2 |
| 153 | 0x3c0800 | 0x3c0874 | 1 | 2 |
| 154 | 0x3c0878 | 0x3c0878 | 1 | 1 |
| 155 | 0x3c087c | 0x3c0890 | 2 | 2 |
| 156 | 0x3c0fb4 | 0x3c1024 | 3 | 1 |
| 157 | 0x3c1024 | 0x3c1024 | 2 | 2 |
| 158 | 0x3c1028 | 0x3c1040 | 1 | 1 |
| 159 | 0x3c1044 | 0x3c1060 | 1 | 2 |
| 160 | 0x3c1064 | 0x3c106c | 1 | 1 |
| 161 | 0x3c1070 | 0x3c108c | 2 | 2 |
| 162 | 0x3c10a0 | 0x3c10c8 | 2 | 2 |
| 163 | 0x3c10cc | 0x3c10d0 | 1 | 1 |
| 164 | 0x3c10d4 | 0x3c1104 | 2 | 2 |
| 165 | 0x3c1108 | 0x3c111c | 1 | 2 |
| 166 | 0x3c1120 | 0x3c1120 | 1 | 1 |
| 167 | 0x3c1124 | 0x3c1148 | 2 | 2 |
| 168 | 0x3c114c | 0x3c115c | 3 | 2 |
| 169 | 0x3c116c | 0x3c116c | 2 | 2 |
| 170 | 0x3c1170 | 0x3c11ac | 1 | 1 |
| 171 | 0x3c11bc | 0x3c11dc | 2 | 2 |
| 172 | 0x3c11e4 | 0x3c11e4 | 1 | 1 |
| 173 | 0x3c11e8 | 0x3c1218 | 2 | 2 |
| 174 | 0x3c122c | 0x3c1234 | 1 | 1 |
| 175 | 0x3c121c | 0x3c1220 | 1 | 2 |
| 176 | 0x3c1238 | 0x3c1240 | 1 | 2 |
| 177 | 0x3c1244 | 0x3c125c | 1 | 1 |
| 178 | 0x3c1260 | 0x3c128c | 2 | 2 |
| 179 | 0x3c1290 | 0x3c1298 | 1 | 2 |
| 180 | 0x3c1224 | 0x3c1228 | 1 | 1 |
| 181 | 0x3c12a0 | 0x3c12a4 | 2 | 1 |
| 182 | 0x3c12a8 | 0x3c12ac | 2 | 1 |
| 183 | 0x3c12b0 | 0x3c12c8 | 2 | 2 |
| 184 | 0x3c12cc | 0x3c130c | 3 | 2 |
| 185 | 0x3c1310 | 0x3c131c | 1 | 1 |
| 186 | 0x3c1320 | 0x3c1378 | 2 | 2 |
| 187 | 0x3c137c | 0x3c13cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 190 | **Edges:** 292

```mermaid
flowchart TD
    BB0["Block 0\n0x3c03c4\n0x3c040f"]
    BB1["Block 1\n0x3c0410\n0x3c0417"]
    BB2["Block 2\n0x3c0418\n0x3c041b"]
    BB3["Block 3\n0x3c041c\n0x3c0437"]
    BB4["Block 4\n0x3c0438\n0x3c043b"]
    BB5["Block 5\n0x3c043c\n0x3c0443"]
    BB6["Block 6\n0x3c0444\n0x3c0447"]
    BB7["Block 7\n0x3c0448\n0x3c046b"]
    BB8["Block 8\n0x3c046c\n0x3c047f"]
    BB9["Block 9\n0x3c0480\n0x3c048f"]
    BB10["Block 10\n0x3c0490\n0x3c049f"]
    BB11["Block 11\n0x3c04a0\n0x3c04cb"]
    BB12["Block 12\n0x3c04cc\n0x3c04d3"]
    BB13["Block 13\n0x3c04d4\n0x3c04d7"]
    BB14["Block 14\n0x3c04d8\n0x3c04df"]
    BB15["Block 15\n0x3c04e0\n0x3c04e7"]
    BB16["Block 16\n0x3c04e8\n0x3c0507"]
    BB17["Block 17\n0x3c0508\n0x3c055b"]
    BB18["Block 18\n0x3c055c\n0x3c0567"]
    BB19["Block 19\n0x3c0568\n0x3c056f"]
    BB20["Block 20\n0x3c0570\n0x3c059f"]
    BB21["Block 21\n0x3c05a0\n0x3c05a3"]
    BB22["Block 22\n0x3c05a4\n0x3c05ab"]
    BB23["Block 23\n0x3c05ac\n0x3c05c7"]
    BB24["Block 24\n0x3c05c8\n0x3c05cb"]
    BB25["Block 25\n0x3c05cc\n0x3c0627"]
    BB26["Block 26\n0x3c0628\n0x3c065b"]
    BB27["Block 27\n0x3c065c\n0x3c067b"]
    BB28["Block 28\n0x3c067c\n0x3c0683"]
    BB29["Block 29\n0x3c0684\n0x3c069f"]
    BB30["Block 30\n0x3c06a0\n0x3c06a7"]
    BB31["Block 31\n0x3c06a8\n0x3c06ab"]
    BB32["Block 32\n0x3c06ac\n0x3c06db"]
    BB33["Block 33\n0x3c06dc\n0x3c06e3"]
    BB34["Block 34\n0x3c06e4\n0x3c06ff"]
    BB35["Block 35\n0x3c0700\n0x3c0707"]
    BB36["Block 36\n0x3c0708\n0x3c071f"]
    BB37["Block 37\n0x3c0720\n0x3c07b3"]
    BB38["Block 38\n0x3c07b4\n0x3c07d3"]
    BB39["Block 39\n0x3c07d4\n0x3c07db"]
    BB40["Block 40\n0x3c07dc\n0x3c07e3"]
    BB41["Block 41\n0x3c07e4\n0x3c07e7"]
    BB42["Block 42\n0x3c07e8\n0x3c07fb"]
    BB43["Block 43\n0x3c07fc\n0x3c07ff"]
    BB44["Block 44\n0x3c0800\n0x3c0877"]
    BB45["Block 45\n0x3c0878\n0x3c087b"]
    BB46["Block 46\n0x3c087c\n0x3c0893"]
    BB47["Block 47\n0x3c0894\n0x3c0897"]
    BB48["Block 48\n0x3c0898\n0x3c08a7"]
    BB49["Block 49\n0x3c08a8\n0x3c08b7"]
    BB50["Block 50\n0x3c08b8\n0x3c08c7"]
    BB51["Block 51\n0x3c08c8\n0x3c08db"]
    BB52["Block 52\n0x3c08dc\n0x3c08eb"]
    BB53["Block 53\n0x3c08ec\n0x3c08f7"]
    BB54["Block 54\n0x3c08f8\n0x3c08fb"]
    BB55["Block 55\n0x3c08fc\n0x3c0913"]
    BB56["Block 56\n0x3c0914\n0x3c091f"]
    BB57["Block 57\n0x3c0920\n0x3c092b"]
    BB58["Block 58\n0x3c092c\n0x3c0933"]
    BB59["Block 59\n0x3c0934\n0x3c093f"]
    BB60["Block 60\n0x3c0940\n0x3c094b"]
    BB61["Block 61\n0x3c094c\n0x3c0953"]
    BB62["Block 62\n0x3c0954\n0x3c095f"]
    BB63["Block 63\n0x3c0960\n0x3c0973"]
    BB64["Block 64\n0x3c0974\n0x3c0983"]
    BB65["Block 65\n0x3c0984\n0x3c098f"]
    BB66["Block 66\n0x3c0990\n0x3c0993"]
    BB67["Block 67\n0x3c0994\n0x3c099f"]
    BB68["Block 68\n0x3c09a0\n0x3c09a3"]
    BB69["Block 69\n0x3c09a4\n0x3c09b3"]
    BB70["Block 70\n0x3c09b4\n0x3c09c3"]
    BB71["Block 71\n0x3c09c4\n0x3c09cb"]
    BB72["Block 72\n0x3c09cc\n0x3c09cf"]
    BB73["Block 73\n0x3c09d0\n0x3c09db"]
    BB74["Block 74\n0x3c09dc\n0x3c09e3"]
    BB75["Block 75\n0x3c09e4\n0x3c09ef"]
    BB76["Block 76\n0x3c09f0\n0x3c0a03"]
    BB77["Block 77\n0x3c0a04\n0x3c0a13"]
    BB78["Block 78\n0x3c0a14\n0x3c0a1f"]
    BB79["Block 79\n0x3c0a20\n0x3c0a23"]
    BB80["Block 80\n0x3c0a24\n0x3c0a2f"]
    BB81["Block 81\n0x3c0a30\n0x3c0a33"]
    BB82["Block 82\n0x3c0a34\n0x3c0a43"]
    BB83["Block 83\n0x3c0a44\n0x3c0a53"]
    BB84["Block 84\n0x3c0a54\n0x3c0a5b"]
    BB85["Block 85\n0x3c0a5c\n0x3c0a5f"]
    BB86["Block 86\n0x3c0a60\n0x3c0a6b"]
    BB87["Block 87\n0x3c0a6c\n0x3c0a73"]
    BB88["Block 88\n0x3c0a74\n0x3c0a77"]
    BB89["Block 89\n0x3c0a78\n0x3c0a87"]
    BB90["Block 90\n0x3c0a88\n0x3c0a97"]
    BB91["Block 91\n0x3c0a98\n0x3c0aab"]
    BB92["Block 92\n0x3c0aac\n0x3c0abb"]
    BB93["Block 93\n0x3c0abc\n0x3c0ac3"]
    BB94["Block 94\n0x3c0ac4\n0x3c0acb"]
    BB95["Block 95\n0x3c0acc\n0x3c0ad7"]
    BB96["Block 96\n0x3c0ad8\n0x3c0adb"]
    BB97["Block 97\n0x3c0adc\n0x3c0ae7"]
    BB98["Block 98\n0x3c0ae8\n0x3c0aeb"]
    BB99["Block 99\n0x3c0aec\n0x3c0af7"]
    BB100["Block 100\n0x3c0af8\n0x3c0afb"]
    BB101["Block 101\n0x3c0afc\n0x3c0b07"]
    BB102["Block 102\n0x3c0b08\n0x3c0b0b"]
    BB103["Block 103\n0x3c0b0c\n0x3c0b17"]
    BB104["Block 104\n0x3c0b18\n0x3c0b1f"]
    BB105["Block 105\n0x3c0b20\n0x3c0b2b"]
    BB106["Block 106\n0x3c0b2c\n0x3c0b3f"]
    BB107["Block 107\n0x3c0b40\n0x3c0b43"]
    BB108["Block 108\n0x3c0b44\n0x3c0b53"]
    BB109["Block 109\n0x3c0b54\n0x3c0b63"]
    BB110["Block 110\n0x3c0b64\n0x3c0b6f"]
    BB111["Block 111\n0x3c0b70\n0x3c0b77"]
    BB112["Block 112\n0x3c0b78\n0x3c0b83"]
    BB113["Block 113\n0x3c0b84\n0x3c0b8f"]
    BB114["Block 114\n0x3c0b90\n0x3c0bd7"]
    BB115["Block 115\n0x3c0bd8\n0x3c0bdf"]
    BB116["Block 116\n0x3c0be0\n0x3c0bf3"]
    BB117["Block 117\n0x3c0bf4\n0x3c0c07"]
    BB118["Block 118\n0x3c0c08\n0x3c0c13"]
    BB119["Block 119\n0x3c0c14\n0x3c0c1f"]
    BB120["Block 120\n0x3c0c20\n0x3c0c23"]
    BB121["Block 121\n0x3c0c24\n0x3c0c27"]
    BB122["Block 122\n0x3c0c28\n0x3c0c2f"]
    BB123["Block 123\n0x3c0c30\n0x3c0c37"]
    BB124["Block 124\n0x3c0c38\n0x3c0c4b"]
    BB125["Block 125\n0x3c0c4c\n0x3c0c5f"]
    BB126["Block 126\n0x3c0c60\n0x3c0c6f"]
    BB127["Block 127\n0x3c0c70\n0x3c0c7b"]
    BB128["Block 128\n0x3c0c7c\n0x3c0c87"]
    BB129["Block 129\n0x3c0c88\n0x3c0d37"]
    BB130["Block 130\n0x3c0d38\n0x3c0d3b"]
    BB131["Block 131\n0x3c0d3c\n0x3c0d47"]
    BB132["Block 132\n0x3c0d48\n0x3c0d53"]
    BB133["Block 133\n0x3c0d54\n0x3c0d5b"]
    BB134["Block 134\n0x3c0d5c\n0x3c0d5f"]
    BB135["Block 135\n0x3c0d60\n0x3c0d6b"]
    BB136["Block 136\n0x3c0d6c\n0x3c0d77"]
    BB137["Block 137\n0x3c0d78\n0x3c0d7b"]
    BB138["Block 138\n0x3c0d7c\n0x3c0d83"]
    BB139["Block 139\n0x3c0d84\n0x3c0d93"]
    BB140["Block 140\n0x3c0d94\n0x3c0daf"]
    BB141["Block 141\n0x3c0db0\n0x3c0db3"]
    BB142["Block 142\n0x3c0db4\n0x3c0e07"]
    BB143["Block 143\n0x3c0e08\n0x3c0e27"]
    BB144["Block 144\n0x3c0e28\n0x3c0e3f"]
    BB145["Block 145\n0x3c0e40\n0x3c0eb7"]
    BB146["Block 146\n0x3c0eb8\n0x3c0eef"]
    BB147["Block 147\n0x3c0ef0\n0x3c0f17"]
    BB148["Block 148\n0x3c0f18\n0x3c0f93"]
    BB149["Block 149\n0x3c0f94\n0x3c0fa3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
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
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB42
    BB39 -->|"CONDITIONAL JUMP"| BB109
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB110
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB111
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB43
    BB46 -->|"FALL THROUGH"| BB47
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB55
    BB53 -->|"CONDITIONAL JUMP"| BB52
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB62
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB114
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB67
    BB65 -->|"CONDITIONAL JUMP"| BB64
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB75
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70

---

[Next part →](TriStripMeshGenerate_0x3c03c4_2.md)