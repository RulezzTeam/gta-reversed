# Function: `RpTriStripMeshQuick`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c2c80` |
| **Signature** | `RpTriStripMesh * RpTriStripMeshQuick(RpTriStripMesh * mesh, void * data)` |
| **Return Type** | `RpTriStripMesh *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 431 |
| **Body Range** | `0x3c2c80` .. `0x3c333b` |

## Function Metadata

**Comment:**

bameshop.cpp:4136
DWARF DIE: 1c3894
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c2c80
 * Signature: RpTriStripMesh * RpTriStripMeshQuick(RpTriStripMesh * mesh, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpTriStripEdgeFindNext @ 0x3c333c | (global)
 * TYPE: ulong | ulong
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: /DWARF/batypes.h/RwLLLink
pack()
Structure RwLLLink {
   0   RwLLLink *   8   next   ""
   8   RwLLL | /DWARF/batypes.h/RwLLLink
pack()
Structure RwLLLink {
   0   RwLLLink *   8   next   ""
   8   RwLLLink *   8   prev   ""
}
Length: 16 Alignment: 8
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: RpTriStripEdge * | RpTriStripEdge
 * TYPE: RpTriStripPolygon * | RpTriStripPolygon
 * TYPE: RxVertexIndex * | RxVertexIndex
 * TYPE: RpTriStripMesh * | RpTriStripMesh
 * TYPE: void * | void
 * TYPE: typedef RxVertexIndex RwUInt16 | typedef RxVertexIndex RwUInt16
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* bameshop.cpp:4136
   DWARF DIE: 1c3894
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpTriStripMesh * RpTriStripMeshQuick(RpTriStripMesh *mesh,void *data)

{
  RxVertexIndex *pRVar1;
  RpTriStripPolygon **ppRVar2;
  uint uVar3;
  RpTriStripEdge *pRVar4;
  RpTriStripPolygon *pRVar5;
  RpTriStripPolygon *pRVar6;
  RwLLLink *pRVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  RwLLLink *pRVar11;
  RpTriStripPolygon **ppRVar12;
  RwLLLink *pRVar13;
  ulong uVar14;
  RpTriStripPolygon *pRVar15;
  RwUInt32 testFrame;
  uint uVar16;
  RwUInt32 RVar17;
  RpTriStripEdge *pRVar18;
  RxVertexIndex RVar19;
  uint uVar20;
  RpTriStripPolygon *pRVar21;
  uint uVar22;
  RwLLLink local_a0;
  RwLLLink local_90;
  RwLLLink local_80;
  RwLLLink local_70;
  
                    /* Unresolved local var: RwLinkList[4] adjList@[DW_OP_breg31(sp): +48]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * curr@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 bestLength@[???]
                       Unresolved local var: RwUInt32 bestDir@[???]
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RwUInt32 testFrame@[???]
                       Unresolved local var: RpTriStripPolygon * polygon@[???] */
  local_a0.next = &local_a0;
  local_a0.prev = &local_a0;
  local_90.next = &local_90;
  local_90.prev = &local_90;
  local_80.next = &local_80;
  local_80.prev = &local_80;
  local_70.next = &local_70;
  local_70.prev = &local_70;
  for (pRVar7 = (mesh->polygonUsedList).link.next; pRVar7 != &(mesh->polygonUsedList).link;
      pRVar7 = pRVar7->next) {
    if (*(uint *)&pRVar7[2].next == 0) {
      uVar10 = 0;
    }
    else {
      uVar8 = 0;
      uVar10 = 0;
      do {
        pRVar11 = (&pRVar7[2].prev)[uVar8][2].next;
        if ((pRVar11 != (RwLLLink *)0x0 && pRVar11 != pRVar7 + -1) ||
           ((pRVar11 = (&pRVar7[2].prev)[uVar8][2].prev, pRVar11 != (RwLLLink *)0x0 &&
            (pRVar11 != pRVar7 + -1)))) {
          uVar10 = uVar10 + 1;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)&pRVar7[2].next);
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 adj@[???]
                       Unresolved local var: RpTriStripEdge * edge@[???] */
    pRVar11 = &local_a0 + uVar10;
    pRVar13 = pRVar7 + 1;
    pRVar13->next = pRVar11->next;
    pRVar7[1].prev = pRVar11;
    ((&local_a0)[uVar10].next)->prev = pRVar13;
    (&local_a0)[uVar10].next = pRVar13;
  }
  RVar17 = 0;
  do {
    pRVar7 = local_a0.next;
    if ((((local_a0.next == &local_a0) && (pRVar7 = local_90.next, local_90.next == &local_90)) &&
        (pRVar7 = local_80.next, local_80.next == &local_80)) &&
       (pRVar7 = local_70.next, local_70.next == &local_70)) {
      return mesh;
    }
    uVar20 = 0;
    uVar10 = 0;
                    /* Begin: lexical_block_1
                       Unresolved local var: RpTriStripEdge * edge@[???]
                       Unresolved local var: RpTriStripPolygon * test@[???]
                       Unresolved local var: RpTriStripEdge * next@[???]
                       Unresolved local var: RxVertexIndex oldIndex@[???] */
    pRVar21 = (RpTriStripPolygon *)(pRVar7 + -2);
    uVar22 = 0;
    do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwUInt32 length@[???] */
      pRVar18 = (RpTriStripEdge *)(&pRVar7[1].prev)[uVar10 % 3];
      ppRVar2 = &pRVar18->poly2;
      if (pRVar18->poly1 != pRVar21) {
        ppRVar2 = &pRVar18->poly1;
      }
      pRVar5 = *ppRVar2;
      if (pRVar5 == (RpTriStripPolygon *)0x0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 1;
        if ((pRVar5->inFreeLink).next != (RwLLLink *)0x0) {
          pRVar1 = &pRVar18->vert1;
          if (2 < uVar10) {
            pRVar1 = &pRVar18->vert2;
          }
          RVar19 = *pRVar1;
          testFrame = 1;
          if (RVar17 != 0xffffffff) {
            testFrame = RVar17 + 1;
          }
          *(RwUInt32 *)&pRVar7[3].prev = testFrame;
          while ((pRVar15 = pRVar5, RVar17 = testFrame, pRVar15 != (RpTriStripPolygon *)0x0 &&
                 (testFrame != pRVar15->testFrame))) {
            pRVar15->testFrame = testFrame;
            uVar16 = uVar16 + 1;
            pRVar4 = _rpTriStripEdgeFindNext(pRVar18,pRVar15,RVar19,testFrame);
            pRVar5 = (RpTriStripPolygon *)0x0;
            if (pRVar4 != (RpTriStripEdge *)0x0) {
              RVar19 = pRVar18->vert1;
              if (RVar19 != pRVar4->vert1) {
                pRVar1 = &pRVar18->vert1;
                if (RVar19 != pRVar4->vert2) {
                  pRVar1 = &pRVar18->vert2;
                }
                RVar19 = *pRVar1;
              }
              ppRVar2 = &pRVar4->poly2;
              if (pRVar15 != pRVar4->poly1) {
                ppRVar2 = &pRVar4->poly1;
              }
              pRVar5 = *ppRVar2;
              pRVar18 = pRVar4;
            }
          }
        }
      }
      uVar3 = uVar10;
      if (uVar16 <= uVar22) {
        uVar16 = uVar22;
        uVar3 = uVar20;
      }
      uVar20 = uVar3;
      uVar10 = uVar10 + 1;
      uVar22 = uVar16;
    } while (uVar10 != 6);
    pRVar7->prev->next = pRVar7->next;
    pRVar7->next->prev = pRVar7->prev;
    pRVar7->next = (RwLLLink *)0x0;
    pRVar7->prev = (RwLLLink *)0x0;
    pRVar18 = (RpTriStripEdge *)(&pRVar7[1].prev)[uVar20 % 3];
    ppRVar2 = &pRVar18->poly2;
    if (pRVar18->poly1 != pRVar21) {
      ppRVar2 = &pRVar18->poly1;
    }
    pRVar5 = *ppRVar2;
    if ((pRVar5 != (RpTriStripPolygon *)0x0) && ((pRVar5->inFreeLink).next != (RwLLLink *)0x0)) {
      pRVar1 = &pRVar18->vert1;
      if (2 < uVar20) {
        pRVar1 = &pRVar18->vert2;
      }
      RVar19 = *pRVar1;
      while ((pRVar15 = pRVar5, pRVar15 != (RpTriStripPolygon *)0x0 && (pRVar15->testFrame != 0))) {
        pRVar18->strip = 1;
        pRVar11 = (pRVar15->inFreeLink).next;
        pRVar13 = (pRVar15->inFreeLink).prev;
        pRVar15->testFrame = 0;
        pRVar13->next = pRVar11;
        ((pRVar15->inFreeLink).next)->prev = (pRVar15->inFreeLink).prev;
        (pRVar15->inFreeLink).next = (RwLLLink *)0x0;
        (pRVar15->inFreeLink).prev = (RwLLLink *)0x0;
        pRVar4 = _rpTriStripEdgeFindNext(pRVar18,pRVar15,RVar19,0);
        pRVar5 = (RpTriStripPolygon *)0x0;
        if (pRVar4 != (RpTriStripEdge *)0x0) {
          RVar19 = pRVar18->vert1;
          if (RVar19 != pRVar4->vert1) {
            pRVar1 = &pRVar18->vert1;
            if (RVar19 != pRVar4->vert2) {
              pRVar1 = &pRVar18->vert2;
            }
            RVar19 = *pRVar1;
          }
          ((pRVar15->inEndLink).prev)->next = (pRVar15->inEndLink).next;
          ((pRVar15->inEndLink).next)->prev = (pRVar15->inEndLink).prev;
          (pRVar15->inEndLink).next = (RwLLLink *)0x0;
          (pRVar15->inEndLink).prev = (RwLLLink *)0x0;
          ppRVar2 = &pRVar4->poly2;
          if (pRVar15 != pRVar4->poly1) {
            ppRVar2 = &pRVar4->poly1;
          }
          pRVar5 = *ppRVar2;
          pRVar18 = pRVar4;
        }
      }
    }
                    /* Begin: lexical_block_1_1
                       Unresolved local var: RpTriStripPolygon * next@[???]
                       Unresolved local var: RpTriStripPolygon * curr@[???]
                       Unresolved local var: RpTriStripPolygon * prev@[???]
                       Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev)
                       Unresolved local var: RwUInt32 i@[???] */
    if (*(uint *)&pRVar7[1].next != 0) {
      uVar8 = 0;
      do {
        pRVar11 = (&pRVar7[1].prev)[uVar8];
        if (*(int *)((long)&pRVar11[3].next + 4) != 0) {
          pRVar5 = (RpTriStripPolygon *)pRVar11[2].next;
          if ((pRVar5 != (RpTriStripPolygon *)0x0) && (pRVar11[2].prev != (RwLLLink *)0x0)) {
            pRVar7 = (RwLLLink *)&pRVar11[2].prev;
            if (pRVar5 != pRVar21) {
              pRVar7 = pRVar11 + 2;
            }
            pRVar5 = (RpTriStripPolygon *)pRVar7->next;
            if ((RpTriStripPolygon *)pRVar7->next != (RpTriStripPolygon *)0x0) goto LAB_003c300c;
            break;
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)&pRVar7[1].next);
    }
    pRVar15 = (RpTriStripPolygon *)0x0;
    pRVar6 = pRVar21;
LAB_003c308c:
    pRVar21 = pRVar6;
    pRVar6 = pRVar15;
    lVar9 = 0;
    do {
                    /* Begin: lexical_block_1_1_3
                       Unresolved local var: RpTriStripPolygon * temp@[???] */
      ppRVar12 = &pRVar21->edges[lVar9]->poly1;
      ppRVar2 = &pRVar21->edges[lVar9]->poly2;
      if (pRVar21 != *ppRVar12) {
        ppRVar2 = ppRVar12;
      }
      pRVar5 = *ppRVar2;
      if (pRVar5 != (RpTriStripPolygon *)0x0) {
        pRVar7 = &pRVar5->inFreeLink;
        if (pRVar7->next != (RwLLLink *)0x0) {
          ((pRVar5->inFreeLink).prev)->next = pRVar7->next;
          ((pRVar5->inFreeLink).next)->prev = (pRVar5->inFreeLink).prev;
          pRVar7->next = (RwLLLink *)0x0;
          (pRVar5->inFreeLink).prev = (RwLLLink *)0x0;
                    /* Begin: inline RwUInt32 _rpTriStripPolygonAdjCount(RpTriStripPolygon *
                       polygon)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 adj@[???]
                       Unresolved local var: RpTriStripEdge * edge@[???] */
          uVar10 = pRVar5->numEdges;
          uVar8 = (ulong)uVar10;
          if (uVar10 == 0) {
            pRVar7->next = local_a0.next;
LAB_003c31f8:
            uVar10 = 0;
            (pRVar5->inFreeLink).prev = &local_a0;
          }
          else {
            uVar14 = 0;
            uVar20 = 0;
            do {
              pRVar15 = pRVar5->edges[uVar14]->poly1;
              if (((pRVar15 != (RpTriStripPolygon *)0x0 && pRVar15 != pRVar5) &&
                  ((pRVar15->inFreeLink).next != (RwLLLink *)0x0)) ||
                 ((pRVar15 = pRVar5->edges[uVar14]->poly2, pRVar15 != (RpTriStripPolygon *)0x0 &&
                  ((pRVar15 != pRVar5 && ((pRVar15->inFreeLink).next != (RwLLLink *)0x0)))))) {
                uVar20 = uVar20 + 1;
              }
              uVar14 = uVar14 + 1;
            } while (uVar8 != uVar14);
            pRVar7->next = (&local_a0)[uVar20].next;
                    /* Begin: inline RwUInt32 _rpTriStripPolygonAdjCount(RpTriStripPolygon *
                       polygon)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 adj@[???]
                       Unresolved local var: RpTriStripEdge * edge@[???] */
            if (uVar10 == 0) goto LAB_003c31f8;
            uVar14 = 0;
            uVar20 = 0;
            do {
              pRVar15 = pRVar5->edges[uVar14]->poly1;
              if (((pRVar15 != (RpTriStripPolygon *)0x0 && pRVar15 != pRVar5) &&
                  ((pRVar15->inFreeLink).next != (RwLLLink *)0x0)) ||
                 ((pRVar15 = pRVar5->edges[uVar14]->poly2, pRVar15 != (RpTriStripPolygon *)0x0 &&
                  ((pRVar15 != pRVar5 && ((pRVar15->inFreeLink).next != (RwLLLink *)0x0)))))) {
                uVar20 = uVar20 + 1;
              }
              uVar14 = uVar14 + 1;
            } while (uVar8 != uVar14);
            uVar14 = 0;
            uVar10 = 0;
            (pRVar5->inFreeLink).prev = &local_a0 + uVar20;
            do {
                    /* Begin: inline RwUInt32 _rpTriStripPolygonAdjCount(RpTriStripPolygon *
                       polygon)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 adj@[???]
                       Unresolved local var: RpTriStripEdge * edge@[???] */
              pRVar15 = pRVar5->edges[uVar14]->poly1;
              if (((pRVar15 != (RpTriStripPolygon *)0x0 && pRVar15 != pRVar5) &&
                  ((pRVar15->inFreeLink).next != (RwLLLink *)0x0)) ||
                 ((pRVar15 = pRVar5->edges[uVar14]->poly2, pRVar15 != (RpTriStripPolygon *)0x0 &&
                  ((pRVar15 != pRVar5 && ((pRVar15->inFreeLink).next != (RwLLLink *)0x0)))))) {
                uVar10 = uVar10 + 1;
              }
              uVar14 = uVar14 + 1;
            } while (uVar8 != uVar14);
          }
          ((&local_a0)[uVar10].next)->prev = pRVar7;
                    /* Begin: inline RwUInt32 _rpTriStripPolygonAdjCount(RpTriStripPolygon *
                       polygon)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 adj@[???]
                       Unresolved local var: RpTriStripEdge * edge@[???] */
          if (pRVar5->numEdges == 0) {
            uVar10 = 0;
          }
          else {
            uVar8 = 0;
            uVar10 = 0;
            do {
              pRVar15 = pRVar5->edges[uVar8]->poly1;
              if (((pRVar15 != (RpTriStripPolygon *)0x0 && pRVar15 != pRVar5) &&
                  ((pRVar15->inFreeLink).next != (RwLLLink *)0x0)) ||
                 ((pRVar15 = pRVar5->edges[uVar8]->poly2, pRVar15 != (RpTriStripPolygon *)0x0 &&
                  ((pRVar15 != pRVar5 && ((pRVar15->inFreeLink).next != (RwLLLink *)0x0)))))) {
                uVar10 = uVar10 + 1;
              }
              uVar8 = uVar8 + 1;
            } while (pRVar5->numEdges != uVar8);
          }
          (&local_a0)[uVar10].next = pRVar7;
        }
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 3);
  } while (pRVar6 == (RpTriStripPolygon *)0x0);
  pRVar15 = (RpTriStripPolygon *)0x0;
  if (pRVar6->numEdges != 0) {
    lVar9 = 7;
    do {
      pRVar18 = pRVar6->edges[lVar9 + -7];
      if (pRVar18->strip != 0) {
        pRVar5 = pRVar18->poly1;
        if ((pRVar5 != pRVar21) && (pRVar18->poly2 != pRVar21)) {
                    /* Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev)
                       Unresolved local var: RpTriStripPolygon * next@[???]
                       Unresolved local var: RwUInt32 i@[???] */
          ppRVar2 = &pRVar18->poly2;
          if (pRVar5 != pRVar6) {
            ppRVar2 = &pRVar18->poly1;
          }
          pRVar15 = *ppRVar2;
          goto LAB_003c308c;
        }
      }
      uVar8 = lVar9 - 6;
      lVar9 = lVar9 + 1;
    } while (uVar8 < pRVar6->numEdges);
    pRVar15 = (RpTriStripPolygon *)0x0;
  }
  goto LAB_003c308c;
LAB_003c300c:
  pRVar6 = pRVar5;
                    /* Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * next@[???] */
  pRVar15 = pRVar21;
  if (pRVar6->numEdges != 0) {
    lVar9 = 7;
    do {
      pRVar18 = pRVar6->edges[lVar9 + -7];
      if (pRVar18->strip != 0) {
        pRVar5 = pRVar18->poly1;
        if ((pRVar5 != pRVar21) && (pRVar18->poly2 != pRVar21)) goto LAB_003c305c;
      }
      uVar8 = lVar9 - 6;
      lVar9 = lVar9 + 1;
      if (pRVar6->numEdges <= uVar8) break;
    } while( true );
  }
  goto LAB_003c308c;
LAB_003c305c:
  ppRVar2 = &pRVar18->poly2;
  if (pRVar5 != pRVar6) {
    ppRVar2 = &pRVar18->poly1;
  }
  pRVar5 = *ppRVar2;
  pRVar21 = pRVar6;
  if (*ppRVar2 == (RpTriStripPolygon *)0x0) goto LAB_003c308c;
  goto LAB_003c300c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c2ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3c2ca4` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c2ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c2cac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c2cb0` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5 | `0x3c2cb0` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6 | `0x3c2cb4` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000592, 8)` | Direct copy/assignment of a value |
| 7 | `0x3c2cb4` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000592, 8)` | Direct copy/assignment of a value |
| 8 | `0x3c2cbc` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9 | `0x3c2cbc` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x3c2cc0` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x3c2cc0` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 12 | `0x3c2ccc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a2, 8)` | Load value from memory address |
| 13 | `0x3c2ccc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c2ccc` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3c2ccc` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3c2cd0` | **INT_NOTEQUAL** | `(unique, 0x10000550, 1)` | `(unique, 0x10000548, 8), (unique, 0x10000d8e, 8)` | Integer inequality comparison (!=) |
| 17 | `0x3c2cd0` | **PTRSUB** | `(unique, 0x10000d8e, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c2cd4` | **CBRANCH** | `` | `(ram, 0x3c2d14, 1), (unique, 0x10000550, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3c2cd4` | **MULTIEQUAL** | `(unique, 0x10000548, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3c2cd4` | **MULTIEQUAL** | `(unique, 0x10000551, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3c2cd4` | **MULTIEQUAL** | `(unique, 0x10000559, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3c2cd4` | **MULTIEQUAL** | `(unique, 0x10000561, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3c2cd4` | **MULTIEQUAL** | `(unique, 0x10000569, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3c2cd4` | **MULTIEQUAL** | `(unique, 0x10000571, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3c2cd4` | **MULTIEQUAL** | `(unique, 0x10000579, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3c2cd4` | **MULTIEQUAL** | `(unique, 0x10000581, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3c2cd4` | **MULTIEQUAL** | `(unique, 0x10000589, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3c2cdc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x3c2ce0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3c2ce0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3c2ce0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x3c2ce0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x3c2ce8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3c2cec` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b2, 8)` | Load value from memory address |
| 35 | `0x3c2cec` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3c2cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ba, 8), (register, 0x4060, 8)` | Store value to memory address |
| 37 | `0x3c2cf4` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3c2cf4` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x10000548, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3c2cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 40 | `0x3c2cf8` | **PTRADD** | `(unique, 0x100006ca, 8)` | `(unique, 0x10000548, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3c2cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3c2cfc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a1a, 8)` | Load value from memory address |
| 43 | `0x3c2cfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3c2cfc` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3c2d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8)` | Store value to memory address |
| 46 | `0x3c2d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3c2d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a22, 8), (register, 0x4068, 8)` | Store value to memory address |
| 48 | `0x3c2d04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000551, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3c2d04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000559, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3c2d04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000561, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3c2d04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000569, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3c2d04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000571, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3c2d04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000579, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3c2d04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000581, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3c2d04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000589, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3c2d04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3c2d04` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3c2d08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ea, 8)` | Load value from memory address |
| 59 | `0x3c2d08` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x10000548, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3c2d14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d96, 8)` | Load value from memory address |
| 61 | `0x3c2d14` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x3c2d14` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3c2d14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3c2d14` | **CAST** | `(unique, 0x10000d96, 8)` | `(unique, 0x100006f2, 8)` | Type cast without changing bit representation |
| 65 | `0x3c2d18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x3c2d18` | **CBRANCH** | `` | `(ram, 0x3c2cdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3c2d1c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x3c2d20` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x3c2d24` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x10000548, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 70 | `0x3c2d2c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x3c2d2c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3c2d2c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3c2d2c` | **PTRADD** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3c2d2c` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x1000071a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3c2d2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000722, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3c2d30` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aca, 8)` | Load value from memory address |
| 77 | `0x3c2d30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3c2d30` | **PTRSUB** | `(unique, 0x10000aca, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3c2d34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x3c2d38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4068, 8)` | Integer inequality comparison (!=) |
| 81 | `0x3c2d3c` | **BOOL_AND** | `(unique, 0x1400, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 82 | `0x3c2d3c` | **CBRANCH** | `` | `(ram, 0x3c2d50, 1), (unique, 0x1400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3c2d40` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x3c2d40` | **PTRADD** | `(unique, 0x10000ad2, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3c2d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ad2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3c2d44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x3c2d44` | **CBRANCH** | `` | `(ram, 0x3c2d54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3c2d48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4068, 8)` | Integer inequality comparison (!=) |
| 89 | `0x3c2d4c` | **CBRANCH** | `` | `(ram, 0x3c2d54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3c2d50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 91 | `0x3c2d54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 92 | `0x3c2d54` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3c2d58` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 94 | `0x3c2d5c` | **CBRANCH** | `` | `(ram, 0x3c2d2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3c2d68` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x3c2d70` | **BRANCH** | `` | `(ram, 0x3c32dc, 1)` | Unconditional jump to target address |
| 97 | `0x3c2d74` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000cea, 8), (unique, 0x10000cd2, 8), (unique, 0x10000cda...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3c2d74` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x3c2d78` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x3c2d7c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x3c2d80` | **PTRADD** | `(unique, 0x10000d9e, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3c2d80` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10000d9e, 8)` | Type cast without changing bit representation |
| 103 | `0x3c2d88` | **COPY** | `(unique, 0x10000d7a, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 104 | `0x3c2d8c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3c2d8c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x100001a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3c2d8c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000d7a, 4), (unique, 0x10000d7e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3c2d8c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x100001a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3c2d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3c2d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3c2d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3c2d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3c2d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3c2d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3c2d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3c2d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3c2d98` | **INT_REM** | `(unique, 0x79a00, 4)` | `(register, 0x40d0, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 117 | `0x3c2d9c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x3c2d9c` | **LOAD** | `(unique, 0x10000da6, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 119 | `0x3c2d9c` | **PTRADD** | `(unique, 0x1000074a, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3c2d9c` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(unique, 0x1000074a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3c2d9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000752, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3c2d9c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000da6, 8)` | Type cast without changing bit representation |
| 123 | `0x3c2da4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 124 | `0x3c2da4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3c2da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3c2dac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x40d8, 8)` | Integer inequality comparison (!=) |
| 127 | `0x3c2db0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3c2db0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c2a, 8), (unique, 0x10000c32, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3c2db0` | **COPY** | `(unique, 0x10000c2a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 130 | `0x3c2db0` | **COPY** | `(unique, 0x10000c32, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 131 | `0x3c2db4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 132 | `0x3c2db8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 133 | `0x3c2db8` | **CBRANCH** | `` | `(ram, 0x3c2dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3c2dbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 135 | `0x3c2dbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3c2dbc` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3c2dc0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 138 | `0x3c2dc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x3c2dc4` | **CBRANCH** | `` | `(ram, 0x3c2e80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3c2dc4` | **COPY** | `(unique, 0x10000d6a, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 141 | `0x3c2dc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3c2dcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3c2dd0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x40d0, 4)` | Unsigned integer less-than (<) |
| 144 | `0x3c2dd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 145 | `0x3c2dd4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c1a, 8), (unique, 0x10000c22, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3c2dd4` | **COPY** | `(unique, 0x10000c1a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 147 | `0x3c2dd4` | **COPY** | `(unique, 0x10000c22, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 148 | `0x3c2dd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 149 | `0x3c2ddc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 150 | `0x3c2de0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3c2de0` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x3c2de0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4098, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3c2de0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 154 | `0x3c2de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dae, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 155 | `0x3c2de4` | **PTRADD** | `(unique, 0x10000762, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3c2de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000762, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3c2de4` | **CAST** | `(unique, 0x10000dae, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 158 | `0x3c2de8` | **BRANCH** | `` | `(ram, 0x3c2e10, 1)` | Unconditional jump to target address |
| 159 | `0x3c2de8` | **COPY** | `(unique, 0x10000c72, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 160 | `0x3c2de8` | **COPY** | `(unique, 0x10000d0a, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 161 | `0x3c2dec` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 162 | `0x3c2df0` | **BRANCH** | `` | `(ram, 0x3c2e80, 1)` | Unconditional jump to target address |
| 163 | `0x3c2df0` | **COPY** | `(unique, 0x10000d6e, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 164 | `0x3c2df4` | **MULTIEQUAL** | `(unique, 0x1000019a, 2)` | `(unique, 0x4a700, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3c2df8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 166 | `0x3c2df8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3c2e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3c2e04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 169 | `0x3c2e08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x3c2e08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bda, 8), (unique, 0x10000be2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3c2e08` | **COPY** | `(unique, 0x10000bda, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 172 | `0x3c2e08` | **COPY** | `(unique, 0x10000be2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 173 | `0x3c2e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 174 | `0x3c2e0c` | **COPY** | `(unique, 0x10000c82, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 175 | `0x3c2e0c` | **COPY** | `(unique, 0x10000d1a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 176 | `0x3c2e10` | **MULTIEQUAL** | `(unique, 0x10000c8a, 8)` | `(unique, 0x10000c72, 8), (unique, 0x10000c7a, 8), (unique, 0x10000c82...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3c2e10` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000d0a, 8), (unique, 0x10000d12, 8), (unique, 0x10000d1a...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3c2e10` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3c2e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3c2e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3c2e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3c2e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3c2e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3c2e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3c2e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3c2e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3c2e10` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(unique, 0x4a500, 2), (register, 0x40b0, 2), (unique, 0x1000019a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3c2e10` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000c8a, 8)` | Direct copy/assignment of a value |
| 189 | `0x3c2e14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x3c2e14` | **CBRANCH** | `` | `(ram, 0x3c2e74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x3c2e14` | **COPY** | `(unique, 0x10000d72, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 192 | `0x3c2e18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x3c2e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3c2e1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 195 | `0x3c2e20` | **CBRANCH** | `` | `(ram, 0x3c2e74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x3c2e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 197 | `0x3c2e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3c2e38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x3c2e3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c333c, 8), (register, 0x40a8, 8), (register, 0x4040, 8), (re...` | Direct function call |
| 200 | `0x3c2e3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3c2e3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3c2e3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3c2e3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3c2e3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3c2e3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3c2e3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3c2e3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3c2e40` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 209 | `0x3c2e44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 210 | `0x3c2e44` | **CBRANCH** | `` | `(ram, 0x3c2e10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 211 | `0x3c2e44` | **COPY** | `(unique, 0x10000c7a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 212 | `0x3c2e44` | **COPY** | `(unique, 0x10000d12, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 213 | `0x3c2e4c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 214 | `0x3c2e4c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3c2e50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 216 | `0x3c2e50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3c2e54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a700, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 218 | `0x3c2e58` | **CBRANCH** | `` | `(ram, 0x3c2df4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x3c2e5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 220 | `0x3c2e5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3c2e60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x3c2e64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a700, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 223 | `0x3c2e68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x3c2e68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bca, 8), (unique, 0x10000bd2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3c2e68` | **COPY** | `(unique, 0x10000bca, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 226 | `0x3c2e68` | **COPY** | `(unique, 0x10000bd2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 227 | `0x3c2e6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 228 | `0x3c2e70` | **BRANCH** | `` | `(ram, 0x3c2df4, 1)` | Unconditional jump to target address |
| 229 | `0x3c2e80` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000d6a, 4), (unique, 0x10000d6e, 4), (unique, 0x10000d72...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3c2e80` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3c2e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3c2e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3c2e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3c2e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3c2e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3c2e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3c2e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3c2e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3c2e84` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4098, 4), (register, 0x40e0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 240 | `0x3c2e84` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3c2e84` | **COPY** | `(unique, 0x10000b72, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 242 | `0x3c2e84` | **COPY** | `(unique, 0x10000d82, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 243 | `0x3c2e88` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 244 | `0x3c2e8c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000b72, 4), (unique, 0x10000b76, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3c2e8c` | **MULTIEQUAL** | `(unique, 0x10000d8a, 4)` | `(unique, 0x10000d82, 4), (unique, 0x10000d86, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3c2e8c` | **COPY** | `(unique, 0x10000b76, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 247 | `0x3c2e8c` | **COPY** | `(unique, 0x10000d86, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 248 | `0x3c2e8c` | **COPY** | `(unique, 0x100001a8, 4)` | `(unique, 0x10000d8a, 4)` | Direct copy/assignment of a value |
| 249 | `0x3c2e90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001a4, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 250 | `0x3c2e94` | **CBRANCH** | `` | `(ram, 0x3c2d8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 251 | `0x3c2e94` | **COPY** | `(unique, 0x10000d7e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 252 | `0x3c2e98` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000772, 8)` | Load value from memory address |
| 253 | `0x3c2e98` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 254 | `0x3c2e98` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3c2e98` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3c2ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000782, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 257 | `0x3c2ea8` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3c2eac` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000078a, 8)` | Load value from memory address |
| 259 | `0x3c2eac` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 260 | `0x3c2eac` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3c2eac` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x3c2eb0` | **INT_REM** | `(unique, 0x79a00, 4)` | `(unique, 0x100001a8, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 263 | `0x3c2eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 264 | `0x3c2eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3c2ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079a, 8), (const, 0x0, 8)` | Store value to memory address |
| 266 | `0x3c2ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 267 | `0x3c2ebc` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3c2ebc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3c2ec0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 270 | `0x3c2ec0` | **LOAD** | `(unique, 0x10000db6, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 271 | `0x3c2ec0` | **PTRADD** | `(unique, 0x100007ba, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x3c2ec0` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3c2ec0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007c2, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x3c2ec0` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000db6, 8)` | Type cast without changing bit representation |
| 275 | `0x3c2ec8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 276 | `0x3c2ec8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3c2ecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3c2ed0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x40d8, 8)` | Integer inequality comparison (!=) |
| 279 | `0x3c2ed4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x3c2ed4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c0a, 8), (unique, 0x10000c12, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3c2ed4` | **COPY** | `(unique, 0x10000c0a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 282 | `0x3c2ed4` | **COPY** | `(unique, 0x10000c12, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 283 | `0x3c2ed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 284 | `0x3c2edc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 285 | `0x3c2edc` | **CBRANCH** | `` | `(ram, 0x3c2fa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 286 | `0x3c2ee0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000370, 8)` | Load value from memory address |
| 287 | `0x3c2ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3c2ee0` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3c2ee4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 290 | `0x3c2ee4` | **CBRANCH** | `` | `(ram, 0x3c2fa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 291 | `0x3c2ee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3c2eec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3c2ef0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x100001a8, 4)` | Unsigned integer less-than (<) |
| 294 | `0x3c2ef4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 295 | `0x3c2ef4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bfa, 8), (unique, 0x10000c02, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3c2ef4` | **COPY** | `(unique, 0x10000bfa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 297 | `0x3c2ef4` | **COPY** | `(unique, 0x10000c02, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 298 | `0x3c2ef8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 299 | `0x3c2efc` | **BRANCH** | `` | `(ram, 0x3c2f30, 1)` | Unconditional jump to target address |
| 300 | `0x3c2efc` | **COPY** | `(unique, 0x10000c52, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 301 | `0x3c2efc` | **COPY** | `(unique, 0x10000cf2, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 302 | `0x3c2f00` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ba, 8)` | Load value from memory address |
| 303 | `0x3c2f00` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 304 | `0x3c2f00` | **MULTIEQUAL** | `(unique, 0x100001a0, 2)` | `(unique, 0x4a700, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3c2f00` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3c2f00` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3c2f00` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3c2f00` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000390, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3c2f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 310 | `0x3c2f0c` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3c2f10` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ca, 8)` | Load value from memory address |
| 312 | `0x3c2f10` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 313 | `0x3c2f10` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3c2f10` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3c2f10` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3c2f10` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100003b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x3c2f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 318 | `0x3c2f14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3c2f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005da, 8), (const, 0x0, 8)` | Store value to memory address |
| 320 | `0x3c2f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 321 | `0x3c2f18` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3c2f18` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3c2f18` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x3c2f18` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100003c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3c2f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 326 | `0x3c2f1c` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x3c2f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x3c2f24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 329 | `0x3c2f28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 330 | `0x3c2f28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000baa, 8), (unique, 0x10000bb2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3c2f28` | **COPY** | `(unique, 0x10000baa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 332 | `0x3c2f28` | **COPY** | `(unique, 0x10000bb2, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 333 | `0x3c2f2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 334 | `0x3c2f2c` | **COPY** | `(unique, 0x10000c62, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 335 | `0x3c2f2c` | **COPY** | `(unique, 0x10000d02, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 336 | `0x3c2f30` | **MULTIEQUAL** | `(unique, 0x10000c6a, 8)` | `(unique, 0x10000c52, 8), (unique, 0x10000c5a, 8), (unique, 0x10000c62...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3c2f30` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000cf2, 8), (unique, 0x10000cfa, 8), (unique, 0x10000d02...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3c2f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3c2f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3c2f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3c2f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3c2f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3c2f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3c2f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3c2f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3c2f30` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(unique, 0x4a500, 2), (register, 0x40b0, 2), (unique, 0x100001a0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3c2f30` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000c6a, 8)` | Direct copy/assignment of a value |
| 348 | `0x3c2f34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 349 | `0x3c2f34` | **CBRANCH** | `` | `(ram, 0x3c2fa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 350 | `0x3c2f38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x3c2f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3c2f3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 353 | `0x3c2f3c` | **CBRANCH** | `` | `(ram, 0x3c2fa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 354 | `0x3c2f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 355 | `0x3c2f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x3c2f44` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000400, 8)` | Load value from memory address |
| 357 | `0x3c2f44` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 358 | `0x3c2f44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x3c2f44` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x3c2f44` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3c2f44` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000408, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x3c2f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 363 | `0x3c2f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x3c2f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000420, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 365 | `0x3c2f54` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x3c2f58` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000430, 8)` | Load value from memory address |
| 367 | `0x3c2f58` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 368 | `0x3c2f58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x3c2f58` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x3c2f58` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3c2f58` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000438, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x3c2f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 373 | `0x3c2f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x3c2f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000450, 8), (const, 0x0, 8)` | Store value to memory address |
| 375 | `0x3c2f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 376 | `0x3c2f68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x3c2f68` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x3c2f68` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x3c2f68` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000458, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x3c2f6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c333c, 8), (register, 0x40a8, 8), (register, 0x4040, 8), (re...` | Direct function call |
| 381 | `0x3c2f6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3c2f6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3c2f6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3c2f6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3c2f6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3c2f6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3c2f6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3c2f6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x3c2f70` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 390 | `0x3c2f74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 391 | `0x3c2f74` | **CBRANCH** | `` | `(ram, 0x3c2f30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 392 | `0x3c2f74` | **COPY** | `(unique, 0x10000c5a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 393 | `0x3c2f74` | **COPY** | `(unique, 0x10000cfa, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 394 | `0x3c2f7c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 395 | `0x3c2f7c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x3c2f80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 397 | `0x3c2f80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x3c2f84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a700, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 399 | `0x3c2f88` | **CBRANCH** | `` | `(ram, 0x3c2f00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x3c2f8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 401 | `0x3c2f8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x3c2f90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x3c2f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a700, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 404 | `0x3c2f98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 405 | `0x3c2f98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b9a, 8), (unique, 0x10000ba2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x3c2f98` | **COPY** | `(unique, 0x10000b9a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 407 | `0x3c2f98` | **COPY** | `(unique, 0x10000ba2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 408 | `0x3c2f9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 409 | `0x3c2fa0` | **BRANCH** | `` | `(ram, 0x3c2f00, 1)` | Unconditional jump to target address |
| 410 | `0x3c2fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x3c2fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x3c2fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x3c2fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x3c2fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x3c2fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x3c2fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x3c2fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x3c2fa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dbe, 8)` | Load value from memory address |
| 419 | `0x3c2fa8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 420 | `0x3c2fa8` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x3c2fa8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x3c2fa8` | **CAST** | `(unique, 0x10000dbe, 8)` | `(unique, 0x100007da, 8)` | Type cast without changing bit representation |
| 423 | `0x3c2fac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 424 | `0x3c2fac` | **CBRANCH** | `` | `(ram, 0x3c2fe4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 425 | `0x3c2fb0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 426 | `0x3c2fb8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 427 | `0x3c2fb8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3c2fb8` | **PTRADD** | `(unique, 0x100007fa, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x3c2fb8` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0x100007fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x3c2fb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000802, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x3c2fbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 432 | `0x3c2fbc` | **PTRADD** | `(unique, 0x10000ae2, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x3c2fbc` | **PTRSUB** | `(unique, 0x10000aea, 8)` | `(unique, 0x10000ae2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x3c2fbc` | **INT_ADD** | `(unique, 0x10000dce, 8)` | `(unique, 0x10000dc6, 8), (const, 0x4, 8)` | Integer addition |
| 435 | `0x3c2fbc` | **CAST** | `(unique, 0x10000dc6, 8)` | `(unique, 0x10000aea, 8)` | Type cast without changing bit representation |
| 436 | `0x3c2fbc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000dce, 8)` | Type cast without changing bit representation |
| 437 | `0x3c2fc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 438 | `0x3c2fc0` | **CBRANCH** | `` | `(ram, 0x3c2fd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 439 | `0x3c2fc8` | **LOAD** | `(unique, 0x10000dd6, 8)` | `(const, 0x1b1, 4), (unique, 0x10000afa, 8)` | Load value from memory address |
| 440 | `0x3c2fc8` | **PTRSUB** | `(unique, 0x10000afa, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x3c2fc8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x3c2fc8` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10000dd6, 8)` | Type cast without changing bit representation |
| 443 | `0x3c2fcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 444 | `0x3c2fcc` | **CBRANCH** | `` | `(ram, 0x3c2fd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 445 | `0x3c2fd0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 446 | `0x3c2fd0` | **PTRADD** | `(unique, 0x10000b12, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x3c2fd0` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x10000b12, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x3c2fd4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 449 | `0x3c2fd4` | **CBRANCH** | `` | `(ram, 0x3c2ff4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 450 | `0x3c2fd8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 451 | `0x3c2fdc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 452 | `0x3c2fe0` | **CBRANCH** | `` | `(ram, 0x3c2fb8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 453 | `0x3c2fe8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 454 | `0x3c2ff0` | **BRANCH** | `` | `(ram, 0x3c308c, 1)` | Unconditional jump to target address |
| 455 | `0x3c2ff0` | **COPY** | `(unique, 0x10000c92, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 456 | `0x3c2ff0` | **COPY** | `(unique, 0x10000d22, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 457 | `0x3c2ff4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x40d8, 8)` | Integer inequality comparison (!=) |
| 458 | `0x3c2ff8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 459 | `0x3c2ff8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bba, 8), (unique, 0x10000bc2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x3c2ff8` | **COPY** | `(unique, 0x10000bba, 8)` | `(unique, 0x10000dde, 8)` | Direct copy/assignment of a value |
| 461 | `0x3c2ff8` | **COPY** | `(unique, 0x10000bc2, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 462 | `0x3c2ff8` | **CAST** | `(unique, 0x10000dde, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 463 | `0x3c2ffc` | **LOAD** | `(unique, 0x10000de6, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b22, 8)` | Load value from memory address |
| 464 | `0x3c2ffc` | **PTRSUB** | `(unique, 0x10000b22, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x3c2ffc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000de6, 8)` | Type cast without changing bit representation |
| 466 | `0x3c3000` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 467 | `0x3c3000` | **CBRANCH** | `` | `(ram, 0x3c2fe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 468 | `0x3c3000` | **COPY** | `(unique, 0x10000c42, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 469 | `0x3c300c` | **MULTIEQUAL** | `(unique, 0x10000c4a, 8)` | `(unique, 0x10000c3a, 8), (unique, 0x10000c42, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x3c300c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000d62, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3c300c` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000c4a, 8)` | Direct copy/assignment of a value |
| 472 | `0x3c3014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 473 | `0x3c3014` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 474 | `0x3c3014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x3c3018` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 476 | `0x3c3018` | **CBRANCH** | `` | `(ram, 0x3c308c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 477 | `0x3c3018` | **COPY** | `(unique, 0x10000cb2, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 478 | `0x3c3018` | **COPY** | `(unique, 0x10000d42, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 479 | `0x3c301c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 480 | `0x3c3020` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 481 | `0x3c3020` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3c3020` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x3c3020` | **INT_ADD** | `(unique, 0x1000061a, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8)` | Integer addition |
| 484 | `0x3c3020` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004b8, 8), (unique, 0x1000061a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x3c3024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 486 | `0x3c3024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x3c3028` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 488 | `0x3c3028` | **CBRANCH** | `` | `(ram, 0x3c3048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 489 | `0x3c3030` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 490 | `0x3c3030` | **PTRSUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x3c3034` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x40d8, 8)` | Integer inequality comparison (!=) |
| 492 | `0x3c3038` | **CBRANCH** | `` | `(ram, 0x3c3048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 493 | `0x3c303c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 494 | `0x3c303c` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x3c3040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x40d8, 8)` | Integer inequality comparison (!=) |
| 496 | `0x3c3044` | **CBRANCH** | `` | `(ram, 0x3c305c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 497 | `0x3c3048` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Integer subtraction |
| 498 | `0x3c304c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 499 | `0x3c3050` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Unsigned integer less-than-or-equal (<=) |
| 500 | `0x3c3054` | **CBRANCH** | `` | `(ram, 0x3c3020, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 501 | `0x3c3054` | **COPY** | `(unique, 0x10000d52, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 502 | `0x3c305c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 503 | `0x3c3060` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 504 | `0x3c3060` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b7a, 8), (unique, 0x10000b82, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x3c3060` | **COPY** | `(unique, 0x10000b7a, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 506 | `0x3c3060` | **COPY** | `(unique, 0x10000b82, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 507 | `0x3c3064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 508 | `0x3c3068` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 509 | `0x3c3068` | **CBRANCH** | `` | `(ram, 0x3c300c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 510 | `0x3c3068` | **COPY** | `(unique, 0x10000c3a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 511 | `0x3c3068` | **COPY** | `(unique, 0x10000d4a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 512 | `0x3c3068` | **COPY** | `(unique, 0x10000d62, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 513 | `0x3c3070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 514 | `0x3c3074` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 515 | `0x3c3074` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b8a, 8), (unique, 0x10000b92, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x3c3074` | **COPY** | `(unique, 0x10000b8a, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 517 | `0x3c3074` | **COPY** | `(unique, 0x10000b92, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 518 | `0x3c3078` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 519 | `0x3c3080` | **BRANCH** | `` | `(ram, 0x3c308c, 1)` | Unconditional jump to target address |
| 520 | `0x3c3080` | **COPY** | `(unique, 0x10000caa, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 521 | `0x3c3080` | **COPY** | `(unique, 0x10000d3a, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 522 | `0x3c3084` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 523 | `0x3c308c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 524 | `0x3c308c` | **MULTIEQUAL** | `(unique, 0x10000cca, 8)` | `(unique, 0x10000c92, 8), (unique, 0x10000c9a, 8), (unique, 0x10000ca2...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x3c308c` | **MULTIEQUAL** | `(unique, 0x10000d5a, 8)` | `(unique, 0x10000d22, 8), (unique, 0x10000d2a, 8), (unique, 0x10000d32...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x3c308c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x3c308c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x3c308c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x3c308c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x3c308c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x3c308c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x3c308c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x3c308c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x3c308c` | **COPY** | `(register, 0x4058, 8)` | `(unique, 0x10000cca, 8)` | Direct copy/assignment of a value |
| 535 | `0x3c308c` | **COPY** | `(register, 0x40d8, 8)` | `(unique, 0x10000d5a, 8)` | Direct copy/assignment of a value |
| 536 | `0x3c3098` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x3c3098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x3c3098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x3c3098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x3c3098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x3c3098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x3c3098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x3c3098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x3c3098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x3c309c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 546 | `0x3c309c` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x40d8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x3c309c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004d8, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x3c30a0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 549 | `0x3c30a0` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x3c30a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x3c30a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 552 | `0x3c30ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 553 | `0x3c30ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bea, 8), (unique, 0x10000bf2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x3c30ac` | **COPY** | `(unique, 0x10000bea, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 555 | `0x3c30ac` | **COPY** | `(unique, 0x10000bf2, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 556 | `0x3c30b0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 557 | `0x3c30b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 558 | `0x3c30b4` | **CBRANCH** | `` | `(ram, 0x3c327c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 559 | `0x3c30bc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000842, 8)` | Load value from memory address |
| 560 | `0x3c30bc` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x3c30bc` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x3c30c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 563 | `0x3c30c0` | **CBRANCH** | `` | `(ram, 0x3c327c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 564 | `0x3c30c4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 565 | `0x3c30c4` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x3c30c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x3c30c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085a, 8), (register, 0x4068, 8)` | Store value to memory address |
| 568 | `0x3c30c8` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x3c30cc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000086a, 8)` | Load value from memory address |
| 570 | `0x3c30cc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 571 | `0x3c30cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x3c30cc` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x3c30cc` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x3c30cc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000872, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x3c30d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 576 | `0x3c30d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x3c30d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000882, 8), (const, 0x0, 8)` | Store value to memory address |
| 578 | `0x3c30d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 579 | `0x3c30d4` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x3c30d4` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x3c30d4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000088a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x3c30d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 583 | `0x3c30d8` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 584 | `0x3c30d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x3c30dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 586 | `0x3c30dc` | **CBRANCH** | `` | `(ram, 0x3c31f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 587 | `0x3c30e0` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 588 | `0x3c30e4` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 589 | `0x3c30e8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x3c30e8` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x3c30ec` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 592 | `0x3c30ec` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(register, 0x4060, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x3c30ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100008b2, 8), (register, 0x4078, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x3c30f0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 595 | `0x3c30f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x3c30f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 597 | `0x3c30f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 598 | `0x3c30fc` | **CBRANCH** | `` | `(ram, 0x3c3108, 1), (unique, 0x100001d5, 1)` | Conditional branch based on boolean condition |
| 599 | `0x3c30fc` | **BOOL_AND** | `(unique, 0x100001d5, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 600 | `0x3c3100` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ca, 8)` | Load value from memory address |
| 601 | `0x3c3100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4088, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x3c3100` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x3c3104` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 604 | `0x3c3104` | **CBRANCH** | `` | `(ram, 0x3c3120, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 605 | `0x3c3108` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 606 | `0x3c3108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x3c310c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 608 | `0x3c310c` | **CBRANCH** | `` | `(ram, 0x3c3124, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 609 | `0x3c3110` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 610 | `0x3c3114` | **CBRANCH** | `` | `(ram, 0x3c3124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 611 | `0x3c3118` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x100008da, 8)` | Load value from memory address |
| 612 | `0x3c3118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x3c3118` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x3c311c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 615 | `0x3c311c` | **CBRANCH** | `` | `(ram, 0x3c3124, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 616 | `0x3c3120` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 617 | `0x3c3124` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 618 | `0x3c3124` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3c3128` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 620 | `0x3c312c` | **CBRANCH** | `` | `(ram, 0x3c30e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x3c3130` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 622 | `0x3c3138` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a7a, 8)` | Load value from memory address |
| 623 | `0x3c3138` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x3c3138` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x3c313c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ea, 8), (register, 0x4070, 8)` | Store value to memory address |
| 626 | `0x3c313c` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x3c3140` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 628 | `0x3c3140` | **CBRANCH** | `` | `(ram, 0x3c31f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 629 | `0x3c3144` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 630 | `0x3c3148` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 631 | `0x3c314c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x3c314c` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x3c3150` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 634 | `0x3c3150` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(register, 0x4060, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x3c3150` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000902, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x3c3154` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 637 | `0x3c3154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x3c3158` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 639 | `0x3c315c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 640 | `0x3c3160` | **CBRANCH** | `` | `(ram, 0x3c316c, 1), (unique, 0x100001dc, 1)` | Conditional branch based on boolean condition |
| 641 | `0x3c3160` | **BOOL_AND** | `(unique, 0x100001dc, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 642 | `0x3c3164` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x1000091a, 8)` | Load value from memory address |
| 643 | `0x3c3164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4088, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x3c3164` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x3c3168` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 646 | `0x3c3168` | **CBRANCH** | `` | `(ram, 0x3c3184, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 647 | `0x3c316c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 648 | `0x3c316c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x3c3170` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 650 | `0x3c3170` | **CBRANCH** | `` | `(ram, 0x3c3188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 651 | `0x3c3174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 652 | `0x3c3178` | **CBRANCH** | `` | `(ram, 0x3c3188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 653 | `0x3c317c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x1000092a, 8)` | Load value from memory address |
| 654 | `0x3c317c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x3c317c` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x3c3180` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 657 | `0x3c3180` | **CBRANCH** | `` | `(ram, 0x3c3188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 658 | `0x3c3184` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4080, 4), (const, 0x1, 4)` | Integer addition |
| 659 | `0x3c3188` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 660 | `0x3c3188` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x3c318c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 662 | `0x3c3190` | **CBRANCH** | `` | `(ram, 0x3c314c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 663 | `0x3c3194` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 664 | `0x3c3198` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 665 | `0x3c319c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4080, 4)` | Zero-extend integer to a larger bit-width |
| 666 | `0x3c319c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x23700, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x3c31a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 668 | `0x3c31a0` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x3c31a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x3c31a4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x3c31a4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x3c31a8` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 673 | `0x3c31a8` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(register, 0x4060, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x3c31a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000095a, 8), (register, 0x4078, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x3c31ac` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 676 | `0x3c31ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x3c31b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 678 | `0x3c31b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 679 | `0x3c31b8` | **CBRANCH** | `` | `(ram, 0x3c31c4, 1), (unique, 0x100001e3, 1)` | Conditional branch based on boolean condition |
| 680 | `0x3c31b8` | **BOOL_AND** | `(unique, 0x100001e3, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 681 | `0x3c31bc` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000972, 8)` | Load value from memory address |
| 682 | `0x3c31bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4088, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x3c31bc` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x3c31c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 685 | `0x3c31c0` | **CBRANCH** | `` | `(ram, 0x3c31dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 686 | `0x3c31c4` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 687 | `0x3c31c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x3c31c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 689 | `0x3c31c8` | **CBRANCH** | `` | `(ram, 0x3c31e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 690 | `0x3c31cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 691 | `0x3c31d0` | **CBRANCH** | `` | `(ram, 0x3c31e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 692 | `0x3c31d4` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000982, 8)` | Load value from memory address |
| 693 | `0x3c31d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x3c31d4` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x3c31d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 696 | `0x3c31d8` | **CBRANCH** | `` | `(ram, 0x3c31e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 697 | `0x3c31dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 698 | `0x3c31e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 699 | `0x3c31e0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x3c31e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 701 | `0x3c31e8` | **CBRANCH** | `` | `(ram, 0x3c31a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 702 | `0x3c31f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098a, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 703 | `0x3c31f4` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x3c31f8` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 705 | `0x3c31fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 706 | `0x3c31fc` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x3c31fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000992, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x3c3200` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 709 | `0x3c3200` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x3c3208` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa2, 8)` | Load value from memory address |
| 711 | `0x3c3208` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4068, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x3c3208` | **PTRSUB** | `(unique, 0x10000aa2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x3c320c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 714 | `0x3c320c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x3c3210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 716 | `0x3c3210` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 717 | `0x3c3210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x3c3214` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 719 | `0x3c3214` | **CBRANCH** | `` | `(ram, 0x3c326c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 720 | `0x3c3218` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 721 | `0x3c321c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 722 | `0x3c3220` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x3c3220` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x3c3224` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 725 | `0x3c3224` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(register, 0x4060, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x3c3224` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100009c2, 8), (register, 0x4078, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 727 | `0x3c3228` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 728 | `0x3c3228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x3c322c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 730 | `0x3c3230` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 731 | `0x3c3234` | **CBRANCH** | `` | `(ram, 0x3c3240, 1), (unique, 0x100001ea, 1)` | Conditional branch based on boolean condition |
| 732 | `0x3c3234` | **BOOL_AND** | `(unique, 0x100001ea, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 733 | `0x3c3238` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100009da, 8)` | Load value from memory address |
| 734 | `0x3c3238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4088, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x3c3238` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x3c323c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 737 | `0x3c323c` | **CBRANCH** | `` | `(ram, 0x3c3258, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 738 | `0x3c3240` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 739 | `0x3c3240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x3c3244` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 741 | `0x3c3244` | **CBRANCH** | `` | `(ram, 0x3c325c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 742 | `0x3c3248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 743 | `0x3c324c` | **CBRANCH** | `` | `(ram, 0x3c325c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 744 | `0x3c3250` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ea, 8)` | Load value from memory address |
| 745 | `0x3c3250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x3c3250` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x3c3254` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 748 | `0x3c3254` | **CBRANCH** | `` | `(ram, 0x3c325c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 749 | `0x3c3258` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 750 | `0x3c325c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 751 | `0x3c325c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x3c3260` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 753 | `0x3c3264` | **CBRANCH** | `` | `(ram, 0x3c3220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 754 | `0x3c326c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 755 | `0x3c3270` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 756 | `0x3c3270` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x3c3278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab2, 8), (register, 0x4058, 8)` | Store value to memory address |
| 758 | `0x3c3278` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x3c3278` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x3c3278` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x3c3278` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x3c3278` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x3c3278` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x3c3278` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x3c3278` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x3c3278` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x3c3278` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x3c327c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 769 | `0x3c327c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x3c327c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x3c327c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x3c327c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x3c327c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x3c327c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x3c327c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x3c327c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x3c3280` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer inequality comparison (!=) |
| 778 | `0x3c3284` | **CBRANCH** | `` | `(ram, 0x3c3098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 779 | `0x3c3288` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 780 | `0x3c3288` | **CBRANCH** | `` | `(ram, 0x3c32dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 781 | `0x3c328c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 782 | `0x3c328c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 783 | `0x3c328c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x3c3290` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 785 | `0x3c3298` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 786 | `0x3c3298` | **CBRANCH** | `` | `(ram, 0x3c308c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 787 | `0x3c3298` | **COPY** | `(unique, 0x10000c9a, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 788 | `0x3c3298` | **COPY** | `(unique, 0x10000d2a, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 789 | `0x3c329c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 790 | `0x3c32a0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 791 | `0x3c32a0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x3c32a0` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4058, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x3c32a0` | **INT_ADD** | `(unique, 0x1000063a, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff9, 8)` | Integer addition |
| 794 | `0x3c32a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000538, 8), (unique, 0x1000063a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 795 | `0x3c32a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 796 | `0x3c32a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x3c32a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 798 | `0x3c32a8` | **CBRANCH** | `` | `(ram, 0x3c32c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 799 | `0x3c32b0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 800 | `0x3c32b0` | **PTRSUB** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x3c32b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x40d8, 8)` | Integer inequality comparison (!=) |
| 802 | `0x3c32b8` | **CBRANCH** | `` | `(ram, 0x3c32c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 803 | `0x3c32bc` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 804 | `0x3c32bc` | **PTRSUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x3c32c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x40d8, 8)` | Integer inequality comparison (!=) |
| 806 | `0x3c32c4` | **CBRANCH** | `` | `(ram, 0x3c3070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 807 | `0x3c32c8` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4058, 8), (const, 0x6, 8)` | Integer subtraction |
| 808 | `0x3c32cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 809 | `0x3c32d0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4060, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 810 | `0x3c32d4` | **CBRANCH** | `` | `(ram, 0x3c32a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 811 | `0x3c32d8` | **COPY** | `(unique, 0x10000ca2, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 812 | `0x3c32d8` | **COPY** | `(unique, 0x10000d32, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 813 | `0x3c32dc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x3c32dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000551, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x3c32dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000559, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x3c32dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000561, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x3c32dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000569, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x3c32dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000571, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x3c32dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000579, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x3c32dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000581, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x3c32dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000589, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x3c32e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff60, 8), (unique, 0x23700, 8)` | Integer equality comparison (==) |
| 823 | `0x3c32e4` | **CBRANCH** | `` | `(ram, 0x3c2d74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 824 | `0x3c32e4` | **COPY** | `(unique, 0x10000cea, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 825 | `0x3c32f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 8), (unique, 0x10000592, 8)` | Integer equality comparison (==) |
| 826 | `0x3c32f4` | **CBRANCH** | `` | `(ram, 0x3c2d74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 827 | `0x3c32f4` | **COPY** | `(unique, 0x10000cd2, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 828 | `0x3c3300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff80, 8), (unique, 0x23700, 8)` | Integer equality comparison (==) |
| 829 | `0x3c3304` | **CBRANCH** | `` | `(ram, 0x3c2d74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 830 | `0x3c3304` | **COPY** | `(unique, 0x10000cda, 8)` | `(stack, 0xffffffffffffff80, 8)` | Direct copy/assignment of a value |
| 831 | `0x3c3310` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff90, 8), (unique, 0x23700, 8)` | Integer equality comparison (==) |
| 832 | `0x3c3314` | **CBRANCH** | `` | `(ram, 0x3c2d74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 833 | `0x3c3314` | **COPY** | `(unique, 0x10000ce2, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 834 | `0x3c3318` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 835 | `0x3c3338` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_REM | Unsigned integer remainder / modulo |
| CALL | Direct function call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (unique, 0x23700, 8) | ? | — | 1616 | 3046 | 1430 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 795 | 2965 | 2170 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 1288 | 3131 | 1843 |
| uVar8 | (register, 0x4048, 8) | ? | — | 795 | 4307 | 3512 |
| uVar8 | (register, 0x4048, 8) | ? | — | 765 | 2965 | 2200 |
| uVar8 | (register, 0x4050, 8) | ? | — | 1495 | 1503 | 8 |
| uVar8 | (register, 0x4060, 8) | ? | — | 1616 | 4303 | 2687 |
| uVar8 | (register, 0x4060, 8) | ? | — | 1540 | 3046 | 1506 |
| uVar8 | (register, 0x4060, 8) | ? | — | 1379 | 1387 | 8 |
| uVar8 | (register, 0x4068, 8) | ? | — | 882 | 1186 | 304 |
| uVar8 | (register, 0x4078, 8) | ? | — | 1288 | 4319 | 3031 |
| uVar8 | (register, 0x4078, 8) | ? | — | 1208 | 3131 | 1923 |
| pRVar7 | (unique, 0x3b500, 8) | ? | — | 2377 | 4334 | 1957 |
| pRVar7 | (unique, 0x10000548, 8) | ? | — | 115 | 4205 | 4090 |
| pRVar7 | (unique, 0x10000bba, 8) | ? | — | 2377 | 4357 | 1980 |
| pRVar7 | (unique, 0x10000bc2, 8) | ? | — | 2377 | 4358 | 1981 |
| pRVar7 | (unique, 0x10000cd2, 8) | ? | — | 3019 | 4392 | 1373 |
| pRVar7 | (unique, 0x10000cda, 8) | ? | — | 3019 | 4393 | 1374 |
| pRVar7 | (unique, 0x10000ce2, 8) | ? | — | 3019 | 4394 | 1375 |
| pRVar7 | (unique, 0x10000cea, 8) | ? | — | 3019 | 4395 | 1376 |
| pRVar7 | (register, 0x4048, 8) | ? | — | 110 | 4145 | 4035 |
| pRVar7 | (register, 0x4048, 8) | ? | — | 1663 | 4145 | 2482 |
| pRVar7 | (register, 0x4058, 8) | ? | — | 3019 | 4233 | 1214 |
| pRVar7 | (register, 0x4058, 8) | ? | — | 1202 | 4283 | 3081 |
| local_80 | (unique, 0x10000571, 8) | ? | — | 3650 | 4151 | 501 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 93 | 4151 | 4058 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3650 | 4151 | 501 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3661 | 3663 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3648 | 3662 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3648 | 3661 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3656 | 3663 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3647 | 3660 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3647 | 3656 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3659 | 3660 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3657 | 3659 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3649 | 3657 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3649 | 3655 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3655 | 3659 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 166 | 4393 | 4227 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 1609 | 3329 | 1720 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 1171 | 3415 | 2244 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 1281 | 3425 | 2144 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 881 | 989 | 108 |
| uVar10 | (unique, 0x100001a4, 4) | ? | — | 502 | 3454 | 2952 |
| uVar10 | (register, 0x4058, 4) | ? | — | 3328 | 4346 | 1018 |
| uVar10 | (register, 0x4058, 4) | ? | — | 3327 | 3328 | 1 |
| uVar10 | (register, 0x4058, 4) | ? | — | 3328 | 3331 | 3 |
| uVar10 | (register, 0x4058, 4) | ? | — | 1609 | 3331 | 1722 |
| uVar10 | (register, 0x4058, 4) | ? | — | 3331 | 3332 | 1 |
| uVar10 | (register, 0x4070, 4) | ? | — | 1194 | 3416 | 2222 |
| uVar10 | (register, 0x4070, 4) | ? | — | 3416 | 3417 | 1 |
| uVar10 | (register, 0x4070, 4) | ? | — | 1171 | 3415 | 2244 |
| uVar10 | (register, 0x4070, 4) | ? | — | 3413 | 3414 | 1 |
| uVar10 | (register, 0x4070, 4) | ? | — | 3414 | 3416 | 2 |
| uVar10 | (register, 0x4070, 4) | ? | — | 1304 | 3426 | 2122 |
| uVar10 | (register, 0x4070, 4) | ? | — | 3426 | 3427 | 1 |
| uVar10 | (register, 0x4070, 4) | ? | — | 1281 | 3425 | 2144 |
| uVar10 | (register, 0x4070, 4) | ? | — | 3423 | 3424 | 1 |
| uVar10 | (register, 0x4070, 4) | ? | — | 3424 | 3426 | 2 |
| uVar10 | (register, 0x40d0, 4) | ? | — | 267 | 4417 | 4150 |
| uVar10 | (register, 0x40d0, 4) | ? | — | 3357 | 3358 | 1 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 1499 | 2959 | 1460 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 1315 | 2989 | 1674 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 1383 | 3006 | 1623 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1495 | 4173 | 2678 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1458 | 2959 | 1501 |
| lVar9 | (register, 0x4050, 8) | ? | — | 1315 | 4175 | 2860 |
| lVar9 | (register, 0x4050, 8) | ? | — | 816 | 2989 | 2173 |
| lVar9 | (register, 0x4058, 8) | ? | — | 1379 | 4177 | 2798 |
| lVar9 | (register, 0x4058, 8) | ? | — | 1342 | 3006 | 1664 |
| local_70 | (unique, 0x10000581, 8) | ? | — | 3688 | 4153 | 465 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 99 | 4153 | 4054 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3688 | 4153 | 465 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3699 | 3701 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3686 | 3700 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3686 | 3699 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3694 | 3701 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3685 | 3698 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3685 | 3694 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3697 | 3698 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3695 | 3697 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3687 | 3695 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3687 | 3693 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3693 | 3697 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 181 | 4394 | 4213 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 385 | 4401 | 4016 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 660 | 4398 | 3738 |
| uVar3 | (unique, 0x10000d82, 4) | ? | — | 3456 | 4417 | 961 |
| uVar3 | (unique, 0x10000d86, 4) | ? | — | 3456 | 4418 | 962 |
| uVar3 | (unique, 0x10000d8a, 4) | ? | — | 3456 | 4419 | 963 |
| pRVar6 | (unique, 0x10000d22, 8) | ? | — | 3310 | 4402 | 1092 |
| pRVar6 | (unique, 0x10000d2a, 8) | ? | — | 3310 | 4403 | 1093 |
| pRVar6 | (unique, 0x10000d32, 8) | ? | — | 3310 | 4404 | 1094 |
| pRVar6 | (unique, 0x10000d3a, 8) | ? | — | 3310 | 4405 | 1095 |
| pRVar6 | (unique, 0x10000d42, 8) | ? | — | 3310 | 4406 | 1096 |
| pRVar6 | (unique, 0x10000d4a, 8) | ? | — | 3310 | 4407 | 1097 |
| pRVar6 | (unique, 0x10000d52, 8) | ? | — | 3310 | 4408 | 1098 |
| pRVar6 | (unique, 0x10000d5a, 8) | ? | — | 3310 | 4409 | 1099 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 1519 | 4410 | 2891 |
| pRVar6 | (register, 0x4058, 8) | ? | — | 1331 | 4405 | 3074 |
| pRVar5 | (unique, 0x10000c3a, 8) | ? | — | 2931 | 4373 | 1442 |
| pRVar5 | (unique, 0x10000c42, 8) | ? | — | 2931 | 4374 | 1443 |
| pRVar5 | (unique, 0x10000c4a, 8) | ? | — | 2931 | 4375 | 1444 |
| pRVar5 | (unique, 0x10000c52, 8) | ? | — | 2934 | 4376 | 1442 |
| pRVar5 | (unique, 0x10000c5a, 8) | ? | — | 2934 | 4377 | 1443 |
| pRVar5 | (unique, 0x10000c62, 8) | ? | — | 2934 | 4378 | 1444 |
| pRVar5 | (unique, 0x10000c6a, 8) | ? | — | 2934 | 4379 | 1445 |
| pRVar5 | (unique, 0x10000c72, 8) | ? | — | 2938 | 4380 | 1442 |
| pRVar5 | (unique, 0x10000c7a, 8) | ? | — | 2938 | 4381 | 1443 |
| pRVar5 | (unique, 0x10000c82, 8) | ? | — | 2938 | 4382 | 1444 |
| pRVar5 | (unique, 0x10000c8a, 8) | ? | — | 2938 | 4383 | 1445 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 298 | 4380 | 4082 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 577 | 4376 | 3799 |
| pRVar5 | (register, 0x4060, 8) | ? | — | 852 | 4290 | 3438 |
| pRVar5 | (register, 0x4068, 8) | ? | — | 786 | 4429 | 3643 |
| pRVar5 | (register, 0x4068, 8) | ? | — | 1471 | 1519 | 48 |
| pRVar5 | (register, 0x4070, 8) | ? | — | 1355 | 1405 | 50 |
| ppRVar2 | (unique, 0x3b500, 8) | ? | — | 298 | 2392 | 2094 |
| ppRVar2 | (unique, 0x3b500, 8) | ? | — | 458 | 2381 | 1923 |
| ppRVar2 | (unique, 0x3b500, 8) | ? | — | 577 | 2389 | 1812 |
| ppRVar2 | (unique, 0x3b500, 8) | ? | — | 757 | 2375 | 1618 |
| ppRVar2 | (unique, 0x3b500, 8) | ? | — | 1529 | 2369 | 840 |
| ppRVar2 | (unique, 0x3b500, 8) | ? | — | 852 | 2384 | 1532 |
| ppRVar2 | (unique, 0x3b500, 8) | ? | — | 1415 | 2372 | 957 |
| ppRVar2 | (unique, 0x10000b7a, 8) | ? | — | 2369 | 4349 | 1980 |
| ppRVar2 | (unique, 0x10000b82, 8) | ? | — | 2369 | 4350 | 1981 |
| ppRVar2 | (unique, 0x10000b8a, 8) | ? | — | 2372 | 4351 | 1979 |
| ppRVar2 | (unique, 0x10000b92, 8) | ? | — | 2372 | 4352 | 1980 |
| ppRVar2 | (unique, 0x10000baa, 8) | ? | — | 2375 | 4355 | 1980 |
| ppRVar2 | (unique, 0x10000bb2, 8) | ? | — | 2375 | 4356 | 1981 |
| ppRVar2 | (unique, 0x10000bda, 8) | ? | — | 2381 | 4361 | 1980 |
| ppRVar2 | (unique, 0x10000be2, 8) | ? | — | 2381 | 4362 | 1981 |
| ppRVar2 | (unique, 0x10000bea, 8) | ? | — | 2384 | 4363 | 1979 |
| ppRVar2 | (unique, 0x10000bf2, 8) | ? | — | 2384 | 4364 | 1980 |
| ppRVar2 | (unique, 0x10000c0a, 8) | ? | — | 2389 | 4367 | 1978 |
| ppRVar2 | (unique, 0x10000c12, 8) | ? | — | 2389 | 4368 | 1979 |
| ppRVar2 | (unique, 0x10000c2a, 8) | ? | — | 2392 | 4371 | 1979 |
| ppRVar2 | (unique, 0x10000c32, 8) | ? | — | 2392 | 4372 | 1980 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 336 | 2390 | 2054 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 430 | 2379 | 1949 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 614 | 2387 | 1773 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 705 | 2373 | 1668 |
| pRVar1 | (unique, 0x10000b9a, 8) | ? | — | 2373 | 4353 | 1980 |
| pRVar1 | (unique, 0x10000ba2, 8) | ? | — | 2373 | 4354 | 1981 |
| pRVar1 | (unique, 0x10000bca, 8) | ? | — | 2379 | 4359 | 1980 |
| pRVar1 | (unique, 0x10000bd2, 8) | ? | — | 2379 | 4360 | 1981 |
| pRVar1 | (unique, 0x10000bfa, 8) | ? | — | 2387 | 4365 | 1978 |
| pRVar1 | (unique, 0x10000c02, 8) | ? | — | 2387 | 4366 | 1979 |
| pRVar1 | (unique, 0x10000c1a, 8) | ? | — | 2390 | 4369 | 1979 |
| pRVar1 | (unique, 0x10000c22, 8) | ? | — | 2390 | 4370 | 1980 |
| uVar22 | (unique, 0x10000d7a, 4) | ? | — | 3355 | 4415 | 1060 |
| uVar22 | (unique, 0x10000d7e, 4) | ? | — | 3355 | 4416 | 1061 |
| uVar22 | (register, 0x40e0, 4) | ? | — | 479 | 4348 | 3869 |
| mesh | (register, 0x4000, 8) | ? | — | 189 | 4043 | 3854 |
| data | (register, 0x4008, 8) | ? | — | — | — | — |
| RVar19 | (unique, 0x4a500, 2) | ? | — | 336 | 3959 | 3623 |
| RVar19 | (unique, 0x4a500, 2) | ? | — | 430 | 3444 | 3014 |
| RVar19 | (unique, 0x4a500, 2) | ? | — | 614 | 3977 | 3363 |
| RVar19 | (unique, 0x4a500, 2) | ? | — | 705 | 3446 | 2741 |
| RVar19 | (unique, 0x4a700, 2) | ? | — | 391 | 3444 | 3053 |
| RVar19 | (unique, 0x4a700, 2) | ? | — | 666 | 3446 | 2780 |
| RVar19 | (unique, 0x1000019a, 2) | ? | — | 3444 | 3959 | 515 |
| RVar19 | (unique, 0x100001a0, 2) | ? | — | 3446 | 3977 | 531 |
| RVar19 | (register, 0x40b0, 2) | ? | — | 385 | 3959 | 3574 |
| RVar19 | (register, 0x40b0, 2) | ? | — | 660 | 3977 | 3317 |
| pRVar18 | (unique, 0x10000cf2, 8) | ? | — | 3254 | 4396 | 1142 |
| pRVar18 | (unique, 0x10000cfa, 8) | ? | — | 3254 | 4397 | 1143 |
| pRVar18 | (unique, 0x10000d02, 8) | ? | — | 3254 | 4398 | 1144 |
| pRVar18 | (unique, 0x10000d0a, 8) | ? | — | 3256 | 4399 | 1143 |
| pRVar18 | (unique, 0x10000d12, 8) | ? | — | 3256 | 4400 | 1144 |
| pRVar18 | (unique, 0x10000d1a, 8) | ? | — | 3256 | 4401 | 1145 |
| pRVar18 | (register, 0x4050, 8) | ? | — | 1463 | 4238 | 2775 |
| pRVar18 | (register, 0x4060, 8) | ? | — | 1347 | 4299 | 2952 |
| pRVar18 | (register, 0x40a8, 8) | ? | — | 385 | 4400 | 4015 |
| pRVar18 | (register, 0x40a8, 8) | ? | — | 4063 | 4423 | 360 |
| pRVar18 | (register, 0x40a8, 8) | ? | — | 660 | 4397 | 3737 |
| pRVar18 | (register, 0x40a8, 8) | ? | — | 4083 | 4425 | 342 |
| pRVar21 | (unique, 0x10000d62, 8) | ? | — | 3311 | 4410 | 1099 |
| pRVar21 | (register, 0x40d8, 8) | ? | — | 1476 | 4388 | 2912 |
| pRVar21 | (register, 0x40d8, 8) | ? | — | 288 | 4422 | 4134 |
| pRVar21 | (register, 0x40d8, 8) | ? | — | 842 | 4409 | 3567 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 958 | 3399 | 2441 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 1064 | 3407 | 2343 |
| uVar20 | (unique, 0x100001a8, 4) | ? | — | 535 | 4419 | 3884 |
| uVar20 | (register, 0x4070, 4) | ? | — | 958 | 3399 | 2441 |
| uVar20 | (register, 0x4070, 4) | ? | — | 3397 | 3398 | 1 |
| uVar20 | (register, 0x4070, 4) | ? | — | 980 | 3399 | 2419 |
| uVar20 | (register, 0x4080, 4) | ? | — | 1064 | 3407 | 2343 |
| uVar20 | (register, 0x4080, 4) | ? | — | 3405 | 3406 | 1 |
| uVar20 | (register, 0x4080, 4) | ? | — | 1089 | 3407 | 2318 |
| uVar20 | (register, 0x40c8, 4) | ? | — | 3352 | 4418 | 1066 |
| uVar20 | (register, 0x40c8, 4) | ? | — | 3351 | 3352 | 1 |
| testFrame | (unique, 0x3c500, 4) | ? | — | 353 | 4413 | 4060 |
| testFrame | (unique, 0x3c500, 4) | ? | — | 350 | 2393 | 2043 |
| testFrame | (register, 0x4098, 4) | ? | — | 2393 | 3228 | 835 |
| pRVar15 | (unique, 0x10000c92, 8) | ? | — | 3005 | 4384 | 1379 |
| pRVar15 | (unique, 0x10000c9a, 8) | ? | — | 3005 | 4385 | 1380 |
| pRVar15 | (unique, 0x10000ca2, 8) | ? | — | 3005 | 4386 | 1381 |
| pRVar15 | (unique, 0x10000caa, 8) | ? | — | 3005 | 4387 | 1382 |
| pRVar15 | (unique, 0x10000cb2, 8) | ? | — | 3005 | 4388 | 1383 |
| pRVar15 | (unique, 0x10000cca, 8) | ? | — | 3005 | 4391 | 1386 |
| pRVar15 | (register, 0x4040, 8) | ? | — | 356 | 4383 | 4027 |
| pRVar15 | (register, 0x4040, 8) | ? | — | 618 | 4379 | 3761 |
| pRVar15 | (register, 0x4078, 8) | ? | — | 1044 | 4270 | 3226 |
| pRVar15 | (register, 0x4080, 8) | ? | — | 938 | 4260 | 3322 |
| pRVar15 | (register, 0x4080, 8) | ? | — | 1151 | 4281 | 3130 |
| pRVar15 | (register, 0x4080, 8) | ? | — | 1261 | 4294 | 3033 |
| pRVar15 | (register, 0x4088, 8) | ? | — | 899 | 4258 | 3359 |
| pRVar15 | (register, 0x4088, 8) | ? | — | 1005 | 4268 | 3263 |
| pRVar15 | (register, 0x4088, 8) | ? | — | 1112 | 4279 | 3167 |
| pRVar15 | (register, 0x4088, 8) | ? | — | 1222 | 4292 | 3070 |
| RVar17 | (unique, 0x10000d6a, 4) | ? | — | 3341 | 4411 | 1070 |
| RVar17 | (unique, 0x10000d6e, 4) | ? | — | 3341 | 4412 | 1071 |
| RVar17 | (unique, 0x10000d72, 4) | ? | — | 3341 | 4413 | 1072 |
| RVar17 | (register, 0x40a0, 4) | ? | — | 343 | 4412 | 4069 |
| RVar17 | (register, 0x40a0, 4) | ? | — | 3339 | 3340 | 1 |
| RVar17 | (register, 0x40a0, 4) | ? | — | 3338 | 3339 | 1 |
| RVar17 | (register, 0x40a0, 4) | ? | — | 3339 | 3341 | 2 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 380 | 3370 | 2990 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 2365 | 4416 | 2051 |
| uVar16 | (unique, 0x10000b72, 4) | ? | — | 2365 | 4347 | 1982 |
| uVar16 | (unique, 0x10000b76, 4) | ? | — | 2365 | 4348 | 1983 |
| uVar16 | (register, 0x4098, 4) | ? | — | 479 | 4347 | 3868 |
| uVar16 | (register, 0x4098, 4) | ? | — | 380 | 3371 | 2991 |
| uVar16 | (register, 0x4098, 4) | ? | — | 3370 | 3373 | 3 |
| uVar16 | (register, 0x4098, 4) | ? | — | 3371 | 3372 | 1 |
| ppRVar12 | (register, 0x4058, 8) | ? | — | 830 | 4364 | 3534 |
| local_90 | (unique, 0x10000561, 8) | ? | — | 3612 | 4149 | 537 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 81 | 4149 | 4068 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3612 | 4149 | 537 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3623 | 3625 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3610 | 3624 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3610 | 3623 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3618 | 3625 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3609 | 3622 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3609 | 3618 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3621 | 3622 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3619 | 3621 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3611 | 3619 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3611 | 3617 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3617 | 3621 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 151 | 4392 | 4241 |
| pRVar11 | (unique, 0x24100, 8) | ? | — | 1648 | 4192 | 2544 |
| pRVar11 | (unique, 0x48400, 8) | ? | — | 628 | 639 | 11 |
| pRVar11 | (register, 0x4058, 8) | ? | — | 777 | 4332 | 3555 |
| pRVar11 | (register, 0x4078, 8) | ? | — | 1593 | 1600 | 7 |
| pRVar11 | (register, 0x4080, 8) | ? | — | 1557 | 3442 | 1885 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 965 | 3134 | 2169 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 1071 | 3095 | 2024 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 1178 | 3124 | 1946 |
| uVar14 | (register, 0x4070, 8) | ? | — | 1071 | 4314 | 3243 |
| uVar14 | (register, 0x4070, 8) | ? | — | 991 | 3095 | 2104 |
| uVar14 | (register, 0x4078, 8) | ? | — | 965 | 4312 | 3347 |
| uVar14 | (register, 0x4078, 8) | ? | — | 885 | 3134 | 2249 |
| uVar14 | (register, 0x4078, 8) | ? | — | 1178 | 4316 | 3138 |
| uVar14 | (register, 0x4078, 8) | ? | — | 1086 | 3124 | 2038 |
| local_a0 | (unique, 0x10000551, 8) | ? | — | 3574 | 4147 | 573 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 75 | 4147 | 4072 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3574 | 4147 | 573 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3585 | 3587 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3572 | 3586 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3572 | 3585 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3580 | 3587 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3571 | 3584 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3571 | 3580 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3583 | 3584 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3581 | 3583 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1427 | 3581 | 2154 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3573 | 3579 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3579 | 3583 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 136 | 4395 | 4259 |
| pRVar13 | (unique, 0x48700, 8) | ? | — | 630 | 4108 | 3478 |
| pRVar13 | (register, 0x4068, 8) | ? | — | 1655 | 4194 | 2539 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mesh | RpTriStripMesh * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar4 | RpTriStripEdge * | (register, 0x4000, 8) |
| pRVar4 | RpTriStripEdge * | (register, 0x4000, 8) |
| mesh | RpTriStripMesh * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x4048, 8) | 0x3c2fb8 | PTRADD@0x3c2fb8, INT_ADD@0x3c2fd8 |
| uVar8 | (register, 0x4060, 8) | 0x3c2d2c | PTRADD@0x3c2d2c, INT_ADD@0x3c2d54 |
| uVar8 | (register, 0x4078, 8) | 0x3c3220 | PTRADD@0x3c3224, INT_ADD@0x3c325c |
| pRVar7 | (unique, 0x3b500, 8) | 0x3c2ff8 | PTRSUB@0x3c2ffc |
| pRVar7 | (unique, 0x10000548, 8) | 0x3c2cd4 | INT_NOTEQUAL@0x3c2cd0, PTRADD@0x3c2d14, PTRADD@0x3c2d24, PTRADD@0x3c2d2c, PTRADD@0x3c2c... |
| pRVar7 | (register, 0x4058, 8) | 0x3c2d74 | PTRADD@0x3c2d80, PTRADD@0x3c2d9c, PTRADD@0x3c2de4, PTRSUB@0x3c2e98, PTRSUB@0x3c2e98, PT... |
| local_80 | (unique, 0x10000571, 8) | 0x3c2cd4 | INDIRECT@0x3c2d04, MULTIEQUAL@0x3c32dc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3c2d8c | MULTIEQUAL@0x3c2e10, MULTIEQUAL@0x3c2e80, MULTIEQUAL@0x3c2e80 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3c2e10 | INDIRECT@0x3c2e3c, MULTIEQUAL@0x3c2e80, MULTIEQUAL@0x3c2e80 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3c2e80 | MULTIEQUAL@0x3c2d8c, MULTIEQUAL@0x3c2f30, MULTIEQUAL@0x3c2fa4, MULTIEQUAL@0x3c2fa4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3c2f30 | INDIRECT@0x3c2f6c, MULTIEQUAL@0x3c2fa4, MULTIEQUAL@0x3c2fa4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3c2fa4 | MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3c308c | MULTIEQUAL@0x3c3098 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3c3098 | INDIRECT@0x3c3278, MULTIEQUAL@0x3c327c, MULTIEQUAL@0x3c327c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3c327c | MULTIEQUAL@0x3c32dc, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MUL... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3c32dc | INT_EQUAL@0x3c3300, COPY@0x3c3304, MULTIEQUAL@0x3c2d8c |
| uVar10 | (register, 0x4058, 4) | 0x3c2ce0 | INT_ZEXT@0x3c2ce0, INT_ZEXT@0x3c2ce0, INT_ZEXT@0x3c2ce0 |
| uVar10 | (register, 0x4058, 4) | 0x3c2d54 | MULTIEQUAL@0x3c2d2c, MULTIEQUAL@0x3c2ce0 |
| uVar10 | (register, 0x4058, 4) | 0x3c2d2c | INT_ADD@0x3c2d50, MULTIEQUAL@0x3c2d54, MULTIEQUAL@0x3c2d54 |
| uVar10 | (register, 0x4070, 4) | 0x3c3200 | INT_ZEXT@0x3c3200 |
| uVar10 | (register, 0x4070, 4) | 0x3c31a4 | INT_ADD@0x3c31dc, MULTIEQUAL@0x3c31e0, MULTIEQUAL@0x3c31e0, MULTIEQUAL@0x3c31e0 |
| uVar10 | (register, 0x4070, 4) | 0x3c31e0 | MULTIEQUAL@0x3c31a4, MULTIEQUAL@0x3c3200 |
| uVar10 | (register, 0x4070, 4) | 0x3c3270 | INT_ZEXT@0x3c3270 |
| uVar10 | (register, 0x4070, 4) | 0x3c3220 | INT_ADD@0x3c3258, MULTIEQUAL@0x3c325c, MULTIEQUAL@0x3c325c, MULTIEQUAL@0x3c325c |
| uVar10 | (register, 0x4070, 4) | 0x3c325c | MULTIEQUAL@0x3c3220, MULTIEQUAL@0x3c3270 |
| uVar10 | (register, 0x40d0, 4) | 0x3c2d8c | INT_REM@0x3c2d98, INT_LESS@0x3c2dd0, COPY@0x3c2e84, INT_ADD@0x3c2e88 |
| lVar9 | (register, 0x4048, 8) | 0x3c3020 | INT_ADD@0x3c3020, INT_SUB@0x3c3048, INT_ADD@0x3c304c |
| lVar9 | (register, 0x4050, 8) | 0x3c3098 | PTRADD@0x3c309c, INT_ADD@0x3c327c |
| lVar9 | (register, 0x4058, 8) | 0x3c32a0 | INT_ADD@0x3c32a0, INT_SUB@0x3c32c8, INT_ADD@0x3c32cc |
| local_70 | (unique, 0x10000581, 8) | 0x3c2cd4 | INDIRECT@0x3c2d04, MULTIEQUAL@0x3c32dc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3c2d8c | MULTIEQUAL@0x3c2e10, MULTIEQUAL@0x3c2e80, MULTIEQUAL@0x3c2e80 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3c2e10 | INDIRECT@0x3c2e3c, MULTIEQUAL@0x3c2e80, MULTIEQUAL@0x3c2e80 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3c2e80 | MULTIEQUAL@0x3c2d8c, MULTIEQUAL@0x3c2f30, MULTIEQUAL@0x3c2fa4, MULTIEQUAL@0x3c2fa4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3c2f30 | INDIRECT@0x3c2f6c, MULTIEQUAL@0x3c2fa4, MULTIEQUAL@0x3c2fa4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3c2fa4 | MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3c308c | MULTIEQUAL@0x3c3098 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3c3098 | INDIRECT@0x3c3278, MULTIEQUAL@0x3c327c, MULTIEQUAL@0x3c327c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3c327c | MULTIEQUAL@0x3c32dc, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MUL... |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3c32dc | INT_EQUAL@0x3c3310, COPY@0x3c3314, MULTIEQUAL@0x3c2d8c |
| uVar3 | (unique, 0x10000d8a, 4) | 0x3c2e8c | COPY@0x3c2e8c |
| pRVar6 | (unique, 0x10000d5a, 8) | 0x3c308c | COPY@0x3c308c |
| pRVar5 | (unique, 0x10000c4a, 8) | 0x3c300c | COPY@0x3c300c |
| pRVar5 | (unique, 0x10000c6a, 8) | 0x3c2f30 | COPY@0x3c2f30 |
| pRVar5 | (unique, 0x10000c8a, 8) | 0x3c2e10 | COPY@0x3c2e10 |
| ppRVar2 | (unique, 0x3b500, 8) | 0x3c2db0 | LOAD@0x3c2db4 |
| ppRVar2 | (unique, 0x3b500, 8) | 0x3c2e08 | LOAD@0x3c2e0c |
| ppRVar2 | (unique, 0x3b500, 8) | 0x3c2ed4 | LOAD@0x3c2ed8 |
| ppRVar2 | (unique, 0x3b500, 8) | 0x3c2f28 | LOAD@0x3c2f2c |
| ppRVar2 | (unique, 0x3b500, 8) | 0x3c3060 | LOAD@0x3c3064 |
| ppRVar2 | (unique, 0x3b500, 8) | 0x3c30ac | LOAD@0x3c30b0 |
| ppRVar2 | (unique, 0x3b500, 8) | 0x3c3074 | LOAD@0x3c3078 |
| pRVar1 | (unique, 0x3b500, 8) | 0x3c2dd4 | LOAD@0x3c2dd8 |
| pRVar1 | (unique, 0x3b500, 8) | 0x3c2e68 | LOAD@0x3c2e6c |
| pRVar1 | (unique, 0x3b500, 8) | 0x3c2ef4 | LOAD@0x3c2ef8 |
| pRVar1 | (unique, 0x3b500, 8) | 0x3c2f98 | LOAD@0x3c2f9c |
| uVar22 | (register, 0x40e0, 4) | 0x3c2d8c | INT_LESSEQUAL@0x3c2e84, COPY@0x3c2e8c |
| RVar19 | (unique, 0x1000019a, 2) | 0x3c2df4 | MULTIEQUAL@0x3c2e10 |
| RVar19 | (unique, 0x100001a0, 2) | 0x3c2f00 | MULTIEQUAL@0x3c2f30 |
| RVar19 | (register, 0x40b0, 2) | 0x3c2e10 | MULTIEQUAL@0x3c2e10, CALL@0x3c2e3c |
| RVar19 | (register, 0x40b0, 2) | 0x3c2f30 | MULTIEQUAL@0x3c2f30, CALL@0x3c2f6c |
| pRVar18 | (register, 0x40a8, 8) | 0x3c2e10 | CALL@0x3c2e3c, COPY@0x3c2e44, PTRSUB@0x3c2e4c, PTRSUB@0x3c2e60 |
| pRVar18 | (register, 0x40a8, 8) | 0x3c2f30 | PTRSUB@0x3c2f40, CALL@0x3c2f6c, COPY@0x3c2f74, PTRSUB@0x3c2f7c, PTRSUB@0x3c2f90 |
| pRVar21 | (register, 0x40d8, 8) | 0x3c300c | COPY@0x3c3018, INT_NOTEQUAL@0x3c3034, INT_NOTEQUAL@0x3c3040 |
| uVar20 | (register, 0x4070, 4) | 0x3c30e8 | INT_ADD@0x3c3120, MULTIEQUAL@0x3c3124, MULTIEQUAL@0x3c3124, MULTIEQUAL@0x3c3124 |
| uVar20 | (register, 0x4070, 4) | 0x3c3124 | MULTIEQUAL@0x3c30e8, INT_ZEXT@0x3c3130 |
| uVar20 | (register, 0x4080, 4) | 0x3c314c | INT_ADD@0x3c3184, MULTIEQUAL@0x3c3188, MULTIEQUAL@0x3c3188, MULTIEQUAL@0x3c3188 |
| uVar20 | (register, 0x4080, 4) | 0x3c3188 | MULTIEQUAL@0x3c314c, INT_ZEXT@0x3c319c |
| uVar20 | (register, 0x40c8, 4) | 0x3c2d8c | COPY@0x3c2e8c |
| testFrame | (unique, 0x3c500, 4) | 0x3c2de0 | STORE@0x3c2de4, COPY@0x3c2e14, INT_NOTEQUAL@0x3c2e1c, STORE@0x3c2e34, CALL@0x3c2e3c |
| pRVar15 | (unique, 0x10000cca, 8) | 0x3c308c | COPY@0x3c308c |
| RVar17 | (register, 0x40a0, 4) | 0x3c2d8c | COPY@0x3c2df0, COPY@0x3c2dc4, INT_NOTEQUAL@0x3c2ddc, INT_ADD@0x3c2de0 |
| RVar17 | (register, 0x40a0, 4) | 0x3c32dc | MULTIEQUAL@0x3c2d8c |
| RVar17 | (register, 0x40a0, 4) | 0x3c2e80 | MULTIEQUAL@0x3c32dc, MULTIEQUAL@0x3c2d8c |
| uVar16 | (unique, 0x3b200, 4) | 0x3c2e8c | COPY@0x3c2e94 |
| uVar16 | (register, 0x4098, 4) | 0x3c2e80 | INT_LESSEQUAL@0x3c2e84, COPY@0x3c2e84 |
| uVar16 | (register, 0x4098, 4) | 0x3c2e10 | INT_ADD@0x3c2e38, MULTIEQUAL@0x3c2e80, MULTIEQUAL@0x3c2e80 |
| local_90 | (unique, 0x10000561, 8) | 0x3c2cd4 | INDIRECT@0x3c2d04, MULTIEQUAL@0x3c32dc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3c2d8c | MULTIEQUAL@0x3c2e10, MULTIEQUAL@0x3c2e80, MULTIEQUAL@0x3c2e80 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3c2e10 | INDIRECT@0x3c2e3c, MULTIEQUAL@0x3c2e80, MULTIEQUAL@0x3c2e80 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3c2e80 | MULTIEQUAL@0x3c2d8c, MULTIEQUAL@0x3c2f30, MULTIEQUAL@0x3c2fa4, MULTIEQUAL@0x3c2fa4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3c2f30 | INDIRECT@0x3c2f6c, MULTIEQUAL@0x3c2fa4, MULTIEQUAL@0x3c2fa4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3c2fa4 | MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3c308c | MULTIEQUAL@0x3c3098 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3c3098 | INDIRECT@0x3c3278, MULTIEQUAL@0x3c327c, MULTIEQUAL@0x3c327c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3c327c | MULTIEQUAL@0x3c32dc, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MUL... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3c32dc | INT_EQUAL@0x3c32f0, COPY@0x3c32f4, MULTIEQUAL@0x3c2d8c |
| uVar14 | (register, 0x4070, 8) | 0x3c314c | PTRADD@0x3c3150, INT_ADD@0x3c3188 |
| uVar14 | (register, 0x4078, 8) | 0x3c30e8 | PTRADD@0x3c30ec, INT_ADD@0x3c3124 |
| uVar14 | (register, 0x4078, 8) | 0x3c31a4 | PTRADD@0x3c31a8, INT_ADD@0x3c31e0 |
| local_a0 | (unique, 0x10000551, 8) | 0x3c2cd4 | INDIRECT@0x3c2d04, MULTIEQUAL@0x3c32dc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c2d8c | MULTIEQUAL@0x3c2e10, MULTIEQUAL@0x3c2e80, MULTIEQUAL@0x3c2e80 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c2e10 | INDIRECT@0x3c2e3c, MULTIEQUAL@0x3c2e80, MULTIEQUAL@0x3c2e80 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c2e80 | MULTIEQUAL@0x3c2d8c, MULTIEQUAL@0x3c2f30, MULTIEQUAL@0x3c2fa4, MULTIEQUAL@0x3c2fa4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c2f30 | INDIRECT@0x3c2f6c, MULTIEQUAL@0x3c2fa4, MULTIEQUAL@0x3c2fa4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c2fa4 | MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c308c | MULTIEQUAL@0x3c3098 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c3098 | STORE@0x3c31f4, INDIRECT@0x3c3278, MULTIEQUAL@0x3c327c, MULTIEQUAL@0x3c327c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c327c | MULTIEQUAL@0x3c32dc, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MULTIEQUAL@0x3c308c, MUL... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3c32dc | INT_EQUAL@0x3c32e0, COPY@0x3c32e4, MULTIEQUAL@0x3c2d8c |

### SSA Def-Use Graph

Nodes: 273 | Edges: 853

## Decompiler AST

Nodes: 1806 | Edges: 1805

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c2c80 | — |
| block_1 | BlockNode | B1 | 0x3c2cd4 | — |
| block_2 | BlockNode | B2 | 0x3c2d14 | — |
| block_3 | BlockNode | B3 | 0x3c2cdc | — |
| block_4 | BlockNode | B4 | 0x3c2d1c | — |
| block_5 | BlockNode | B5 | 0x3c2d2c | — |
| block_6 | BlockNode | B6 | 0x3c2d40 | — |
| block_7 | BlockNode | B7 | 0x3c2d48 | — |
| block_8 | BlockNode | B8 | 0x3c2d50 | — |
| block_9 | BlockNode | B9 | 0x3c2d54 | — |
| block_10 | BlockNode | B10 | 0x3c2ce0 | — |
| block_11 | BlockNode | B11 | 0x3c2d64 | — |
| block_12 | BlockNode | B12 | 0x3c32dc | — |
| block_13 | BlockNode | B13 | 0x3c32e8 | — |
| block_14 | BlockNode | B14 | 0x3c32f8 | — |
| block_15 | BlockNode | B15 | 0x3c3308 | — |
| block_16 | BlockNode | B16 | 0x3c3318 | — |
| block_17 | BlockNode | B17 | 0x3c2d74 | — |
| block_18 | BlockNode | B18 | 0x3c2d8c | — |
| block_19 | BlockNode | B19 | 0x3c2db0 | — |
| block_20 | BlockNode | B20 | 0x3c2db0 | — |
| block_21 | BlockNode | B21 | 0x3c2dec | — |
| block_22 | BlockNode | B22 | 0x3c2dbc | — |
| block_23 | BlockNode | B23 | 0x3c2dc8 | — |
| block_24 | BlockNode | B24 | 0x3c2dd4 | — |
| block_25 | BlockNode | B25 | 0x3c2dd4 | — |
| block_26 | BlockNode | B26 | 0x3c2de0 | — |
| block_27 | BlockNode | B27 | 0x3c2de0 | — |
| block_28 | BlockNode | B28 | 0x3c2e10 | — |
| block_29 | BlockNode | B29 | 0x3c2e18 | — |
| block_30 | BlockNode | B30 | 0x3c2e24 | — |
| block_31 | BlockNode | B31 | 0x3c2e48 | — |
| block_32 | BlockNode | B32 | 0x3c2e5c | — |
| block_33 | BlockNode | B33 | 0x3c2e68 | — |
| block_34 | BlockNode | B34 | 0x3c2e68 | — |
| block_35 | BlockNode | B35 | 0x3c2df4 | — |
| block_36 | BlockNode | B36 | 0x3c2e08 | — |
| block_37 | BlockNode | B37 | 0x3c2e08 | — |
| block_38 | BlockNode | B38 | 0x3c2e80 | — |
| block_39 | BlockNode | B39 | 0x3c2e84 | — |
| block_40 | BlockNode | B40 | 0x3c2e8c | — |
| block_41 | BlockNode | B41 | 0x3c2e98 | — |
| block_42 | BlockNode | B42 | 0x3c2ed4 | — |
| block_43 | BlockNode | B43 | 0x3c2ed4 | — |
| block_44 | BlockNode | B44 | 0x3c2ee0 | — |
| block_45 | BlockNode | B45 | 0x3c2ee8 | — |
| block_46 | BlockNode | B46 | 0x3c2ef4 | — |
| block_47 | BlockNode | B47 | 0x3c2ef4 | — |
| block_48 | BlockNode | B48 | 0x3c2f30 | — |
| block_49 | BlockNode | B49 | 0x3c2f38 | — |
| block_50 | BlockNode | B50 | 0x3c2f40 | — |
| block_51 | BlockNode | B51 | 0x3c2f78 | — |
| block_52 | BlockNode | B52 | 0x3c2f8c | — |
| block_53 | BlockNode | B53 | 0x3c2f98 | — |
| block_54 | BlockNode | B54 | 0x3c2f98 | — |
| block_55 | BlockNode | B55 | 0x3c2f00 | — |
| block_56 | BlockNode | B56 | 0x3c2f28 | — |
| block_57 | BlockNode | B57 | 0x3c2f28 | — |
| block_58 | BlockNode | B58 | 0x3c2fa4 | — |
| block_59 | BlockNode | B59 | 0x3c2fb0 | — |
| block_60 | BlockNode | B60 | 0x3c2fb8 | — |
| block_61 | BlockNode | B61 | 0x3c2fc4 | — |
| block_62 | BlockNode | B62 | 0x3c2fd0 | — |
| block_63 | BlockNode | B63 | 0x3c2ff4 | — |
| block_64 | BlockNode | B64 | 0x3c2ff8 | — |
| block_65 | BlockNode | B65 | 0x3c2ff8 | — |
| block_66 | BlockNode | B66 | 0x3c300c | — |
| block_67 | BlockNode | B67 | 0x3c301c | — |
| block_68 | BlockNode | B68 | 0x3c3020 | — |
| block_69 | BlockNode | B69 | 0x3c302c | — |
| block_70 | BlockNode | B70 | 0x3c303c | — |
| block_71 | BlockNode | B71 | 0x3c305c | — |
| block_72 | BlockNode | B72 | 0x3c3060 | — |
| block_73 | BlockNode | B73 | 0x3c3060 | — |
| block_74 | BlockNode | B74 | 0x3c3048 | — |
| block_75 | BlockNode | B75 | 0x3c2fd8 | — |
| block_76 | BlockNode | B76 | 0x3c2fe4 | — |
| block_77 | BlockNode | B77 | 0x3c308c | — |
| block_78 | BlockNode | B78 | 0x3c3098 | — |
| block_79 | BlockNode | B79 | 0x3c30ac | — |
| block_80 | BlockNode | B80 | 0x3c30ac | — |
| block_81 | BlockNode | B81 | 0x3c30b8 | — |
| block_82 | BlockNode | B82 | 0x3c30c4 | — |
| block_83 | BlockNode | B83 | 0x3c31f0 | — |
| block_84 | BlockNode | B84 | 0x3c30e0 | — |
| block_85 | BlockNode | B85 | 0x3c30e8 | — |
| block_86 | BlockNode | B86 | 0x3c3100 | — |
| block_87 | BlockNode | B87 | 0x3c3108 | — |
| block_88 | BlockNode | B88 | 0x3c3110 | — |
| block_89 | BlockNode | B89 | 0x3c3118 | — |
| block_90 | BlockNode | B90 | 0x3c3120 | — |
| block_91 | BlockNode | B91 | 0x3c3124 | — |
| block_92 | BlockNode | B92 | 0x3c3130 | — |
| block_93 | BlockNode | B93 | 0x3c31f8 | — |
| block_94 | BlockNode | B94 | 0x3c3144 | — |
| block_95 | BlockNode | B95 | 0x3c314c | — |
| block_96 | BlockNode | B96 | 0x3c3164 | — |
| block_97 | BlockNode | B97 | 0x3c316c | — |
| block_98 | BlockNode | B98 | 0x3c3174 | — |
| block_99 | BlockNode | B99 | 0x3c317c | — |
| block_100 | BlockNode | B100 | 0x3c3184 | — |
| block_101 | BlockNode | B101 | 0x3c3188 | — |
| block_102 | BlockNode | B102 | 0x3c3194 | — |
| block_103 | BlockNode | B103 | 0x3c31a4 | — |
| block_104 | BlockNode | B104 | 0x3c31bc | — |
| block_105 | BlockNode | B105 | 0x3c31c4 | — |
| block_106 | BlockNode | B106 | 0x3c31cc | — |
| block_107 | BlockNode | B107 | 0x3c31d4 | — |
| block_108 | BlockNode | B108 | 0x3c31dc | — |
| block_109 | BlockNode | B109 | 0x3c31e0 | — |
| block_110 | BlockNode | B110 | 0x3c3200 | — |
| block_111 | BlockNode | B111 | 0x3c326c | — |
| block_112 | BlockNode | B112 | 0x3c3218 | — |
| block_113 | BlockNode | B113 | 0x3c3220 | — |
| block_114 | BlockNode | B114 | 0x3c3238 | — |
| block_115 | BlockNode | B115 | 0x3c3240 | — |
| block_116 | BlockNode | B116 | 0x3c3248 | — |
| block_117 | BlockNode | B117 | 0x3c3250 | — |
| block_118 | BlockNode | B118 | 0x3c3258 | — |
| block_119 | BlockNode | B119 | 0x3c325c | — |
| block_120 | BlockNode | B120 | 0x3c3270 | — |
| block_121 | BlockNode | B121 | 0x3c327c | — |
| block_122 | BlockNode | B122 | 0x3c3288 | — |
| block_123 | BlockNode | B123 | 0x3c328c | — |
| block_124 | BlockNode | B124 | 0x3c329c | — |
| block_125 | BlockNode | B125 | 0x3c32a0 | — |
| block_126 | BlockNode | B126 | 0x3c32ac | — |
| block_127 | BlockNode | B127 | 0x3c32bc | — |
| block_128 | BlockNode | B128 | 0x3c3070 | — |
| block_129 | BlockNode | B129 | 0x3c3074 | — |
| block_130 | BlockNode | B130 | 0x3c3074 | — |
| block_131 | BlockNode | B131 | 0x3c32c8 | — |
| block_132 | BlockNode | B132 | 0x3c3084 | — |
| stmt_0 | StmtNode | assignment | 0x3c2ca0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c2ca4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000592, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c2ca8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c2cac | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c2cb0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff60, 8) (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c2cb0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff68, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c2cb4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x10000592, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c2cb4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x10000592, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c2cbc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c2cbc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c2cc0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c2cc0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3c2ccc | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100005a2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c2ccc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c2ccc | 14 |
| expr_29 | ExprNode | (unique, 0x10000220, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c2ccc | 15 |
| expr_31 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c2cd0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000550, 1) (unique, 0x10000548, 8), (unique, 0x10000d8e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c2cd0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000d8e, 8) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3c2cd4 | 18 |
| expr_37 | ExprNode | None (ram, 0x3c2d14, 1), (unique, 0x10000550, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c2cd4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000548, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c2cd4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000551, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xfffffffffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x3c2cd4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000559, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xfffffffffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x3c2cd4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000561, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xfffffffffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x3c2cd4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000569, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xfffffffffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x3c2cd4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000571, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xfffffffffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x3c2cd4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000579, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xfffffffffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x3c2cd4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000581, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xfffffffffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x3c2cd4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000589, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x3c2cdc | 28 |
| expr_57 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c2ce0 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c2ce0 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c2ce0 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c2ce0 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c2ce8 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_68 | StmtNode | load | 0x3c2cec | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100006b2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c2cec | 35 |
| expr_71 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3c2cf4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ba, 8), (register, 0x4060, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c2cf4 | 37 |
| expr_75 | ExprNode | (unique, 0x100006ba, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c2cf4 | 38 |
| expr_77 | ExprNode | (register, 0x4068, 8) (unique, 0x10000548, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3c2cf8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c2cf8 | 40 |
| expr_81 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x10000548, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | assignment | 0x3c2cf8 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ca, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3c2cfc | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000a1a, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c2cfc | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x10... | — | — |
| stmt_88 | StmtNode | assignment | 0x3c2cfc | 44 |
| expr_89 | ExprNode | (unique, 0x10000a1a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3c2d00 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c2d00 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3c2d04 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a22, 8), (register, 0x4068, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c2d04 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff60, 8) (unique, 0x10000551, 8), (const, 0x67d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c2d04 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff68, 8) (unique, 0x10000559, 8), (const, 0x67d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c2d04 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x10000561, 8), (const, 0x67d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c2d04 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x10000569, 8), (const, 0x67d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c2d04 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x10000571, 8), (const, 0x67d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c2d04 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x10000579, 8), (const, 0x67d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c2d04 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x10000581, 8), (const, 0x67d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c2d04 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000589, 8), (const, 0x67d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c2d04 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x10... | — | — |
| stmt_114 | StmtNode | assignment | 0x3c2d04 | 57 |
| expr_115 | ExprNode | (unique, 0x10000a22, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3c2d08 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100006ea, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c2d08 | 59 |
| expr_119 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x10000548, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3c2d14 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000d96, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c2d14 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c2d14 | 62 |
| expr_125 | ExprNode | (unique, 0x100006f2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c2d14 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c2d14 | 64 |
| expr_129 | ExprNode | (unique, 0x10000d96, 8) (unique, 0x100006f2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c2d18 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3c2d18 | 66 |
| expr_133 | ExprNode | None (ram, 0x3c2cdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c2d1c | 67 |
| expr_135 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c2d20 | 68 |
| expr_137 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c2d24 | 69 |
| expr_139 | ExprNode | (register, 0x4068, 8) (unique, 0x10000548, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_140 | StmtNode | load | 0x3c2d2c | 70 |
| expr_141 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c2d2c | 71 |
| expr_143 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c2d2c | 72 |
| expr_145 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c2d2c | 73 |
| expr_147 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_148 | StmtNode | assignment | 0x3c2d2c | 74 |
| expr_149 | ExprNode | (unique, 0x10000722, 8) (unique, 0x1000071a, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c2d2c | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000722, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | load | 0x3c2d30 | 76 |
| expr_153 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x10000aca, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c2d30 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c2d30 | 78 |
| expr_157 | ExprNode | (unique, 0x10000aca, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c2d34 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c2d38 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4080, 8), (register, 0x4068, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c2d3c | 81 |
| expr_163 | ExprNode | (unique, 0x1400, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x3c2d3c | 82 |
| expr_165 | ExprNode | None (ram, 0x3c2d50, 1), (unique, 0x1400, 1) | — | — |
| stmt_166 | StmtNode | load | 0x3c2d40 | 83 |
| expr_167 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c2d40 | 84 |
| expr_169 | ExprNode | (unique, 0x10000ad2, 8) (register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c2d40 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ad2, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c2d44 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x3c2d44 | 87 |
| expr_175 | ExprNode | None (ram, 0x3c2d54, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c2d48 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4068, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x3c2d4c | 89 |
| expr_179 | ExprNode | None (ram, 0x3c2d54, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c2d50 | 90 |
| expr_181 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c2d54 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c2d54 | 92 |
| expr_185 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (unique, ... | — | — |
| stmt_186 | StmtNode | assignment | 0x3c2d58 | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x3c2d5c | 94 |
| expr_189 | ExprNode | None (ram, 0x3c2d2c, 1), (register, 0x105, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c2d68 | 95 |
| expr_191 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x3c2d70 | 96 |
| expr_193 | ExprNode | None (ram, 0x3c32dc, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c2d74 | 97 |
| expr_195 | ExprNode | (register, 0x4058, 8) (unique, 0x10000cea, 8), (unique, 0x10000cd2, 8), (uniq... | — | — |
| stmt_196 | StmtNode | assignment | 0x3c2d74 | 98 |
| expr_197 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c2d78 | 99 |
| expr_199 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c2d7c | 100 |
| expr_201 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c2d80 | 101 |
| expr_203 | ExprNode | (unique, 0x10000d9e, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_204 | StmtNode | assignment | 0x3c2d80 | 102 |
| expr_205 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000d9e, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c2d88 | 103 |
| expr_207 | ExprNode | (unique, 0x10000d7a, 4) (register, 0x40e0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c2d8c | 104 |
| expr_209 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c2d8c | 105 |
| expr_211 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x100001a8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c2d8c | 106 |
| expr_213 | ExprNode | (register, 0x40e0, 4) (unique, 0x10000d7a, 4), (unique, 0x10000d7e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c2d8c | 107 |
| expr_215 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x100001a4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c2d8c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x3c2d8c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x3c2d8c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x3c2d8c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x3c2d8c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x3c2d8c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x3c2d8c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x3c2d8c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x3c2d98 | 116 |
| expr_233 | ExprNode | (unique, 0x79a00, 4) (register, 0x40d0, 4), (const, 0x3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c2d9c | 117 |
| expr_235 | ExprNode | (unique, 0xab00, 8) (unique, 0x79a00, 4) | — | — |
| stmt_236 | StmtNode | load | 0x3c2d9c | 118 |
| expr_237 | ExprNode | (unique, 0x10000da6, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c2d9c | 119 |
| expr_239 | ExprNode | (unique, 0x1000074a, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c2d9c | 120 |
| expr_241 | ExprNode | (unique, 0x10000752, 8) (unique, 0x1000074a, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c2d9c | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000752, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_244 | StmtNode | assignment | 0x3c2d9c | 122 |
| expr_245 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000da6, 8) | — | — |
| stmt_246 | StmtNode | load | 0x3c2da4 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c2da4 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c2da8 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c2dac | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x40d8, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x3c2db0 | 127 |
| expr_255 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c2db0 | 128 |
| expr_257 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c2a, 8), (unique, 0x10000c32, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c2db0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000c2a, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c2db0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000c32, 8) (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3c2db4 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c2db8 | 132 |
| expr_265 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x3c2db8 | 133 |
| expr_267 | ExprNode | None (ram, 0x3c2dec, 1), (unique, 0x31600, 1) | — | — |
| stmt_268 | StmtNode | load | 0x3c2dbc | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002d0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c2dbc | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c2dbc | 136 |
| expr_273 | ExprNode | (unique, 0x100002d0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c2dc0 | 137 |
| expr_275 | ExprNode | (register, 0x4098, 4) (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c2dc4 | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x3c2dc4 | 139 |
| expr_279 | ExprNode | None (ram, 0x3c2e80, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c2dc4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000d6a, 4) (register, 0x40a0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c2dc8 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c2dcc | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x32, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c2dd0 | 143 |
| expr_287 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (register, 0x40d0, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x3c2dd4 | 144 |
| expr_289 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c2dd4 | 145 |
| expr_291 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c1a, 8), (unique, 0x10000c22, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c2dd4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000c1a, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c2dd4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000c22, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | load | 0x3c2dd8 | 148 |
| expr_297 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3c2ddc | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x3c2de0 | 150 |
| expr_301 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c2de0 | 151 |
| expr_303 | ExprNode | (unique, 0x3c500, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c2de0 | 152 |
| expr_305 | ExprNode | (unique, 0x3c500, 4) (register, 0x4098, 4), (unique, 0x3c500, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c2de0 | 153 |
| expr_307 | ExprNode | (register, 0x4098, 4) (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | store | 0x3c2de4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dae, 8), (unique, 0x3c500, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c2de4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000762, 8) (register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c2de4 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000762, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3c2de4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000dae, 8) (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x3c2de8 | 158 |
| expr_317 | ExprNode | None (ram, 0x3c2e10, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c2de8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000c72, 8) (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c2de8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000d0a, 8) (register, 0x40a8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c2dec | 161 |
| expr_323 | ExprNode | (register, 0x4098, 4) (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x3c2df0 | 162 |
| expr_325 | ExprNode | None (ram, 0x3c2e80, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c2df0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000d6e, 4) (register, 0x40a0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c2df4 | 164 |
| expr_329 | ExprNode | (unique, 0x1000019a, 2) (unique, 0x4a700, 2), (unique, 0x4a500, 2) | — | — |
| stmt_330 | StmtNode | load | 0x3c2df8 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c2df8 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c2e00 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c2e04 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x3c2e08 | 169 |
| expr_339 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c2e08 | 170 |
| expr_341 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000bda, 8), (unique, 0x10000be2, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3c2e08 | 171 |
| expr_343 | ExprNode | (unique, 0x10000bda, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c2e08 | 172 |
| expr_345 | ExprNode | (unique, 0x10000be2, 8) (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3c2e0c | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c2e0c | 174 |
| expr_349 | ExprNode | (unique, 0x10000c82, 8) (register, 0x4040, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c2e0c | 175 |
| expr_351 | ExprNode | (unique, 0x10000d1a, 8) (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c2e10 | 176 |
| expr_353 | ExprNode | (unique, 0x10000c8a, 8) (unique, 0x10000c72, 8), (unique, 0x10000c7a, 8), (un... | — | — |
| stmt_354 | StmtNode | assignment | 0x3c2e10 | 177 |
| expr_355 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000d0a, 8), (unique, 0x10000d12, 8), (uniq... | — | — |
| stmt_356 | StmtNode | assignment | 0x3c2e10 | 178 |
| expr_357 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_358 | StmtNode | assignment | 0x3c2e10 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x3c2e10 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x3c2e10 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x3c2e10 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c2ca0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x3c2ca4 | (unique, 0x10000592, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000592, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x3c2ca8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x3c2cac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x3c2cb0 | (stack, 0xffffffffffffff60, 8) = copy((unique, 0x23700, 8)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x23700, 8) | inferred |
| 5 | 0x3c2cb0 | (stack, 0xffffffffffffff68, 8) = copy((unique, 0x23700, 8)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x3c2cb4 | (stack, 0xffffffffffffff70, 8) = copy((unique, 0x10000592, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000592, 8) | inferred |
| 7 | 0x3c2cb4 | (stack, 0xffffffffffffff78, 8) = copy((unique, 0x10000592, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000592, 8) | inferred |
| 8 | 0x3c2cbc | (stack, 0xffffffffffffff80, 8) = copy((unique, 0x23700, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x3c2cbc | (stack, 0xffffffffffffff88, 8) = copy((unique, 0x23700, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x3c2cc0 | (stack, 0xffffffffffffff90, 8) = copy((unique, 0x23700, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x3c2cc0 | (stack, 0xffffffffffffff98, 8) = copy((unique, 0x23700, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x3c2ccc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100005a2, 8) | exact |
| 13 | 0x3c2ccc | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x3c2ccc | (unique, 0x10000220, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3c2ccc | (unique, 0x100005a2, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3c2cd0 | (unique, 0x10000550, 1) = int_notequal((unique, 0x10000548, 8), (unique, 0x10000d8e, 8)) | (unique, 0x10000550, 1) | (unique, 0x10000548, 8), (unique, 0x10000d8e, 8) | inferred |
| 17 | 0x3c2cd0 | (unique, 0x10000d8e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000d8e, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 18 | 0x3c2cd4 | if ((unique, 0x10000550, 1)) goto (ram, 0x3c2d14, 1) |  | (ram, 0x3c2d14, 1), (unique, 0x10000550, 1) | inferred |
| 19 | 0x3c2cd4 | (unique, 0x10000548, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10000548, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 20 | 0x3c2cd4 | (unique, 0x10000551, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (unique, 0x10000551, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 21 | 0x3c2cd4 | (unique, 0x10000559, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (unique, 0x10000559, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 22 | 0x3c2cd4 | (unique, 0x10000561, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x10000561, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 23 | 0x3c2cd4 | (unique, 0x10000569, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (unique, 0x10000569, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 24 | 0x3c2cd4 | (unique, 0x10000571, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x10000571, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 25 | 0x3c2cd4 | (unique, 0x10000579, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x10000579, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 26 | 0x3c2cd4 | (unique, 0x10000581, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x10000581, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 27 | 0x3c2cd4 | (unique, 0x10000589, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000589, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 28 | 0x3c2cdc | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x3c2ce0 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 30 | 0x3c2ce0 | (register, 0x4050, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4050, 8) | (register, 0x4058, 4) | inferred |
| 31 | 0x3c2ce0 | (register, 0x4050, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4050, 8) | (register, 0x4058, 4) | inferred |
| 32 | 0x3c2ce0 | (register, 0x4050, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4050, 8) | (register, 0x4058, 4) | inferred |
| 33 | 0x3c2ce8 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 34 | 0x3c2cec | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100006b2, 8) | exact |
| 35 | 0x3c2cec | (unique, 0x100006b2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3c2cf4 | *((unique, 0x100006ba, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x100006ba, 8), (register, 0x4060, 8) | exact |
| 37 | 0x3c2cf4 | (unique, 0x100006ba, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100006ba, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3c2cf4 | (register, 0x4068, 8) = ptradd((unique, 0x10000548, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4068, 8) | (unique, 0x10000548, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 39 | 0x3c2cf8 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 40 | 0x3c2cf8 | (unique, 0x100006ca, 8) = ptradd((unique, 0x10000548, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100006ca, 8) | (unique, 0x10000548, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 41 | 0x3c2cf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ca, 8), (const, 0x8, 8) | inferred |
| 42 | 0x3c2cfc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000a1a, 8) | exact |
| 43 | 0x3c2cfc | (unique, 0xe300, 8) = ptradd((unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 44 | 0x3c2cfc | (unique, 0x10000a1a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000a1a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3c2d00 | *((unique, 0xc200, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8) | exact |
| 46 | 0x3c2d00 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 47 | 0x3c2d04 | *((unique, 0x10000a22, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a22, 8), (register, 0x4068, 8) | exact |
| 48 | 0x3c2d04 | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x10000551, 8), (const, 0x67d, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x10000551, 8), (const, 0x67d, 4) | inferred |
| 49 | 0x3c2d04 | (stack, 0xffffffffffffff68, 8) = indirect((unique, 0x10000559, 8), (const, 0x67d, 4)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x10000559, 8), (const, 0x67d, 4) | inferred |
| 50 | 0x3c2d04 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000561, 8), (const, 0x67d, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000561, 8), (const, 0x67d, 4) | inferred |
| 51 | 0x3c2d04 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x10000569, 8), (const, 0x67d, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000569, 8), (const, 0x67d, 4) | inferred |
| 52 | 0x3c2d04 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x10000571, 8), (const, 0x67d, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000571, 8), (const, 0x67d, 4) | inferred |
| 53 | 0x3c2d04 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x10000579, 8), (const, 0x67d, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000579, 8), (const, 0x67d, 4) | inferred |
| 54 | 0x3c2d04 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x10000581, 8), (const, 0x67d, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000581, 8), (const, 0x67d, 4) | inferred |
| 55 | 0x3c2d04 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000589, 8), (const, 0x67d, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000589, 8), (const, 0x67d, 4) | inferred |
| 56 | 0x3c2d04 | (unique, 0xe300, 8) = ptradd((unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 57 | 0x3c2d04 | (unique, 0x10000a22, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000a22, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3c2d08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100006ea, 8) | exact |
| 59 | 0x3c2d08 | (unique, 0x100006ea, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x0, 8)) | (unique, 0x100006ea, 8) | (unique, 0x10000548, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3c2d14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d96, 8) | exact |
| 61 | 0x3c2d14 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 62 | 0x3c2d14 | (unique, 0x100006f2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3c2d14 | (unique, 0xc000, 8) = ptradd((unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 64 | 0x3c2d14 | (unique, 0x10000d96, 8) = cast((unique, 0x100006f2, 8)) | (unique, 0x10000d96, 8) | (unique, 0x100006f2, 8) | inferred |
| 65 | 0x3c2d18 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x3c2d18 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2cdc, 1) |  | (ram, 0x3c2cdc, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x3c2d1c | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x3c2d20 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x3c2d24 | (register, 0x4068, 8) = ptradd((unique, 0x10000548, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (register, 0x4068, 8) | (unique, 0x10000548, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 70 | 0x3c2d2c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x3c2d2c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x3c2d2c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 73 | 0x3c2d2c | (unique, 0x1000071a, 8) = ptradd((unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000071a, 8) | (unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 74 | 0x3c2d2c | (unique, 0x10000722, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x8, 8)) | (unique, 0x10000722, 8) | (unique, 0x1000071a, 8), (const, 0x8, 8) | inferred |
| 75 | 0x3c2d2c | (unique, 0xe300, 8) = ptradd((unique, 0x10000722, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000722, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 76 | 0x3c2d30 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x10000aca, 8) | exact |
| 77 | 0x3c2d30 | (unique, 0xc200, 8) = ptradd((register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 78 | 0x3c2d30 | (unique, 0x10000aca, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000aca, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3c2d34 | (register, 0x108, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 80 | 0x3c2d38 | (register, 0x108, 1) = int_notequal((register, 0x4080, 8), (register, 0x4068, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (register, 0x4068, 8) | inferred |
| 81 | 0x3c2d3c | (unique, 0x1400, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1400, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 82 | 0x3c2d3c | if ((unique, 0x1400, 1)) goto (ram, 0x3c2d50, 1) |  | (ram, 0x3c2d50, 1), (unique, 0x1400, 1) | inferred |
| 83 | 0x3c2d40 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x3c2d40 | (unique, 0x10000ad2, 8) = ptradd((register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000ad2, 8) | (register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 85 | 0x3c2d40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ad2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ad2, 8), (const, 0x8, 8) | inferred |
| 86 | 0x3c2d44 | (unique, 0x31600, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3c2d44 | if ((unique, 0x31600, 1)) goto (ram, 0x3c2d54, 1) |  | (ram, 0x3c2d54, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x3c2d48 | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (register, 0x4068, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4068, 8) | inferred |
| 89 | 0x3c2d4c | if ((register, 0x108, 1)) goto (ram, 0x3c2d54, 1) |  | (ram, 0x3c2d54, 1), (register, 0x108, 1) | inferred |
| 90 | 0x3c2d50 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 91 | 0x3c2d54 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 92 | 0x3c2d54 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 93 | 0x3c2d58 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 94 | 0x3c2d5c | if ((register, 0x105, 1)) goto (ram, 0x3c2d2c, 1) |  | (ram, 0x3c2d2c, 1), (register, 0x105, 1) | inferred |
| 95 | 0x3c2d68 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x3c2d70 | branch((ram, 0x3c32dc, 1)) |  | (ram, 0x3c32dc, 1) | inferred |
| 97 | 0x3c2d74 | (register, 0x4058, 8) = phi((unique, 0x10000cea, 8), (unique, 0x10000cd2, 8), (unique, 0x10000cda, 8), (unique, 0x10000ce2, 8)) | (register, 0x4058, 8) | (unique, 0x10000cea, 8), (unique, 0x10000cd2, 8), (unique, 0x10000c... | inferred |
| 98 | 0x3c2d74 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x3c2d78 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x3c2d7c | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x3c2d80 | (unique, 0x10000d9e, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10, 8)) | (unique, 0x10000d9e, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10... | inferred |
| 102 | 0x3c2d80 | (register, 0x40d8, 8) = cast((unique, 0x10000d9e, 8)) | (register, 0x40d8, 8) | (unique, 0x10000d9e, 8) | inferred |
| 103 | 0x3c2d88 | (unique, 0x10000d7a, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000d7a, 4) | (register, 0x40e0, 4) | inferred |
| 104 | 0x3c2d8c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 105 | 0x3c2d8c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x100001a8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x100001a8, 4) | inferred |
| 106 | 0x3c2d8c | (register, 0x40e0, 4) = phi((unique, 0x10000d7a, 4), (unique, 0x10000d7e, 4)) | (register, 0x40e0, 4) | (unique, 0x10000d7a, 4), (unique, 0x10000d7e, 4) | inferred |
| 107 | 0x3c2d8c | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x100001a4, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x100001a4, 4) | inferred |
| 108 | 0x3c2d8c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 109 | 0x3c2d8c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 110 | 0x3c2d8c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 111 | 0x3c2d8c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 112 | 0x3c2d8c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 113 | 0x3c2d8c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 114 | 0x3c2d8c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 115 | 0x3c2d8c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 116 | 0x3c2d98 | (unique, 0x79a00, 4) = int_rem((register, 0x40d0, 4), (const, 0x3, 4)) | (unique, 0x79a00, 4) | (register, 0x40d0, 4), (const, 0x3, 4) | inferred |
| 117 | 0x3c2d9c | (unique, 0xab00, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0xab00, 8) | (unique, 0x79a00, 4) | inferred |
| 118 | 0x3c2d9c | (unique, 0x10000da6, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000da6, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 119 | 0x3c2d9c | (unique, 0x1000074a, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000074a, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 120 | 0x3c2d9c | (unique, 0x10000752, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x8, 8)) | (unique, 0x10000752, 8) | (unique, 0x1000074a, 8), (const, 0x8, 8) | inferred |
| 121 | 0x3c2d9c | (unique, 0xe300, 8) = ptradd((unique, 0x10000752, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000752, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 122 | 0x3c2d9c | (register, 0x40a8, 8) = cast((unique, 0x10000da6, 8)) | (register, 0x40a8, 8) | (unique, 0x10000da6, 8) | inferred |
| 123 | 0x3c2da4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 124 | 0x3c2da4 | (register, 0x4040, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 125 | 0x3c2da8 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 126 | 0x3c2dac | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x40d8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x40d8, 8) | inferred |
| 127 | 0x3c2db0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 128 | 0x3c2db0 | (unique, 0x3b500, 8) = phi((unique, 0x10000c2a, 8), (unique, 0x10000c32, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c2a, 8), (unique, 0x10000c32, 8) | inferred |
| 129 | 0x3c2db0 | (unique, 0x10000c2a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c2a, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x3c2db0 | (unique, 0x10000c32, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c32, 8) | (register, 0x4040, 8) | inferred |
| 131 | 0x3c2db4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 132 | 0x3c2db8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x3c2db8 | if ((unique, 0x31600, 1)) goto (ram, 0x3c2dec, 1) |  | (ram, 0x3c2dec, 1), (unique, 0x31600, 1) | inferred |
| 134 | 0x3c2dbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002d0, 8) | exact |
| 135 | 0x3c2dbc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 136 | 0x3c2dbc | (unique, 0x100002d0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3c2dc0 | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 138 | 0x3c2dc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 139 | 0x3c2dc4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c2e80, 1) |  | (ram, 0x3c2e80, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x3c2dc4 | (unique, 0x10000d6a, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000d6a, 4) | (register, 0x40a0, 4) | inferred |
| 141 | 0x3c2dc8 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 142 | 0x3c2dcc | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x32, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x32, 8) | inferred |
| 143 | 0x3c2dd0 | (register, 0x105, 1) = int_less((const, 0x2, 4), (register, 0x40d0, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (register, 0x40d0, 4) | inferred |
| 144 | 0x3c2dd4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 145 | 0x3c2dd4 | (unique, 0x3b500, 8) = phi((unique, 0x10000c1a, 8), (unique, 0x10000c22, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c1a, 8), (unique, 0x10000c22, 8) | inferred |
| 146 | 0x3c2dd4 | (unique, 0x10000c1a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c1a, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x3c2dd4 | (unique, 0x10000c22, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c22, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x3c2dd8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 149 | 0x3c2ddc | (register, 0x108, 1) = int_notequal((register, 0x40a0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | inferred |
| 150 | 0x3c2de0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 151 | 0x3c2de0 | (unique, 0x3c500, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 152 | 0x3c2de0 | (unique, 0x3c500, 4) = phi((register, 0x4098, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4098, 4), (unique, 0x3c500, 4) | inferred |
| 153 | 0x3c2de0 | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 154 | 0x3c2de4 | *((unique, 0x10000dae, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dae, 8), (unique, 0x3c500, 4) | exact |
| 155 | 0x3c2de4 | (unique, 0x10000762, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000762, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 156 | 0x3c2de4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000762, 8), (const, 0x8, 8) | inferred |
| 157 | 0x3c2de4 | (unique, 0x10000dae, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000dae, 8) | (unique, 0xc000, 8) | inferred |
| 158 | 0x3c2de8 | branch((ram, 0x3c2e10, 1)) |  | (ram, 0x3c2e10, 1) | inferred |
| 159 | 0x3c2de8 | (unique, 0x10000c72, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c72, 8) | (register, 0x4040, 8) | inferred |
| 160 | 0x3c2de8 | (unique, 0x10000d0a, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000d0a, 8) | (register, 0x40a8, 8) | inferred |
| 161 | 0x3c2dec | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 162 | 0x3c2df0 | branch((ram, 0x3c2e80, 1)) |  | (ram, 0x3c2e80, 1) | inferred |
| 163 | 0x3c2df0 | (unique, 0x10000d6e, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000d6e, 4) | (register, 0x40a0, 4) | inferred |
| 164 | 0x3c2df4 | (unique, 0x1000019a, 2) = phi((unique, 0x4a700, 2), (unique, 0x4a500, 2)) | (unique, 0x1000019a, 2) | (unique, 0x4a700, 2), (unique, 0x4a500, 2) | inferred |
| 165 | 0x3c2df8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 166 | 0x3c2df8 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 167 | 0x3c2e00 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 168 | 0x3c2e04 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 169 | 0x3c2e08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 170 | 0x3c2e08 | (unique, 0x3b500, 8) = phi((unique, 0x10000bda, 8), (unique, 0x10000be2, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bda, 8), (unique, 0x10000be2, 8) | inferred |
| 171 | 0x3c2e08 | (unique, 0x10000bda, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bda, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x3c2e08 | (unique, 0x10000be2, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000be2, 8) | (register, 0x4040, 8) | inferred |
| 173 | 0x3c2e0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 174 | 0x3c2e0c | (unique, 0x10000c82, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c82, 8) | (register, 0x4040, 8) | inferred |
| 175 | 0x3c2e0c | (unique, 0x10000d1a, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000d1a, 8) | (register, 0x4000, 8) | inferred |
| 176 | 0x3c2e10 | (unique, 0x10000c8a, 8) = phi((unique, 0x10000c72, 8), (unique, 0x10000c7a, 8), (unique, 0x10000c82, 8)) | (unique, 0x10000c8a, 8) | (unique, 0x10000c72, 8), (unique, 0x10000c7a, 8), (unique, 0x10000c... | inferred |
| 177 | 0x3c2e10 | (register, 0x40a8, 8) = phi((unique, 0x10000d0a, 8), (unique, 0x10000d12, 8), (unique, 0x10000d1a, 8)) | (register, 0x40a8, 8) | (unique, 0x10000d0a, 8), (unique, 0x10000d12, 8), (unique, 0x10000d... | inferred |
| 178 | 0x3c2e10 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 179 | 0x3c2e10 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 180 | 0x3c2e10 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 181 | 0x3c2e10 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 182 | 0x3c2e10 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 183 | 0x3c2e10 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 184 | 0x3c2e10 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 185 | 0x3c2e10 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 186 | 0x3c2e10 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 187 | 0x3c2e10 | (register, 0x40b0, 2) = phi((unique, 0x4a500, 2), (register, 0x40b0, 2), (unique, 0x1000019a, 2)) | (register, 0x40b0, 2) | (unique, 0x4a500, 2), (register, 0x40b0, 2), (unique, 0x1000019a, 2) | inferred |
| 188 | 0x3c2e10 | (register, 0x4040, 8) = copy((unique, 0x10000c8a, 8)) | (register, 0x4040, 8) | (unique, 0x10000c8a, 8) | inferred |
| 189 | 0x3c2e14 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 190 | 0x3c2e14 | if ((unique, 0x31600, 1)) goto (ram, 0x3c2e74, 1) |  | (ram, 0x3c2e74, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x3c2e14 | (unique, 0x10000d72, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000d72, 4) | (unique, 0x3c500, 4) | inferred |
| 192 | 0x3c2e18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x3c2e18 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 194 | 0x3c2e1c | (register, 0x108, 1) = int_notequal((unique, 0x3c500, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (unique, 0x48f00, 4) | inferred |
| 195 | 0x3c2e20 | if ((register, 0x108, 1)) goto (ram, 0x3c2e74, 1) |  | (ram, 0x3c2e74, 1), (register, 0x108, 1) | inferred |
| 196 | 0x3c2e34 | *((unique, 0xc000, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4) | exact |
| 197 | 0x3c2e34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 198 | 0x3c2e38 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 199 | 0x3c2e3c | (register, 0x4000, 8) = (ram, 0x3c333c, 8)((register, 0x40a8, 8), (register, 0x4040, 8), (register, 0x40b0, 2), (unique, 0x3c500, 4)) | (register, 0x4000, 8) | (ram, 0x3c333c, 8), (register, 0x40a8, 8), (register, 0x4040, 8), (... | inferred |
| 200 | 0x3c2e3c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x181, 4) | inferred |
| 201 | 0x3c2e3c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x181, 4) | inferred |
| 202 | 0x3c2e3c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x181, 4) | inferred |
| 203 | 0x3c2e3c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x181, 4) | inferred |
| 204 | 0x3c2e3c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x181, 4) | inferred |
| 205 | 0x3c2e3c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x181, 4) | inferred |
| 206 | 0x3c2e3c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x181, 4) | inferred |
| 207 | 0x3c2e3c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x181, 4) | inferred |
| 208 | 0x3c2e40 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 209 | 0x3c2e44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x3c2e44 | if ((unique, 0x31600, 1)) goto (ram, 0x3c2e10, 1) |  | (ram, 0x3c2e10, 1), (unique, 0x31600, 1) | inferred |
| 211 | 0x3c2e44 | (unique, 0x10000c7a, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c7a, 8) | (register, 0x4040, 8) | inferred |
| 212 | 0x3c2e44 | (unique, 0x10000d12, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000d12, 8) | (register, 0x40a8, 8) | inferred |
| 213 | 0x3c2e4c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 214 | 0x3c2e4c | (register, 0x4040, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 215 | 0x3c2e50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 216 | 0x3c2e50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 217 | 0x3c2e54 | (register, 0x108, 1) = int_notequal((unique, 0x4a700, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a700, 2), (unique, 0x4a500, 2) | inferred |
| 218 | 0x3c2e58 | if ((register, 0x108, 1)) goto (ram, 0x3c2df4, 1) |  | (ram, 0x3c2df4, 1), (register, 0x108, 1) | inferred |
| 219 | 0x3c2e5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 220 | 0x3c2e5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 221 | 0x3c2e60 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x32, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x32, 8) | inferred |
| 222 | 0x3c2e64 | (register, 0x108, 1) = int_notequal((unique, 0x4a700, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a700, 2), (unique, 0x4a500, 2) | inferred |
| 223 | 0x3c2e68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 224 | 0x3c2e68 | (unique, 0x3b500, 8) = phi((unique, 0x10000bca, 8), (unique, 0x10000bd2, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bca, 8), (unique, 0x10000bd2, 8) | inferred |
| 225 | 0x3c2e68 | (unique, 0x10000bca, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000bca, 8) | (register, 0x4040, 8) | inferred |
| 226 | 0x3c2e68 | (unique, 0x10000bd2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bd2, 8) | (unique, 0x23700, 8) | inferred |
| 227 | 0x3c2e6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 228 | 0x3c2e70 | branch((ram, 0x3c2df4, 1)) |  | (ram, 0x3c2df4, 1) | inferred |
| 229 | 0x3c2e80 | (register, 0x40a0, 4) = phi((unique, 0x10000d6a, 4), (unique, 0x10000d6e, 4), (unique, 0x10000d72, 4), (unique, 0x10000d72, 4)) | (register, 0x40a0, 4) | (unique, 0x10000d6a, 4), (unique, 0x10000d6e, 4), (unique, 0x10000d... | inferred |
| 230 | 0x3c2e80 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)... | inferred |
| 231 | 0x3c2e80 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 232 | 0x3c2e80 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 233 | 0x3c2e80 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 234 | 0x3c2e80 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 235 | 0x3c2e80 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 236 | 0x3c2e80 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 237 | 0x3c2e80 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 238 | 0x3c2e80 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 239 | 0x3c2e84 | (unique, 0x3600, 1) = int_lessequal((register, 0x4098, 4), (register, 0x40e0, 4)) | (unique, 0x3600, 1) | (register, 0x4098, 4), (register, 0x40e0, 4) | inferred |
| 240 | 0x3c2e84 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 241 | 0x3c2e84 | (unique, 0x10000b72, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000b72, 4) | (register, 0x4098, 4) | inferred |
| 242 | 0x3c2e84 | (unique, 0x10000d82, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000d82, 4) | (register, 0x40d0, 4) | inferred |
| 243 | 0x3c2e88 | (unique, 0x100001a4, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x100001a4, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 244 | 0x3c2e8c | (unique, 0x3b200, 4) = phi((unique, 0x10000b72, 4), (unique, 0x10000b76, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000b72, 4), (unique, 0x10000b76, 4) | inferred |
| 245 | 0x3c2e8c | (unique, 0x10000d8a, 4) = phi((unique, 0x10000d82, 4), (unique, 0x10000d86, 4)) | (unique, 0x10000d8a, 4) | (unique, 0x10000d82, 4), (unique, 0x10000d86, 4) | inferred |
| 246 | 0x3c2e8c | (unique, 0x10000b76, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000b76, 4) | (register, 0x40e0, 4) | inferred |
| 247 | 0x3c2e8c | (unique, 0x10000d86, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000d86, 4) | (register, 0x40c8, 4) | inferred |
| 248 | 0x3c2e8c | (unique, 0x100001a8, 4) = copy((unique, 0x10000d8a, 4)) | (unique, 0x100001a8, 4) | (unique, 0x10000d8a, 4) | inferred |
| 249 | 0x3c2e90 | (register, 0x108, 1) = int_notequal((unique, 0x100001a4, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x100001a4, 4), (const, 0x6, 4) | inferred |
| 250 | 0x3c2e94 | if ((register, 0x108, 1)) goto (ram, 0x3c2d8c, 1) |  | (ram, 0x3c2d8c, 1), (register, 0x108, 1) | inferred |
| 251 | 0x3c2e94 | (unique, 0x10000d7e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000d7e, 4) | (unique, 0x3b200, 4) | inferred |
| 252 | 0x3c2e98 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000772, 8) | exact |
| 253 | 0x3c2e98 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 254 | 0x3c2e98 | (unique, 0x10000772, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000772, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 255 | 0x3c2e98 | (unique, 0x48500, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 256 | 0x3c2ea8 | *((unique, 0x10000782, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000782, 8), (unique, 0x48400, 8) | exact |
| 257 | 0x3c2ea8 | (unique, 0x10000782, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000782, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 258 | 0x3c2eac | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000078a, 8) | exact |
| 259 | 0x3c2eac | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 260 | 0x3c2eac | (unique, 0x1000078a, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000078a, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 261 | 0x3c2eac | (unique, 0x48500, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 262 | 0x3c2eb0 | (unique, 0x79a00, 4) = int_rem((unique, 0x100001a8, 4), (const, 0x3, 4)) | (unique, 0x79a00, 4) | (unique, 0x100001a8, 4), (const, 0x3, 4) | inferred |
| 263 | 0x3c2eb8 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 264 | 0x3c2eb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 265 | 0x3c2ebc | *((unique, 0x1000079a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000079a, 8), (const, 0x0, 8) | exact |
| 266 | 0x3c2ebc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 267 | 0x3c2ebc | (unique, 0x1000079a, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000079a, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 268 | 0x3c2ebc | (unique, 0x74100, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 269 | 0x3c2ec0 | (unique, 0xab00, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0xab00, 8) | (unique, 0x79a00, 4) | inferred |
| 270 | 0x3c2ec0 | (unique, 0x10000db6, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000db6, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 271 | 0x3c2ec0 | (unique, 0x100007ba, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100007ba, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 272 | 0x3c2ec0 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x8, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100007ba, 8), (const, 0x8, 8) | inferred |
| 273 | 0x3c2ec0 | (unique, 0xe300, 8) = ptradd((unique, 0x100007c2, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100007c2, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 274 | 0x3c2ec0 | (register, 0x40a8, 8) = cast((unique, 0x10000db6, 8)) | (register, 0x40a8, 8) | (unique, 0x10000db6, 8) | inferred |
| 275 | 0x3c2ec8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 276 | 0x3c2ec8 | (register, 0x4040, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 277 | 0x3c2ecc | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 278 | 0x3c2ed0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x40d8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x40d8, 8) | inferred |
| 279 | 0x3c2ed4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 280 | 0x3c2ed4 | (unique, 0x3b500, 8) = phi((unique, 0x10000c0a, 8), (unique, 0x10000c12, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c0a, 8), (unique, 0x10000c12, 8) | inferred |
| 281 | 0x3c2ed4 | (unique, 0x10000c0a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c0a, 8) | (unique, 0x23700, 8) | inferred |
| 282 | 0x3c2ed4 | (unique, 0x10000c12, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c12, 8) | (register, 0x4040, 8) | inferred |
| 283 | 0x3c2ed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 284 | 0x3c2edc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 285 | 0x3c2edc | if ((unique, 0x31600, 1)) goto (ram, 0x3c2fa4, 1) |  | (ram, 0x3c2fa4, 1), (unique, 0x31600, 1) | inferred |
| 286 | 0x3c2ee0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000370, 8) | exact |
| 287 | 0x3c2ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 288 | 0x3c2ee0 | (unique, 0x10000370, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 289 | 0x3c2ee4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 290 | 0x3c2ee4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c2fa4, 1) |  | (ram, 0x3c2fa4, 1), (unique, 0x31600, 1) | inferred |
| 291 | 0x3c2ee8 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 292 | 0x3c2eec | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x32, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x32, 8) | inferred |
| 293 | 0x3c2ef0 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x100001a8, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x100001a8, 4) | inferred |
| 294 | 0x3c2ef4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 295 | 0x3c2ef4 | (unique, 0x3b500, 8) = phi((unique, 0x10000bfa, 8), (unique, 0x10000c02, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bfa, 8), (unique, 0x10000c02, 8) | inferred |
| 296 | 0x3c2ef4 | (unique, 0x10000bfa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bfa, 8) | (unique, 0x23700, 8) | inferred |
| 297 | 0x3c2ef4 | (unique, 0x10000c02, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c02, 8) | (unique, 0x23700, 8) | inferred |
| 298 | 0x3c2ef8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 299 | 0x3c2efc | branch((ram, 0x3c2f30, 1)) |  | (ram, 0x3c2f30, 1) | inferred |
| 300 | 0x3c2efc | (unique, 0x10000c52, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c52, 8) | (register, 0x4040, 8) | inferred |
| 301 | 0x3c2efc | (unique, 0x10000cf2, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000cf2, 8) | (register, 0x40a8, 8) | inferred |
| 302 | 0x3c2f00 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100005ba, 8) | exact |
| 303 | 0x3c2f00 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 304 | 0x3c2f00 | (unique, 0x100001a0, 2) = phi((unique, 0x4a700, 2), (unique, 0x4a500, 2)) | (unique, 0x100001a0, 2) | (unique, 0x4a700, 2), (unique, 0x4a500, 2) | inferred |
| 305 | 0x3c2f00 | (unique, 0x10000388, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 306 | 0x3c2f00 | (unique, 0x10000390, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 307 | 0x3c2f00 | (unique, 0x100005ba, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x100005ba, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 308 | 0x3c2f00 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000390, 8), (const, 0x8, 8) | inferred |
| 309 | 0x3c2f0c | *((unique, 0x100003a0, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a0, 8), (unique, 0x48400, 8) | exact |
| 310 | 0x3c2f0c | (unique, 0x100003a0, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 311 | 0x3c2f10 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100005ca, 8) | exact |
| 312 | 0x3c2f10 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 313 | 0x3c2f10 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 314 | 0x3c2f10 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 315 | 0x3c2f10 | (unique, 0x100005ca, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 316 | 0x3c2f10 | (unique, 0x48500, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100003b0, 8), (const, 0x8, 8) | inferred |
| 317 | 0x3c2f14 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 318 | 0x3c2f14 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 319 | 0x3c2f18 | *((unique, 0x100005da, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005da, 8), (const, 0x0, 8) | exact |
| 320 | 0x3c2f18 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 321 | 0x3c2f18 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 322 | 0x3c2f18 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 323 | 0x3c2f18 | (unique, 0x100005da, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100005da, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 324 | 0x3c2f18 | (unique, 0x74100, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100003c8, 8), (const, 0x8, 8) | inferred |
| 325 | 0x3c2f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 326 | 0x3c2f1c | (register, 0x4050, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 327 | 0x3c2f20 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 328 | 0x3c2f24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 329 | 0x3c2f28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 330 | 0x3c2f28 | (unique, 0x3b500, 8) = phi((unique, 0x10000baa, 8), (unique, 0x10000bb2, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000baa, 8), (unique, 0x10000bb2, 8) | inferred |
| 331 | 0x3c2f28 | (unique, 0x10000baa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000baa, 8) | (unique, 0x23700, 8) | inferred |
| 332 | 0x3c2f28 | (unique, 0x10000bb2, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000bb2, 8) | (register, 0x4050, 8) | inferred |
| 333 | 0x3c2f2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 334 | 0x3c2f2c | (unique, 0x10000c62, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c62, 8) | (register, 0x4040, 8) | inferred |
| 335 | 0x3c2f2c | (unique, 0x10000d02, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000d02, 8) | (register, 0x4000, 8) | inferred |
| 336 | 0x3c2f30 | (unique, 0x10000c6a, 8) = phi((unique, 0x10000c52, 8), (unique, 0x10000c5a, 8), (unique, 0x10000c62, 8)) | (unique, 0x10000c6a, 8) | (unique, 0x10000c52, 8), (unique, 0x10000c5a, 8), (unique, 0x10000c... | inferred |
| 337 | 0x3c2f30 | (register, 0x40a8, 8) = phi((unique, 0x10000cf2, 8), (unique, 0x10000cfa, 8), (unique, 0x10000d02, 8)) | (register, 0x40a8, 8) | (unique, 0x10000cf2, 8), (unique, 0x10000cfa, 8), (unique, 0x10000d... | inferred |
| 338 | 0x3c2f30 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 339 | 0x3c2f30 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 340 | 0x3c2f30 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 341 | 0x3c2f30 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 342 | 0x3c2f30 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 343 | 0x3c2f30 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 344 | 0x3c2f30 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 345 | 0x3c2f30 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 346 | 0x3c2f30 | (register, 0x40b0, 2) = phi((unique, 0x4a500, 2), (register, 0x40b0, 2), (unique, 0x100001a0, 2)) | (register, 0x40b0, 2) | (unique, 0x4a500, 2), (register, 0x40b0, 2), (unique, 0x100001a0, 2) | inferred |
| 347 | 0x3c2f30 | (register, 0x4040, 8) = copy((unique, 0x10000c6a, 8)) | (register, 0x4040, 8) | (unique, 0x10000c6a, 8) | inferred |
| 348 | 0x3c2f34 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 349 | 0x3c2f34 | if ((unique, 0x31600, 1)) goto (ram, 0x3c2fa4, 1) |  | (ram, 0x3c2fa4, 1), (unique, 0x31600, 1) | inferred |
| 350 | 0x3c2f38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x3c2f38 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 352 | 0x3c2f3c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 353 | 0x3c2f3c | if ((unique, 0x31500, 1)) goto (ram, 0x3c2fa4, 1) |  | (ram, 0x3c2fa4, 1), (unique, 0x31500, 1) | inferred |
| 354 | 0x3c2f40 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 355 | 0x3c2f40 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x34, 8) | inferred |
| 356 | 0x3c2f44 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000400, 8) | exact |
| 357 | 0x3c2f44 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 358 | 0x3c2f44 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 359 | 0x3c2f44 | (unique, 0x10000400, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 360 | 0x3c2f44 | (unique, 0x10000408, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000408, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 361 | 0x3c2f44 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000408, 8), (const, 0x8, 8) | inferred |
| 362 | 0x3c2f48 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 363 | 0x3c2f48 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 364 | 0x3c2f54 | *((unique, 0x10000420, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000420, 8), (unique, 0x48400, 8) | exact |
| 365 | 0x3c2f54 | (unique, 0x10000420, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 366 | 0x3c2f58 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000430, 8) | exact |
| 367 | 0x3c2f58 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 368 | 0x3c2f58 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 369 | 0x3c2f58 | (unique, 0x10000430, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 370 | 0x3c2f58 | (unique, 0x10000438, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000438, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 371 | 0x3c2f58 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000438, 8), (const, 0x8, 8) | inferred |
| 372 | 0x3c2f64 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 373 | 0x3c2f64 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 374 | 0x3c2f68 | *((unique, 0x10000450, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000450, 8), (const, 0x0, 8) | exact |
| 375 | 0x3c2f68 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 376 | 0x3c2f68 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 377 | 0x3c2f68 | (unique, 0x10000450, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 378 | 0x3c2f68 | (unique, 0x10000458, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000458, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 379 | 0x3c2f68 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000458, 8), (const, 0x8, 8) | inferred |
| 380 | 0x3c2f6c | (register, 0x4000, 8) = (ram, 0x3c333c, 8)((register, 0x40a8, 8), (register, 0x4040, 8), (register, 0x40b0, 2), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x3c333c, 8), (register, 0x40a8, 8), (register, 0x4040, 8), (... | inferred |
| 381 | 0x3c2f6c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x294, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x294, 4) | inferred |
| 382 | 0x3c2f6c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x294, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x294, 4) | inferred |
| 383 | 0x3c2f6c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x294, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x294, 4) | inferred |
| 384 | 0x3c2f6c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x294, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x294, 4) | inferred |
| 385 | 0x3c2f6c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x294, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x294, 4) | inferred |
| 386 | 0x3c2f6c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x294, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x294, 4) | inferred |
| 387 | 0x3c2f6c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x294, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x294, 4) | inferred |
| 388 | 0x3c2f6c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x294, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x294, 4) | inferred |
| 389 | 0x3c2f70 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 390 | 0x3c2f74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x3c2f74 | if ((unique, 0x31600, 1)) goto (ram, 0x3c2f30, 1) |  | (ram, 0x3c2f30, 1), (unique, 0x31600, 1) | inferred |
| 392 | 0x3c2f74 | (unique, 0x10000c5a, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c5a, 8) | (register, 0x4040, 8) | inferred |
| 393 | 0x3c2f74 | (unique, 0x10000cfa, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000cfa, 8) | (register, 0x40a8, 8) | inferred |
| 394 | 0x3c2f7c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 395 | 0x3c2f7c | (register, 0x4040, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 396 | 0x3c2f80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 397 | 0x3c2f80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 398 | 0x3c2f84 | (register, 0x108, 1) = int_notequal((unique, 0x4a700, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a700, 2), (unique, 0x4a500, 2) | inferred |
| 399 | 0x3c2f88 | if ((register, 0x108, 1)) goto (ram, 0x3c2f00, 1) |  | (ram, 0x3c2f00, 1), (register, 0x108, 1) | inferred |
| 400 | 0x3c2f8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 401 | 0x3c2f8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 402 | 0x3c2f90 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x32, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x32, 8) | inferred |
| 403 | 0x3c2f94 | (register, 0x108, 1) = int_notequal((unique, 0x4a700, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a700, 2), (unique, 0x4a500, 2) | inferred |
| 404 | 0x3c2f98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 405 | 0x3c2f98 | (unique, 0x3b500, 8) = phi((unique, 0x10000b9a, 8), (unique, 0x10000ba2, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b9a, 8), (unique, 0x10000ba2, 8) | inferred |
| 406 | 0x3c2f98 | (unique, 0x10000b9a, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000b9a, 8) | (register, 0x4040, 8) | inferred |
| 407 | 0x3c2f98 | (unique, 0x10000ba2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ba2, 8) | (unique, 0x23700, 8) | inferred |
| 408 | 0x3c2f9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 409 | 0x3c2fa0 | branch((ram, 0x3c2f00, 1)) |  | (ram, 0x3c2f00, 1) | inferred |
| 410 | 0x3c2fa4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 411 | 0x3c2fa4 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 412 | 0x3c2fa4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 413 | 0x3c2fa4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 414 | 0x3c2fa4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 415 | 0x3c2fa4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 416 | 0x3c2fa4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 417 | 0x3c2fa4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 418 | 0x3c2fa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000dbe, 8) | exact |
| 419 | 0x3c2fa8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 420 | 0x3c2fa8 | (unique, 0x100007da, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007da, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 421 | 0x3c2fa8 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 422 | 0x3c2fa8 | (unique, 0x10000dbe, 8) = cast((unique, 0x100007da, 8)) | (unique, 0x10000dbe, 8) | (unique, 0x100007da, 8) | inferred |
| 423 | 0x3c2fac | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 424 | 0x3c2fac | if ((unique, 0x31500, 1)) goto (ram, 0x3c2fe4, 1) |  | (ram, 0x3c2fe4, 1), (unique, 0x31500, 1) | inferred |
| 425 | 0x3c2fb0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 426 | 0x3c2fb8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 427 | 0x3c2fb8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 428 | 0x3c2fb8 | (unique, 0x100007fa, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100007fa, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 429 | 0x3c2fb8 | (unique, 0x10000802, 8) = ptrsub((unique, 0x100007fa, 8), (const, 0x8, 8)) | (unique, 0x10000802, 8) | (unique, 0x100007fa, 8), (const, 0x8, 8) | inferred |
| 430 | 0x3c2fb8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000802, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000802, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 431 | 0x3c2fbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 432 | 0x3c2fbc | (unique, 0x10000ae2, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000ae2, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 433 | 0x3c2fbc | (unique, 0x10000aea, 8) = ptrsub((unique, 0x10000ae2, 8), (const, 0x0, 8)) | (unique, 0x10000aea, 8) | (unique, 0x10000ae2, 8), (const, 0x0, 8) | inferred |
| 434 | 0x3c2fbc | (unique, 0x10000dce, 8) = (unique, 0x10000dc6, 8) + (const, 0x4, 8) | (unique, 0x10000dce, 8) | (unique, 0x10000dc6, 8), (const, 0x4, 8) | exact |
| 435 | 0x3c2fbc | (unique, 0x10000dc6, 8) = cast((unique, 0x10000aea, 8)) | (unique, 0x10000dc6, 8) | (unique, 0x10000aea, 8) | inferred |
| 436 | 0x3c2fbc | (unique, 0xc000, 8) = cast((unique, 0x10000dce, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dce, 8) | inferred |
| 437 | 0x3c2fc0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 438 | 0x3c2fc0 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2fd8, 1) |  | (ram, 0x3c2fd8, 1), (unique, 0x31500, 1) | inferred |
| 439 | 0x3c2fc8 | (unique, 0x10000dd6, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000dd6, 8) | (const, 0x1b1, 4), (unique, 0x10000afa, 8) | exact |
| 440 | 0x3c2fc8 | (unique, 0x10000afa, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000afa, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 441 | 0x3c2fc8 | (register, 0x4060, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4060, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 442 | 0x3c2fc8 | (register, 0x4068, 8) = cast((unique, 0x10000dd6, 8)) | (register, 0x4068, 8) | (unique, 0x10000dd6, 8) | inferred |
| 443 | 0x3c2fcc | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 444 | 0x3c2fcc | if ((unique, 0x31600, 1)) goto (ram, 0x3c2fd8, 1) |  | (ram, 0x3c2fd8, 1), (unique, 0x31600, 1) | inferred |
| 445 | 0x3c2fd0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 446 | 0x3c2fd0 | (unique, 0x10000b12, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000b12, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 447 | 0x3c2fd0 | (register, 0x4058, 8) = ptrsub((unique, 0x10000b12, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (unique, 0x10000b12, 8), (const, 0x8, 8) | inferred |
| 448 | 0x3c2fd4 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 449 | 0x3c2fd4 | if ((unique, 0x31400, 1)) goto (ram, 0x3c2ff4, 1) |  | (ram, 0x3c2ff4, 1), (unique, 0x31400, 1) | inferred |
| 450 | 0x3c2fd8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 451 | 0x3c2fdc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 452 | 0x3c2fe0 | if ((register, 0x105, 1)) goto (ram, 0x3c2fb8, 1) |  | (ram, 0x3c2fb8, 1), (register, 0x105, 1) | inferred |
| 453 | 0x3c2fe8 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 454 | 0x3c2ff0 | branch((ram, 0x3c308c, 1)) |  | (ram, 0x3c308c, 1) | inferred |
| 455 | 0x3c2ff0 | (unique, 0x10000c92, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000c92, 8) | (register, 0x4058, 8) | inferred |
| 456 | 0x3c2ff0 | (unique, 0x10000d22, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000d22, 8) | (register, 0x40d8, 8) | inferred |
| 457 | 0x3c2ff4 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x40d8, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x40d8, 8) | inferred |
| 458 | 0x3c2ff8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 459 | 0x3c2ff8 | (unique, 0x3b500, 8) = phi((unique, 0x10000bba, 8), (unique, 0x10000bc2, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bba, 8), (unique, 0x10000bc2, 8) | inferred |
| 460 | 0x3c2ff8 | (unique, 0x10000bba, 8) = copy((unique, 0x10000dde, 8)) | (unique, 0x10000bba, 8) | (unique, 0x10000dde, 8) | inferred |
| 461 | 0x3c2ff8 | (unique, 0x10000bc2, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000bc2, 8) | (register, 0x4060, 8) | inferred |
| 462 | 0x3c2ff8 | (unique, 0x10000dde, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000dde, 8) | (register, 0x4058, 8) | inferred |
| 463 | 0x3c2ffc | (unique, 0x10000de6, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000de6, 8) | (const, 0x1b1, 4), (unique, 0x10000b22, 8) | exact |
| 464 | 0x3c2ffc | (unique, 0x10000b22, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b22, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 465 | 0x3c2ffc | (register, 0x4040, 8) = cast((unique, 0x10000de6, 8)) | (register, 0x4040, 8) | (unique, 0x10000de6, 8) | inferred |
| 466 | 0x3c3000 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 467 | 0x3c3000 | if ((unique, 0x31600, 1)) goto (ram, 0x3c2fe4, 1) |  | (ram, 0x3c2fe4, 1), (unique, 0x31600, 1) | inferred |
| 468 | 0x3c3000 | (unique, 0x10000c42, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c42, 8) | (register, 0x4040, 8) | inferred |
| 469 | 0x3c300c | (unique, 0x10000c4a, 8) = phi((unique, 0x10000c3a, 8), (unique, 0x10000c42, 8)) | (unique, 0x10000c4a, 8) | (unique, 0x10000c3a, 8), (unique, 0x10000c42, 8) | inferred |
| 470 | 0x3c300c | (register, 0x40d8, 8) = phi((unique, 0x10000d62, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x10000d62, 8), (register, 0x40d8, 8) | inferred |
| 471 | 0x3c300c | (register, 0x4040, 8) = copy((unique, 0x10000c4a, 8)) | (register, 0x4040, 8) | (unique, 0x10000c4a, 8) | inferred |
| 472 | 0x3c3014 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 473 | 0x3c3014 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 474 | 0x3c3014 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 475 | 0x3c3018 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 476 | 0x3c3018 | if ((unique, 0x31500, 1)) goto (ram, 0x3c308c, 1) |  | (ram, 0x3c308c, 1), (unique, 0x31500, 1) | inferred |
| 477 | 0x3c3018 | (unique, 0x10000cb2, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000cb2, 8) | (register, 0x40d8, 8) | inferred |
| 478 | 0x3c3018 | (unique, 0x10000d42, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000d42, 8) | (register, 0x4040, 8) | inferred |
| 479 | 0x3c301c | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 480 | 0x3c3020 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 481 | 0x3c3020 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 482 | 0x3c3020 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0x100004b8, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 483 | 0x3c3020 | (unique, 0x1000061a, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff9, 8) | (unique, 0x1000061a, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8) | exact |
| 484 | 0x3c3020 | (unique, 0xe300, 8) = ptradd((unique, 0x100004b8, 8), (unique, 0x1000061a, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004b8, 8), (unique, 0x1000061a, 8), (const, 0x8, 8) | inferred |
| 485 | 0x3c3024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 486 | 0x3c3024 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 487 | 0x3c3028 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 488 | 0x3c3028 | if ((unique, 0x31500, 1)) goto (ram, 0x3c3048, 1) |  | (ram, 0x3c3048, 1), (unique, 0x31500, 1) | inferred |
| 489 | 0x3c3030 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 490 | 0x3c3030 | (register, 0x4060, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 491 | 0x3c3034 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x40d8, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x40d8, 8) | inferred |
| 492 | 0x3c3038 | if ((register, 0x108, 1)) goto (ram, 0x3c3048, 1) |  | (ram, 0x3c3048, 1), (register, 0x108, 1) | inferred |
| 493 | 0x3c303c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 494 | 0x3c303c | (register, 0x4050, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 495 | 0x3c3040 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (register, 0x40d8, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x40d8, 8) | inferred |
| 496 | 0x3c3044 | if ((register, 0x108, 1)) goto (ram, 0x3c305c, 1) |  | (ram, 0x3c305c, 1), (register, 0x108, 1) | inferred |
| 497 | 0x3c3048 | (register, 0x4050, 8) = (register, 0x4048, 8) - (const, 0x6, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x6, 8) | exact |
| 498 | 0x3c304c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 499 | 0x3c3050 | (register, 0x105, 1) = int_lessequal((register, 0x4040, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 133 | **Edges:** 217

```mermaid
flowchart TD
    BB0["Block 0\n0x3c2c80\n0x3c2cd4"]
    BB1["Block 1\n0x3c2cd4\n0x3c2cd4"]
    BB2["Block 2\n0x3c2d14\n0x3c2d18"]
    BB3["Block 3\n0x3c2cdc\n0x3c2cdc"]
    BB4["Block 4\n0x3c2d1c\n0x3c2d28"]
    BB5["Block 5\n0x3c2d2c\n0x3c2d3c"]
    BB6["Block 6\n0x3c2d40\n0x3c2d44"]
    BB7["Block 7\n0x3c2d48\n0x3c2d4c"]
    BB8["Block 8\n0x3c2d50\n0x3c2d50"]
    BB9["Block 9\n0x3c2d54\n0x3c2d5c"]
    BB10["Block 10\n0x3c2ce0\n0x3c2d10"]
    BB11["Block 11\n0x3c2d64\n0x3c2d70"]
    BB12["Block 12\n0x3c32dc\n0x3c32e4"]
    BB13["Block 13\n0x3c32e8\n0x3c32f4"]
    BB14["Block 14\n0x3c32f8\n0x3c3304"]
    BB15["Block 15\n0x3c3308\n0x3c3314"]
    BB16["Block 16\n0x3c3318\n0x3c3338"]
    BB17["Block 17\n0x3c2d74\n0x3c2d88"]
    BB18["Block 18\n0x3c2d8c\n0x3c2db0"]
    BB19["Block 19\n0x3c2db0\n0x3c2db0"]
    BB20["Block 20\n0x3c2db0\n0x3c2db8"]
    BB21["Block 21\n0x3c2dec\n0x3c2df0"]
    BB22["Block 22\n0x3c2dbc\n0x3c2dc4"]
    BB23["Block 23\n0x3c2dc8\n0x3c2dd4"]
    BB24["Block 24\n0x3c2dd4\n0x3c2dd4"]
    BB25["Block 25\n0x3c2dd4\n0x3c2de0"]
    BB26["Block 26\n0x3c2de0\n0x3c2de0"]
    BB27["Block 27\n0x3c2de0\n0x3c2de8"]
    BB28["Block 28\n0x3c2e10\n0x3c2e14"]
    BB29["Block 29\n0x3c2e18\n0x3c2e20"]
    BB30["Block 30\n0x3c2e24\n0x3c2e44"]
    BB31["Block 31\n0x3c2e48\n0x3c2e58"]
    BB32["Block 32\n0x3c2e5c\n0x3c2e68"]
    BB33["Block 33\n0x3c2e68\n0x3c2e68"]
    BB34["Block 34\n0x3c2e68\n0x3c2e70"]
    BB35["Block 35\n0x3c2df4\n0x3c2e08"]
    BB36["Block 36\n0x3c2e08\n0x3c2e08"]
    BB37["Block 37\n0x3c2e08\n0x3c2e0c"]
    BB38["Block 38\n0x3c2e80\n0x3c2e84"]
    BB39["Block 39\n0x3c2e84\n0x3c2e8c"]
    BB40["Block 40\n0x3c2e8c\n0x3c2e94"]
    BB41["Block 41\n0x3c2e98\n0x3c2ed4"]
    BB42["Block 42\n0x3c2ed4\n0x3c2ed4"]
    BB43["Block 43\n0x3c2ed4\n0x3c2edc"]
    BB44["Block 44\n0x3c2ee0\n0x3c2ee4"]
    BB45["Block 45\n0x3c2ee8\n0x3c2ef4"]
    BB46["Block 46\n0x3c2ef4\n0x3c2ef4"]
    BB47["Block 47\n0x3c2ef4\n0x3c2efc"]
    BB48["Block 48\n0x3c2f30\n0x3c2f34"]
    BB49["Block 49\n0x3c2f38\n0x3c2f3c"]
    BB50["Block 50\n0x3c2f40\n0x3c2f74"]
    BB51["Block 51\n0x3c2f78\n0x3c2f88"]
    BB52["Block 52\n0x3c2f8c\n0x3c2f98"]
    BB53["Block 53\n0x3c2f98\n0x3c2f98"]
    BB54["Block 54\n0x3c2f98\n0x3c2fa0"]
    BB55["Block 55\n0x3c2f00\n0x3c2f28"]
    BB56["Block 56\n0x3c2f28\n0x3c2f28"]
    BB57["Block 57\n0x3c2f28\n0x3c2f2c"]
    BB58["Block 58\n0x3c2fa4\n0x3c2fac"]
    BB59["Block 59\n0x3c2fb0\n0x3c2fb4"]
    BB60["Block 60\n0x3c2fb8\n0x3c2fc0"]
    BB61["Block 61\n0x3c2fc4\n0x3c2fcc"]
    BB62["Block 62\n0x3c2fd0\n0x3c2fd4"]
    BB63["Block 63\n0x3c2ff4\n0x3c2ff8"]
    BB64["Block 64\n0x3c2ff8\n0x3c2ff8"]
    BB65["Block 65\n0x3c2ff8\n0x3c3000"]
    BB66["Block 66\n0x3c300c\n0x3c3018"]
    BB67["Block 67\n0x3c301c\n0x3c301c"]
    BB68["Block 68\n0x3c3020\n0x3c3028"]
    BB69["Block 69\n0x3c302c\n0x3c3038"]
    BB70["Block 70\n0x3c303c\n0x3c3044"]
    BB71["Block 71\n0x3c305c\n0x3c3060"]
    BB72["Block 72\n0x3c3060\n0x3c3060"]
    BB73["Block 73\n0x3c3060\n0x3c3068"]
    BB74["Block 74\n0x3c3048\n0x3c3054"]
    BB75["Block 75\n0x3c2fd8\n0x3c2fe0"]
    BB76["Block 76\n0x3c2fe4\n0x3c2ff0"]
    BB77["Block 77\n0x3c308c\n0x3c3094"]
    BB78["Block 78\n0x3c3098\n0x3c30ac"]
    BB79["Block 79\n0x3c30ac\n0x3c30ac"]
    BB80["Block 80\n0x3c30ac\n0x3c30b4"]
    BB81["Block 81\n0x3c30b8\n0x3c30c0"]
    BB82["Block 82\n0x3c30c4\n0x3c30dc"]
    BB83["Block 83\n0x3c31f0\n0x3c31f4"]
    BB84["Block 84\n0x3c30e0\n0x3c30e4"]
    BB85["Block 85\n0x3c30e8\n0x3c30fc"]
    BB86["Block 86\n0x3c3100\n0x3c3104"]
    BB87["Block 87\n0x3c3108\n0x3c310c"]
    BB88["Block 88\n0x3c3110\n0x3c3114"]
    BB89["Block 89\n0x3c3118\n0x3c311c"]
    BB90["Block 90\n0x3c3120\n0x3c3120"]
    BB91["Block 91\n0x3c3124\n0x3c312c"]
    BB92["Block 92\n0x3c3130\n0x3c3140"]
    BB93["Block 93\n0x3c31f8\n0x3c31fc"]
    BB94["Block 94\n0x3c3144\n0x3c3148"]
    BB95["Block 95\n0x3c314c\n0x3c3160"]
    BB96["Block 96\n0x3c3164\n0x3c3168"]
    BB97["Block 97\n0x3c316c\n0x3c3170"]
    BB98["Block 98\n0x3c3174\n0x3c3178"]
    BB99["Block 99\n0x3c317c\n0x3c3180"]
    BB100["Block 100\n0x3c3184\n0x3c3184"]
    BB101["Block 101\n0x3c3188\n0x3c3190"]
    BB102["Block 102\n0x3c3194\n0x3c31a0"]
    BB103["Block 103\n0x3c31a4\n0x3c31b8"]
    BB104["Block 104\n0x3c31bc\n0x3c31c0"]
    BB105["Block 105\n0x3c31c4\n0x3c31c8"]
    BB106["Block 106\n0x3c31cc\n0x3c31d0"]
    BB107["Block 107\n0x3c31d4\n0x3c31d8"]
    BB108["Block 108\n0x3c31dc\n0x3c31dc"]
    BB109["Block 109\n0x3c31e0\n0x3c31e8"]
    BB110["Block 110\n0x3c3200\n0x3c3214"]
    BB111["Block 111\n0x3c326c\n0x3c326c"]
    BB112["Block 112\n0x3c3218\n0x3c321c"]
    BB113["Block 113\n0x3c3220\n0x3c3234"]
    BB114["Block 114\n0x3c3238\n0x3c323c"]
    BB115["Block 115\n0x3c3240\n0x3c3244"]
    BB116["Block 116\n0x3c3248\n0x3c324c"]
    BB117["Block 117\n0x3c3250\n0x3c3254"]
    BB118["Block 118\n0x3c3258\n0x3c3258"]
    BB119["Block 119\n0x3c325c\n0x3c3264"]
    BB120["Block 120\n0x3c3270\n0x3c3278"]
    BB121["Block 121\n0x3c327c\n0x3c3284"]
    BB122["Block 122\n0x3c3288\n0x3c3288"]
    BB123["Block 123\n0x3c328c\n0x3c3298"]
    BB124["Block 124\n0x3c329c\n0x3c329c"]
    BB125["Block 125\n0x3c32a0\n0x3c32a8"]
    BB126["Block 126\n0x3c32ac\n0x3c32b8"]
    BB127["Block 127\n0x3c32bc\n0x3c32c4"]
    BB128["Block 128\n0x3c3070\n0x3c3074"]
    BB129["Block 129\n0x3c3074\n0x3c3074"]
    BB130["Block 130\n0x3c3074\n0x3c3080"]
    BB131["Block 131\n0x3c32c8\n0x3c32d4"]
    BB132["Block 132\n0x3c3084\n0x3c32d8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"fallthrough"| BB1
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB38
    BB22 -->|"branch false"| BB38
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB28
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB28
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB18
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB58
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB58
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB58
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB58
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB48
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB48
    BB58 -->|"branch false"| BB76
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB75
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB75
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB75
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB76
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB77
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB74
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB74
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB74
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB66
    BB73 -->|"branch true"| BB77
    BB74 -->|"branch false"| BB68
    BB74 -->|"branch true"| BB77
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB60
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB121
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB121
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB93
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB90
    BB87 -->|"branch false"| BB91
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB91
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB85
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB110
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB100
    BB97 -->|"branch false"| BB101
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB101
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB95
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB108
    BB105 -->|"branch false"| BB109
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB109
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB110
    BB109 -->|"branch true"| BB103
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB120
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB118
    BB115 -->|"branch false"| BB119
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB119
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB120
    BB119 -->|"branch true"| BB113
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB122
    BB121 -->|"branch true"| BB78
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB12
    BB123 -->|"branch false"| BB77
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB131
    BB125 -->|"branch true"| BB126
    BB126 -->|"branch false"| BB131
    BB126 -->|"branch true"| BB127
    BB127 -->|"branch false"| BB131
    BB127 -->|"branch true"| BB128
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB130
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"fallthrough"| BB77
    BB131 -->|"branch false"| BB132
    BB131 -->|"branch true"| BB125
    BB132 -->|"fallthrough"| BB77
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c2c80 | 0x3c2cd4 | 0 | 1 |
| 1 | 0x3c2cd4 | 0x3c2cd4 | 2 | 2 |
| 2 | 0x3c2d14 | 0x3c2d18 | 1 | 2 |
| 3 | 0x3c2cdc | 0x3c2cdc | 1 | 1 |
| 4 | 0x3c2d1c | 0x3c2d28 | 1 | 1 |
| 5 | 0x3c2d2c | 0x3c2d3c | 2 | 2 |
| 6 | 0x3c2d40 | 0x3c2d44 | 1 | 2 |
| 7 | 0x3c2d48 | 0x3c2d4c | 1 | 2 |
| 8 | 0x3c2d50 | 0x3c2d50 | 2 | 1 |
| 9 | 0x3c2d54 | 0x3c2d5c | 3 | 2 |
| 10 | 0x3c2ce0 | 0x3c2d10 | 2 | 1 |
| 11 | 0x3c2d64 | 0x3c2d70 | 1 | 1 |
| 12 | 0x3c32dc | 0x3c32e4 | 2 | 2 |
| 13 | 0x3c32e8 | 0x3c32f4 | 1 | 2 |
| 14 | 0x3c32f8 | 0x3c3304 | 1 | 2 |
| 15 | 0x3c3308 | 0x3c3314 | 1 | 2 |
| 16 | 0x3c3318 | 0x3c3338 | 1 | 0 |
| 17 | 0x3c2d74 | 0x3c2d88 | 4 | 1 |
| 18 | 0x3c2d8c | 0x3c2db0 | 2 | 2 |
| 19 | 0x3c2db0 | 0x3c2db0 | 1 | 1 |
| 20 | 0x3c2db0 | 0x3c2db8 | 2 | 2 |
| 21 | 0x3c2dec | 0x3c2df0 | 1 | 1 |
| 22 | 0x3c2dbc | 0x3c2dc4 | 1 | 2 |
| 23 | 0x3c2dc8 | 0x3c2dd4 | 1 | 2 |
| 24 | 0x3c2dd4 | 0x3c2dd4 | 1 | 1 |
| 25 | 0x3c2dd4 | 0x3c2de0 | 2 | 2 |
| 26 | 0x3c2de0 | 0x3c2de0 | 1 | 1 |
| 27 | 0x3c2de0 | 0x3c2de8 | 2 | 1 |
| 28 | 0x3c2e10 | 0x3c2e14 | 3 | 2 |
| 29 | 0x3c2e18 | 0x3c2e20 | 1 | 2 |
| 30 | 0x3c2e24 | 0x3c2e44 | 1 | 2 |
| 31 | 0x3c2e48 | 0x3c2e58 | 1 | 2 |
| 32 | 0x3c2e5c | 0x3c2e68 | 1 | 2 |
| 33 | 0x3c2e68 | 0x3c2e68 | 1 | 1 |
| 34 | 0x3c2e68 | 0x3c2e70 | 2 | 1 |
| 35 | 0x3c2df4 | 0x3c2e08 | 2 | 2 |
| 36 | 0x3c2e08 | 0x3c2e08 | 1 | 1 |
| 37 | 0x3c2e08 | 0x3c2e0c | 2 | 1 |
| 38 | 0x3c2e80 | 0x3c2e84 | 4 | 2 |
| 39 | 0x3c2e84 | 0x3c2e8c | 1 | 1 |
| 40 | 0x3c2e8c | 0x3c2e94 | 2 | 2 |
| 41 | 0x3c2e98 | 0x3c2ed4 | 1 | 2 |
| 42 | 0x3c2ed4 | 0x3c2ed4 | 1 | 1 |
| 43 | 0x3c2ed4 | 0x3c2edc | 2 | 2 |
| 44 | 0x3c2ee0 | 0x3c2ee4 | 1 | 2 |
| 45 | 0x3c2ee8 | 0x3c2ef4 | 1 | 2 |
| 46 | 0x3c2ef4 | 0x3c2ef4 | 1 | 1 |
| 47 | 0x3c2ef4 | 0x3c2efc | 2 | 1 |
| 48 | 0x3c2f30 | 0x3c2f34 | 3 | 2 |
| 49 | 0x3c2f38 | 0x3c2f3c | 1 | 2 |
| 50 | 0x3c2f40 | 0x3c2f74 | 1 | 2 |
| 51 | 0x3c2f78 | 0x3c2f88 | 1 | 2 |
| 52 | 0x3c2f8c | 0x3c2f98 | 1 | 2 |
| 53 | 0x3c2f98 | 0x3c2f98 | 1 | 1 |
| 54 | 0x3c2f98 | 0x3c2fa0 | 2 | 1 |
| 55 | 0x3c2f00 | 0x3c2f28 | 2 | 2 |
| 56 | 0x3c2f28 | 0x3c2f28 | 1 | 1 |
| 57 | 0x3c2f28 | 0x3c2f2c | 2 | 1 |
| 58 | 0x3c2fa4 | 0x3c2fac | 4 | 2 |
| 59 | 0x3c2fb0 | 0x3c2fb4 | 1 | 1 |
| 60 | 0x3c2fb8 | 0x3c2fc0 | 2 | 2 |
| 61 | 0x3c2fc4 | 0x3c2fcc | 1 | 2 |
| 62 | 0x3c2fd0 | 0x3c2fd4 | 1 | 2 |
| 63 | 0x3c2ff4 | 0x3c2ff8 | 1 | 2 |
| 64 | 0x3c2ff8 | 0x3c2ff8 | 1 | 1 |
| 65 | 0x3c2ff8 | 0x3c3000 | 2 | 2 |
| 66 | 0x3c300c | 0x3c3018 | 2 | 2 |
| 67 | 0x3c301c | 0x3c301c | 1 | 1 |
| 68 | 0x3c3020 | 0x3c3028 | 2 | 2 |
| 69 | 0x3c302c | 0x3c3038 | 1 | 2 |
| 70 | 0x3c303c | 0x3c3044 | 1 | 2 |
| 71 | 0x3c305c | 0x3c3060 | 1 | 2 |
| 72 | 0x3c3060 | 0x3c3060 | 1 | 1 |
| 73 | 0x3c3060 | 0x3c3068 | 2 | 2 |
| 74 | 0x3c3048 | 0x3c3054 | 3 | 2 |
| 75 | 0x3c2fd8 | 0x3c2fe0 | 3 | 2 |
| 76 | 0x3c2fe4 | 0x3c2ff0 | 3 | 1 |
| 77 | 0x3c308c | 0x3c3094 | 7 | 1 |
| 78 | 0x3c3098 | 0x3c30ac | 2 | 2 |
| 79 | 0x3c30ac | 0x3c30ac | 1 | 1 |
| 80 | 0x3c30ac | 0x3c30b4 | 2 | 2 |
| 81 | 0x3c30b8 | 0x3c30c0 | 1 | 2 |
| 82 | 0x3c30c4 | 0x3c30dc | 1 | 2 |
| 83 | 0x3c31f0 | 0x3c31f4 | 1 | 1 |
| 84 | 0x3c30e0 | 0x3c30e4 | 1 | 1 |
| 85 | 0x3c30e8 | 0x3c30fc | 2 | 2 |
| 86 | 0x3c3100 | 0x3c3104 | 1 | 2 |
| 87 | 0x3c3108 | 0x3c310c | 2 | 2 |
| 88 | 0x3c3110 | 0x3c3114 | 1 | 2 |
| 89 | 0x3c3118 | 0x3c311c | 1 | 2 |
| 90 | 0x3c3120 | 0x3c3120 | 2 | 1 |
| 91 | 0x3c3124 | 0x3c312c | 4 | 2 |
| 92 | 0x3c3130 | 0x3c3140 | 1 | 2 |
| 93 | 0x3c31f8 | 0x3c31fc | 2 | 1 |
| 94 | 0x3c3144 | 0x3c3148 | 1 | 1 |
| 95 | 0x3c314c | 0x3c3160 | 2 | 2 |
| 96 | 0x3c3164 | 0x3c3168 | 1 | 2 |
| 97 | 0x3c316c | 0x3c3170 | 2 | 2 |
| 98 | 0x3c3174 | 0x3c3178 | 1 | 2 |
| 99 | 0x3c317c | 0x3c3180 | 1 | 2 |
| 100 | 0x3c3184 | 0x3c3184 | 2 | 1 |
| 101 | 0x3c3188 | 0x3c3190 | 4 | 2 |
| 102 | 0x3c3194 | 0x3c31a0 | 1 | 1 |
| 103 | 0x3c31a4 | 0x3c31b8 | 2 | 2 |
| 104 | 0x3c31bc | 0x3c31c0 | 1 | 2 |
| 105 | 0x3c31c4 | 0x3c31c8 | 2 | 2 |
| 106 | 0x3c31cc | 0x3c31d0 | 1 | 2 |
| 107 | 0x3c31d4 | 0x3c31d8 | 1 | 2 |
| 108 | 0x3c31dc | 0x3c31dc | 2 | 1 |
| 109 | 0x3c31e0 | 0x3c31e8 | 4 | 2 |
| 110 | 0x3c3200 | 0x3c3214 | 2 | 2 |
| 111 | 0x3c326c | 0x3c326c | 1 | 1 |
| 112 | 0x3c3218 | 0x3c321c | 1 | 1 |
| 113 | 0x3c3220 | 0x3c3234 | 2 | 2 |
| 114 | 0x3c3238 | 0x3c323c | 1 | 2 |
| 115 | 0x3c3240 | 0x3c3244 | 2 | 2 |
| 116 | 0x3c3248 | 0x3c324c | 1 | 2 |
| 117 | 0x3c3250 | 0x3c3254 | 1 | 2 |
| 118 | 0x3c3258 | 0x3c3258 | 2 | 1 |
| 119 | 0x3c325c | 0x3c3264 | 4 | 2 |
| 120 | 0x3c3270 | 0x3c3278 | 2 | 1 |
| 121 | 0x3c327c | 0x3c3284 | 3 | 2 |
| 122 | 0x3c3288 | 0x3c3288 | 1 | 2 |
| 123 | 0x3c328c | 0x3c3298 | 1 | 2 |
| 124 | 0x3c329c | 0x3c329c | 1 | 1 |
| 125 | 0x3c32a0 | 0x3c32a8 | 2 | 2 |
| 126 | 0x3c32ac | 0x3c32b8 | 1 | 2 |
| 127 | 0x3c32bc | 0x3c32c4 | 1 | 2 |
| 128 | 0x3c3070 | 0x3c3074 | 1 | 2 |
| 129 | 0x3c3074 | 0x3c3074 | 1 | 1 |
| 130 | 0x3c3074 | 0x3c3080 | 2 | 1 |
| 131 | 0x3c32c8 | 0x3c32d4 | 3 | 2 |
| 132 | 0x3c3084 | 0x3c32d8 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 113 | **Edges:** 184

```mermaid
flowchart TD
    BB0["Block 0\n0x3c2c80\n0x3c2cd7"]
    BB1["Block 1\n0x3c2cd8\n0x3c2cdb"]
    BB2["Block 2\n0x3c2cdc\n0x3c2cdf"]
    BB3["Block 3\n0x3c2ce0\n0x3c2d13"]
    BB4["Block 4\n0x3c2d14\n0x3c2d1b"]
    BB5["Block 5\n0x3c2d1c\n0x3c2d2b"]
    BB6["Block 6\n0x3c2d2c\n0x3c2d3f"]
    BB7["Block 7\n0x3c2d40\n0x3c2d47"]
    BB8["Block 8\n0x3c2d48\n0x3c2d4f"]
    BB9["Block 9\n0x3c2d50\n0x3c2d53"]
    BB10["Block 10\n0x3c2d54\n0x3c2d5f"]
    BB11["Block 11\n0x3c2d60\n0x3c2d63"]
    BB12["Block 12\n0x3c2d64\n0x3c2d73"]
    BB13["Block 13\n0x3c2d74\n0x3c2d8b"]
    BB14["Block 14\n0x3c2d8c\n0x3c2dbb"]
    BB15["Block 15\n0x3c2dbc\n0x3c2dc7"]
    BB16["Block 16\n0x3c2dc8\n0x3c2deb"]
    BB17["Block 17\n0x3c2dec\n0x3c2df3"]
    BB18["Block 18\n0x3c2df4\n0x3c2e0f"]
    BB19["Block 19\n0x3c2e10\n0x3c2e17"]
    BB20["Block 20\n0x3c2e18\n0x3c2e23"]
    BB21["Block 21\n0x3c2e24\n0x3c2e47"]
    BB22["Block 22\n0x3c2e48\n0x3c2e5b"]
    BB23["Block 23\n0x3c2e5c\n0x3c2e73"]
    BB24["Block 24\n0x3c2e74\n0x3c2e7f"]
    BB25["Block 25\n0x3c2e80\n0x3c2e97"]
    BB26["Block 26\n0x3c2e98\n0x3c2edf"]
    BB27["Block 27\n0x3c2ee0\n0x3c2ee7"]
    BB28["Block 28\n0x3c2ee8\n0x3c2eff"]
    BB29["Block 29\n0x3c2f00\n0x3c2f2f"]
    BB30["Block 30\n0x3c2f30\n0x3c2f37"]
    BB31["Block 31\n0x3c2f38\n0x3c2f3f"]
    BB32["Block 32\n0x3c2f40\n0x3c2f77"]
    BB33["Block 33\n0x3c2f78\n0x3c2f8b"]
    BB34["Block 34\n0x3c2f8c\n0x3c2fa3"]
    BB35["Block 35\n0x3c2fa4\n0x3c2faf"]
    BB36["Block 36\n0x3c2fb0\n0x3c2fb7"]
    BB37["Block 37\n0x3c2fb8\n0x3c2fc3"]
    BB38["Block 38\n0x3c2fc4\n0x3c2fcf"]
    BB39["Block 39\n0x3c2fd0\n0x3c2fd7"]
    BB40["Block 40\n0x3c2fd8\n0x3c2fe3"]
    BB41["Block 41\n0x3c2fe4\n0x3c2ff3"]
    BB42["Block 42\n0x3c2ff4\n0x3c3003"]
    BB43["Block 43\n0x3c3004\n0x3c300b"]
    BB44["Block 44\n0x3c300c\n0x3c301b"]
    BB45["Block 45\n0x3c301c\n0x3c301f"]
    BB46["Block 46\n0x3c3020\n0x3c302b"]
    BB47["Block 47\n0x3c302c\n0x3c303b"]
    BB48["Block 48\n0x3c303c\n0x3c3047"]
    BB49["Block 49\n0x3c3048\n0x3c3057"]
    BB50["Block 50\n0x3c3058\n0x3c305b"]
    BB51["Block 51\n0x3c305c\n0x3c306b"]
    BB52["Block 52\n0x3c306c\n0x3c306f"]
    BB53["Block 53\n0x3c3070\n0x3c3083"]
    BB54["Block 54\n0x3c3084\n0x3c308b"]
    BB55["Block 55\n0x3c308c\n0x3c3097"]
    BB56["Block 56\n0x3c3098\n0x3c30b7"]
    BB57["Block 57\n0x3c30b8\n0x3c30c3"]
    BB58["Block 58\n0x3c30c4\n0x3c30df"]
    BB59["Block 59\n0x3c30e0\n0x3c30e7"]
    BB60["Block 60\n0x3c30e8\n0x3c30ff"]
    BB61["Block 61\n0x3c3100\n0x3c3107"]
    BB62["Block 62\n0x3c3108\n0x3c310f"]
    BB63["Block 63\n0x3c3110\n0x3c3117"]
    BB64["Block 64\n0x3c3118\n0x3c311f"]
    BB65["Block 65\n0x3c3120\n0x3c3123"]
    BB66["Block 66\n0x3c3124\n0x3c312f"]
    BB67["Block 67\n0x3c3130\n0x3c3143"]
    BB68["Block 68\n0x3c3144\n0x3c314b"]
    BB69["Block 69\n0x3c314c\n0x3c3163"]
    BB70["Block 70\n0x3c3164\n0x3c316b"]
    BB71["Block 71\n0x3c316c\n0x3c3173"]
    BB72["Block 72\n0x3c3174\n0x3c317b"]
    BB73["Block 73\n0x3c317c\n0x3c3183"]
    BB74["Block 74\n0x3c3184\n0x3c3187"]
    BB75["Block 75\n0x3c3188\n0x3c3193"]
    BB76["Block 76\n0x3c3194\n0x3c31a3"]
    BB77["Block 77\n0x3c31a4\n0x3c31bb"]
    BB78["Block 78\n0x3c31bc\n0x3c31c3"]
    BB79["Block 79\n0x3c31c4\n0x3c31cb"]
    BB80["Block 80\n0x3c31cc\n0x3c31d3"]
    BB81["Block 81\n0x3c31d4\n0x3c31db"]
    BB82["Block 82\n0x3c31dc\n0x3c31df"]
    BB83["Block 83\n0x3c31e0\n0x3c31eb"]
    BB84["Block 84\n0x3c31ec\n0x3c31ef"]
    BB85["Block 85\n0x3c31f0\n0x3c31f7"]
    BB86["Block 86\n0x3c31f8\n0x3c31ff"]
    BB87["Block 87\n0x3c3200\n0x3c3217"]
    BB88["Block 88\n0x3c3218\n0x3c321f"]
    BB89["Block 89\n0x3c3220\n0x3c3237"]
    BB90["Block 90\n0x3c3238\n0x3c323f"]
    BB91["Block 91\n0x3c3240\n0x3c3247"]
    BB92["Block 92\n0x3c3248\n0x3c324f"]
    BB93["Block 93\n0x3c3250\n0x3c3257"]
    BB94["Block 94\n0x3c3258\n0x3c325b"]
    BB95["Block 95\n0x3c325c\n0x3c3267"]
    BB96["Block 96\n0x3c3268\n0x3c326b"]
    BB97["Block 97\n0x3c326c\n0x3c326f"]
    BB98["Block 98\n0x3c3270\n0x3c327b"]
    BB99["Block 99\n0x3c327c\n0x3c3287"]
    BB100["Block 100\n0x3c3288\n0x3c328b"]
    BB101["Block 101\n0x3c328c\n0x3c329b"]
    BB102["Block 102\n0x3c329c\n0x3c329f"]
    BB103["Block 103\n0x3c32a0\n0x3c32ab"]
    BB104["Block 104\n0x3c32ac\n0x3c32bb"]
    BB105["Block 105\n0x3c32bc\n0x3c32c7"]
    BB106["Block 106\n0x3c32c8\n0x3c32d7"]
    BB107["Block 107\n0x3c32d8\n0x3c32db"]
    BB108["Block 108\n0x3c32dc\n0x3c32e7"]
    BB109["Block 109\n0x3c32e8\n0x3c32f7"]
    BB110["Block 110\n0x3c32f8\n0x3c3307"]
    BB111["Block 111\n0x3c3308\n0x3c3317"]
    BB112["Block 112\n0x3c3318\n0x3c333b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB3
    BB12 -->|"UNCONDITIONAL JUMP"| BB108
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB19
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB18
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB18
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB14
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB35
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB30
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB29
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB29
    BB35 -->|"CONDITIONAL JUMP"| BB41
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB37
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB55
    BB42 -->|"CONDITIONAL JUMP"| BB41
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB55
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB46
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB55
    BB51 -->|"CONDITIONAL JUMP"| BB44
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB55
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB99
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB99
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB85
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB60
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB86
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB74
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB75
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB69
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB82
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB83
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB83
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB77
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB97
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB94
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB95
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB95
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB89
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB98
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB56
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB108
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB55
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB106
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB53
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB103
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB54
    BB108 -->|"CONDITIONAL JUMP"| BB13
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB13
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB13
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB13
    BB111 -->|"FALL THROUGH"| BB112
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c2c80 | 0x3c2cd7 | 22 |
| 1 | 0x3c2cd8 | 0x3c2cdb | 1 |
| 2 | 0x3c2cdc | 0x3c2cdf | 1 |
| 3 | 0x3c2ce0 | 0x3c2d13 | 13 |
| 4 | 0x3c2d14 | 0x3c2d1b | 2 |
| 5 | 0x3c2d1c | 0x3c2d2b | 4 |
| 6 | 0x3c2d2c | 0x3c2d3f | 5 |
| 7 | 0x3c2d40 | 0x3c2d47 | 2 |
| 8 | 0x3c2d48 | 0x3c2d4f | 2 |
| 9 | 0x3c2d50 | 0x3c2d53 | 1 |
| 10 | 0x3c2d54 | 0x3c2d5f | 3 |
| 11 | 0x3c2d60 | 0x3c2d63 | 1 |
| 12 | 0x3c2d64 | 0x3c2d73 | 4 |
| 13 | 0x3c2d74 | 0x3c2d8b | 6 |
| 14 | 0x3c2d8c | 0x3c2dbb | 12 |
| 15 | 0x3c2dbc | 0x3c2dc7 | 3 |
| 16 | 0x3c2dc8 | 0x3c2deb | 9 |
| 17 | 0x3c2dec | 0x3c2df3 | 2 |
| 18 | 0x3c2df4 | 0x3c2e0f | 7 |
| 19 | 0x3c2e10 | 0x3c2e17 | 2 |
| 20 | 0x3c2e18 | 0x3c2e23 | 3 |
| 21 | 0x3c2e24 | 0x3c2e47 | 9 |
| 22 | 0x3c2e48 | 0x3c2e5b | 5 |
| 23 | 0x3c2e5c | 0x3c2e73 | 6 |
| 24 | 0x3c2e74 | 0x3c2e7f | 3 |
| 25 | 0x3c2e80 | 0x3c2e97 | 6 |
| 26 | 0x3c2e98 | 0x3c2edf | 18 |
| 27 | 0x3c2ee0 | 0x3c2ee7 | 2 |
| 28 | 0x3c2ee8 | 0x3c2eff | 6 |
| 29 | 0x3c2f00 | 0x3c2f2f | 12 |
| 30 | 0x3c2f30 | 0x3c2f37 | 2 |
| 31 | 0x3c2f38 | 0x3c2f3f | 2 |
| 32 | 0x3c2f40 | 0x3c2f77 | 14 |
| 33 | 0x3c2f78 | 0x3c2f8b | 5 |
| 34 | 0x3c2f8c | 0x3c2fa3 | 6 |
| 35 | 0x3c2fa4 | 0x3c2faf | 3 |
| 36 | 0x3c2fb0 | 0x3c2fb7 | 2 |
| 37 | 0x3c2fb8 | 0x3c2fc3 | 3 |
| 38 | 0x3c2fc4 | 0x3c2fcf | 3 |
| 39 | 0x3c2fd0 | 0x3c2fd7 | 2 |
| 40 | 0x3c2fd8 | 0x3c2fe3 | 3 |
| 41 | 0x3c2fe4 | 0x3c2ff3 | 4 |
| 42 | 0x3c2ff4 | 0x3c3003 | 4 |
| 43 | 0x3c3004 | 0x3c300b | 2 |
| 44 | 0x3c300c | 0x3c301b | 4 |
| 45 | 0x3c301c | 0x3c301f | 1 |
| 46 | 0x3c3020 | 0x3c302b | 3 |
| 47 | 0x3c302c | 0x3c303b | 4 |
| 48 | 0x3c303c | 0x3c3047 | 3 |
| 49 | 0x3c3048 | 0x3c3057 | 4 |
| 50 | 0x3c3058 | 0x3c305b | 1 |
| 51 | 0x3c305c | 0x3c306b | 4 |
| 52 | 0x3c306c | 0x3c306f | 1 |
| 53 | 0x3c3070 | 0x3c3083 | 5 |
| 54 | 0x3c3084 | 0x3c308b | 2 |
| 55 | 0x3c308c | 0x3c3097 | 3 |
| 56 | 0x3c3098 | 0x3c30b7 | 8 |
| 57 | 0x3c30b8 | 0x3c30c3 | 3 |
| 58 | 0x3c30c4 | 0x3c30df | 7 |
| 59 | 0x3c30e0 | 0x3c30e7 | 2 |
| 60 | 0x3c30e8 | 0x3c30ff | 6 |
| 61 | 0x3c3100 | 0x3c3107 | 2 |
| 62 | 0x3c3108 | 0x3c310f | 2 |
| 63 | 0x3c3110 | 0x3c3117 | 2 |
| 64 | 0x3c3118 | 0x3c311f | 2 |
| 65 | 0x3c3120 | 0x3c3123 | 1 |
| 66 | 0x3c3124 | 0x3c312f | 3 |
| 67 | 0x3c3130 | 0x3c3143 | 5 |
| 68 | 0x3c3144 | 0x3c314b | 2 |
| 69 | 0x3c314c | 0x3c3163 | 6 |
| 70 | 0x3c3164 | 0x3c316b | 2 |
| 71 | 0x3c316c | 0x3c3173 | 2 |
| 72 | 0x3c3174 | 0x3c317b | 2 |
| 73 | 0x3c317c | 0x3c3183 | 2 |
| 74 | 0x3c3184 | 0x3c3187 | 1 |
| 75 | 0x3c3188 | 0x3c3193 | 3 |
| 76 | 0x3c3194 | 0x3c31a3 | 4 |
| 77 | 0x3c31a4 | 0x3c31bb | 6 |
| 78 | 0x3c31bc | 0x3c31c3 | 2 |
| 79 | 0x3c31c4 | 0x3c31cb | 2 |
| 80 | 0x3c31cc | 0x3c31d3 | 2 |
| 81 | 0x3c31d4 | 0x3c31db | 2 |
| 82 | 0x3c31dc | 0x3c31df | 1 |
| 83 | 0x3c31e0 | 0x3c31eb | 3 |
| 84 | 0x3c31ec | 0x3c31ef | 1 |
| 85 | 0x3c31f0 | 0x3c31f7 | 2 |
| 86 | 0x3c31f8 | 0x3c31ff | 2 |
| 87 | 0x3c3200 | 0x3c3217 | 6 |
| 88 | 0x3c3218 | 0x3c321f | 2 |
| 89 | 0x3c3220 | 0x3c3237 | 6 |
| 90 | 0x3c3238 | 0x3c323f | 2 |
| 91 | 0x3c3240 | 0x3c3247 | 2 |
| 92 | 0x3c3248 | 0x3c324f | 2 |
| 93 | 0x3c3250 | 0x3c3257 | 2 |
| 94 | 0x3c3258 | 0x3c325b | 1 |
| 95 | 0x3c325c | 0x3c3267 | 3 |
| 96 | 0x3c3268 | 0x3c326b | 1 |
| 97 | 0x3c326c | 0x3c326f | 1 |
| 98 | 0x3c3270 | 0x3c327b | 3 |
| 99 | 0x3c327c | 0x3c3287 | 3 |
| 100 | 0x3c3288 | 0x3c328b | 1 |
| 101 | 0x3c328c | 0x3c329b | 4 |
| 102 | 0x3c329c | 0x3c329f | 1 |
| 103 | 0x3c32a0 | 0x3c32ab | 3 |
| 104 | 0x3c32ac | 0x3c32bb | 4 |
| 105 | 0x3c32bc | 0x3c32c7 | 3 |
| 106 | 0x3c32c8 | 0x3c32d7 | 4 |
| 107 | 0x3c32d8 | 0x3c32db | 1 |
| 108 | 0x3c32dc | 0x3c32e7 | 3 |
| 109 | 0x3c32e8 | 0x3c32f7 | 4 |
| 110 | 0x3c32f8 | 0x3c3307 | 4 |
| 111 | 0x3c3308 | 0x3c3317 | 4 |
| 112 | 0x3c3318 | 0x3c333b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 5 | 9 |
| 2 | 10 |
| 1 | 11 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 12 | 17 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 43 | 44 |
| 44 | 45 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 68 | 74 |
| 60 | 75 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 88 | 89 |
| 85 | 90 |
| 85 | 91 |
| 91 | 92 |
| 82 | 93 |
| 92 | 94 |
| 94 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 98 |
| 98 | 99 |
| 95 | 100 |
| 95 | 101 |
| 101 | 102 |
| 102 | 103 |
| 103 | 104 |
| 103 | 105 |
| 105 | 106 |
| 106 | 107 |
| 103 | 108 |
| 103 | 109 |
| 82 | 110 |
| 110 | 111 |
| 110 | 112 |
| 112 | 113 |
| 113 | 114 |
| 113 | 115 |
| 115 | 116 |
| 116 | 117 |
| 113 | 118 |
| 113 | 119 |
| 110 | 120 |
| 80 | 121 |
| 121 | 122 |
| 122 | 123 |
| 123 | 124 |
| 124 | 125 |
| 125 | 126 |
| 126 | 127 |
| 127 | 128 |
| 125 | 131 |
| 131 | 132 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mesh | RpTriStripMesh * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100006ba, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000a22, 8) |
| global_write | addr: (unique, 0x10000dae, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3c333c, 8) |
| global_write | addr: (unique, 0x10000782, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000079a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100003a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100005da, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000420, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000450, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x3c333c, 8) |
| global_write | addr: (unique, 0x1000085a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000882, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100008ea, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000098a, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    RpTriStripMeshQuick["RpTriStripMeshQuick"]
    _rpTriStripEdgeFindNext_callee["_rpTriStripEdgeFindNext"]
    RpTriStripMeshQuick -->|"call"| _rpTriStripEdgeFindNext_callee
    _rpTriStripEdgeFindNext_callee["_rpTriStripEdgeFindNext"]
    RpTriStripMeshQuick -->|"call"| _rpTriStripEdgeFindNext_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpTriStripEdgeFindNext` | `—` | `0x3c333c` | `0x3c2e3c` | No | No |  |
| `_rpTriStripEdgeFindNext` | `—` | `0x3c333c` | `0x3c2f6c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b228` | — | — | INDIRECTION | No | Yes |
| `0x8992f8` | — | — | DATA | No | Yes |
