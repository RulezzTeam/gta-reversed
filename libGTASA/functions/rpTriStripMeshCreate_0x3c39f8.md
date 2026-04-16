# Function: `_rpTriStripMeshCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c39f8` |
| **Signature** | `RpTriStripMesh * _rpTriStripMeshCreate(RpBuildMeshTriangle * * triangles, RwUInt32 numTriangles)` |
| **Return Type** | `RpTriStripMesh *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 230 |
| **Body Range** | `0x3c39f8` .. `0x3c3d8f` |

## Function Metadata

**Comment:**

bameshop.cpp:2915
DWARF DIE: 1c3e4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c39f8
 * Signature: RpTriStripMesh * _rpTriStripMeshCreate(RpBuildMeshTriangle * * triangles, RwUInt32 numTriangles)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RpBuildMeshTriangle * * | RpBuildMeshTriangle
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: uint | uint
 * TYPE: undefined8 * | undefined8
 * TYPE: RpTriStripMesh * | RpTriStripMesh
 * TYPE: int | int
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: ushort | ushort
 */

/* WARNING: Type propagation algorithm not settling */
/* bameshop.cpp:2915
   DWARF DIE: 1c3e4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpTriStripMesh * _rpTriStripMeshCreate(RpBuildMeshTriangle **triangles,RwUInt32 numTriangles)

{
  uint uVar1;
  RwLinkList *pRVar2;
  RwLinkList *pRVar3;
  RwLinkList *pRVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  RwUInt16 RVar10;
  RwUInt16 RVar11;
  RwUInt16 RVar12;
  ushort uVar13;
  ushort uVar14;
  long lVar15;
  undefined8 *puVar16;
  RpTriStripMesh *pRVar17;
  long *plVar18;
  RwLLLink **ppRVar19;
  long *plVar20;
  RwLLLink *pRVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  RpBuildMeshTriangle **ppRVar25;
  long lVar26;
  RpBuildMeshTriangle *pRVar27;
  long lVar28;
  RpTriStripMesh *pRVar29;
  RwLLLink *pRVar30;
  undefined8 *puVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  
                    /* Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 numVertices@[???]
                       Unresolved local var: _rpTriStripEdge * edges@[???]
                       Unresolved local var: _rpTriStripEdge * nextEdge@[???]
                       Unresolved local var: RpTriStripPolygon * poly@[???]
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RpTriStripEdge * testEdge@[???]
                       Unresolved local var: RpTriStripEdge * edge@[???]
                       Unresolved local var: RpTriStripMesh * mesh@[???]
                       Unresolved local var: _rpTriStripVertex * vertices@[???] */
  uVar32 = 0;
  if (numTriangles != 0) {
    uVar23 = (ulong)numTriangles;
    ppRVar25 = triangles;
    do {
      pRVar27 = *ppRVar25;
      uVar23 = uVar23 - 1;
      uVar1 = (uint)pRVar27->vertIndex[0];
      if (pRVar27->vertIndex[0] <= uVar32) {
        uVar1 = uVar32;
      }
      uVar6 = (uint)pRVar27->vertIndex[1];
      if (pRVar27->vertIndex[1] <= uVar1) {
        uVar6 = uVar1;
      }
      uVar32 = (uint)pRVar27->vertIndex[2];
      if (pRVar27->vertIndex[2] <= uVar6) {
        uVar32 = uVar6;
      }
      ppRVar25 = ppRVar25 + 1;
    } while (uVar23 != 0);
  }
  uVar23 = (ulong)uVar32;
  lVar15 = (**(code **)((long)RwEngineInstance + 0x248))((uVar23 + (ulong)uVar32 * 2) * 8);
  if (uVar32 != 0) {
    if (uVar32 == 1) {
      lVar24 = 0;
    }
    else {
      lVar24 = uVar23 - (uVar32 & 1);
      if (lVar24 != 0) {
        lVar26 = lVar15 + 0x20;
        lVar28 = lVar24;
        do {
          *(long *)lVar26 = lVar26;
          *(long *)(lVar26 + 8) = lVar26;
          lVar28 = lVar28 + -2;
          *(long *)(lVar26 + -0x18) = lVar26 + -0x18;
          *(long *)(lVar26 + -0x10) = lVar26 + -0x18;
          lVar26 = lVar26 + 0x30;
        } while (lVar28 != 0);
        if ((uVar32 & 1) == 0) goto LAB_003c3ae4;
      }
    }
    lVar26 = lVar15 + lVar24 * 0x18 + 8;
    lVar24 = uVar23 - lVar24;
    do {
      *(long *)lVar26 = lVar26;
      *(long *)(lVar26 + 8) = lVar26;
      lVar24 = lVar24 + -1;
      lVar26 = lVar26 + 0x18;
    } while (lVar24 != 0);
  }
LAB_003c3ae4:
  puVar16 = (undefined8 *)
            (**(code **)((long)RwEngineInstance + 0x248))((ulong)(numTriangles * 3) * 0x18);
  pRVar17 = (RpTriStripMesh *)
            (**(code **)((long)RwEngineInstance + 0x248))((ulong)numTriangles * 0x108 + 0x58);
  (pRVar17->polygonFreeList).link.next = &(pRVar17->polygonFreeList).link;
  (pRVar17->polygonFreeList).link.prev = &(pRVar17->polygonFreeList).link;
  pRVar2 = &pRVar17->polygonEndList;
  pRVar3 = &pRVar17->polygonUsedList;
  (pRVar17->edgeFreeList).link.next = &(pRVar17->edgeFreeList).link;
  (pRVar17->edgeFreeList).link.prev = &(pRVar17->edgeFreeList).link;
  pRVar4 = &pRVar17->edgeUsedList;
  pRVar17->numPolygons = numTriangles;
  (pRVar17->polygonEndList).link.next = &pRVar2->link;
  (pRVar17->polygonEndList).link.prev = &pRVar2->link;
  (pRVar17->polygonUsedList).link.next = &pRVar3->link;
  (pRVar17->polygonUsedList).link.prev = &pRVar3->link;
  (pRVar17->edgeUsedList).link.next = &pRVar4->link;
  (pRVar17->edgeUsedList).link.prev = &pRVar4->link;
  if (numTriangles != 0) {
    pRVar29 = pRVar17 + 1;
    uVar23 = 0;
    pRVar30 = (RwLLLink *)((long)pRVar29 + (ulong)numTriangles * 0x60);
    puVar31 = puVar16;
    do {
      RVar10 = triangles[uVar23]->vertIndex[0];
      *(RwUInt16 *)&(pRVar29->edgeFreeList).link.prev = RVar10;
      RVar11 = triangles[uVar23]->vertIndex[1];
      *(RwUInt16 *)((long)&(pRVar29->edgeFreeList).link.prev + 2) = RVar11;
      RVar12 = triangles[uVar23]->vertIndex[2];
      *(RwUInt16 *)((long)&(pRVar29->edgeFreeList).link.prev + 4) = RVar12;
      if (((RVar12 != RVar10) && (RVar10 != RVar11)) && (RVar11 != RVar12)) {
        ppRVar19 = &(pRVar29->polygonEndList).link.prev;
        *ppRVar19 = (pRVar3->link).next;
        (pRVar29->polygonUsedList).link.next = &pRVar3->link;
        ((pRVar3->link).next)->prev = (RwLLLink *)ppRVar19;
        (pRVar3->link).next = (RwLLLink *)ppRVar19;
        *(RwLLLink **)pRVar29 = (pRVar2->link).next;
        (pRVar29->polygonEndList).link.next = &pRVar2->link;
        ((pRVar2->link).next)->prev = (RwLLLink *)pRVar29;
        (pRVar2->link).next = (RwLLLink *)pRVar29;
        *(undefined4 *)&(pRVar29->polygonFreeList).link.prev = 3;
        pRVar29[1].numPolygons = 0;
        uVar32 = 0;
        do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwLLLink * curr@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RxVertexIndex index1@[???]
                       Unresolved local var: RxVertexIndex index2@[???]
                       Unresolved local var: _rpTriStripVertex * vertex@[???] */
          uVar13 = *(ushort *)((long)&(pRVar29->edgeFreeList).link.prev + (ulong)uVar32 * 2);
          uVar1 = uVar32 + 1;
          uVar14 = *(ushort *)((long)&(pRVar29->edgeFreeList).link.prev + (ulong)(uVar1 % 3) * 2);
          uVar6 = (uint)uVar14;
          if (uVar13 <= uVar14) {
            uVar6 = (uint)uVar13;
          }
          plVar18 = (long *)(lVar15 + (ulong)uVar6 * 0x18 + 8);
          plVar20 = (long *)*plVar18;
          uVar7 = (uint)uVar13;
          if (uVar13 <= uVar14) {
            uVar7 = (uint)uVar14;
          }
          for (; plVar20 != plVar18; plVar20 = (long *)*plVar20) {
            pRVar21 = (RwLLLink *)plVar20[-1];
                    /* Begin: inline RwUInt32 _rpTriStripPolygonSharedVertices(RpTriStripPolygon *
                       polygon1, RpTriStripPolygon * polygon2)
                       Unresolved local var: RwUInt32 numShared@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 j@[???] */
            if (((uVar7 == *(ushort *)((long)&pRVar21[3].next + 2)) &&
                (pRVar21[2].prev == (RwLLLink *)0x0)) &&
               (uVar8 = *(uint *)&(pRVar29->polygonFreeList).link.prev, uVar8 != 0)) {
              uVar22 = 0;
              iVar33 = 0;
              uVar9 = *(uint *)&pRVar21[2].next[3].next;
              do {
                if (uVar9 != 0) {
                  uVar34 = 0;
                  do {
                    if (*(short *)((long)&(pRVar29->edgeFreeList).link.prev + uVar22 * 2) ==
                        *(short *)((long)&pRVar21[2].next[5].next + (ulong)uVar34 * 2)) {
                      iVar33 = iVar33 + 1;
                      break;
                    }
                    uVar34 = uVar34 + 1;
                  } while (uVar34 < uVar9);
                }
                uVar22 = uVar22 + 1;
              } while (uVar22 != uVar8);
              if (iVar33 == 2) {
                (&(pRVar29->edgeUsedList).link.next)[uVar32] = pRVar21;
                pRVar21[2].prev = (RwLLLink *)pRVar29;
                goto joined_r0x003c3d30;
              }
            }
          }
          pRVar30->next = (pRVar4->link).next;
          pRVar30->prev = &pRVar4->link;
          ((pRVar4->link).next)->prev = pRVar30;
          (pRVar4->link).next = pRVar30;
          (&(pRVar29->edgeUsedList).link.next)[uVar32] = pRVar30;
          pRVar30[2].next = (RwLLLink *)pRVar29;
          pRVar30[2].prev = (RwLLLink *)0x0;
          *(short *)&pRVar30[3].next = (short)uVar6;
          *(short *)((long)&pRVar30[3].next + 2) = (short)uVar7;
          *(undefined4 *)((long)&pRVar30[3].next + 4) = 0;
          *puVar31 = pRVar30;
          puVar5 = puVar31 + 1;
          pRVar30 = (RwLLLink *)&pRVar30[3].prev;
          puVar31[1] = *plVar18;
          puVar31[2] = plVar18;
          puVar31 = puVar31 + 3;
          *(undefined8 **)(*plVar18 + 8) = puVar5;
          *plVar18 = (long)puVar5;
joined_r0x003c3d30:
          uVar32 = uVar1;
        } while (uVar1 < 3);
        pRVar29 = (RpTriStripMesh *)&pRVar29[1].polygonEndList;
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 != numTriangles);
  }
  (**(code **)((long)RwEngineInstance + 0x250))(puVar16);
  (**(code **)((long)RwEngineInstance + 0x250))(lVar15);
  return pRVar17;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c3a1c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3c3a20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x3c3a20` | **CBRANCH** | `` | `(ram, 0x3c3a5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3c3a24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x3c3a28` | **COPY** | `(unique, 0x100007bc, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x3c3a2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 6 | `0x3c3a2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3c3a2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100007bc, 8), (unique, 0x100007c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3c3a2c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3c3a2c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3c3a30` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 11 | `0x3c3a34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 12 | `0x3c3a34` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3c3a38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x3c3a38` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3c3a38` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cf, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3c3a3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x3c3a3c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c3a3c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000df, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3c3a40` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4058, 4), (register, 0x40b0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 20 | `0x3c3a40` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x3c3a44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3c3a44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100007b4, 4), (unique, 0x100007b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3c3a44` | **COPY** | `(unique, 0x100007b4, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 24 | `0x3c3a44` | **COPY** | `(unique, 0x100007b8, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 25 | `0x3c3a48` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4060, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 26 | `0x3c3a48` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x3c3a4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3c3a4c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100007ac, 4), (unique, 0x100007b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3c3a4c` | **COPY** | `(unique, 0x100007ac, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 30 | `0x3c3a4c` | **COPY** | `(unique, 0x100007b0, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 31 | `0x3c3a50` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 32 | `0x3c3a50` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x3c3a54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3c3a54` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100007a4, 4), (unique, 0x100007a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3c3a54` | **COPY** | `(unique, 0x100007a4, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 36 | `0x3c3a54` | **COPY** | `(unique, 0x100007a8, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 37 | `0x3c3a58` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x3c3a58` | **CBRANCH** | `` | `(ram, 0x3c3a2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3c3a58` | **COPY** | `(unique, 0x100007c4, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 40 | `0x3c3a5c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3c3a64` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3c3a68` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x3c3a68` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 44 | `0x3c3a68` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40a8, 8), (unique, 0xb900, 8)` | Integer addition |
| 45 | `0x3c3a6c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Integer multiplication |
| 46 | `0x3c3a74` | **INT_ADD** | `(unique, 0x100007f8, 8)` | `(unique, 0x100007f0, 8), (const, 0x248, 8)` | Integer addition |
| 47 | `0x3c3a74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x3c3a74` | **CAST** | `(unique, 0x100007f0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 49 | `0x3c3a74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007f8, 8)` | Type cast without changing bit representation |
| 50 | `0x3c3a78` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x3c3a78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3c3a80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x3c3a80` | **CBRANCH** | `` | `(ram, 0x3c3ae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3c3a84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 55 | `0x3c3a88` | **CBRANCH** | `` | `(ram, 0x3c3a94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3c3a8c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x3c3a90` | **BRANCH** | `` | `(ram, 0x3c3ac4, 1)` | Unconditional jump to target address |
| 58 | `0x3c3a94` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Bitwise AND |
| 59 | `0x3c3a94` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x3c3a98` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (register, 0x4048, 8)` | Integer subtraction |
| 61 | `0x3c3a9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x3c3a9c` | **CBRANCH** | `` | `(ram, 0x3c3ac4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3c3aa0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Integer addition |
| 64 | `0x3c3aa4` | **COPY** | `(unique, 0x100007cc, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 65 | `0x3c3aa8` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 66 | `0x3c3aa8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3c3aa8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100007cc, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3c3aa8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3c3aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000800, 8), (register, 0x4050, 8)` | Store value to memory address |
| 70 | `0x3c3aac` | **INT_ADD** | `(unique, 0x10000808, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 71 | `0x3c3aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4050, 8)` | Store value to memory address |
| 72 | `0x3c3aac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3c3aac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3c3aac` | **CAST** | `(unique, 0x10000800, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 75 | `0x3c3aac` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000808, 8)` | Type cast without changing bit representation |
| 76 | `0x3c3ab0` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 77 | `0x3c3ab4` | **INT_ADD** | `(unique, 0x10000810, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 78 | `0x3c3ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4060, 8)` | Store value to memory address |
| 79 | `0x3c3ab4` | **INT_ADD** | `(unique, 0x10000818, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 80 | `0x3c3ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4060, 8)` | Store value to memory address |
| 81 | `0x3c3ab4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3c3ab4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3c3ab4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000810, 8)` | Type cast without changing bit representation |
| 84 | `0x3c3ab4` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000818, 8)` | Type cast without changing bit representation |
| 85 | `0x3c3ab8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 86 | `0x3c3abc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x3c3abc` | **CBRANCH** | `` | `(ram, 0x3c3aa8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3c3ac0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x3c3ac0` | **CBRANCH** | `` | `(ram, 0x3c3ae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3c3ac4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3c3ac4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3c3ac8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer multiplication |
| 93 | `0x3c3ac8` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (unique, 0x51700, 8)` | Integer addition |
| 94 | `0x3c3acc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 95 | `0x3c3ad0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 96 | `0x3c3ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000820, 8), (register, 0x4048, 8)` | Store value to memory address |
| 97 | `0x3c3ad4` | **INT_ADD** | `(unique, 0x10000828, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 98 | `0x3c3ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8)` | Store value to memory address |
| 99 | `0x3c3ad4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3c3ad4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3c3ad4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3c3ad4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3c3ad4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3c3ad4` | **CAST** | `(unique, 0x10000820, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 105 | `0x3c3ad4` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000828, 8)` | Type cast without changing bit representation |
| 106 | `0x3c3ad8` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 107 | `0x3c3adc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 108 | `0x3c3ae0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x3c3ae0` | **CBRANCH** | `` | `(ram, 0x3c3ad4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3c3ae4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3c3aec` | **INT_MULT** | `(unique, 0x100000a9, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer multiplication |
| 112 | `0x3c3af4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x100000a9, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x3c3af4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 114 | `0x3c3b00` | **INT_ADD** | `(unique, 0x10000838, 8)` | `(unique, 0x10000830, 8), (const, 0x248, 8)` | Integer addition |
| 115 | `0x3c3b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x3c3b00` | **CAST** | `(unique, 0x10000830, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 117 | `0x3c3b00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000838, 8)` | Type cast without changing bit representation |
| 118 | `0x3c3b04` | **CALLIND** | `(unique, 0x10000840, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 119 | `0x3c3b04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3c3b04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000840, 8)` | Type cast without changing bit representation |
| 121 | `0x3c3b10` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x3c3b10` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x85000, 8), (const, 0x108, 8)` | Integer multiplication |
| 123 | `0x3c3b18` | **INT_ADD** | `(unique, 0x10000850, 8)` | `(unique, 0x10000848, 8), (const, 0x248, 8)` | Integer addition |
| 124 | `0x3c3b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x3c3b18` | **CAST** | `(unique, 0x10000848, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 126 | `0x3c3b18` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000850, 8)` | Type cast without changing bit representation |
| 127 | `0x3c3b1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Integer addition |
| 128 | `0x3c3b20` | **CALLIND** | `(unique, 0x10000858, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 129 | `0x3c3b20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3c3b20` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000858, 8)` | Type cast without changing bit representation |
| 131 | `0x3c3b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3c3b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8), (unique, 0x10000860, 8)` | Store value to memory address |
| 133 | `0x3c3b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000868, 8)` | Store value to memory address |
| 134 | `0x3c3b2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3c3b2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3c3b2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3c3b2c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3c3b2c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3c3b2c` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3c3b2c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3c3b2c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000401, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3c3b2c` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x3c3b2c` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x3c3b30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3c3b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3c3b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3c3b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000411, 8), (unique, 0x10000870, 8)` | Store value to memory address |
| 148 | `0x3c3b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000878, 8)` | Store value to memory address |
| 149 | `0x3c3b3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3c3b3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3c3b3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3c3b3c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3c3b3c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3c3b3c` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3c3b3c` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3c3b3c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000419, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3c3b3c` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x3c3b3c` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x3c3b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3c3b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (register, 0x4008, 4)` | Store value to memory address |
| 161 | `0x3c3b44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3c3b44` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3c3b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x10000880, 8)` | Store value to memory address |
| 164 | `0x3c3b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000888, 8)` | Store value to memory address |
| 165 | `0x3c3b48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3c3b48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3c3b48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3c3b48` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3c3b48` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3c3b48` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3c3b48` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3c3b48` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000431, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3c3b48` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x3c3b48` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x3c3b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000441, 8), (unique, 0x10000890, 8)` | Store value to memory address |
| 176 | `0x3c3b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000898, 8)` | Store value to memory address |
| 177 | `0x3c3b4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3c3b4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3c3b4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3c3b4c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3c3b4c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3c3b4c` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3c3b4c` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3c3b4c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000449, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3c3b4c` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x3c3b4c` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x3c3b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x100008a0, 8)` | Store value to memory address |
| 188 | `0x3c3b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100008a8, 8)` | Store value to memory address |
| 189 | `0x3c3b50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3c3b50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3c3b50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3c3b50` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3c3b50` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3c3b50` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3c3b50` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3c3b50` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000461, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3c3b50` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x3c3b50` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x3c3b54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 200 | `0x3c3b54` | **CBRANCH** | `` | `(ram, 0x3c3d44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 201 | `0x3c3b58` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 202 | `0x3c3b5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x3c3b68` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 204 | `0x3c3b70` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0x60, 8)` | Integer multiplication |
| 205 | `0x3c3b70` | **INT_ADD** | `(unique, 0x100008b8, 8)` | `(unique, 0x100008b0, 8), (unique, 0x51700, 8)` | Integer addition |
| 206 | `0x3c3b70` | **CAST** | `(unique, 0x100008b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 207 | `0x3c3b70` | **CAST** | `(register, 0x4078, 8)` | `(unique, 0x100008b8, 8)` | Type cast without changing bit representation |
| 208 | `0x3c3b78` | **COPY** | `(unique, 0x100007d4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 209 | `0x3c3b7c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3c3b7c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3c3b7c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3c3b7c` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100007d4, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x3c3b7c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3c3b80` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 215 | `0x3c3b80` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3c3b84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8)` | Load value from memory address |
| 217 | `0x3c3b84` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3c3b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c0, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 219 | `0x3c3b88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3c3b88` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4068, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3c3b88` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x3c3b88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000471, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3c3b88` | **CAST** | `(unique, 0x100008c0, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 224 | `0x3c3b8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 225 | `0x3c3b8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3c3b90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 227 | `0x3c3b90` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3c3b90` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ef, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x3c3b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 230 | `0x3c3b94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3c3b94` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4068, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3c3b94` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3c3b94` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x10000489, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3c3b94` | **INT_ADD** | `(unique, 0x100008d0, 8)` | `(unique, 0x100008c8, 8), (const, 0x2, 8)` | Integer addition |
| 235 | `0x3c3b94` | **CAST** | `(unique, 0x100008c8, 8)` | `(unique, 0x100005ba, 8)` | Type cast without changing bit representation |
| 236 | `0x3c3b94` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100008d0, 8)` | Type cast without changing bit representation |
| 237 | `0x3c3b98` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 238 | `0x3c3b98` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x3c3b9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 240 | `0x3c3b9c` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3c3b9c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000217, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x3c3ba0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 243 | `0x3c3ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 244 | `0x3c3ba4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3c3ba4` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4068, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3c3ba4` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3c3ba4` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x100004a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3c3ba4` | **INT_ADD** | `(unique, 0x100008e0, 8)` | `(unique, 0x100008d8, 8), (const, 0x4, 8)` | Integer addition |
| 249 | `0x3c3ba4` | **CAST** | `(unique, 0x100008d8, 8)` | `(unique, 0x100005ca, 8)` | Type cast without changing bit representation |
| 250 | `0x3c3ba4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100008e0, 8)` | Type cast without changing bit representation |
| 251 | `0x3c3ba8` | **CBRANCH** | `` | `(ram, 0x3c3d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x3c3bac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 253 | `0x3c3bb0` | **CBRANCH** | `` | `(ram, 0x3c3d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3c3bb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 255 | `0x3c3bb8` | **CBRANCH** | `` | `(ram, 0x3c3d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3c3bbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b1, 8)` | Load value from memory address |
| 257 | `0x3c3bbc` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3c3bbc` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3c3bc4` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 260 | `0x3c3bc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 261 | `0x3c3bc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3c3bc8` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3c3bc8` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3c3bc8` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100004b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3c3bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c9, 8), (unique, 0x100008e8, 8)` | Store value to memory address |
| 266 | `0x3c3bcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3c3bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3c3bcc` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3c3bcc` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3c3bcc` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x3c3bd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d1, 8)` | Load value from memory address |
| 272 | `0x3c3bd0` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3c3bd0` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3c3bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008f0, 8)` | Store value to memory address |
| 275 | `0x3c3bd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3c3bd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3c3bd4` | **CAST** | `(unique, 0x100008f0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 278 | `0x3c3bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8), (unique, 0x100008f8, 8)` | Store value to memory address |
| 279 | `0x3c3bd8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3c3bd8` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3c3bd8` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3c3bd8` | **CAST** | `(unique, 0x100008f8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 283 | `0x3c3bdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e1, 8)` | Load value from memory address |
| 284 | `0x3c3bdc` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3c3bdc` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3c3be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000900, 8), (register, 0x4000, 8)` | Store value to memory address |
| 287 | `0x3c3be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e9, 8), (unique, 0x10000908, 8)` | Store value to memory address |
| 288 | `0x3c3be0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3c3be0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3c3be0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3c3be0` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3c3be0` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3c3be0` | **CAST** | `(unique, 0x10000900, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 294 | `0x3c3be0` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 295 | `0x3c3be4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f1, 8)` | Load value from memory address |
| 296 | `0x3c3be4` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3c3be4` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3c3be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000910, 8)` | Store value to memory address |
| 299 | `0x3c3be8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3c3be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3c3be8` | **CAST** | `(unique, 0x10000910, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 302 | `0x3c3bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f9, 8), (unique, 0x10000918, 8)` | Store value to memory address |
| 303 | `0x3c3bec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3c3bec` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3c3bec` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3c3bec` | **CAST** | `(unique, 0x10000918, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 307 | `0x3c3bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000920, 8), (const, 0x3, 4)` | Store value to memory address |
| 308 | `0x3c3bf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3c3bf0` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4068, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3c3bf0` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3c3bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000501, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x3c3bf0` | **CAST** | `(unique, 0x10000920, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 313 | `0x3c3bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002af, 8), (const, 0x0, 4)` | Store value to memory address |
| 314 | `0x3c3bf4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3c3bf4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x3c3bf4` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x3c3bf4` | **COPY** | `(unique, 0x100007dc, 4)` | `(register, 0x4090, 4)` | Direct copy/assignment of a value |
| 318 | `0x3c3bf8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x10000784, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3c3bf8` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x1000078c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x3c3bf8` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x100007dc, 4), (unique, 0x100007e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x3c3bf8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000794, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3c3bfc` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4090, 4)` | Zero-extend integer to a larger bit-width |
| 323 | `0x3c3bfc` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4090, 4)` | Zero-extend integer to a larger bit-width |
| 324 | `0x3c3c00` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4090, 4)` | Zero-extend integer to a larger bit-width |
| 325 | `0x3c3c00` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 326 | `0x3c3c00` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 327 | `0x3c3c00` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4068, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x3c3c00` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3c3c00` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x10000511, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x3c3c00` | **INT_ADD** | `(unique, 0x10000930, 8)` | `(unique, 0x10000928, 8), (unique, 0xd800, 8)` | Integer addition |
| 331 | `0x3c3c00` | **CAST** | `(unique, 0x10000928, 8)` | `(unique, 0x1000060a, 8)` | Type cast without changing bit representation |
| 332 | `0x3c3c00` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000930, 8)` | Type cast without changing bit representation |
| 333 | `0x3c3c04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x1, 4)` | Integer addition |
| 334 | `0x3c3c14` | **INT_REM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 335 | `0x3c3c18` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 336 | `0x3c3c18` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 337 | `0x3c3c18` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 338 | `0x3c3c18` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4068, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x3c3c18` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x3c3c18` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(unique, 0x10000521, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x3c3c18` | **INT_ADD** | `(unique, 0x10000940, 8)` | `(unique, 0x10000938, 8), (unique, 0xd800, 8)` | Integer addition |
| 342 | `0x3c3c18` | **CAST** | `(unique, 0x10000938, 8)` | `(unique, 0x10000622, 8)` | Type cast without changing bit representation |
| 343 | `0x3c3c18` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000940, 8)` | Type cast without changing bit representation |
| 344 | `0x3c3c20` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than-or-equal (<=) |
| 345 | `0x3c3c20` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 346 | `0x3c3c20` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000079c, 4), (unique, 0x100007a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3c3c20` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 348 | `0x3c3c20` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 349 | `0x3c3c20` | **COPY** | `(unique, 0x1000079c, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 350 | `0x3c3c20` | **COPY** | `(unique, 0x100007a0, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 351 | `0x3c3c24` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 352 | `0x3c3c24` | **INT_MULT** | `(unique, 0x83700, 8)` | `(unique, 0x83300, 8), (const, 0x18, 8)` | Integer multiplication |
| 353 | `0x3c3c24` | **INT_ADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x83700, 8)` | Integer addition |
| 354 | `0x3c3c28` | **INT_ADD** | `(unique, 0x10000948, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Integer addition |
| 355 | `0x3c3c28` | **LOAD** | `(unique, 0x10000950, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 356 | `0x3c3c28` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000948, 8)` | Type cast without changing bit representation |
| 357 | `0x3c3c28` | **CAST** | `(register, 0x4020, 8)` | `(unique, 0x10000950, 8)` | Type cast without changing bit representation |
| 358 | `0x3c3c2c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than-or-equal (<=) |
| 359 | `0x3c3c2c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 360 | `0x3c3c2c` | **COPY** | `(unique, 0x100007e8, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 361 | `0x3c3c2c` | **COPY** | `(unique, 0x100007ec, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 362 | `0x3c3c30` | **INT_NOTEQUAL** | `(unique, 0x100003e7, 1)` | `(unique, 0x100003df, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 363 | `0x3c3c34` | **CBRANCH** | `` | `(ram, 0x3c3c50, 1), (unique, 0x100003e7, 1)` | Conditional branch based on boolean condition |
| 364 | `0x3c3c34` | **MULTIEQUAL** | `(unique, 0x100003df, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x3c3c34` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100007e4, 4), (unique, 0x100007e8, 4), (unique, 0x100007ec...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x3c3c3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 367 | `0x3c3c40` | **CBRANCH** | `` | `(ram, 0x3c3d20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 368 | `0x3c3c44` | **LOAD** | `(unique, 0x100009a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100003df, 8)` | Load value from memory address |
| 369 | `0x3c3c44` | **CAST** | `(register, 0x4020, 8)` | `(unique, 0x100009a8, 8)` | Type cast without changing bit representation |
| 370 | `0x3c3c4c` | **COPY** | `(unique, 0x100007e4, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 371 | `0x3c3c50` | **LOAD** | `(unique, 0x10000958, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 372 | `0x3c3c50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100003df, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x3c3c50` | **CAST** | `(register, 0x4028, 8)` | `(unique, 0x10000958, 8)` | Type cast without changing bit representation |
| 374 | `0x3c3c54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 375 | `0x3c3c54` | **PTRADD** | `(unique, 0x100006fa, 8)` | `(register, 0x4028, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x3c3c54` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x100006fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x3c3c54` | **INT_ADD** | `(unique, 0x10000968, 8)` | `(unique, 0x10000960, 8), (const, 0x2, 8)` | Integer addition |
| 378 | `0x3c3c54` | **CAST** | `(unique, 0x10000960, 8)` | `(unique, 0x10000702, 8)` | Type cast without changing bit representation |
| 379 | `0x3c3c54` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000968, 8)` | Type cast without changing bit representation |
| 380 | `0x3c3c58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (register, 0x4030, 4)` | Integer equality comparison (==) |
| 381 | `0x3c3c58` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 382 | `0x3c3c5c` | **CBRANCH** | `` | `(ram, 0x3c3c44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 383 | `0x3c3c60` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x3c3c60` | **PTRADD** | `(unique, 0x10000712, 8)` | `(register, 0x4028, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x3c3c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000712, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x3c3c64` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 387 | `0x3c3c64` | **CBRANCH** | `` | `(ram, 0x3c3c44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 388 | `0x3c3c68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000970, 8)` | Load value from memory address |
| 389 | `0x3c3c68` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 390 | `0x3c3c68` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4068, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3c3c68` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3c3c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000531, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x3c3c68` | **CAST** | `(unique, 0x10000970, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 394 | `0x3c3c6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 395 | `0x3c3c6c` | **CBRANCH** | `` | `(ram, 0x3c3c44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 396 | `0x3c3c70` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000072a, 8)` | Load value from memory address |
| 397 | `0x3c3c70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x3c3c70` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x3c3c74` | **COPY** | `(register, 0x4038, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 400 | `0x3c3c78` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 401 | `0x3c3c7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000978, 8)` | Load value from memory address |
| 402 | `0x3c3c7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x3c3c7c` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x3c3c7c` | **CAST** | `(unique, 0x10000978, 8)` | `(unique, 0x1000075a, 8)` | Type cast without changing bit representation |
| 405 | `0x3c3c80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 406 | `0x3c3c80` | **CBRANCH** | `` | `(ram, 0x3c3cb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 407 | `0x3c3c80` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3c3c80` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x3c3c84` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4038, 8), (const, 0x2, 8)` | Integer multiplication |
| 410 | `0x3c3c88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 411 | `0x3c3c88` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4068, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x3c3c88` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x3c3c88` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x10000541, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3c3c88` | **INT_ADD** | `(unique, 0x10000988, 8)` | `(unique, 0x10000980, 8), (unique, 0x8800, 8)` | Integer addition |
| 415 | `0x3c3c88` | **CAST** | `(unique, 0x10000980, 8)` | `(unique, 0x10000642, 8)` | Type cast without changing bit representation |
| 416 | `0x3c3c88` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000988, 8)` | Type cast without changing bit representation |
| 417 | `0x3c3c8c` | **COPY** | `(register, 0x40f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 418 | `0x3c3c90` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40f0, 4)` | Zero-extend integer to a larger bit-width |
| 419 | `0x3c3c90` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 420 | `0x3c3c90` | **MULTIEQUAL** | `(register, 0x40f0, 4)` | `(register, 0x40f0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x3c3c94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 422 | `0x3c3c94` | **PTRADD** | `(unique, 0x1000076a, 8)` | `(register, 0x40b8, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x3c3c94` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x1000076a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x3c3c94` | **INT_ADD** | `(unique, 0x10000998, 8)` | `(unique, 0x10000990, 8), (unique, 0xb900, 8)` | Integer addition |
| 425 | `0x3c3c94` | **CAST** | `(unique, 0x10000990, 8)` | `(unique, 0x10000772, 8)` | Type cast without changing bit representation |
| 426 | `0x3c3c94` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000998, 8)` | Type cast without changing bit representation |
| 427 | `0x3c3c98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 428 | `0x3c3c9c` | **CBRANCH** | `` | `(ram, 0x3c3cb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 429 | `0x3c3ca0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40f0, 4), (const, 0x1, 4)` | Integer addition |
| 430 | `0x3c3ca4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 431 | `0x3c3ca8` | **CBRANCH** | `` | `(ram, 0x3c3c90, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 432 | `0x3c3cb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 433 | `0x3c3cb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4038, 8), (const, 0x1, 8)` | Integer addition |
| 434 | `0x3c3cb4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x3c3cb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4030, 8)` | Integer inequality comparison (!=) |
| 436 | `0x3c3cbc` | **CBRANCH** | `` | `(ram, 0x3c3c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 437 | `0x3c3cc4` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000551, 8)` | Load value from memory address |
| 438 | `0x3c3cc4` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x3c3cc4` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x3c3cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000652, 8), (register, 0x4020, 8)` | Store value to memory address |
| 441 | `0x3c3cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100009b0, 8)` | Store value to memory address |
| 442 | `0x3c3cd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x3c3cd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x3c3cd0` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x3c3cd0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x3c3cd0` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 447 | `0x3c3cd4` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000559, 8)` | Load value from memory address |
| 448 | `0x3c3cd4` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x3c3cd4` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x3c3cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4078, 8)` | Store value to memory address |
| 451 | `0x3c3cd8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3c3cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x3c3cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000561, 8), (register, 0x4078, 8)` | Store value to memory address |
| 454 | `0x3c3cdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3c3cdc` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x3c3cdc` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x3c3ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4078, 8)` | Store value to memory address |
| 458 | `0x3c3ce0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3c3ce0` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4068, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x3c3ce0` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x3c3ce0` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000569, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x3c3ce0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000066a, 8), (register, 0x4008, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x3c3ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067a, 8), (unique, 0x100009b8, 8)` | Store value to memory address |
| 464 | `0x3c3ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 465 | `0x3c3ce4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3c3ce4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3c3ce4` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x3c3ce4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x3c3ce4` | **PTRADD** | `(unique, 0x1000068a, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x3c3ce4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000068a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x3c3ce4` | **CAST** | `(unique, 0x100009b8, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 472 | `0x3c3ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c0, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 473 | `0x3c3ce8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 474 | `0x3c3ce8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3c3ce8` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x3c3ce8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x3c3ce8` | **CAST** | `(unique, 0x100009c0, 8)` | `(unique, 0x1000069a, 8)` | Type cast without changing bit representation |
| 478 | `0x3c3cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 479 | `0x3c3cec` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 480 | `0x3c3cec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3c3cec` | **PTRADD** | `(unique, 0x100006aa, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x3c3cec` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x100006aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x3c3cec` | **INT_ADD** | `(unique, 0x100009d0, 8)` | `(unique, 0x100009c8, 8), (const, 0x2, 8)` | Integer addition |
| 484 | `0x3c3cec` | **CAST** | `(unique, 0x100009c8, 8)` | `(unique, 0x100006b2, 8)` | Type cast without changing bit representation |
| 485 | `0x3c3cec` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100009d0, 8)` | Type cast without changing bit representation |
| 486 | `0x3c3cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 487 | `0x3c3cf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x3c3cf0` | **PTRADD** | `(unique, 0x100006c2, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x3c3cf0` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x100006c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x3c3cf0` | **INT_ADD** | `(unique, 0x100009e0, 8)` | `(unique, 0x100009d8, 8), (const, 0x4, 8)` | Integer addition |
| 491 | `0x3c3cf0` | **CAST** | `(unique, 0x100009d8, 8)` | `(unique, 0x100006ca, 8)` | Type cast without changing bit representation |
| 492 | `0x3c3cf0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009e0, 8)` | Type cast without changing bit representation |
| 493 | `0x3c3cf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4088, 8), (register, 0x4078, 8)` | Store value to memory address |
| 494 | `0x3c3cf4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3c3cf8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 496 | `0x3c3cfc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x3c3d00` | **PTRADD** | `(unique, 0x100006da, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x3c3d00` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(unique, 0x100006da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x3c3d00` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009e8, 8)` | Type cast without changing bit representation |
| 500 | `0x3c3d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8)` | Store value to memory address |
| 501 | `0x3c3d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 502 | `0x3c3d04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3c3d04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3c3d04` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x3c3d04` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x3c3d08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 507 | `0x3c3d0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x3c3d10` | **INT_ADD** | `(unique, 0x100009f0, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Integer addition |
| 509 | `0x3c3d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 510 | `0x3c3d10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x3c3d10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100009f0, 8)` | Type cast without changing bit representation |
| 512 | `0x3c3d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100009f8, 8)` | Store value to memory address |
| 513 | `0x3c3d14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x3c3d14` | **CAST** | `(unique, 0x100009f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 515 | `0x3c3d24` | **INT_LESS** | `(unique, 0x10000783, 1)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 516 | `0x3c3d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4028, 8)` | Store value to memory address |
| 517 | `0x3c3d28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x3c3d28` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4068, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x3c3d28` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x100003bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x3c3d28` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x3c3d28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006ea, 8), (register, 0x4008, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x3c3d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009a0, 8)` | Store value to memory address |
| 523 | `0x3c3d2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x3c3d2c` | **PTRADD** | `(unique, 0x10000742, 8)` | `(register, 0x4028, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x3c3d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000742, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x3c3d2c` | **CAST** | `(unique, 0x100009a0, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 527 | `0x3c3d30` | **CBRANCH** | `` | `(ram, 0x3c3bf8, 1), (unique, 0x10000783, 1)` | Conditional branch based on boolean condition |
| 528 | `0x3c3d30` | **MULTIEQUAL** | `(unique, 0x10000784, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x3c3d30` | **MULTIEQUAL** | `(unique, 0x1000078c, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x3c3d30` | **MULTIEQUAL** | `(unique, 0x10000794, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x3c3d30` | **COPY** | `(unique, 0x100007e0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 532 | `0x3c3d34` | **PTRADD** | `(unique, 0x100003cf, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x3c3d34` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(unique, 0x100003cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x3c3d34` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a00, 8)` | Type cast without changing bit representation |
| 535 | `0x3c3d38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 536 | `0x3c3d38` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x3c3d38` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x3c3d38` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8), (register, 0x4088, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x3c3d38` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x3c3d3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 541 | `0x3c3d40` | **CBRANCH** | `` | `(ram, 0x3c3b7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 542 | `0x3c3d44` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x3c3d58` | **INT_ADD** | `(unique, 0x10000a10, 8)` | `(unique, 0x10000a08, 8), (const, 0x250, 8)` | Integer addition |
| 544 | `0x3c3d58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 545 | `0x3c3d58` | **CAST** | `(unique, 0x10000a08, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 546 | `0x3c3d58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a10, 8)` | Type cast without changing bit representation |
| 547 | `0x3c3d5c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 548 | `0x3c3d5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x3c3d68` | **INT_ADD** | `(unique, 0x10000a20, 8)` | `(unique, 0x10000a18, 8), (const, 0x250, 8)` | Integer addition |
| 550 | `0x3c3d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 551 | `0x3c3d68` | **CAST** | `(unique, 0x10000a18, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 552 | `0x3c3d68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a20, 8)` | Type cast without changing bit representation |
| 553 | `0x3c3d6c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 554 | `0x3c3d6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3c3d70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 556 | `0x3c3d8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 557 | `0x3c3d8c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_REM | Unsigned integer remainder / modulo |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar24 | (register, 0x4040, 8) | ? | — | 166 | 1624 | 1458 |
| lVar24 | (register, 0x4040, 8) | ? | — | 159 | 1624 | 1465 |
| lVar24 | (register, 0x4040, 8) | ? | — | 166 | 1624 | 1458 |
| lVar24 | (register, 0x4040, 8) | ? | — | 150 | 1625 | 1475 |
| lVar24 | (register, 0x4040, 8) | ? | — | 145 | 1625 | 1480 |
| lVar24 | (register, 0x4040, 8) | ? | — | 831 | 2307 | 1476 |
| uVar23 | (unique, 0x23700, 8) | ? | — | 591 | 1673 | 1082 |
| uVar23 | (register, 0x4040, 8) | ? | — | 54 | 1627 | 1573 |
| uVar23 | (register, 0x4040, 8) | ? | — | 49 | 1627 | 1578 |
| uVar23 | (register, 0x4040, 8) | ? | — | 54 | 1627 | 1573 |
| uVar23 | (register, 0x4058, 8) | ? | — | 591 | 2112 | 1521 |
| uVar23 | (register, 0x4058, 8) | ? | — | 302 | 1673 | 1371 |
| uVar23 | (register, 0x40a8, 8) | ? | — | 111 | 831 | 720 |
| uVar22 | (unique, 0x23700, 8) | ? | — | 759 | 1609 | 850 |
| uVar22 | (register, 0x4038, 8) | ? | — | 701 | 1609 | 908 |
| uVar22 | (register, 0x4038, 8) | ? | — | 693 | 1609 | 916 |
| pRVar21 | (register, 0x4028, 8) | ? | — | 817 | 2359 | 1542 |
| lVar28 | (unique, 0x100007cc, 8) | ? | — | 1674 | 2307 | 633 |
| lVar28 | (register, 0x4058, 8) | ? | — | 849 | 1674 | 825 |
| lVar28 | (register, 0x4058, 8) | ? | — | 849 | 1674 | 825 |
| triangles | (register, 0x4000, 8) | ? | — | 2103 | 2305 | 202 |
| numTriangles | (register, 0x4008, 4) | ? | — | 47 | 1919 | 1872 |
| pRVar27 | (register, 0x4050, 8) | ? | — | 53 | 2074 | 2021 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 837 | 1650 | 813 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 859 | 1650 | 791 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 155 | 1637 | 1482 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 170 | 1637 | 1467 |
| lVar26 | (register, 0x4048, 8) | ? | — | 163 | 2320 | 2157 |
| lVar26 | (register, 0x4050, 8) | ? | — | 842 | 2316 | 1474 |
| ppRVar25 | (unique, 0x100007bc, 8) | ? | — | 1640 | 2305 | 665 |
| ppRVar25 | (unique, 0x100007c4, 8) | ? | — | 1640 | 2306 | 666 |
| ppRVar25 | (register, 0x4048, 8) | ? | — | 53 | 2070 | 2017 |
| uVar32 | (unique, 0x3b200, 4) | ? | — | 1218 | 1874 | 656 |
| uVar32 | (unique, 0x100007a4, 4) | ? | — | 1218 | 2299 | 1081 |
| uVar32 | (unique, 0x100007a8, 4) | ? | — | 1218 | 2300 | 1082 |
| uVar32 | (unique, 0x100007dc, 4) | ? | — | 1893 | 2309 | 416 |
| uVar32 | (unique, 0x100007e0, 4) | ? | — | 1893 | 2310 | 417 |
| uVar32 | (register, 0x4090, 4) | ? | — | 419 | 2296 | 1877 |
| uVar32 | (register, 0x40b0, 4) | ? | — | 64 | 2304 | 2240 |
| uVar32 | (register, 0x40b0, 4) | ? | — | 111 | 1873 | 1762 |
| uVar32 | (register, 0x40b0, 4) | ? | — | 1872 | 1874 | 2 |
| puVar31 | (unique, 0x23700, 8) | ? | — | 2163 | 2293 | 130 |
| puVar31 | (unique, 0x1000078c, 8) | ? | — | 1732 | 2293 | 561 |
| puVar31 | (unique, 0x100007d4, 8) | ? | — | 1736 | 2308 | 572 |
| puVar31 | (register, 0x4088, 8) | ? | — | 1734 | 1736 | 2 |
| puVar31 | (register, 0x4088, 8) | ? | — | 542 | 2293 | 1751 |
| puVar31 | (register, 0x4088, 8) | ? | — | 1732 | 1736 | 4 |
| pRVar30 | (unique, 0x23700, 8) | ? | — | 2292 | 2377 | 85 |
| pRVar30 | (unique, 0x10000784, 8) | ? | — | 1714 | 2292 | 578 |
| pRVar30 | (register, 0x4078, 8) | ? | — | 1716 | 1718 | 2 |
| pRVar30 | (register, 0x4078, 8) | ? | — | 520 | 2292 | 1772 |
| pRVar30 | (register, 0x4078, 8) | ? | — | 1714 | 1718 | 4 |
| pRVar30 | (register, 0x4078, 8) | ? | — | 1718 | 2339 | 621 |
| pRVar29 | (unique, 0x23700, 8) | ? | — | 1699 | 2380 | 681 |
| pRVar29 | (unique, 0x23700, 8) | ? | — | 1701 | 2338 | 637 |
| pRVar29 | (register, 0x4068, 8) | ? | — | 1699 | 1701 | 2 |
| pRVar29 | (register, 0x4068, 8) | ? | — | 1699 | 2371 | 672 |
| uVar34 | (unique, 0x22f00, 4) | ? | — | 740 | 1913 | 1173 |
| uVar34 | (register, 0x40f0, 4) | ? | — | 714 | 1913 | 1199 |
| uVar34 | (register, 0x40f0, 4) | ? | — | 1912 | 1913 | 1 |
| iVar33 | (unique, 0x22f00, 4) | ? | — | 825 | 1905 | 1080 |
| iVar33 | (register, 0x40d8, 4) | ? | — | 780 | 1907 | 1127 |
| iVar33 | (register, 0x40d8, 4) | ? | — | 825 | 1907 | 1082 |
| iVar33 | (register, 0x40d8, 4) | ? | — | 1907 | 1908 | 1 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 2088 | 2370 | 282 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 2083 | 2345 | 262 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 2082 | 2349 | 267 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 428 | 2310 | 1882 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 78 | 2302 | 2224 |
| uVar1 | (unique, 0x100007b4, 4) | ? | — | 1222 | 2303 | 1081 |
| uVar1 | (unique, 0x100007b8, 4) | ? | — | 1222 | 2304 | 1082 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 687 | 689 | 2 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 675 | 2311 | 1636 |
| uVar7 | (unique, 0x100007e4, 4) | ? | — | 2289 | 2311 | 22 |
| uVar7 | (unique, 0x100007e8, 4) | ? | — | 2289 | 2312 | 23 |
| uVar7 | (unique, 0x100007ec, 4) | ? | — | 2289 | 2313 | 24 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 92 | 2300 | 2208 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 467 | 1286 | 819 |
| uVar6 | (unique, 0x1000079c, 4) | ? | — | 1215 | 2297 | 1082 |
| uVar6 | (unique, 0x100007a0, 4) | ? | — | 1215 | 2298 | 1083 |
| uVar6 | (unique, 0x100007ac, 4) | ? | — | 1221 | 2301 | 1080 |
| uVar6 | (unique, 0x100007b0, 4) | ? | — | 1221 | 2302 | 1081 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 575 | 2379 | 1804 |
| RVar12 | (unique, 0x4a500, 2) | ? | — | 341 | 370 | 29 |
| RVar11 | (unique, 0x4a500, 2) | ? | — | 330 | 370 | 40 |
| RVar10 | (unique, 0x4a500, 2) | ? | — | 319 | 360 | 41 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 697 | 744 | 47 |
| puVar16 | (register, 0x4000, 8) | ? | — | 617 | 2324 | 1707 |
| lVar15 | (register, 0x4000, 8) | ? | — | 129 | 837 | 708 |
| uVar14 | (unique, 0x4a900, 2) | ? | — | 450 | 1573 | 1123 |
| uVar13 | (unique, 0x4a900, 2) | ? | — | 423 | 1900 | 1477 |
| plVar20 | (unique, 0x100003df, 8) | ? | — | 483 | 2170 | 1687 |
| plVar20 | (register, 0x4020, 8) | ? | — | 2170 | 2369 | 199 |
| plVar20 | (register, 0x4020, 8) | ? | — | 2170 | 2358 | 188 |
| ppRVar19 | (register, 0x4008, 8) | ? | — | 383 | 2347 | 1964 |
| plVar18 | (register, 0x4000, 8) | ? | — | 472 | 2357 | 1885 |
| pRVar17 | (register, 0x4000, 8) | ? | — | 626 | 2327 | 1701 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| triangles | RpBuildMeshTriangle * * | 1 |
| numTriangles | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| triangles | RpBuildMeshTriangle * * | (register, 0x4000, 8) |
| puVar16 | undefined8 * | (register, 0x4000, 8) |
| lVar15 | long | (register, 0x4000, 8) |
| plVar18 | long * | (register, 0x4000, 8) |
| pRVar17 | RpTriStripMesh * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar24 | (register, 0x4040, 8) | 0x3c3ad4 | INT_ADD@0x3c3ad8 |
| lVar24 | (register, 0x4040, 8) | 0x3c3ac4 | INT_MULT@0x3c3ac8, INT_SUB@0x3c3ad0 |
| uVar23 | (register, 0x4040, 8) | 0x3c3a2c | INT_SUB@0x3c3a30 |
| uVar23 | (register, 0x4058, 8) | 0x3c3b7c | PTRADD@0x3c3b80, PTRADD@0x3c3b8c, PTRADD@0x3c3b98, INT_ADD@0x3c3d38 |
| uVar22 | (register, 0x4038, 8) | 0x3c3c80 | INT_MULT@0x3c3c84, INT_ADD@0x3c3cb4 |
| lVar28 | (register, 0x4058, 8) | 0x3c3aa8 | INT_ADD@0x3c3ab0 |
| lVar26 | (register, 0x4048, 8) | 0x3c3ad4 | CAST@0x3c3ad4, STORE@0x3c3ad4, INT_ADD@0x3c3ad4, STORE@0x3c3ad4, INT_ADD@0x3c3adc |
| lVar26 | (register, 0x4050, 8) | 0x3c3aa8 | INT_ADD@0x3c3aa8, CAST@0x3c3aac, STORE@0x3c3aac, INT_ADD@0x3c3aac, STORE@0x3c3aac, INT_... |
| ppRVar25 | (register, 0x4048, 8) | 0x3c3a2c | PTRADD@0x3c3a2c, LOAD@0x3c3a2c |
| uVar32 | (unique, 0x3b200, 4) | 0x3c3a54 | MULTIEQUAL@0x3c3a2c, MULTIEQUAL@0x3c3a5c |
| uVar32 | (register, 0x4090, 4) | 0x3c3bf8 | INT_ZEXT@0x3c3c00, INT_ADD@0x3c3c04, INT_ZEXT@0x3c3bfc, INT_ZEXT@0x3c3bfc |
| uVar32 | (register, 0x40b0, 4) | 0x3c3a2c | INT_LESSEQUAL@0x3c3a40, COPY@0x3c3a44 |
| uVar32 | (register, 0x40b0, 4) | 0x3c3a5c | INT_ZEXT@0x3c3a64, INT_ZEXT@0x3c3a68, INT_NOTEQUAL@0x3c3a80, INT_EQUAL@0x3c3a84, INT_AN... |
| puVar31 | (unique, 0x1000078c, 8) | 0x3c3d30 | MULTIEQUAL@0x3c3bf8, MULTIEQUAL@0x3c3d38 |
| puVar31 | (register, 0x4088, 8) | 0x3c3d38 | MULTIEQUAL@0x3c3b7c |
| puVar31 | (register, 0x4088, 8) | 0x3c3bf8 | STORE@0x3c3cf4, PTRADD@0x3c3cfc, PTRADD@0x3c3d04, PTRADD@0x3c3d04, PTRADD@0x3c3d0c, MUL... |
| puVar31 | (register, 0x4088, 8) | 0x3c3b7c | MULTIEQUAL@0x3c3bf8, MULTIEQUAL@0x3c3d38, MULTIEQUAL@0x3c3d38, MULTIEQUAL@0x3c3d38 |
| pRVar30 | (unique, 0x10000784, 8) | 0x3c3d30 | MULTIEQUAL@0x3c3bf8, MULTIEQUAL@0x3c3d38 |
| pRVar30 | (register, 0x4078, 8) | 0x3c3d38 | MULTIEQUAL@0x3c3b7c |
| pRVar30 | (register, 0x4078, 8) | 0x3c3bf8 | PTRSUB@0x3c3cd0, PTRSUB@0x3c3cd0, STORE@0x3c3cd8, STORE@0x3c3cdc, STORE@0x3c3ce0, PTRAD... |
| pRVar30 | (register, 0x4078, 8) | 0x3c3b7c | MULTIEQUAL@0x3c3bf8, MULTIEQUAL@0x3c3d38, MULTIEQUAL@0x3c3d38, MULTIEQUAL@0x3c3d38 |
| pRVar29 | (register, 0x4068, 8) | 0x3c3d38 | MULTIEQUAL@0x3c3b7c |
| pRVar29 | (register, 0x4068, 8) | 0x3c3b7c | PTRSUB@0x3c3b88, PTRSUB@0x3c3b94, PTRSUB@0x3c3ba4, PTRSUB@0x3c3bc8, PTRSUB@0x3c3bcc, CA... |
| uVar34 | (register, 0x40f0, 4) | 0x3c3c90 | INT_ZEXT@0x3c3c90, INT_ADD@0x3c3ca0 |
| iVar33 | (register, 0x40d8, 4) | 0x3c3cb4 | MULTIEQUAL@0x3c3c80, INT_EQUAL@0x3c3c3c |
| iVar33 | (register, 0x40d8, 4) | 0x3c3c80 | INT_ADD@0x3c3cb0, MULTIEQUAL@0x3c3cb4, MULTIEQUAL@0x3c3cb4 |
| uVar1 | (unique, 0x3b200, 4) | 0x3c3a44 | INT_LESSEQUAL@0x3c3a48, COPY@0x3c3a4c |
| uVar7 | (unique, 0x3b200, 4) | 0x3c3c34 | INT_EQUAL@0x3c3c58, COPY@0x3c3c4c, SUBPIECE@0x3c3cec |
| uVar6 | (unique, 0x3b200, 4) | 0x3c3a4c | INT_LESSEQUAL@0x3c3a50, COPY@0x3c3a54 |
| uVar6 | (unique, 0x3b200, 4) | 0x3c3c20 | INT_ZEXT@0x3c3c24, SUBPIECE@0x3c3ce8 |
| plVar20 | (unique, 0x100003df, 8) | 0x3c3c34 | INT_NOTEQUAL@0x3c3c30, PTRADD@0x3c3c50, LOAD@0x3c3c44 |

### SSA Def-Use Graph

Nodes: 97 | Edges: 363

## Decompiler AST

Nodes: 1164 | Edges: 1163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c39f8 | — |
| block_1 | BlockNode | B1 | 0x3c3a24 | — |
| block_2 | BlockNode | B2 | 0x3c3a2c | — |
| block_3 | BlockNode | B3 | 0x3c3a44 | — |
| block_4 | BlockNode | B4 | 0x3c3a44 | — |
| block_5 | BlockNode | B5 | 0x3c3a4c | — |
| block_6 | BlockNode | B6 | 0x3c3a4c | — |
| block_7 | BlockNode | B7 | 0x3c3a54 | — |
| block_8 | BlockNode | B8 | 0x3c3a54 | — |
| block_9 | BlockNode | B9 | 0x3c3a5c | — |
| block_10 | BlockNode | B10 | 0x3c3a84 | — |
| block_11 | BlockNode | B11 | 0x3c3a94 | — |
| block_12 | BlockNode | B12 | 0x3c3aa0 | — |
| block_13 | BlockNode | B13 | 0x3c3aa8 | — |
| block_14 | BlockNode | B14 | 0x3c3ac0 | — |
| block_15 | BlockNode | B15 | 0x3c3a8c | — |
| block_16 | BlockNode | B16 | 0x3c3ac4 | — |
| block_17 | BlockNode | B17 | 0x3c3ad4 | — |
| block_18 | BlockNode | B18 | 0x3c3ae4 | — |
| block_19 | BlockNode | B19 | 0x3c3b58 | — |
| block_20 | BlockNode | B20 | 0x3c3b7c | — |
| block_21 | BlockNode | B21 | 0x3c3bac | — |
| block_22 | BlockNode | B22 | 0x3c3bb4 | — |
| block_23 | BlockNode | B23 | 0x3c3bbc | — |
| block_24 | BlockNode | B24 | 0x3c3bf8 | — |
| block_25 | BlockNode | B25 | 0x3c3c20 | — |
| block_26 | BlockNode | B26 | 0x3c3c20 | — |
| block_27 | BlockNode | B27 | 0x3c3c2c | — |
| block_28 | BlockNode | B28 | 0x3c3c34 | — |
| block_29 | BlockNode | B29 | 0x3c3c50 | — |
| block_30 | BlockNode | B30 | 0x3c3c60 | — |
| block_31 | BlockNode | B31 | 0x3c3c68 | — |
| block_32 | BlockNode | B32 | 0x3c3c70 | — |
| block_33 | BlockNode | B33 | 0x3c3c80 | — |
| block_34 | BlockNode | B34 | 0x3c3c84 | — |
| block_35 | BlockNode | B35 | 0x3c3c90 | — |
| block_36 | BlockNode | B36 | 0x3c3cb0 | — |
| block_37 | BlockNode | B37 | 0x3c3ca0 | — |
| block_38 | BlockNode | B38 | 0x3c3cb4 | — |
| block_39 | BlockNode | B39 | 0x3c3c3c | — |
| block_40 | BlockNode | B40 | 0x3c3d20 | — |
| block_41 | BlockNode | B41 | 0x3c3c44 | — |
| block_42 | BlockNode | B42 | 0x3c3cc4 | — |
| block_43 | BlockNode | B43 | 0x3c3d30 | — |
| block_44 | BlockNode | B44 | 0x3c3d34 | — |
| block_45 | BlockNode | B45 | 0x3c3d38 | — |
| block_46 | BlockNode | B46 | 0x3c3d44 | — |
| stmt_0 | StmtNode | assignment | 0x3c3a1c | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c3a20 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3c3a20 | 2 |
| expr_5 | ExprNode | None (ram, 0x3c3a5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c3a24 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c3a28 | 4 |
| expr_9 | ExprNode | (unique, 0x100007bc, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3c3a2c | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c3a2c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c3a2c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x100007bc, 8), (unique, 0x100007c4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c3a2c | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c3a2c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c3a30 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3c3a34 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c3a34 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3c3a38 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c3a38 | 14 |
| expr_29 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c3a38 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cf, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3c3a3c | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c3a3c | 17 |
| expr_35 | ExprNode | (unique, 0x100000df, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c3a3c | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000df, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c3a40 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (register, 0x4058, 4), (register, 0x40b0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c3a40 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x3c3a44 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c3a44 | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100007b4, 4), (unique, 0x100007b8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c3a44 | 23 |
| expr_47 | ExprNode | (unique, 0x100007b4, 4) (register, 0x4058, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c3a44 | 24 |
| expr_49 | ExprNode | (unique, 0x100007b8, 4) (register, 0x40b0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c3a48 | 25 |
| expr_51 | ExprNode | (register, 0x105, 1) (register, 0x4060, 4), (unique, 0x3b200, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c3a48 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 4) (unique, 0x4a500, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x3c3a4c | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c3a4c | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100007ac, 4), (unique, 0x100007b0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c3a4c | 29 |
| expr_59 | ExprNode | (unique, 0x100007ac, 4) (register, 0x4060, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c3a4c | 30 |
| expr_61 | ExprNode | (unique, 0x100007b0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c3a50 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c3a50 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x3c3a54 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c3a54 | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100007a4, 4), (unique, 0x100007a8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c3a54 | 35 |
| expr_71 | ExprNode | (unique, 0x100007a4, 4) (register, 0x4050, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c3a54 | 36 |
| expr_73 | ExprNode | (unique, 0x100007a8, 4) (unique, 0x3b200, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c3a58 | 37 |
| expr_75 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3c3a58 | 38 |
| expr_77 | ExprNode | None (ram, 0x3c3a2c, 1), (unique, 0x31400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c3a58 | 39 |
| expr_79 | ExprNode | (unique, 0x100007c4, 8) (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c3a5c | 40 |
| expr_81 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c3a64 | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 8) (register, 0x40b0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c3a68 | 42 |
| expr_85 | ExprNode | (unique, 0xab00, 8) (register, 0x40b0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c3a68 | 43 |
| expr_87 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c3a68 | 44 |
| expr_89 | ExprNode | (unique, 0x22800, 8) (register, 0x40a8, 8), (unique, 0xb900, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c3a6c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (unique, 0x22800, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c3a74 | 46 |
| expr_93 | ExprNode | (unique, 0x100007f8, 8) (unique, 0x100007f0, 8), (const, 0x248, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3c3a74 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c3a74 | 48 |
| expr_97 | ExprNode | (unique, 0x100007f0, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c3a74 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007f8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x3c3a78 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c3a78 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x81, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c3a80 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3c3a80 | 53 |
| expr_107 | ExprNode | None (ram, 0x3c3ae4, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c3a84 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3c3a88 | 55 |
| expr_111 | ExprNode | None (ram, 0x3c3a94, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c3a8c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3c3a90 | 57 |
| expr_115 | ExprNode | None (ram, 0x3c3ac4, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c3a94 | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c3a94 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c3a98 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 8), (register, 0x4048, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c3a9c | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3c3a9c | 62 |
| expr_125 | ExprNode | None (ram, 0x3c3ac4, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c3aa0 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c3aa4 | 64 |
| expr_129 | ExprNode | (unique, 0x100007cc, 8) (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c3aa8 | 65 |
| expr_131 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c3aa8 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c3aa8 | 67 |
| expr_135 | ExprNode | (register, 0x4058, 8) (unique, 0x100007cc, 8), (register, 0x4058, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c3aa8 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_138 | StmtNode | store | 0x3c3aac | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000800, 8), (register, 0x4050, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c3aac | 70 |
| expr_141 | ExprNode | (unique, 0x10000808, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x3c3aac | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4050, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c3aac | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c3aac | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x350, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c3aac | 74 |
| expr_149 | ExprNode | (unique, 0x10000800, 8) (register, 0x4050, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c3aac | 75 |
| expr_151 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000808, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c3ab0 | 76 |
| expr_153 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c3ab4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000810, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x3c3ab4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4060, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c3ab4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000818, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x3c3ab4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4060, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c3ab4 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x355, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c3ab4 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x357, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c3ab4 | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000810, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c3ab4 | 84 |
| expr_169 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000818, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c3ab8 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c3abc | 86 |
| expr_173 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x3c3abc | 87 |
| expr_175 | ExprNode | None (ram, 0x3c3aa8, 1), (unique, 0x31400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c3ac0 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x3c3ac0 | 89 |
| expr_179 | ExprNode | None (ram, 0x3c3ae4, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c3ac4 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_182 | StmtNode | assignment | 0x3c3ac4 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c3ac8 | 92 |
| expr_185 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c3ac8 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (unique, 0x51700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c3acc | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c3ad0 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 8), (register, 0x4040, 8) | — | — |
| stmt_192 | StmtNode | store | 0x3c3ad4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000820, 8), (register, 0x4048, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c3ad4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000828, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x3c3ad4 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c3ad4 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c3ad4 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c3ad4 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c3ad4 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c3ad4 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c3ad4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000820, 8) (register, 0x4048, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c3ad4 | 105 |
| expr_211 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000828, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c3ad8 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c3adc | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c3ae0 | 108 |
| expr_217 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3c3ae0 | 109 |
| expr_219 | ExprNode | None (ram, 0x3c3ad4, 1), (unique, 0x31400, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c3ae4 | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c3aec | 111 |
| expr_223 | ExprNode | (unique, 0x100000a9, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c3af4 | 112 |
| expr_225 | ExprNode | (unique, 0x85000, 8) (unique, 0x100000a9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c3af4 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c3b00 | 114 |
| expr_229 | ExprNode | (unique, 0x10000838, 8) (unique, 0x10000830, 8), (const, 0x248, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3c3b00 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c3b00 | 116 |
| expr_233 | ExprNode | (unique, 0x10000830, 8) (ram, 0x99a358, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c3b00 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000838, 8) | — | — |
| stmt_236 | StmtNode | call | 0x3c3b04 | 118 |
| expr_237 | ExprNode | (unique, 0x10000840, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c3b04 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c3b04 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (unique, 0x10000840, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c3b10 | 121 |
| expr_243 | ExprNode | (unique, 0x85000, 8) (register, 0x4008, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c3b10 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (unique, 0x85000, 8), (const, 0x108, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c3b18 | 123 |
| expr_247 | ExprNode | (unique, 0x10000850, 8) (unique, 0x10000848, 8), (const, 0x248, 8) | — | — |
| stmt_248 | StmtNode | load | 0x3c3b18 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c3b18 | 125 |
| expr_251 | ExprNode | (unique, 0x10000848, 8) (ram, 0x99a358, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c3b18 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000850, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c3b1c | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_256 | StmtNode | call | 0x3c3b20 | 128 |
| expr_257 | ExprNode | (unique, 0x10000858, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c3b20 | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdb, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c3b20 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (unique, 0x10000858, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c3b28 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | store | 0x3c3b2c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f9, 8), (unique, 0x10000860, 8) | — | — |
| stmt_266 | StmtNode | store | 0x3c3b2c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000868, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c3b2c | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c3b2c | 135 |
| expr_271 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c3b2c | 136 |
| expr_273 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c3b2c | 137 |
| expr_275 | ExprNode | (unique, 0x100000ff, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c3b2c | 138 |
| expr_277 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c3b2c | 139 |
| expr_279 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c3b2c | 140 |
| expr_281 | ExprNode | (unique, 0x10000401, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c3b2c | 141 |
| expr_283 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000401, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c3b2c | 142 |
| expr_285 | ExprNode | (unique, 0x10000860, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c3b2c | 143 |
| expr_287 | ExprNode | (unique, 0x10000868, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c3b30 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c3b34 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c3b38 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | store | 0x3c3b3c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000411, 8), (unique, 0x10000870, 8) | — | — |
| stmt_296 | StmtNode | store | 0x3c3b3c | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000878, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3c3b3c | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x102, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c3b3c | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x104, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c3b3c | 151 |
| expr_303 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c3b3c | 152 |
| expr_305 | ExprNode | (unique, 0x10000137, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c3b3c | 153 |
| expr_307 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c3b3c | 154 |
| expr_309 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c3b3c | 155 |
| expr_311 | ExprNode | (unique, 0x10000419, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c3b3c | 156 |
| expr_313 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000419, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3c3b3c | 157 |
| expr_315 | ExprNode | (unique, 0x10000870, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3c3b3c | 158 |
| expr_317 | ExprNode | (unique, 0x10000878, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c3b40 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_320 | StmtNode | store | 0x3c3b44 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (register, 0x4008, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c3b44 | 161 |
| expr_323 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c3b44 | 162 |
| expr_325 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | store | 0x3c3b48 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x10000880, 8) | — | — |
| stmt_328 | StmtNode | store | 0x3c3b48 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000888, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c3b48 | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x111, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c3b48 | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x113, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c3b48 | 167 |
| expr_335 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c3b48 | 168 |
| expr_337 | ExprNode | (unique, 0x10000167, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c3b48 | 169 |
| expr_339 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c3b48 | 170 |
| expr_341 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3c3b48 | 171 |
| expr_343 | ExprNode | (unique, 0x10000431, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c3b48 | 172 |
| expr_345 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000431, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3c3b48 | 173 |
| expr_347 | ExprNode | (unique, 0x10000880, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c3b48 | 174 |
| expr_349 | ExprNode | (unique, 0x10000888, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | store | 0x3c3b4c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000441, 8), (unique, 0x10000890, 8) | — | — |
| stmt_352 | StmtNode | store | 0x3c3b4c | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000898, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3c3b4c | 177 |
| expr_355 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x117, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3c3b4c | 178 |
| expr_357 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x119, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3c3b4c | 179 |
| expr_359 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3c3b4c | 180 |
| expr_361 | ExprNode | (unique, 0x10000187, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c3b4c | 181 |
| expr_363 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3c3b4c | 182 |
| expr_365 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3c3b4c | 183 |
| expr_367 | ExprNode | (unique, 0x10000449, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3c3b4c | 184 |
| expr_369 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000449, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3c3b4c | 185 |
| expr_371 | ExprNode | (unique, 0x10000890, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3c3b4c | 186 |
| expr_373 | ExprNode | (unique, 0x10000898, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | store | 0x3c3b50 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x100008a0, 8) | — | — |
| stmt_376 | StmtNode | store | 0x3c3b50 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100008a8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3c3b50 | 189 |
| expr_379 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3c3b50 | 190 |
| expr_381 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3c3b50 | 191 |
| expr_383 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3c3b50 | 192 |
| expr_385 | ExprNode | (unique, 0x100001a7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3c3b50 | 193 |
| expr_387 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3c3b50 | 194 |
| expr_389 | ExprNode | (unique, 0x10000459, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3c3b50 | 195 |
| expr_391 | ExprNode | (unique, 0x10000461, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3c3b50 | 196 |
| expr_393 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000461, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3c3b50 | 197 |
| expr_395 | ExprNode | (unique, 0x100008a0, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3c3b50 | 198 |
| expr_397 | ExprNode | (unique, 0x100008a8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3c3b54 | 199 |
| expr_399 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x3c3b54 | 200 |
| expr_401 | ExprNode | None (ram, 0x3c3d44, 1), (unique, 0x31500, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x3c3b58 | 201 |
| expr_403 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3c3b5c | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3c3b68 | 203 |
| expr_407 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3c3b70 | 204 |
| expr_409 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0x60, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3c3b70 | 205 |
| expr_411 | ExprNode | (unique, 0x100008b8, 8) (unique, 0x100008b0, 8), (unique, 0x51700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3c3b70 | 206 |
| expr_413 | ExprNode | (unique, 0x100008b0, 8) (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3c3b70 | 207 |
| expr_415 | ExprNode | (register, 0x4078, 8) (unique, 0x100008b8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3c3b78 | 208 |
| expr_417 | ExprNode | (unique, 0x100007d4, 8) (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3c3b7c | 209 |
| expr_419 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3c3b7c | 210 |
| expr_421 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (register, 0x4068, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3c3b7c | 211 |
| expr_423 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3c3b7c | 212 |
| expr_425 | ExprNode | (register, 0x4088, 8) (unique, 0x100007d4, 8), (register, 0x4088, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3c3b7c | 213 |
| expr_427 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_428 | StmtNode | load | 0x3c3b80 | 214 |
| expr_429 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3c3b80 | 215 |
| expr_431 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x8... | — | — |
| stmt_432 | StmtNode | load | 0x3c3b84 | 216 |
| expr_433 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001cf, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3c3b84 | 217 |
| expr_435 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | store | 0x3c3b88 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008c0, 8), (unique, 0x4a500, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x3c3b88 | 219 |
| expr_439 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x143, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3c3b88 | 220 |
| expr_441 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4068, 8), (const, 0x48, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3c3b88 | 221 |
| expr_443 | ExprNode | (unique, 0x10000471, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3c3b88 | 222 |
| expr_445 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000471, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3c3b88 | 223 |
| expr_447 | ExprNode | (unique, 0x100008c0, 8) (unique, 0xbe00, 8) | — | — |
| stmt_448 | StmtNode | load | 0x3c3b8c | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3c3b8c | 225 |
| expr_451 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x8... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c3a1c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3c3a20 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 2 | 0x3c3a20 | if ((unique, 0x31500, 1)) goto (ram, 0x3c3a5c, 1) |  | (ram, 0x3c3a5c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x3c3a24 | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x3c3a28 | (unique, 0x100007bc, 8) = copy((register, 0x4000, 8)) | (unique, 0x100007bc, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x3c3a2c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 6 | 0x3c3a2c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 7 | 0x3c3a2c | (register, 0x4048, 8) = phi((unique, 0x100007bc, 8), (unique, 0x100007c4, 8)) | (register, 0x4048, 8) | (unique, 0x100007bc, 8), (unique, 0x100007c4, 8) | inferred |
| 8 | 0x3c3a2c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x3b200, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x3b200, 4) | inferred |
| 9 | 0x3c3a2c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3c3a30 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 11 | 0x3c3a34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 12 | 0x3c3a34 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3c3a38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x3c3a38 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3c3a38 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000cf, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cf, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 16 | 0x3c3a3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x3c3a3c | (unique, 0x100000df, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3c3a3c | (unique, 0xbe00, 8) = ptradd((unique, 0x100000df, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000df, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 19 | 0x3c3a40 | (register, 0x105, 1) = int_lessequal((register, 0x4058, 4), (register, 0x40b0, 4)) | (register, 0x105, 1) | (register, 0x4058, 4), (register, 0x40b0, 4) | inferred |
| 20 | 0x3c3a40 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 21 | 0x3c3a44 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 22 | 0x3c3a44 | (unique, 0x3b200, 4) = phi((unique, 0x100007b4, 4), (unique, 0x100007b8, 4)) | (unique, 0x3b200, 4) | (unique, 0x100007b4, 4), (unique, 0x100007b8, 4) | inferred |
| 23 | 0x3c3a44 | (unique, 0x100007b4, 4) = copy((register, 0x4058, 4)) | (unique, 0x100007b4, 4) | (register, 0x4058, 4) | inferred |
| 24 | 0x3c3a44 | (unique, 0x100007b8, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100007b8, 4) | (register, 0x40b0, 4) | inferred |
| 25 | 0x3c3a48 | (register, 0x105, 1) = int_lessequal((register, 0x4060, 4), (unique, 0x3b200, 4)) | (register, 0x105, 1) | (register, 0x4060, 4), (unique, 0x3b200, 4) | inferred |
| 26 | 0x3c3a48 | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 27 | 0x3c3a4c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 28 | 0x3c3a4c | (unique, 0x3b200, 4) = phi((unique, 0x100007ac, 4), (unique, 0x100007b0, 4)) | (unique, 0x3b200, 4) | (unique, 0x100007ac, 4), (unique, 0x100007b0, 4) | inferred |
| 29 | 0x3c3a4c | (unique, 0x100007ac, 4) = copy((register, 0x4060, 4)) | (unique, 0x100007ac, 4) | (register, 0x4060, 4) | inferred |
| 30 | 0x3c3a4c | (unique, 0x100007b0, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100007b0, 4) | (unique, 0x3b200, 4) | inferred |
| 31 | 0x3c3a50 | (register, 0x105, 1) = int_lessequal((register, 0x4050, 4), (unique, 0x3b200, 4)) | (register, 0x105, 1) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 32 | 0x3c3a50 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 33 | 0x3c3a54 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 34 | 0x3c3a54 | (unique, 0x3b200, 4) = phi((unique, 0x100007a4, 4), (unique, 0x100007a8, 4)) | (unique, 0x3b200, 4) | (unique, 0x100007a4, 4), (unique, 0x100007a8, 4) | inferred |
| 35 | 0x3c3a54 | (unique, 0x100007a4, 4) = copy((register, 0x4050, 4)) | (unique, 0x100007a4, 4) | (register, 0x4050, 4) | inferred |
| 36 | 0x3c3a54 | (unique, 0x100007a8, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100007a8, 4) | (unique, 0x3b200, 4) | inferred |
| 37 | 0x3c3a58 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3c3a58 | if ((unique, 0x31400, 1)) goto (ram, 0x3c3a2c, 1) |  | (ram, 0x3c3a2c, 1), (unique, 0x31400, 1) | inferred |
| 39 | 0x3c3a58 | (unique, 0x100007c4, 8) = copy((register, 0x4048, 8)) | (unique, 0x100007c4, 8) | (register, 0x4048, 8) | inferred |
| 40 | 0x3c3a5c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x3b200, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x3b200, 4) | inferred |
| 41 | 0x3c3a64 | (register, 0x40a8, 8) = int_zext((register, 0x40b0, 4)) | (register, 0x40a8, 8) | (register, 0x40b0, 4) | inferred |
| 42 | 0x3c3a68 | (unique, 0xab00, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0xab00, 8) | (register, 0x40b0, 4) | inferred |
| 43 | 0x3c3a68 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 44 | 0x3c3a68 | (unique, 0x22800, 8) = (register, 0x40a8, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40a8, 8), (unique, 0xb900, 8) | exact |
| 45 | 0x3c3a6c | (register, 0x4000, 8) = int_mult((unique, 0x22800, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 46 | 0x3c3a74 | (unique, 0x100007f8, 8) = (unique, 0x100007f0, 8) + (const, 0x248, 8) | (unique, 0x100007f8, 8) | (unique, 0x100007f0, 8), (const, 0x248, 8) | exact |
| 47 | 0x3c3a74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x3c3a74 | (unique, 0x100007f0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100007f0, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x3c3a74 | (unique, 0xc200, 8) = cast((unique, 0x100007f8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007f8, 8) | inferred |
| 50 | 0x3c3a78 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x3c3a78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x81, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x81, 4) | inferred |
| 52 | 0x3c3a80 | (unique, 0x31500, 1) = int_notequal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 53 | 0x3c3a80 | if ((unique, 0x31500, 1)) goto (ram, 0x3c3ae4, 1) |  | (ram, 0x3c3ae4, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x3c3a84 | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 55 | 0x3c3a88 | if ((register, 0x108, 1)) goto (ram, 0x3c3a94, 1) |  | (ram, 0x3c3a94, 1), (register, 0x108, 1) | inferred |
| 56 | 0x3c3a8c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x3c3a90 | branch((ram, 0x3c3ac4, 1)) |  | (ram, 0x3c3ac4, 1) | inferred |
| 58 | 0x3c3a94 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 59 | 0x3c3a94 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 60 | 0x3c3a98 | (register, 0x4040, 8) = (register, 0x40a8, 8) - (register, 0x4048, 8) | (register, 0x4040, 8) | (register, 0x40a8, 8), (register, 0x4048, 8) | exact |
| 61 | 0x3c3a9c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3c3a9c | if ((unique, 0x31600, 1)) goto (ram, 0x3c3ac4, 1) |  | (ram, 0x3c3ac4, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x3c3aa0 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | exact |
| 64 | 0x3c3aa4 | (unique, 0x100007cc, 8) = copy((register, 0x4040, 8)) | (unique, 0x100007cc, 8) | (register, 0x4040, 8) | inferred |
| 65 | 0x3c3aa8 | (register, 0x4060, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffe8, 8) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 66 | 0x3c3aa8 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x3c3aa8 | (register, 0x4058, 8) = phi((unique, 0x100007cc, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x100007cc, 8), (register, 0x4058, 8) | inferred |
| 68 | 0x3c3aa8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 69 | 0x3c3aac | *((unique, 0x10000800, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000800, 8), (register, 0x4050, 8) | exact |
| 70 | 0x3c3aac | (unique, 0x10000808, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x10000808, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 71 | 0x3c3aac | *((unique, 0x74100, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4050, 8) | exact |
| 72 | 0x3c3aac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34e, 4) | inferred |
| 73 | 0x3c3aac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x350, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x350, 4) | inferred |
| 74 | 0x3c3aac | (unique, 0x10000800, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000800, 8) | (register, 0x4050, 8) | inferred |
| 75 | 0x3c3aac | (unique, 0x74100, 8) = cast((unique, 0x10000808, 8)) | (unique, 0x74100, 8) | (unique, 0x10000808, 8) | inferred |
| 76 | 0x3c3ab0 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 77 | 0x3c3ab4 | (unique, 0x10000810, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x10000810, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 78 | 0x3c3ab4 | *((unique, 0xef00, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4060, 8) | exact |
| 79 | 0x3c3ab4 | (unique, 0x10000818, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x10000818, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 80 | 0x3c3ab4 | *((unique, 0x74100, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4060, 8) | exact |
| 81 | 0x3c3ab4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x355, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x355, 4) | inferred |
| 82 | 0x3c3ab4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x357, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x357, 4) | inferred |
| 83 | 0x3c3ab4 | (unique, 0xef00, 8) = cast((unique, 0x10000810, 8)) | (unique, 0xef00, 8) | (unique, 0x10000810, 8) | inferred |
| 84 | 0x3c3ab4 | (unique, 0x74100, 8) = cast((unique, 0x10000818, 8)) | (unique, 0x74100, 8) | (unique, 0x10000818, 8) | inferred |
| 85 | 0x3c3ab8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 86 | 0x3c3abc | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3c3abc | if ((unique, 0x31400, 1)) goto (ram, 0x3c3aa8, 1) |  | (ram, 0x3c3aa8, 1), (unique, 0x31400, 1) | inferred |
| 88 | 0x3c3ac0 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 89 | 0x3c3ac0 | if ((unique, 0x31500, 1)) goto (ram, 0x3c3ae4, 1) |  | (ram, 0x3c3ae4, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x3c3ac4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 91 | 0x3c3ac4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 92 | 0x3c3ac8 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 93 | 0x3c3ac8 | (register, 0x4048, 8) = (register, 0x4000, 8) + (unique, 0x51700, 8) | (register, 0x4048, 8) | (register, 0x4000, 8), (unique, 0x51700, 8) | exact |
| 94 | 0x3c3acc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 95 | 0x3c3ad0 | (register, 0x4040, 8) = (register, 0x40a8, 8) - (register, 0x4040, 8) | (register, 0x4040, 8) | (register, 0x40a8, 8), (register, 0x4040, 8) | exact |
| 96 | 0x3c3ad4 | *((unique, 0x10000820, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000820, 8), (register, 0x4048, 8) | exact |
| 97 | 0x3c3ad4 | (unique, 0x10000828, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000828, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 98 | 0x3c3ad4 | *((unique, 0x74100, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8) | exact |
| 99 | 0x3c3ad4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 100 | 0x3c3ad4 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x3c3ad4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa3, 4) | inferred |
| 102 | 0x3c3ad4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa5, 4) | inferred |
| 103 | 0x3c3ad4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 104 | 0x3c3ad4 | (unique, 0x10000820, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000820, 8) | (register, 0x4048, 8) | inferred |
| 105 | 0x3c3ad4 | (unique, 0x74100, 8) = cast((unique, 0x10000828, 8)) | (unique, 0x74100, 8) | (unique, 0x10000828, 8) | inferred |
| 106 | 0x3c3ad8 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 107 | 0x3c3adc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 108 | 0x3c3ae0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3c3ae0 | if ((unique, 0x31400, 1)) goto (ram, 0x3c3ad4, 1) |  | (ram, 0x3c3ad4, 1), (unique, 0x31400, 1) | inferred |
| 110 | 0x3c3ae4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 111 | 0x3c3aec | (unique, 0x100000a9, 4) = int_mult((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x100000a9, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 112 | 0x3c3af4 | (unique, 0x85000, 8) = int_zext((unique, 0x100000a9, 4)) | (unique, 0x85000, 8) | (unique, 0x100000a9, 4) | inferred |
| 113 | 0x3c3af4 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 114 | 0x3c3b00 | (unique, 0x10000838, 8) = (unique, 0x10000830, 8) + (const, 0x248, 8) | (unique, 0x10000838, 8) | (unique, 0x10000830, 8), (const, 0x248, 8) | exact |
| 115 | 0x3c3b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x3c3b00 | (unique, 0x10000830, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000830, 8) | (ram, 0x99a358, 8) | inferred |
| 117 | 0x3c3b00 | (unique, 0xc200, 8) = cast((unique, 0x10000838, 8)) | (unique, 0xc200, 8) | (unique, 0x10000838, 8) | inferred |
| 118 | 0x3c3b04 | (unique, 0x10000840, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10000840, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x3c3b04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc8, 4) | inferred |
| 120 | 0x3c3b04 | (register, 0x4000, 8) = cast((unique, 0x10000840, 8)) | (register, 0x4000, 8) | (unique, 0x10000840, 8) | inferred |
| 121 | 0x3c3b10 | (unique, 0x85000, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x85000, 8) | (register, 0x4008, 4) | inferred |
| 122 | 0x3c3b10 | (register, 0x4048, 8) = int_mult((unique, 0x85000, 8), (const, 0x108, 8)) | (register, 0x4048, 8) | (unique, 0x85000, 8), (const, 0x108, 8) | inferred |
| 123 | 0x3c3b18 | (unique, 0x10000850, 8) = (unique, 0x10000848, 8) + (const, 0x248, 8) | (unique, 0x10000850, 8) | (unique, 0x10000848, 8), (const, 0x248, 8) | exact |
| 124 | 0x3c3b18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x3c3b18 | (unique, 0x10000848, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000848, 8) | (ram, 0x99a358, 8) | inferred |
| 126 | 0x3c3b18 | (unique, 0xc200, 8) = cast((unique, 0x10000850, 8)) | (unique, 0xc200, 8) | (unique, 0x10000850, 8) | inferred |
| 127 | 0x3c3b1c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x58, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x58, 8) | exact |
| 128 | 0x3c3b20 | (unique, 0x10000858, 8) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (unique, 0x10000858, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x3c3b20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdb, 4) | inferred |
| 130 | 0x3c3b20 | (register, 0x4000, 8) = cast((unique, 0x10000858, 8)) | (register, 0x4000, 8) | (unique, 0x10000858, 8) | inferred |
| 131 | 0x3c3b28 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 132 | 0x3c3b2c | *((unique, 0x100003f9, 8)) = (unique, 0x10000860, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f9, 8), (unique, 0x10000860, 8) | exact |
| 133 | 0x3c3b2c | *((unique, 0x74100, 8)) = (unique, 0x10000868, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000868, 8) | exact |
| 134 | 0x3c3b2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe7, 4) | inferred |
| 135 | 0x3c3b2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe9, 4) | inferred |
| 136 | 0x3c3b2c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 137 | 0x3c3b2c | (unique, 0x100000ff, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 138 | 0x3c3b2c | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 139 | 0x3c3b2c | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 140 | 0x3c3b2c | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 141 | 0x3c3b2c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000401, 8), (const, 0x8, 8) | inferred |
| 142 | 0x3c3b2c | (unique, 0x10000860, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000860, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 143 | 0x3c3b2c | (unique, 0x10000868, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000868, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 144 | 0x3c3b30 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 145 | 0x3c3b34 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 146 | 0x3c3b38 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 147 | 0x3c3b3c | *((unique, 0x10000411, 8)) = (unique, 0x10000870, 8) |  | (const, 0x1b1, 4), (unique, 0x10000411, 8), (unique, 0x10000870, 8) | exact |
| 148 | 0x3c3b3c | *((unique, 0x74100, 8)) = (unique, 0x10000878, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000878, 8) | exact |
| 149 | 0x3c3b3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x102, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x102, 4) | inferred |
| 150 | 0x3c3b3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x104, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x104, 4) | inferred |
| 151 | 0x3c3b3c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 152 | 0x3c3b3c | (unique, 0x10000137, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 153 | 0x3c3b3c | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 154 | 0x3c3b3c | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 155 | 0x3c3b3c | (unique, 0x10000419, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 156 | 0x3c3b3c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000419, 8), (const, 0x8, 8) | inferred |
| 157 | 0x3c3b3c | (unique, 0x10000870, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000870, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 158 | 0x3c3b3c | (unique, 0x10000878, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000878, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 159 | 0x3c3b40 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 160 | 0x3c3b44 | *((unique, 0x10000157, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (register, 0x4008, 4) | exact |
| 161 | 0x3c3b44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10d, 4) | inferred |
| 162 | 0x3c3b44 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x3c3b48 | *((unique, 0x10000429, 8)) = (unique, 0x10000880, 8) |  | (const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x10000880, 8) | exact |
| 164 | 0x3c3b48 | *((unique, 0x74100, 8)) = (unique, 0x10000888, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000888, 8) | exact |
| 165 | 0x3c3b48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x111, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x111, 4) | inferred |
| 166 | 0x3c3b48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x113, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x113, 4) | inferred |
| 167 | 0x3c3b48 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 168 | 0x3c3b48 | (unique, 0x10000167, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 169 | 0x3c3b48 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 170 | 0x3c3b48 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 171 | 0x3c3b48 | (unique, 0x10000431, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 172 | 0x3c3b48 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000431, 8), (const, 0x8, 8) | inferred |
| 173 | 0x3c3b48 | (unique, 0x10000880, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000880, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 174 | 0x3c3b48 | (unique, 0x10000888, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000888, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 175 | 0x3c3b4c | *((unique, 0x10000441, 8)) = (unique, 0x10000890, 8) |  | (const, 0x1b1, 4), (unique, 0x10000441, 8), (unique, 0x10000890, 8) | exact |
| 176 | 0x3c3b4c | *((unique, 0x74100, 8)) = (unique, 0x10000898, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000898, 8) | exact |
| 177 | 0x3c3b4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x117, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x117, 4) | inferred |
| 178 | 0x3c3b4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x119, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x119, 4) | inferred |
| 179 | 0x3c3b4c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 180 | 0x3c3b4c | (unique, 0x10000187, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 181 | 0x3c3b4c | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 182 | 0x3c3b4c | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 183 | 0x3c3b4c | (unique, 0x10000449, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 184 | 0x3c3b4c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000449, 8), (const, 0x8, 8) | inferred |
| 185 | 0x3c3b4c | (unique, 0x10000890, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000890, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 186 | 0x3c3b4c | (unique, 0x10000898, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000898, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 187 | 0x3c3b50 | *((unique, 0x10000459, 8)) = (unique, 0x100008a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x100008a0, 8) | exact |
| 188 | 0x3c3b50 | *((unique, 0x74100, 8)) = (unique, 0x100008a8, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100008a8, 8) | exact |
| 189 | 0x3c3b50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11d, 4) | inferred |
| 190 | 0x3c3b50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11f, 4) | inferred |
| 191 | 0x3c3b50 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 192 | 0x3c3b50 | (unique, 0x100001a7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 193 | 0x3c3b50 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 194 | 0x3c3b50 | (unique, 0x10000459, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 195 | 0x3c3b50 | (unique, 0x10000461, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3c3b50 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000461, 8), (const, 0x8, 8) | inferred |
| 197 | 0x3c3b50 | (unique, 0x100008a0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008a0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 198 | 0x3c3b50 | (unique, 0x100008a8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008a8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 199 | 0x3c3b54 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 200 | 0x3c3b54 | if ((unique, 0x31500, 1)) goto (ram, 0x3c3d44, 1) |  | (ram, 0x3c3d44, 1), (unique, 0x31500, 1) | inferred |
| 201 | 0x3c3b58 | (register, 0x4060, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 202 | 0x3c3b5c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 203 | 0x3c3b68 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 204 | 0x3c3b70 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0x60, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0x60, 8) | inferred |
| 205 | 0x3c3b70 | (unique, 0x100008b8, 8) = (unique, 0x100008b0, 8) + (unique, 0x51700, 8) | (unique, 0x100008b8, 8) | (unique, 0x100008b0, 8), (unique, 0x51700, 8) | exact |
| 206 | 0x3c3b70 | (unique, 0x100008b0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008b0, 8) | (unique, 0x23700, 8) | inferred |
| 207 | 0x3c3b70 | (register, 0x4078, 8) = cast((unique, 0x100008b8, 8)) | (register, 0x4078, 8) | (unique, 0x100008b8, 8) | inferred |
| 208 | 0x3c3b78 | (unique, 0x100007d4, 8) = copy((register, 0x4000, 8)) | (unique, 0x100007d4, 8) | (register, 0x4000, 8) | inferred |
| 209 | 0x3c3b7c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 210 | 0x3c3b7c | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (register, 0x4068, 8) | inferred |
| 211 | 0x3c3b7c | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 212 | 0x3c3b7c | (register, 0x4088, 8) = phi((unique, 0x100007d4, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (unique, 0x100007d4, 8), (register, 0x4088, 8) | inferred |
| 213 | 0x3c3b7c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 214 | 0x3c3b80 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 215 | 0x3c3b80 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 216 | 0x3c3b84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001cf, 8) | exact |
| 217 | 0x3c3b84 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 218 | 0x3c3b88 | *((unique, 0x100008c0, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x100008c0, 8), (unique, 0x4a500, 2) | exact |
| 219 | 0x3c3b88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x143, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x143, 4) | inferred |
| 220 | 0x3c3b88 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4068, 8), (const, 0x48, 8)) | (unique, 0x100001d7, 8) | (register, 0x4068, 8), (const, 0x48, 8) | inferred |
| 221 | 0x3c3b88 | (unique, 0x10000471, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 222 | 0x3c3b88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000471, 8), (const, 0x8, 8) | inferred |
| 223 | 0x3c3b88 | (unique, 0x100008c0, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100008c0, 8) | (unique, 0xbe00, 8) | inferred |
| 224 | 0x3c3b8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 225 | 0x3c3b8c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 226 | 0x3c3b90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 227 | 0x3c3b90 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x3c3b90 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001ef, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ef, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 229 | 0x3c3b94 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 230 | 0x3c3b94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14e, 4) | inferred |
| 231 | 0x3c3b94 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4068, 8), (const, 0x48, 8)) | (unique, 0x100001ff, 8) | (register, 0x4068, 8), (const, 0x48, 8) | inferred |
| 232 | 0x3c3b94 | (unique, 0x10000489, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 233 | 0x3c3b94 | (unique, 0x100005ba, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x8, 8)) | (unique, 0x100005ba, 8) | (unique, 0x10000489, 8), (const, 0x8, 8) | inferred |
| 234 | 0x3c3b94 | (unique, 0x100008d0, 8) = (unique, 0x100008c8, 8) + (const, 0x2, 8) | (unique, 0x100008d0, 8) | (unique, 0x100008c8, 8), (const, 0x2, 8) | exact |
| 235 | 0x3c3b94 | (unique, 0x100008c8, 8) = cast((unique, 0x100005ba, 8)) | (unique, 0x100008c8, 8) | (unique, 0x100005ba, 8) | inferred |
| 236 | 0x3c3b94 | (unique, 0xbe00, 8) = cast((unique, 0x100008d0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008d0, 8) | inferred |
| 237 | 0x3c3b98 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 238 | 0x3c3b98 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 239 | 0x3c3b9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 240 | 0x3c3b9c | (unique, 0x10000217, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 241 | 0x3c3b9c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000217, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000217, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 242 | 0x3c3ba0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 243 | 0x3c3ba4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 244 | 0x3c3ba4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x162, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x162, 4) | inferred |
| 245 | 0x3c3ba4 | (unique, 0x10000227, 8) = ptrsub((register, 0x4068, 8), (const, 0x48, 8)) | (unique, 0x10000227, 8) | (register, 0x4068, 8), (const, 0x48, 8) | inferred |
| 246 | 0x3c3ba4 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 247 | 0x3c3ba4 | (unique, 0x100005ca, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x8, 8)) | (unique, 0x100005ca, 8) | (unique, 0x100004a1, 8), (const, 0x8, 8) | inferred |
| 248 | 0x3c3ba4 | (unique, 0x100008e0, 8) = (unique, 0x100008d8, 8) + (const, 0x4, 8) | (unique, 0x100008e0, 8) | (unique, 0x100008d8, 8), (const, 0x4, 8) | exact |
| 249 | 0x3c3ba4 | (unique, 0x100008d8, 8) = cast((unique, 0x100005ca, 8)) | (unique, 0x100008d8, 8) | (unique, 0x100005ca, 8) | inferred |
| 250 | 0x3c3ba4 | (unique, 0xbe00, 8) = cast((unique, 0x100008e0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008e0, 8) | inferred |
| 251 | 0x3c3ba8 | if ((register, 0x108, 1)) goto (ram, 0x3c3d38, 1) |  | (ram, 0x3c3d38, 1), (register, 0x108, 1) | inferred |
| 252 | 0x3c3bac | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 253 | 0x3c3bb0 | if ((register, 0x108, 1)) goto (ram, 0x3c3d38, 1) |  | (ram, 0x3c3d38, 1), (register, 0x108, 1) | inferred |
| 254 | 0x3c3bb4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 255 | 0x3c3bb8 | if ((register, 0x108, 1)) goto (ram, 0x3c3d38, 1) |  | (ram, 0x3c3d38, 1), (register, 0x108, 1) | inferred |
| 256 | 0x3c3bbc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100004b1, 8) | exact |
| 257 | 0x3c3bbc | (unique, 0x10000237, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 258 | 0x3c3bbc | (unique, 0x100004b1, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 259 | 0x3c3bc4 | (register, 0x4090, 4) = copy((const, 0x0, 4)) | (register, 0x4090, 4) | (const, 0x0, 4) | inferred |
| 260 | 0x3c3bc8 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 261 | 0x3c3bc8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17f, 4) | inferred |
| 262 | 0x3c3bc8 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0x1000023f, 8) | (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 263 | 0x3c3bc8 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 264 | 0x3c3bc8 | (register, 0x4008, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100004b9, 8), (const, 0x8, 8) | inferred |
| 265 | 0x3c3bcc | *((unique, 0x100004c9, 8)) = (unique, 0x100008e8, 8) |  | (const, 0x1b1, 4), (unique, 0x100004c9, 8), (unique, 0x100008e8, 8) | exact |
| 266 | 0x3c3bcc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x181, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x181, 4) | inferred |
| 267 | 0x3c3bcc | (unique, 0xc200, 8) = ptrsub((register, 0x4068, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4068, 8), (const, 0x18, 8) | inferred |
| 268 | 0x3c3bcc | (unique, 0x10000257, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 269 | 0x3c3bcc | (unique, 0x100004c9, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 270 | 0x3c3bcc | (unique, 0x100008e8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008e8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 271 | 0x3c3bd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100004d1, 8) | exact |
| 272 | 0x3c3bd0 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 273 | 0x3c3bd0 | (unique, 0x100004d1, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 274 | 0x3c3bd4 | *((unique, 0xc200, 8)) = (unique, 0x100008f0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008f0, 8) | exact |
| 275 | 0x3c3bd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x185, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x185, 4) | inferred |
| 276 | 0x3c3bd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 277 | 0x3c3bd4 | (unique, 0x100008f0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008f0, 8) | (register, 0x4008, 8) | inferred |
| 278 | 0x3c3bd8 | *((unique, 0x100004d9, 8)) = (unique, 0x100008f8, 8) |  | (const, 0x1b1, 4), (unique, 0x100004d9, 8), (unique, 0x100008f8, 8) | exact |
| 279 | 0x3c3bd8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x187, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x187, 4) | inferred |
| 280 | 0x3c3bd8 | (unique, 0x10000267, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 281 | 0x3c3bd8 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 282 | 0x3c3bd8 | (unique, 0x100008f8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008f8, 8) | (register, 0x4008, 8) | inferred |
| 283 | 0x3c3bdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100004e1, 8) | exact |
| 284 | 0x3c3bdc | (unique, 0x1000026f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 285 | 0x3c3bdc | (unique, 0x100004e1, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 286 | 0x3c3be0 | *((unique, 0x10000900, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000900, 8), (register, 0x4000, 8) | exact |
| 287 | 0x3c3be0 | *((unique, 0x100004e9, 8)) = (unique, 0x10000908, 8) |  | (const, 0x1b1, 4), (unique, 0x100004e9, 8), (unique, 0x10000908, 8) | exact |
| 288 | 0x3c3be0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18d, 4) | inferred |
| 289 | 0x3c3be0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18f, 4) | inferred |
| 290 | 0x3c3be0 | (unique, 0x74100, 8) = ptrsub((register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 291 | 0x3c3be0 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 292 | 0x3c3be0 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 293 | 0x3c3be0 | (unique, 0x10000900, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000900, 8) | (register, 0x4068, 8) | inferred |
| 294 | 0x3c3be0 | (unique, 0x10000908, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000908, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 295 | 0x3c3be4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100004f1, 8) | exact |
| 296 | 0x3c3be4 | (unique, 0x10000287, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 297 | 0x3c3be4 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 298 | 0x3c3be8 | *((unique, 0xc200, 8)) = (unique, 0x10000910, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000910, 8) | exact |
| 299 | 0x3c3be8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x193, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x193, 4) | inferred |
| 300 | 0x3c3be8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 301 | 0x3c3be8 | (unique, 0x10000910, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000910, 8) | (register, 0x4068, 8) | inferred |
| 302 | 0x3c3bec | *((unique, 0x100004f9, 8)) = (unique, 0x10000918, 8) |  | (const, 0x1b1, 4), (unique, 0x100004f9, 8), (unique, 0x10000918, 8) | exact |
| 303 | 0x3c3bec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x195, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x195, 4) | inferred |
| 304 | 0x3c3bec | (unique, 0x1000028f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 305 | 0x3c3bec | (unique, 0x100004f9, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 306 | 0x3c3bec | (unique, 0x10000918, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000918, 8) | (register, 0x4068, 8) | inferred |
| 307 | 0x3c3bf0 | *((unique, 0x10000920, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000920, 8), (const, 0x3, 4) | exact |
| 308 | 0x3c3bf0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x197, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x197, 4) | inferred |
| 309 | 0x3c3bf0 | (unique, 0x10000297, 8) = ptrsub((register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x10000297, 8) | (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 310 | 0x3c3bf0 | (unique, 0x10000501, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x10000501, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 311 | 0x3c3bf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000501, 8), (const, 0x8, 8) | inferred |
| 312 | 0x3c3bf0 | (unique, 0x10000920, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000920, 8) | (unique, 0xc000, 8) | inferred |
| 313 | 0x3c3bf4 | *((unique, 0x100002af, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002af, 8), (const, 0x0, 4) | exact |
| 314 | 0x3c3bf4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19a, 4) | inferred |
| 315 | 0x3c3bf4 | (unique, 0xc000, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 316 | 0x3c3bf4 | (unique, 0x100002af, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x3c3bf4 | (unique, 0x100007dc, 4) = copy((register, 0x4090, 4)) | (unique, 0x100007dc, 4) | (register, 0x4090, 4) | inferred |
| 318 | 0x3c3bf8 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x10000784, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x10000784, 8) | inferred |
| 319 | 0x3c3bf8 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (unique, 0x1000078c, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x1000078c, 8) | inferred |
| 320 | 0x3c3bf8 | (register, 0x4090, 4) = phi((unique, 0x100007dc, 4), (unique, 0x100007e0, 4)) | (register, 0x4090, 4) | (unique, 0x100007dc, 4), (unique, 0x100007e0, 4) | inferred |
| 321 | 0x3c3bf8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (unique, 0x10000794, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (unique, 0x10000794, 8) | inferred |
| 322 | 0x3c3bfc | (register, 0x4008, 8) = int_zext((register, 0x4090, 4)) | (register, 0x4008, 8) | (register, 0x4090, 4) | inferred |
| 323 | 0x3c3bfc | (register, 0x4008, 8) = int_zext((register, 0x4090, 4)) | (register, 0x4008, 8) | (register, 0x4090, 4) | inferred |
| 324 | 0x3c3c00 | (unique, 0xab00, 8) = int_zext((register, 0x4090, 4)) | (unique, 0xab00, 8) | (register, 0x4090, 4) | inferred |
| 325 | 0x3c3c00 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 326 | 0x3c3c00 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 327 | 0x3c3c00 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4068, 8), (const, 0x48, 8)) | (unique, 0x100002cf, 8) | (register, 0x4068, 8), (const, 0x48, 8) | inferred |
| 328 | 0x3c3c00 | (unique, 0x10000511, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 329 | 0x3c3c00 | (unique, 0x1000060a, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x8, 8)) | (unique, 0x1000060a, 8) | (unique, 0x10000511, 8), (const, 0x8, 8) | inferred |
| 330 | 0x3c3c00 | (unique, 0x10000930, 8) = (unique, 0x10000928, 8) + (unique, 0xd800, 8) | (unique, 0x10000930, 8) | (unique, 0x10000928, 8), (unique, 0xd800, 8) | exact |
| 331 | 0x3c3c00 | (unique, 0x10000928, 8) = cast((unique, 0x1000060a, 8)) | (unique, 0x10000928, 8) | (unique, 0x1000060a, 8) | inferred |
| 332 | 0x3c3c00 | (unique, 0xe300, 8) = cast((unique, 0x10000930, 8)) | (unique, 0xe300, 8) | (unique, 0x10000930, 8) | inferred |
| 333 | 0x3c3c04 | (unique, 0x22f00, 4) = (register, 0x4090, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4090, 4), (const, 0x1, 4) | exact |
| 334 | 0x3c3c14 | (unique, 0x79a00, 4) = int_rem((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 335 | 0x3c3c18 | (unique, 0xab00, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0xab00, 8) | (unique, 0x79a00, 4) | inferred |
| 336 | 0x3c3c18 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 337 | 0x3c3c18 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 338 | 0x3c3c18 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4068, 8), (const, 0x48, 8)) | (unique, 0x100002e7, 8) | (register, 0x4068, 8), (const, 0x48, 8) | inferred |
| 339 | 0x3c3c18 | (unique, 0x10000521, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 340 | 0x3c3c18 | (unique, 0x10000622, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x8, 8)) | (unique, 0x10000622, 8) | (unique, 0x10000521, 8), (const, 0x8, 8) | inferred |
| 341 | 0x3c3c18 | (unique, 0x10000940, 8) = (unique, 0x10000938, 8) + (unique, 0xd800, 8) | (unique, 0x10000940, 8) | (unique, 0x10000938, 8), (unique, 0xd800, 8) | exact |
| 342 | 0x3c3c18 | (unique, 0x10000938, 8) = cast((unique, 0x10000622, 8)) | (unique, 0x10000938, 8) | (unique, 0x10000622, 8) | inferred |
| 343 | 0x3c3c18 | (unique, 0xe300, 8) = cast((unique, 0x10000940, 8)) | (unique, 0xe300, 8) | (unique, 0x10000940, 8) | inferred |
| 344 | 0x3c3c20 | (unique, 0x3600, 1) = int_lessequal((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (unique, 0x3600, 1) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 345 | 0x3c3c20 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 346 | 0x3c3c20 | (unique, 0x3b200, 4) = phi((unique, 0x1000079c, 4), (unique, 0x100007a0, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000079c, 4), (unique, 0x100007a0, 4) | inferred |
| 347 | 0x3c3c20 | (register, 0x4028, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4028, 4) | (unique, 0x4a900, 2) | inferred |
| 348 | 0x3c3c20 | (register, 0x4018, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4018, 4) | (unique, 0x4a900, 2) | inferred |
| 349 | 0x3c3c20 | (unique, 0x1000079c, 4) = copy((register, 0x4028, 4)) | (unique, 0x1000079c, 4) | (register, 0x4028, 4) | inferred |
| 350 | 0x3c3c20 | (unique, 0x100007a0, 4) = copy((register, 0x4018, 4)) | (unique, 0x100007a0, 4) | (register, 0x4018, 4) | inferred |
| 351 | 0x3c3c24 | (unique, 0x83300, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x83300, 8) | (unique, 0x3b200, 4) | inferred |
| 352 | 0x3c3c24 | (unique, 0x83700, 8) = int_mult((unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x83700, 8) | (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 353 | 0x3c3c24 | (register, 0x4000, 8) = (register, 0x4000, 8) + (unique, 0x83700, 8) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x83700, 8) | exact |
| 354 | 0x3c3c28 | (unique, 0x10000948, 8) = (register, 0x4000, 8) + (const, 0x8, 8) | (unique, 0x10000948, 8) | (register, 0x4000, 8), (const, 0x8, 8) | exact |
| 355 | 0x3c3c28 | (unique, 0x10000950, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000950, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 356 | 0x3c3c28 | (register, 0x4000, 8) = cast((unique, 0x10000948, 8)) | (register, 0x4000, 8) | (unique, 0x10000948, 8) | inferred |
| 357 | 0x3c3c28 | (register, 0x4020, 8) = cast((unique, 0x10000950, 8)) | (register, 0x4020, 8) | (unique, 0x10000950, 8) | inferred |
| 358 | 0x3c3c2c | (unique, 0x3600, 1) = int_lessequal((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (unique, 0x3600, 1) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 359 | 0x3c3c2c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 360 | 0x3c3c2c | (unique, 0x100007e8, 4) = copy((register, 0x4018, 4)) | (unique, 0x100007e8, 4) | (register, 0x4018, 4) | inferred |
| 361 | 0x3c3c2c | (unique, 0x100007ec, 4) = copy((register, 0x4028, 4)) | (unique, 0x100007ec, 4) | (register, 0x4028, 4) | inferred |
| 362 | 0x3c3c30 | (unique, 0x100003e7, 1) = int_notequal((unique, 0x100003df, 8), (register, 0x4000, 8)) | (unique, 0x100003e7, 1) | (unique, 0x100003df, 8), (register, 0x4000, 8) | inferred |
| 363 | 0x3c3c34 | if ((unique, 0x100003e7, 1)) goto (ram, 0x3c3c50, 1) |  | (ram, 0x3c3c50, 1), (unique, 0x100003e7, 1) | inferred |
| 364 | 0x3c3c34 | (unique, 0x100003df, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8)) | (unique, 0x100003df, 8) | (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 365 | 0x3c3c34 | (unique, 0x3b200, 4) = phi((unique, 0x100007e4, 4), (unique, 0x100007e8, 4), (unique, 0x100007ec, 4)) | (unique, 0x3b200, 4) | (unique, 0x100007e4, 4), (unique, 0x100007e8, 4), (unique, 0x100007... | inferred |
| 366 | 0x3c3c3c | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x2, 4) | inferred |
| 367 | 0x3c3c40 | if ((register, 0x108, 1)) goto (ram, 0x3c3d20, 1) |  | (ram, 0x3c3d20, 1), (register, 0x108, 1) | inferred |
| 368 | 0x3c3c44 | (unique, 0x100009a8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009a8, 8) | (const, 0x1b1, 4), (unique, 0x100003df, 8) | exact |
| 369 | 0x3c3c44 | (register, 0x4020, 8) = cast((unique, 0x100009a8, 8)) | (register, 0x4020, 8) | (unique, 0x100009a8, 8) | inferred |
| 370 | 0x3c3c4c | (unique, 0x100007e4, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100007e4, 4) | (unique, 0x3b200, 4) | inferred |
| 371 | 0x3c3c50 | (unique, 0x10000958, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000958, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 372 | 0x3c3c50 | (unique, 0xcb00, 8) = ptradd((unique, 0x100003df, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003df, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 373 | 0x3c3c50 | (register, 0x4028, 8) = cast((unique, 0x10000958, 8)) | (register, 0x4028, 8) | (unique, 0x10000958, 8) | inferred |
| 374 | 0x3c3c54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 375 | 0x3c3c54 | (unique, 0x100006fa, 8) = ptradd((register, 0x4028, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100006fa, 8) | (register, 0x4028, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 376 | 0x3c3c54 | (unique, 0x10000702, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x100006fa, 8), (const, 0x0, 8) | inferred |
| 377 | 0x3c3c54 | (unique, 0x10000968, 8) = (unique, 0x10000960, 8) + (const, 0x2, 8) | (unique, 0x10000968, 8) | (unique, 0x10000960, 8), (const, 0x2, 8) | exact |
| 378 | 0x3c3c54 | (unique, 0x10000960, 8) = cast((unique, 0x10000702, 8)) | (unique, 0x10000960, 8) | (unique, 0x10000702, 8) | inferred |
| 379 | 0x3c3c54 | (unique, 0xbe00, 8) = cast((unique, 0x10000968, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000968, 8) | inferred |
| 380 | 0x3c3c58 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (register, 0x4030, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (register, 0x4030, 4) | inferred |
| 381 | 0x3c3c58 | (register, 0x4030, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4030, 4) | (unique, 0x4a500, 2) | inferred |
| 382 | 0x3c3c5c | if ((register, 0x108, 1)) goto (ram, 0x3c3c44, 1) |  | (ram, 0x3c3c44, 1), (register, 0x108, 1) | inferred |
| 383 | 0x3c3c60 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x3c3c60 | (unique, 0x10000712, 8) = ptradd((register, 0x4028, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000712, 8) | (register, 0x4028, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 385 | 0x3c3c60 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000712, 8), (const, 0x8, 8) | inferred |
| 386 | 0x3c3c64 | (unique, 0x31400, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 387 | 0x3c3c64 | if ((unique, 0x31400, 1)) goto (ram, 0x3c3c44, 1) |  | (ram, 0x3c3c44, 1), (unique, 0x31400, 1) | inferred |
| 388 | 0x3c3c68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000970, 8) | exact |
| 389 | 0x3c3c68 | (register, 0x4030, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4030, 8) | (unique, 0x48f00, 4) | inferred |
| 390 | 0x3c3c68 | (unique, 0x100002ff, 8) = ptrsub((register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x100002ff, 8) | (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 391 | 0x3c3c68 | (unique, 0x10000531, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 392 | 0x3c3c68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000531, 8), (const, 0x8, 8) | inferred |
| 393 | 0x3c3c68 | (unique, 0x10000970, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000970, 8) | (unique, 0xc000, 8) | inferred |
| 394 | 0x3c3c6c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 395 | 0x3c3c6c | if ((unique, 0x31500, 1)) goto (ram, 0x3c3c44, 1) |  | (ram, 0x3c3c44, 1), (unique, 0x31500, 1) | inferred |
| 396 | 0x3c3c70 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000072a, 8) | exact |
| 397 | 0x3c3c70 | (unique, 0xc200, 8) = ptradd((register, 0x4028, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4028, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 398 | 0x3c3c70 | (unique, 0x1000072a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000072a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 399 | 0x3c3c74 | (register, 0x4038, 8) = copy((const, 0x0, 8)) | (register, 0x4038, 8) | (const, 0x0, 8) | inferred |
| 400 | 0x3c3c78 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 401 | 0x3c3c7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000978, 8) | exact |
| 402 | 0x3c3c7c | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 403 | 0x3c3c7c | (unique, 0x1000075a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000075a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x3c3c7c | (unique, 0x10000978, 8) = cast((unique, 0x1000075a, 8)) | (unique, 0x10000978, 8) | (unique, 0x1000075a, 8) | inferred |
| 405 | 0x3c3c80 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 406 | 0x3c3c80 | if ((unique, 0x31500, 1)) goto (ram, 0x3c3cb4, 1) |  | (ram, 0x3c3cb4, 1), (unique, 0x31500, 1) | inferred |
| 407 | 0x3c3c80 | (register, 0x4038, 8) = phi((register, 0x4038, 8), (unique, 0x23700, 8)) | (register, 0x4038, 8) | (register, 0x4038, 8), (unique, 0x23700, 8) | inferred |
| 408 | 0x3c3c80 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 409 | 0x3c3c84 | (unique, 0x8800, 8) = int_mult((register, 0x4038, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4038, 8), (const, 0x2, 8) | inferred |
| 410 | 0x3c3c88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 411 | 0x3c3c88 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4068, 8), (const, 0x48, 8)) | (unique, 0x1000031f, 8) | (register, 0x4068, 8), (const, 0x48, 8) | inferred |
| 412 | 0x3c3c88 | (unique, 0x10000541, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 413 | 0x3c3c88 | (unique, 0x10000642, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x8, 8)) | (unique, 0x10000642, 8) | (unique, 0x10000541, 8), (const, 0x8, 8) | inferred |
| 414 | 0x3c3c88 | (unique, 0x10000988, 8) = (unique, 0x10000980, 8) + (unique, 0x8800, 8) | (unique, 0x10000988, 8) | (unique, 0x10000980, 8), (unique, 0x8800, 8) | exact |
| 415 | 0x3c3c88 | (unique, 0x10000980, 8) = cast((unique, 0x10000642, 8)) | (unique, 0x10000980, 8) | (unique, 0x10000642, 8) | inferred |
| 416 | 0x3c3c88 | (unique, 0xbe00, 8) = cast((unique, 0x10000988, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000988, 8) | inferred |
| 417 | 0x3c3c8c | (register, 0x40f0, 4) = copy((const, 0x0, 4)) | (register, 0x40f0, 4) | (const, 0x0, 4) | inferred |
| 418 | 0x3c3c90 | (unique, 0xab00, 8) = int_zext((register, 0x40f0, 4)) | (unique, 0xab00, 8) | (register, 0x40f0, 4) | inferred |
| 419 | 0x3c3c90 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 420 | 0x3c3c90 | (register, 0x40f0, 4) = phi((register, 0x40f0, 4), (unique, 0x22f00, 4)) | (register, 0x40f0, 4) | (register, 0x40f0, 4), (unique, 0x22f00, 4) | inferred |
| 421 | 0x3c3c94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 422 | 0x3c3c94 | (unique, 0x1000076a, 8) = ptradd((register, 0x40b8, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000076a, 8) | (register, 0x40b8, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 423 | 0x3c3c94 | (unique, 0x10000772, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x0, 8)) | (unique, 0x10000772, 8) | (unique, 0x1000076a, 8), (const, 0x0, 8) | inferred |
| 424 | 0x3c3c94 | (unique, 0x10000998, 8) = (unique, 0x10000990, 8) + (unique, 0xb900, 8) | (unique, 0x10000998, 8) | (unique, 0x10000990, 8), (unique, 0xb900, 8) | exact |
| 425 | 0x3c3c94 | (unique, 0x10000990, 8) = cast((unique, 0x10000772, 8)) | (unique, 0x10000990, 8) | (unique, 0x10000772, 8) | inferred |
| 426 | 0x3c3c94 | (unique, 0xbe00, 8) = cast((unique, 0x10000998, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000998, 8) | inferred |
| 427 | 0x3c3c98 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 428 | 0x3c3c9c | if ((register, 0x108, 1)) goto (ram, 0x3c3cb0, 1) |  | (ram, 0x3c3cb0, 1), (register, 0x108, 1) | inferred |
| 429 | 0x3c3ca0 | (unique, 0x22f00, 4) = (register, 0x40f0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40f0, 4), (const, 0x1, 4) | exact |
| 430 | 0x3c3ca4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 431 | 0x3c3ca8 | if ((register, 0x105, 1)) goto (ram, 0x3c3c90, 1) |  | (ram, 0x3c3c90, 1), (register, 0x105, 1) | inferred |
| 432 | 0x3c3cb0 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 433 | 0x3c3cb4 | (unique, 0x23700, 8) = (register, 0x4038, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4038, 8), (const, 0x1, 8) | exact |
| 434 | 0x3c3cb4 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4), (register, 0x40d8, 4) | inferred |
| 435 | 0x3c3cb8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4030, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4030, 8) | inferred |
| 436 | 0x3c3cbc | if ((register, 0x108, 1)) goto (ram, 0x3c3c80, 1) |  | (ram, 0x3c3c80, 1), (register, 0x108, 1) | inferred |
| 437 | 0x3c3cc4 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0x10000551, 8) | exact |
| 438 | 0x3c3cc4 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 439 | 0x3c3cc4 | (unique, 0x10000551, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 440 | 0x3c3cd0 | *((unique, 0x10000652, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000652, 8), (register, 0x4020, 8) | exact |
| 441 | 0x3c3cd0 | *((unique, 0x74100, 8)) = (unique, 0x100009b0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100009b0, 8) | exact |
| 442 | 0x3c3cd0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x202, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x202, 4) | inferred |
| 443 | 0x3c3cd0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x204, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x204, 4) | inferred |
| 444 | 0x3c3cd0 | (unique, 0x10000652, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 445 | 0x3c3cd0 | (unique, 0x74100, 8) = ptrsub((register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 446 | 0x3c3cd0 | (unique, 0x100009b0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100009b0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 447 | 0x3c3cd4 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0x10000559, 8) | exact |
| 448 | 0x3c3cd4 | (unique, 0x10000347, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 449 | 0x3c3cd4 | (unique, 0x10000559, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 450 | 0x3c3cd8 | *((unique, 0xc200, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4078, 8) | exact |
| 451 | 0x3c3cd8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x208, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x208, 4) | inferred |
| 452 | 0x3c3cd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 453 | 0x3c3cdc | *((unique, 0x10000561, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0x10000561, 8), (register, 0x4078, 8) | exact |
| 454 | 0x3c3cdc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20a, 4) | inferred |
| 455 | 0x3c3cdc | (unique, 0x1000034f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 456 | 0x3c3cdc | (unique, 0x10000561, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 457 | 0x3c3ce0 | *((unique, 0xc200, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4078, 8) | exact |
| 458 | 0x3c3ce0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20c, 4) | inferred |
| 459 | 0x3c3ce0 | (unique, 0x1000035f, 8) = ptrsub((register, 0x4068, 8), (const, 0x38, 8)) | (unique, 0x1000035f, 8) | (register, 0x4068, 8), (const, 0x38, 8) | inferred |
| 460 | 0x3c3ce0 | (unique, 0x10000569, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 461 | 0x3c3ce0 | (unique, 0x1000066a, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (unique, 0x10000569, 8), (const, 0x0, 8) | inferred |
| 462 | 0x3c3ce0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000066a, 8), (register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000066a, 8), (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 463 | 0x3c3ce4 | *((unique, 0x1000067a, 8)) = (unique, 0x100009b8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000067a, 8), (unique, 0x100009b8, 8) | exact |
| 464 | 0x3c3ce4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 465 | 0x3c3ce4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x211, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x211, 4) | inferred |
| 466 | 0x3c3ce4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x213, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x213, 4) | inferred |
| 467 | 0x3c3ce4 | (unique, 0x1000067a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 468 | 0x3c3ce4 | (unique, 0xef00, 8) = ptradd((register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 469 | 0x3c3ce4 | (unique, 0x1000068a, 8) = ptradd((register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000068a, 8) | (register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 470 | 0x3c3ce4 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000068a, 8), (const, 0x8, 8) | inferred |
| 471 | 0x3c3ce4 | (unique, 0x100009b8, 8) = cast((register, 0x4068, 8)) | (unique, 0x100009b8, 8) | (register, 0x4068, 8) | inferred |
| 472 | 0x3c3ce8 | *((unique, 0x100009c0, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100009c0, 8), (unique, 0x74a00, 2) | exact |
| 473 | 0x3c3ce8 | (unique, 0x74a00, 2) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 474 | 0x3c3ce8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x216, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x216, 4) | inferred |
| 475 | 0x3c3ce8 | (unique, 0x1000069a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 476 | 0x3c3ce8 | (unique, 0xbe00, 8) = ptradd((register, 0x4078, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4078, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 477 | 0x3c3ce8 | (unique, 0x100009c0, 8) = cast((unique, 0x1000069a, 8)) | (unique, 0x100009c0, 8) | (unique, 0x1000069a, 8) | inferred |
| 478 | 0x3c3cec | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 479 | 0x3c3cec | (unique, 0x74a00, 2) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 480 | 0x3c3cec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x219, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x219, 4) | inferred |
| 481 | 0x3c3cec | (unique, 0x100006aa, 8) = ptradd((register, 0x4078, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100006aa, 8) | (register, 0x4078, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 482 | 0x3c3cec | (unique, 0x100006b2, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100006aa, 8), (const, 0x0, 8) | inferred |
| 483 | 0x3c3cec | (unique, 0x100009d0, 8) = (unique, 0x100009c8, 8) + (const, 0x2, 8) | (unique, 0x100009d0, 8) | (unique, 0x100009c8, 8), (const, 0x2, 8) | exact |
| 484 | 0x3c3cec | (unique, 0x100009c8, 8) = cast((unique, 0x100006b2, 8)) | (unique, 0x100009c8, 8) | (unique, 0x100006b2, 8) | inferred |
| 485 | 0x3c3cec | (unique, 0xbe00, 8) = cast((unique, 0x100009d0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009d0, 8) | inferred |
| 486 | 0x3c3cf0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 487 | 0x3c3cf0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21c, 4) | inferred |
| 488 | 0x3c3cf0 | (unique, 0x100006c2, 8) = ptradd((register, 0x4078, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100006c2, 8) | (register, 0x4078, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 489 | 0x3c3cf0 | (unique, 0x100006ca, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x0, 8)) | (unique, 0x100006ca, 8) | (unique, 0x100006c2, 8), (const, 0x0, 8) | inferred |
| 490 | 0x3c3cf0 | (unique, 0x100009e0, 8) = (unique, 0x100009d8, 8) + (const, 0x4, 8) | (unique, 0x100009e0, 8) | (unique, 0x100009d8, 8), (const, 0x4, 8) | exact |
| 491 | 0x3c3cf0 | (unique, 0x100009d8, 8) = cast((unique, 0x100006ca, 8)) | (unique, 0x100009d8, 8) | (unique, 0x100006ca, 8) | inferred |
| 492 | 0x3c3cf0 | (unique, 0xc000, 8) = cast((unique, 0x100009e0, 8)) | (unique, 0xc000, 8) | (unique, 0x100009e0, 8) | inferred |
| 493 | 0x3c3cf4 | *((register, 0x4088, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (register, 0x4088, 8), (register, 0x4078, 8) | exact |
| 494 | 0x3c3cf4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21e, 4) | inferred |
| 495 | 0x3c3cf8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 496 | 0x3c3cfc | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 497 | 0x3c3d00 | (unique, 0x100006da, 8) = ptradd((register, 0x4078, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100006da, 8) | (register, 0x4078, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 498 | 0x3c3d00 | (unique, 0x100009e8, 8) = ptrsub((unique, 0x100006da, 8), (const, 0x8, 8)) | (unique, 0x100009e8, 8) | (unique, 0x100006da, 8), (const, 0x8, 8) | inferred |
| 499 | 0x3c3d00 | (unique, 0x23700, 8) = cast((unique, 0x100009e8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x3c39f8\n0x3c3a20"]
    BB1["Block 1\n0x3c3a24\n0x3c3a28"]
    BB2["Block 2\n0x3c3a2c\n0x3c3a44"]
    BB3["Block 3\n0x3c3a44\n0x3c3a44"]
    BB4["Block 4\n0x3c3a44\n0x3c3a4c"]
    BB5["Block 5\n0x3c3a4c\n0x3c3a4c"]
    BB6["Block 6\n0x3c3a4c\n0x3c3a54"]
    BB7["Block 7\n0x3c3a54\n0x3c3a54"]
    BB8["Block 8\n0x3c3a54\n0x3c3a58"]
    BB9["Block 9\n0x3c3a5c\n0x3c3a80"]
    BB10["Block 10\n0x3c3a84\n0x3c3a88"]
    BB11["Block 11\n0x3c3a94\n0x3c3a9c"]
    BB12["Block 12\n0x3c3aa0\n0x3c3aa4"]
    BB13["Block 13\n0x3c3aa8\n0x3c3abc"]
    BB14["Block 14\n0x3c3ac0\n0x3c3ac0"]
    BB15["Block 15\n0x3c3a8c\n0x3c3a90"]
    BB16["Block 16\n0x3c3ac4\n0x3c3ad0"]
    BB17["Block 17\n0x3c3ad4\n0x3c3ae0"]
    BB18["Block 18\n0x3c3ae4\n0x3c3b54"]
    BB19["Block 19\n0x3c3b58\n0x3c3b78"]
    BB20["Block 20\n0x3c3b7c\n0x3c3ba8"]
    BB21["Block 21\n0x3c3bac\n0x3c3bb0"]
    BB22["Block 22\n0x3c3bb4\n0x3c3bb8"]
    BB23["Block 23\n0x3c3bbc\n0x3c3bf4"]
    BB24["Block 24\n0x3c3bf8\n0x3c3c20"]
    BB25["Block 25\n0x3c3c20\n0x3c3c20"]
    BB26["Block 26\n0x3c3c20\n0x3c3c2c"]
    BB27["Block 27\n0x3c3c2c\n0x3c3c2c"]
    BB28["Block 28\n0x3c3c34\n0x3c3c34"]
    BB29["Block 29\n0x3c3c50\n0x3c3c5c"]
    BB30["Block 30\n0x3c3c60\n0x3c3c64"]
    BB31["Block 31\n0x3c3c68\n0x3c3c6c"]
    BB32["Block 32\n0x3c3c70\n0x3c3c7c"]
    BB33["Block 33\n0x3c3c80\n0x3c3c80"]
    BB34["Block 34\n0x3c3c84\n0x3c3c8c"]
    BB35["Block 35\n0x3c3c90\n0x3c3c9c"]
    BB36["Block 36\n0x3c3cb0\n0x3c3cb0"]
    BB37["Block 37\n0x3c3ca0\n0x3c3ca8"]
    BB38["Block 38\n0x3c3cb4\n0x3c3cbc"]
    BB39["Block 39\n0x3c3c3c\n0x3c3cc0"]
    BB40["Block 40\n0x3c3d20\n0x3c3d30"]
    BB41["Block 41\n0x3c3c44\n0x3c3c4c"]
    BB42["Block 42\n0x3c3cc4\n0x3c3d18"]
    BB43["Block 43\n0x3c3d30\n0x3c3d30"]
    BB44["Block 44\n0x3c3d34\n0x3c3d34"]
    BB45["Block 45\n0x3c3d38\n0x3c3d40"]
    BB46["Block 46\n0x3c3d44\n0x3c3d8c"]
    BB0 -->|"branch false"| BB9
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
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB18
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB46
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB45
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB45
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB45
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB42
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB41
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB41
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB35
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB33
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"fallthrough"| BB28
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB24
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c39f8 | 0x3c3a20 | 0 | 2 |
| 1 | 0x3c3a24 | 0x3c3a28 | 1 | 1 |
| 2 | 0x3c3a2c | 0x3c3a44 | 2 | 2 |
| 3 | 0x3c3a44 | 0x3c3a44 | 1 | 1 |
| 4 | 0x3c3a44 | 0x3c3a4c | 2 | 2 |
| 5 | 0x3c3a4c | 0x3c3a4c | 1 | 1 |
| 6 | 0x3c3a4c | 0x3c3a54 | 2 | 2 |
| 7 | 0x3c3a54 | 0x3c3a54 | 1 | 1 |
| 8 | 0x3c3a54 | 0x3c3a58 | 2 | 2 |
| 9 | 0x3c3a5c | 0x3c3a80 | 2 | 2 |
| 10 | 0x3c3a84 | 0x3c3a88 | 1 | 2 |
| 11 | 0x3c3a94 | 0x3c3a9c | 1 | 2 |
| 12 | 0x3c3aa0 | 0x3c3aa4 | 1 | 1 |
| 13 | 0x3c3aa8 | 0x3c3abc | 2 | 2 |
| 14 | 0x3c3ac0 | 0x3c3ac0 | 1 | 2 |
| 15 | 0x3c3a8c | 0x3c3a90 | 1 | 1 |
| 16 | 0x3c3ac4 | 0x3c3ad0 | 3 | 1 |
| 17 | 0x3c3ad4 | 0x3c3ae0 | 2 | 2 |
| 18 | 0x3c3ae4 | 0x3c3b54 | 3 | 2 |
| 19 | 0x3c3b58 | 0x3c3b78 | 1 | 1 |
| 20 | 0x3c3b7c | 0x3c3ba8 | 2 | 2 |
| 21 | 0x3c3bac | 0x3c3bb0 | 1 | 2 |
| 22 | 0x3c3bb4 | 0x3c3bb8 | 1 | 2 |
| 23 | 0x3c3bbc | 0x3c3bf4 | 1 | 1 |
| 24 | 0x3c3bf8 | 0x3c3c20 | 2 | 2 |
| 25 | 0x3c3c20 | 0x3c3c20 | 1 | 1 |
| 26 | 0x3c3c20 | 0x3c3c2c | 2 | 2 |
| 27 | 0x3c3c2c | 0x3c3c2c | 1 | 1 |
| 28 | 0x3c3c34 | 0x3c3c34 | 3 | 2 |
| 29 | 0x3c3c50 | 0x3c3c5c | 1 | 2 |
| 30 | 0x3c3c60 | 0x3c3c64 | 1 | 2 |
| 31 | 0x3c3c68 | 0x3c3c6c | 1 | 2 |
| 32 | 0x3c3c70 | 0x3c3c7c | 1 | 1 |
| 33 | 0x3c3c80 | 0x3c3c80 | 2 | 2 |
| 34 | 0x3c3c84 | 0x3c3c8c | 1 | 1 |
| 35 | 0x3c3c90 | 0x3c3c9c | 2 | 2 |
| 36 | 0x3c3cb0 | 0x3c3cb0 | 1 | 1 |
| 37 | 0x3c3ca0 | 0x3c3ca8 | 1 | 2 |
| 38 | 0x3c3cb4 | 0x3c3cbc | 3 | 2 |
| 39 | 0x3c3c3c | 0x3c3cc0 | 1 | 2 |
| 40 | 0x3c3d20 | 0x3c3d30 | 1 | 1 |
| 41 | 0x3c3c44 | 0x3c3c4c | 4 | 1 |
| 42 | 0x3c3cc4 | 0x3c3d18 | 1 | 1 |
| 43 | 0x3c3d30 | 0x3c3d30 | 2 | 2 |
| 44 | 0x3c3d34 | 0x3c3d34 | 1 | 1 |
| 45 | 0x3c3d38 | 0x3c3d40 | 4 | 2 |
| 46 | 0x3c3d44 | 0x3c3d8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x3c39f8\n0x3c3a23"]
    BB1["Block 1\n0x3c3a24\n0x3c3a2b"]
    BB2["Block 2\n0x3c3a2c\n0x3c3a5b"]
    BB3["Block 3\n0x3c3a5c\n0x3c3a83"]
    BB4["Block 4\n0x3c3a84\n0x3c3a8b"]
    BB5["Block 5\n0x3c3a8c\n0x3c3a93"]
    BB6["Block 6\n0x3c3a94\n0x3c3a9f"]
    BB7["Block 7\n0x3c3aa0\n0x3c3aa7"]
    BB8["Block 8\n0x3c3aa8\n0x3c3abf"]
    BB9["Block 9\n0x3c3ac0\n0x3c3ac3"]
    BB10["Block 10\n0x3c3ac4\n0x3c3ad3"]
    BB11["Block 11\n0x3c3ad4\n0x3c3ae3"]
    BB12["Block 12\n0x3c3ae4\n0x3c3b57"]
    BB13["Block 13\n0x3c3b58\n0x3c3b7b"]
    BB14["Block 14\n0x3c3b7c\n0x3c3bab"]
    BB15["Block 15\n0x3c3bac\n0x3c3bb3"]
    BB16["Block 16\n0x3c3bb4\n0x3c3bbb"]
    BB17["Block 17\n0x3c3bbc\n0x3c3bf7"]
    BB18["Block 18\n0x3c3bf8\n0x3c3c37"]
    BB19["Block 19\n0x3c3c38\n0x3c3c3b"]
    BB20["Block 20\n0x3c3c3c\n0x3c3c43"]
    BB21["Block 21\n0x3c3c44\n0x3c3c4f"]
    BB22["Block 22\n0x3c3c50\n0x3c3c5f"]
    BB23["Block 23\n0x3c3c60\n0x3c3c67"]
    BB24["Block 24\n0x3c3c68\n0x3c3c6f"]
    BB25["Block 25\n0x3c3c70\n0x3c3c7f"]
    BB26["Block 26\n0x3c3c80\n0x3c3c83"]
    BB27["Block 27\n0x3c3c84\n0x3c3c8f"]
    BB28["Block 28\n0x3c3c90\n0x3c3c9f"]
    BB29["Block 29\n0x3c3ca0\n0x3c3cab"]
    BB30["Block 30\n0x3c3cac\n0x3c3caf"]
    BB31["Block 31\n0x3c3cb0\n0x3c3cb3"]
    BB32["Block 32\n0x3c3cb4\n0x3c3cbf"]
    BB33["Block 33\n0x3c3cc0\n0x3c3cc3"]
    BB34["Block 34\n0x3c3cc4\n0x3c3d1b"]
    BB35["Block 35\n0x3c3d1c\n0x3c3d1f"]
    BB36["Block 36\n0x3c3d20\n0x3c3d33"]
    BB37["Block 37\n0x3c3d34\n0x3c3d37"]
    BB38["Block 38\n0x3c3d38\n0x3c3d43"]
    BB39["Block 39\n0x3c3d44\n0x3c3d8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB39
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB38
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB38
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB38
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB34
    BB20 -->|"CONDITIONAL JUMP"| BB36
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB21
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB21
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB26
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB20
    BB34 -->|"CONDITIONAL JUMP"| BB18
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"CONDITIONAL JUMP"| BB18
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB14
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c39f8 | 0x3c3a23 | 11 |
| 1 | 0x3c3a24 | 0x3c3a2b | 2 |
| 2 | 0x3c3a2c | 0x3c3a5b | 12 |
| 3 | 0x3c3a5c | 0x3c3a83 | 10 |
| 4 | 0x3c3a84 | 0x3c3a8b | 2 |
| 5 | 0x3c3a8c | 0x3c3a93 | 2 |
| 6 | 0x3c3a94 | 0x3c3a9f | 3 |
| 7 | 0x3c3aa0 | 0x3c3aa7 | 2 |
| 8 | 0x3c3aa8 | 0x3c3abf | 6 |
| 9 | 0x3c3ac0 | 0x3c3ac3 | 1 |
| 10 | 0x3c3ac4 | 0x3c3ad3 | 4 |
| 11 | 0x3c3ad4 | 0x3c3ae3 | 4 |
| 12 | 0x3c3ae4 | 0x3c3b57 | 29 |
| 13 | 0x3c3b58 | 0x3c3b7b | 9 |
| 14 | 0x3c3b7c | 0x3c3bab | 12 |
| 15 | 0x3c3bac | 0x3c3bb3 | 2 |
| 16 | 0x3c3bb4 | 0x3c3bbb | 2 |
| 17 | 0x3c3bbc | 0x3c3bf7 | 15 |
| 18 | 0x3c3bf8 | 0x3c3c37 | 16 |
| 19 | 0x3c3c38 | 0x3c3c3b | 1 |
| 20 | 0x3c3c3c | 0x3c3c43 | 2 |
| 21 | 0x3c3c44 | 0x3c3c4f | 3 |
| 22 | 0x3c3c50 | 0x3c3c5f | 4 |
| 23 | 0x3c3c60 | 0x3c3c67 | 2 |
| 24 | 0x3c3c68 | 0x3c3c6f | 2 |
| 25 | 0x3c3c70 | 0x3c3c7f | 4 |
| 26 | 0x3c3c80 | 0x3c3c83 | 1 |
| 27 | 0x3c3c84 | 0x3c3c8f | 3 |
| 28 | 0x3c3c90 | 0x3c3c9f | 4 |
| 29 | 0x3c3ca0 | 0x3c3cab | 3 |
| 30 | 0x3c3cac | 0x3c3caf | 1 |
| 31 | 0x3c3cb0 | 0x3c3cb3 | 1 |
| 32 | 0x3c3cb4 | 0x3c3cbf | 3 |
| 33 | 0x3c3cc0 | 0x3c3cc3 | 1 |
| 34 | 0x3c3cc4 | 0x3c3d1b | 22 |
| 35 | 0x3c3d1c | 0x3c3d1f | 1 |
| 36 | 0x3c3d20 | 0x3c3d33 | 5 |
| 37 | 0x3c3d34 | 0x3c3d37 | 1 |
| 38 | 0x3c3d38 | 0x3c3d43 | 3 |
| 39 | 0x3c3d44 | 0x3c3d8f | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 10 | 15 |
| 10 | 16 |
| 16 | 17 |
| 9 | 18 |
| 18 | 19 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 33 | 38 |
| 38 | 39 |
| 39 | 40 |
| 29 | 41 |
| 28 | 42 |
| 28 | 43 |
| 43 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | triangles | RpBuildMeshTriangle * * |
| parameter | numTriangles | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000800, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000820, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100003f9, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000411, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000157, 8) |
| global_write | addr: (unique, 0x10000429, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000441, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000459, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100008c0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100004c9, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100004d9, 8) |
| global_write | addr: (unique, 0x10000900, 8) |
| global_write | addr: (unique, 0x100004e9, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    _rpTriStripMeshCreate["_rpTriStripMeshCreate"]
    RpBuildMeshGenerateTriStrip_caller["RpBuildMeshGenerateTriStrip"]
    RpBuildMeshGenerateTriStrip_caller --> _rpTriStripMeshCreate
    None_callee[""]
    _rpTriStripMeshCreate --->|"indirect"| None_callee
    None_callee[""]
    _rpTriStripMeshCreate --->|"indirect"| None_callee
    None_callee[""]
    _rpTriStripMeshCreate --->|"indirect"| None_callee
    None_callee[""]
    _rpTriStripMeshCreate --->|"indirect"| None_callee
    None_callee[""]
    _rpTriStripMeshCreate --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpBuildMeshGenerateTriStrip` | `—` | `0x3c3514` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c3a78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c3b04` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c3b20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c3d5c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c3d6c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b248` | — | — | INDIRECTION | No | Yes |
| `0x899388` | — | — | DATA | No | Yes |
| `0x3c36a0` | RpBuildMeshGenerateTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c36e0` | RpBuildMeshGenerateTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | _rpTriStripMeshCreate | — | WRITE | Yes | Yes |
