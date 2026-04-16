# Function: `_rpTriStripMeshCreateOutput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c3d90` |
| **Signature** | `void _rpTriStripMeshCreateOutput(RpTriStripMesh * inMesh, RpMesh * outMesh, RpTriStripData * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 553 |
| **Body Range** | `0x3c3d90` .. `0x3c4633` |

## Function Metadata

**Comment:**

bameshop.cpp:3106
DWARF DIE: 1c404a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c3d90
 * Signature: void _rpTriStripMeshCreateOutput(RpTriStripMesh * inMesh, RpMesh * outMesh, RpTriStripData * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpTriStripGetStrip @ 0x3c56f0 | (global)
 * TYPE: RpTriStripMesh * | RpTriStripMesh
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RpMesh * | RpMesh
 * TYPE: RpTriStripData * | RpTriStripData
 * TYPE: typedef RxVertexIndex RwUInt16 | typedef RxVertexIndex RwUInt16
 * TYPE: RpTriStripPolygon * * | RpTriStripPolygon
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: ulong | ulong
 * TYPE: RpTriStripEdge * | RpTriStripEdge
 * TYPE: RxVertexIndex * | RxVertexIndex
 * TYPE: RxVertexIndex[2] | RxVertexIndex[2
 */

/* bameshop.cpp:3106
   DWARF DIE: 1c404a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rpTriStripMeshCreateOutput(RpTriStripMesh *inMesh,RpMesh *outMesh,RpTriStripData *data)

{
  RwLinkList *pRVar1;
  byte bVar2;
  RpTriStripPolygon **ppRVar3;
  RxVertexIndex RVar4;
  RxVertexIndex RVar5;
  RxVertexIndex RVar6;
  uint uVar7;
  byte bVar8;
  bool bVar9;
  bool bVar10;
  RxVertexIndex RVar11;
  RwLLLink *pRVar12;
  long lVar13;
  RxVertexIndex *pRVar14;
  RpTriStripEdge *pRVar15;
  ulong uVar16;
  RxVertexIndex RVar17;
  uint uVar18;
  RpTriStripPolygon *pRVar19;
  uint uVar20;
  RwLLLink *link;
  byte bVar21;
  RxVertexIndex *pRVar22;
  RxVertexIndex local_74 [2];
  RxVertexIndex local_70 [2];
  RxVertexIndex local_6c [2];
  RpTriStripPolygon *local_68;
  RpTriStripPolygon *local_60;
  RpTriStripPolygon *local_58;
  
                    /* Unresolved local var: RpTriStripPolygon * polygon3@[???]
                       Unresolved local var: RpTriStripPolygon * polygon2@[???]
                       Unresolved local var: RpTriStripPolygon * polygon1@[???]
                       Unresolved local var: RxVertexIndex * indices@[???]
                       Unresolved local var: RwLLLink * curr@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwUInt32 winding@[???]
                       Unresolved local var: RxVertexIndex index1@[???]
                       Unresolved local var: RxVertexIndex index2@[???]
                       Unresolved local var: RxVertexIndex index3@[???]
                       Unresolved local var: RxVertexIndex index@[???]
                       Unresolved local var: RxVertexIndex testIndex@[???] */
  local_60 = (RpTriStripPolygon *)0x0;
  local_58 = (RpTriStripPolygon *)0x0;
  local_68 = (RpTriStripPolygon *)0x0;
  pRVar22 = outMesh->indices;
  pRVar1 = &inMesh->polygonEndList;
  bVar8 = data->ignoreWinding == 0;
  link = &pRVar1->link;
LAB_003c3e10:
  do {
    pRVar12 = &pRVar1->link;
    if (link == &pRVar1->link) {
      do {
        link = ((RwLLLink *)&pRVar12->next)->next;
        if (link == &pRVar1->link) goto LAB_003c3ef0;
        _rpTriStripGetStrip(link,&local_58,&local_60,&local_68,local_6c,local_70,local_74);
        if (bVar8 == 0) break;
                    /* Begin: inline RwBool _rpTriStripPolygonWindingCorrect(RpTriStripPolygon *
                       polygon, RxVertexIndex index1, RxVertexIndex index2, RwUInt32 winding)
                       Unresolved local var: RwUInt32 i@[???] */
        uVar20 = local_58->numEdges;
        if (uVar20 == 0) {
          uVar18 = 0;
        }
        else {
          uVar18 = 0;
          do {
            if (local_58->vertIndex[uVar18] == local_6c[0]) break;
            uVar18 = uVar18 + 1;
          } while (uVar18 < uVar20);
        }
        uVar7 = 0;
        if (uVar20 != 0) {
          uVar7 = (uVar18 + 1) / uVar20;
        }
        bVar21 = 1;
        if (local_58->vertIndex[(uVar18 + 1) - uVar7 * uVar20] != local_70[0]) {
          bVar21 = 2;
        }
        pRVar12 = link;
      } while (bVar21 != bVar8);
      bVar21 = bVar8 ^ 3;
      if (bVar8 == 0) {
        bVar21 = 0;
      }
      bVar8 = bVar21;
      if (pRVar22 != outMesh->indices) {
        *pRVar22 = pRVar22[-1];
        pRVar22[1] = local_6c[0];
        pRVar22 = pRVar22 + 2;
      }
    }
    if (link == &pRVar1->link) {
LAB_003c3ef0:
      link = (pRVar1->link).next;
      if (link == &pRVar1->link) {
        outMesh->numIndices = (RwUInt32)((ulong)((long)pRVar22 - (long)outMesh->indices) >> 1);
        return;
      }
      _rpTriStripGetStrip(link,&local_58,&local_60,&local_68,local_6c,local_70,local_74);
      pRVar14 = pRVar22;
      if (pRVar22 != outMesh->indices) {
        *pRVar22 = pRVar22[-1];
        pRVar22[1] = local_6c[0];
        pRVar14 = pRVar22 + 2;
      }
      pRVar22 = pRVar14 + 1;
      *pRVar14 = local_6c[0];
    }
    *pRVar22 = local_6c[0];
    pRVar22[1] = local_70[0];
    pRVar22[2] = local_74[0];
    pRVar22 = pRVar22 + 3;
    bVar21 = 1;
    pRVar19 = local_68;
joined_r0x003c3f6c:
    local_68 = pRVar19;
    if (local_60 != (RpTriStripPolygon *)0x0) {
      do {
        local_58 = local_60;
        local_60 = local_68;
                    /* Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * next@[???] */
        if ((local_68 != (RpTriStripPolygon *)0x0) && (local_68->numEdges != 0)) {
          lVar13 = 7;
          do {
            pRVar15 = local_68->edges[lVar13 + -7];
            if (pRVar15->strip != 0) {
              pRVar19 = pRVar15->poly1;
              if ((pRVar19 != local_58) && (pRVar15->poly2 != local_58)) {
                ppRVar3 = &pRVar15->poly2;
                if (pRVar19 != local_68) {
                  ppRVar3 = &pRVar15->poly1;
                }
                pRVar19 = *ppRVar3;
                goto LAB_003c3fc4;
              }
            }
            uVar16 = lVar13 - 6;
            lVar13 = lVar13 + 1;
          } while (uVar16 < local_68->numEdges);
        }
        pRVar19 = (RpTriStripPolygon *)0x0;
LAB_003c3fc4:
        pRVar12 = (local_58->inEndLink).next;
        if (pRVar12 != (RwLLLink *)0x0) {
          ((local_58->inEndLink).prev)->next = pRVar12;
          ((local_58->inEndLink).next)->prev = (local_58->inEndLink).prev;
          (local_58->inEndLink).next = (RwLLLink *)0x0;
          (local_58->inEndLink).prev = (RwLLLink *)0x0;
        }
        RVar5 = pRVar22[-3];
                    /* Begin: inline RwBool _rpTriStripPolygonStripIndex(RpTriStripPolygon *
                       polygon, RxVertexIndex index1, RxVertexIndex index2, RxVertexIndex index3,
                       RxVertexIndex * index)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwBool tristrip@[???] */
        uVar20 = local_58->numEdges;
        RVar6 = pRVar22[-1];
        RVar11 = RVar5;
        if (uVar20 == 0) {
LAB_003c40ac:
          if (local_68 != (RpTriStripPolygon *)0x0) {
                    /* Begin: inline RwBool _rpTriStripPolygonStripIndex(RpTriStripPolygon *
                       polygon, RxVertexIndex index1, RxVertexIndex index2, RxVertexIndex index3,
                       RxVertexIndex * index)
                       Unresolved local var: RwBool tristrip@[???]
                       Unresolved local var: RwUInt32 i@[???] */
            RVar17 = RVar5;
            if (local_68->numEdges == 0) goto LAB_003c41a0;
            lVar13 = 0;
            bVar10 = false;
            do {
              RVar4 = local_68->vertIndex[lVar13];
              lVar13 = lVar13 + 1;
              bVar9 = RVar4 != RVar6;
              if (RVar4 != RVar11 && (RVar4 != RVar5 && bVar9)) {
                RVar17 = RVar4;
              }
              if ((RVar4 == RVar11 || (RVar4 == RVar5 || !bVar9)) && !bVar9) {
                bVar10 = true;
              }
            } while ((uint)lVar13 < local_68->numEdges);
            if (!bVar10) goto LAB_003c41a0;
          }
          pRVar14 = pRVar22 + 1;
          *pRVar22 = RVar6;
          pRVar22[-1] = RVar5;
          if (bVar8 != 0) {
            uVar20 = 0;
                    /* Begin: inline RwBool _rpTriStripPolygonWindingCorrect(RpTriStripPolygon *
                       polygon, RxVertexIndex index1, RxVertexIndex index2, RwUInt32 winding)
                       Unresolved local var: RwUInt32 i@[???] */
            uVar18 = local_58->numEdges;
            if (uVar18 != 0) {
              do {
                if (local_58->vertIndex[uVar20] == RVar5) break;
                uVar20 = uVar20 + 1;
              } while (uVar20 < uVar18);
            }
            uVar7 = 0;
            if (uVar18 != 0) {
              uVar7 = (uVar20 + 1) / uVar18;
            }
            bVar2 = bVar21;
            if (local_58->vertIndex[(uVar20 + 1) - uVar7 * uVar18] != RVar6) {
              bVar2 = 2;
            }
            if (bVar2 != (bVar8 ^ 3)) {
              pRVar14 = pRVar22 + 4;
              pRVar22[2] = RVar5;
              pRVar22[3] = RVar6;
              pRVar22[1] = RVar6;
              pRVar22[-1] = RVar6;
              bVar8 = bVar8 ^ 3;
            }
          }
          *pRVar14 = RVar11;
          pRVar22 = pRVar14;
        }
        else {
          RVar17 = pRVar22[-2];
          lVar13 = 0;
          bVar10 = false;
          do {
            RVar4 = local_58->vertIndex[lVar13];
            lVar13 = lVar13 + 1;
            bVar9 = RVar4 != RVar17;
            if (RVar4 != RVar6 && (RVar4 != RVar5 && bVar9)) {
              RVar11 = RVar4;
            }
            if ((RVar4 == RVar6 || (RVar4 == RVar5 || !bVar9)) && !bVar9) {
              bVar10 = true;
            }
          } while ((uint)lVar13 < uVar20);
          if (!bVar10) goto LAB_003c40ac;
          if (bVar8 == 0) {
LAB_003c4274:
            *pRVar22 = RVar11;
          }
          else {
            lVar13 = 0;
                    /* Begin: inline RwBool _rpTriStripPolygonWindingCorrect(RpTriStripPolygon *
                       polygon, RxVertexIndex index1, RxVertexIndex index2, RwUInt32 winding) */
            do {
              if (local_58->vertIndex[lVar13] == RVar17) break;
              lVar13 = lVar13 + 1;
            } while ((uint)lVar13 < uVar20);
            uVar18 = (int)lVar13 + 1;
            uVar7 = 0;
            if (uVar20 != 0) {
              uVar7 = uVar18 / uVar20;
            }
            bVar2 = bVar21;
            if (local_58->vertIndex[uVar18 - uVar7 * uVar20] != RVar6) {
              bVar2 = 2;
            }
            if (bVar2 != bVar8) {
              *pRVar22 = RVar17;
              pRVar22[1] = RVar17;
              pRVar22[2] = RVar6;
              pRVar22 = pRVar22 + 3;
              goto LAB_003c4274;
            }
            bVar8 = bVar8 ^ 3;
            *pRVar22 = RVar11;
          }
        }
        pRVar22 = pRVar22 + 1;
        bVar10 = local_68 == (RpTriStripPolygon *)0x0;
        local_68 = pRVar19;
        if (bVar10) break;
      } while( true );
    }
    link->prev->next = link->next;
    link->next->prev = link->prev;
    link->next = (RwLLLink *)0x0;
    link->prev = (RwLLLink *)0x0;
    pRVar12 = (pRVar1->link).next;
joined_r0x003c435c:
    if (pRVar12 == &pRVar1->link) goto LAB_003c43fc;
    _rpTriStripGetStrip(pRVar12,&local_58,&local_60,&local_68,local_6c,local_70,local_74);
    if (local_6c[0] != pRVar22[-1]) goto LAB_003c4388;
    if (bVar8 != 0) {
      uVar20 = 0;
      uVar18 = local_58->numEdges;
      uVar7 = 0;
      if (uVar18 != 0) {
        do {
          uVar20 = uVar7;
          if (local_58->vertIndex[uVar20] == local_6c[0]) break;
          uVar20 = uVar20 + 1;
          uVar7 = uVar20;
        } while (uVar20 < uVar18);
      }
                    /* Begin: inline RwBool _rpTriStripPolygonWindingCorrect(RpTriStripPolygon *
                       polygon, RxVertexIndex index1, RxVertexIndex index2, RwUInt32 winding)
                       Unresolved local var: RwUInt32 i@[???] */
      uVar7 = 0;
      if (uVar18 != 0) {
        uVar7 = (uVar20 + 1) / uVar18;
      }
      bVar2 = bVar21;
      if (local_58->vertIndex[(uVar20 + 1) - uVar7 * uVar18] != local_70[0]) {
        bVar2 = 2;
      }
      if (bVar2 != bVar8) goto LAB_003c4388;
    }
    bVar2 = bVar8 ^ 3;
    if (bVar8 == 0) {
      bVar2 = 0;
    }
    bVar10 = bVar2 != 0;
    bVar8 = bVar2;
    if (pRVar12 == &pRVar1->link) goto LAB_003c4480;
LAB_003c4598:
    link = pRVar12;
    if (bVar10) goto LAB_003c459c;
  } while( true );
LAB_003c41a0:
  if (pRVar19 == (RpTriStripPolygon *)0x0) {
LAB_003c41f4:
    RVar6 = pRVar22[-1];
    pRVar14 = pRVar22 + 1;
    *pRVar22 = RVar6;
    if (bVar8 != 0) {
      uVar20 = 0;
                    /* Begin: inline RwBool _rpTriStripPolygonWindingCorrect(RpTriStripPolygon *
                       polygon, RxVertexIndex index1, RxVertexIndex index2, RwUInt32 winding)
                       Unresolved local var: RwUInt32 i@[???] */
      uVar18 = local_58->numEdges;
      if (uVar18 != 0) {
        do {
          if (local_58->vertIndex[uVar20] == RVar6) break;
          uVar20 = uVar20 + 1;
        } while (uVar20 < uVar18);
      }
      uVar7 = 0;
      if (uVar18 != 0) {
        uVar7 = (uVar20 + 1) / uVar18;
      }
      bVar2 = bVar21;
      if (local_58->vertIndex[(uVar20 + 1) - uVar7 * uVar18] != RVar5) {
        bVar2 = 2;
      }
      if (bVar2 == bVar8) {
        bVar8 = bVar8 ^ 3;
      }
      else {
        pRVar14 = pRVar22 + 2;
        pRVar22[1] = RVar6;
      }
    }
    *pRVar14 = RVar5;
  }
  else {
                    /* Begin: inline RwBool _rpTriStripPolygonStripIndex(RpTriStripPolygon *
                       polygon, RxVertexIndex index1, RxVertexIndex index2, RxVertexIndex index3,
                       RxVertexIndex * index)
                       Unresolved local var: RwBool tristrip@[???]
                       Unresolved local var: RwUInt32 i@[???] */
    if (pRVar19->numEdges != 0) {
      lVar13 = 0;
      bVar10 = false;
      do {
        RVar6 = pRVar19->vertIndex[lVar13];
        lVar13 = lVar13 + 1;
        if ((RVar6 == RVar17 || (RVar6 == RVar5 || RVar6 == RVar11)) && RVar6 == RVar11) {
          bVar10 = true;
        }
      } while ((uint)lVar13 < pRVar19->numEdges);
      if (bVar10) goto LAB_003c41f4;
    }
    RVar6 = pRVar22[-1];
    pRVar14 = pRVar22 + 1;
    *pRVar22 = RVar6;
    if (bVar8 != 0) {
                    /* Begin: inline RwBool _rpTriStripPolygonWindingCorrect(RpTriStripPolygon *
                       polygon, RxVertexIndex index1, RxVertexIndex index2, RwUInt32 winding)
                       Unresolved local var: RwUInt32 i@[???] */
      uVar20 = local_58->numEdges;
      if (uVar20 == 0) {
        uVar18 = 0;
      }
      else {
        uVar18 = 0;
        do {
          if (local_58->vertIndex[uVar18] == RVar6) break;
          uVar18 = uVar18 + 1;
        } while (uVar18 < uVar20);
      }
      uVar7 = 0;
      if (uVar20 != 0) {
        uVar7 = (uVar18 + 1) / uVar20;
      }
      bVar2 = bVar21;
      if (local_58->vertIndex[(uVar18 + 1) - uVar7 * uVar20] != RVar11) {
        bVar2 = 2;
      }
      if (bVar2 == bVar8) {
        bVar8 = bVar8 ^ 3;
      }
      else {
        pRVar14 = pRVar22 + 2;
        pRVar22[1] = RVar6;
      }
    }
    *pRVar14 = RVar11;
    RVar11 = RVar5;
  }
  pRVar22 = pRVar14 + 2;
  pRVar14[1] = RVar11;
  local_6c[0] = RVar5;
  goto joined_r0x003c3f6c;
LAB_003c43fc:
  bVar10 = bVar8 != 0;
  if (bVar8 != 0) {
    for (pRVar12 = (pRVar1->link).next; pRVar12 != &pRVar1->link; pRVar12 = pRVar12->next) {
      _rpTriStripGetStrip(pRVar12,&local_58,&local_60,&local_68,local_6c,local_70,local_74);
      if (local_6c[0] == pRVar22[-1]) {
        pRVar14 = pRVar22 + 1;
        *pRVar22 = local_6c[0];
        pRVar22 = pRVar14;
        if (pRVar12 != &pRVar1->link) goto LAB_003c4598;
        break;
      }
    }
  }
LAB_003c4480:
  link = (pRVar1->link).next;
  pRVar12 = &pRVar1->link;
  if (link == &pRVar1->link) goto LAB_003c4598;
  while (_rpTriStripGetStrip(link,&local_58,&local_60,&local_68,local_6c,local_70,local_74),
        local_6c[0] != pRVar22[-2]) {
LAB_003c4520:
    if (local_70[0] == pRVar22[-1]) {
      if (bVar10) {
                    /* Begin: inline RwBool _rpTriStripPolygonWindingCorrect(RpTriStripPolygon *
                       polygon, RxVertexIndex index1, RxVertexIndex index2, RwUInt32 winding)
                       Unresolved local var: RwUInt32 i@[???] */
        uVar20 = local_58->numEdges;
        if (uVar20 == 0) {
          uVar18 = 0;
        }
        else {
          uVar18 = 0;
          do {
            if (local_58->vertIndex[uVar18] == local_6c[0]) break;
            uVar18 = uVar18 + 1;
          } while (uVar18 < uVar20);
        }
        uVar7 = 0;
        if (uVar20 != 0) {
          uVar7 = (uVar18 + 1) / uVar20;
        }
        bVar2 = bVar21;
        if (local_58->vertIndex[(uVar18 + 1) - uVar7 * uVar20] != local_70[0]) {
          bVar2 = 2;
        }
        if (bVar2 != (bVar8 ^ 3)) goto LAB_003c4588;
      }
      *pRVar22 = local_70[0];
      goto joined_r0x003c3ddc;
    }
LAB_003c4588:
    link = link->next;
    if (link == &pRVar1->link) goto LAB_003c4598;
  }
  if (bVar10) {
    uVar20 = 0;
                    /* Begin: inline RwBool _rpTriStripPolygonWindingCorrect(RpTriStripPolygon *
                       polygon, RxVertexIndex index1, RxVertexIndex index2, RwUInt32 winding)
                       Unresolved local var: RwUInt32 i@[???] */
    uVar18 = local_58->numEdges;
    if (uVar18 != 0) {
      do {
        if (local_58->vertIndex[uVar20] == local_6c[0]) break;
        uVar20 = uVar20 + 1;
      } while (uVar20 < uVar18);
    }
    uVar7 = 0;
    if (uVar18 != 0) {
      uVar7 = (uVar20 + 1) / uVar18;
    }
    bVar2 = bVar21;
    if (local_58->vertIndex[(uVar20 + 1) - uVar7 * uVar18] != local_70[0]) {
      bVar2 = 2;
    }
    if (bVar2 != (bVar8 ^ 3)) goto LAB_003c4520;
  }
  *pRVar22 = local_6c[0];
joined_r0x003c3ddc:
  pRVar22 = pRVar22 + 1;
  pRVar12 = link;
  if (bVar10) {
LAB_003c459c:
    link = pRVar12;
    if (pRVar12 == &pRVar1->link) {
      for (pRVar12 = (pRVar1->link).next; link = &pRVar1->link, pRVar12 != &pRVar1->link;
          pRVar12 = pRVar12->next) {
        _rpTriStripGetStrip(pRVar12,&local_58,&local_60,&local_68,local_6c,local_70,local_74);
        if (local_6c[0] == pRVar22[-2]) {
          *pRVar22 = local_6c[0];
          RVar11 = local_6c[0];
LAB_003c3e04:
          pRVar22[1] = RVar11;
          pRVar22 = pRVar22 + 2;
          bVar8 = bVar8 ^ 3;
          link = pRVar12;
          break;
        }
        if (local_70[0] == pRVar22[-1]) {
          *pRVar22 = local_70[0];
          RVar11 = local_70[0];
          goto LAB_003c3e04;
        }
      }
    }
  }
  goto LAB_003c3e10;
LAB_003c4388:
  pRVar12 = pRVar12->next;
  goto joined_r0x003c435c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c3dac` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3c3dac` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x3c3db0` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x3c3db4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 4 | `0x3c3db4` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3c3dbc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8)` | Load value from memory address |
| 6 | `0x3c3dbc` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3c3dc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c3dc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x3c3dcc` | **COPY** | `(unique, 0x10000bae, 8)` | `(unique, 0x10000ca8, 8)` | Direct copy/assignment of a value |
| 10 | `0x3c3dcc` | **PTRSUB** | `(unique, 0x10000ca8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x3c3dd8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff94, 2)` | Store value to memory address |
| 12 | `0x3c3dd8` | **PTRADD** | `(unique, 0x10000b51, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3c3ddc` | **CBRANCH** | `` | `(ram, 0x3c459c, 1), (unique, 0x10000043, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3c3ddc` | **COPY** | `(unique, 0x10000bd6, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3c3de4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff90, 2)` | Store value to memory address |
| 16 | `0x3c3df0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff94, 2)` | Store value to memory address |
| 17 | `0x3c3df8` | **BRANCH** | `` | `(ram, 0x3c3e04, 1)` | Unconditional jump to target address |
| 18 | `0x3c3df8` | **COPY** | `(unique, 0x10000c26, 2)` | `(stack, 0xffffffffffffff94, 2)` | Direct copy/assignment of a value |
| 19 | `0x3c3dfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff90, 2)` | Store value to memory address |
| 20 | `0x3c3e00` | **COPY** | `(unique, 0x10000c28, 2)` | `(stack, 0xffffffffffffff90, 2)` | Direct copy/assignment of a value |
| 21 | `0x3c3e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 22 | `0x3c3e04` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000c28, 2), (unique, 0x10000c26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3c3e04` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3c3e08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3c3e0c` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(register, 0x40b8, 1), (const, 0x3, 1)` | Bitwise exclusive OR |
| 26 | `0x3c3e0c` | **COPY** | `(unique, 0x10000b9e, 8)` | `(unique, 0x10000aec, 8)` | Direct copy/assignment of a value |
| 27 | `0x3c3e10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (unique, 0x10000cb0, 8)` | Integer equality comparison (==) |
| 28 | `0x3c3e10` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000b8e, 8), (unique, 0x10000b96, 8), (unique, 0x10000b9e...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3c3e10` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3c3e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (unique, 0x10000af5, 2), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3c3e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (unique, 0x10000af7, 2), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3c3e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (unique, 0x10000af9, 2), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3c3e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x10000afb, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3c3e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (unique, 0x10000b03, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3c3e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (unique, 0x10000b0b, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3c3e10` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1), (unique, 0x3f800, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3c3e10` | **PTRSUB** | `(unique, 0x10000cb0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x3c3e14` | **CBRANCH** | `` | `(ram, 0x3c3e24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3c3e14` | **COPY** | `(unique, 0x10000be6, 8)` | `(unique, 0x10000cb8, 8)` | Direct copy/assignment of a value |
| 40 | `0x3c3e14` | **COPY** | `(unique, 0x10000c96, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 41 | `0x3c3e14` | **PTRSUB** | `(unique, 0x10000cb8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x3c3e28` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000099b, 8)` | Load value from memory address |
| 43 | `0x3c3e28` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000bde, 8), (unique, 0x10000be6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3c3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3c3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3c3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3c3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3c3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3c3e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3c3e28` | **PTRSUB** | `(unique, 0x10000cc0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3c3e28` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3c3e28` | **CAST** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000cc0, 8)` | Type cast without changing bit representation |
| 53 | `0x3c3e2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (unique, 0x10000cc8, 8)` | Integer equality comparison (==) |
| 54 | `0x3c3e2c` | **PTRSUB** | `(unique, 0x10000cc8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x3c3e30` | **CBRANCH** | `` | `(ram, 0x3c3ef0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3c3e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3c3e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3c3e3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3c3e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3c3e44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3c3e48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3c3e50` | **CALL** | `` | `(ram, 0x3c56f0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 63 | `0x3c3e50` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3c3e50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3c3e50` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3c3e50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3c3e50` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3c3e50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3c3e54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x3c3e54` | **CBRANCH** | `` | `(ram, 0x3c3eb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3c3e60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x3c3e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3c3e64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x3c3e64` | **CBRANCH** | `` | `(ram, 0x3c3e90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3c3e6c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x3c3e70` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x3c3e70` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3c3e74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x3c3e74` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3c3e74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000342, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3c3e78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffff94, 2)` | Integer equality comparison (==) |
| 82 | `0x3c3e7c` | **CBRANCH** | `` | `(ram, 0x3c3e94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3c3e80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 84 | `0x3c3e84` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 85 | `0x3c3e88` | **CBRANCH** | `` | `(ram, 0x3c3e70, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3c3e90` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x3c3e94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 88 | `0x3c3e94` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3c3e98` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x3c3e98` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x3c3e98` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3c3e98` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 93 | `0x3c3e98` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3c3e9c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 95 | `0x3c3e9c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 96 | `0x3c3ea0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x3c3ea4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 98 | `0x3c3ea4` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3c3ea4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000362, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3c3ea8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffff90, 2)` | Integer inequality comparison (!=) |
| 101 | `0x3c3eac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3c3eac` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x40b0, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3c3eac` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 104 | `0x3c3eac` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 105 | `0x3c3eb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x34700, 1), (register, 0x40b8, 1)` | Integer inequality comparison (!=) |
| 106 | `0x3c3eb4` | **CBRANCH** | `` | `(ram, 0x3c3e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3c3eb4` | **COPY** | `(unique, 0x10000bde, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 108 | `0x3c3eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000372, 8)` | Load value from memory address |
| 109 | `0x3c3eb8` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3c3ebc` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(register, 0x40b8, 1), (const, 0x3, 1)` | Bitwise exclusive OR |
| 111 | `0x3c3ec0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 112 | `0x3c3ec4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3c3ec4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x3f800, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3c3ec4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x3c3ec8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 116 | `0x3c3ecc` | **CBRANCH** | `` | `(ram, 0x3c3e18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3c3ecc` | **COPY** | `(unique, 0x10000c97, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 118 | `0x3c3ed0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 119 | `0x3c3ed0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3c3ed4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3c3ed8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 122 | `0x3c3ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff94, 2)` | Store value to memory address |
| 123 | `0x3c3ee0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3c3ee8` | **INT_EQUAL** | `(unique, 0x10000942, 1)` | `(unique, 0x10000932, 8), (unique, 0x10000cd0, 8)` | Integer equality comparison (==) |
| 125 | `0x3c3ee8` | **PTRSUB** | `(unique, 0x10000cd0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x3c3eec` | **CBRANCH** | `` | `(ram, 0x3c3f4c, 1), (unique, 0x10000942, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3c3eec` | **MULTIEQUAL** | `(unique, 0x10000932, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3c3eec` | **MULTIEQUAL** | `(unique, 0x1000093a, 8)` | `(unique, 0x10000c8d, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3c3eec` | **MULTIEQUAL** | `(unique, 0x10000943, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3c3eec` | **MULTIEQUAL** | `(unique, 0x10000945, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3c3eec` | **MULTIEQUAL** | `(unique, 0x10000947, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3c3eec` | **MULTIEQUAL** | `(unique, 0x10000949, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3c3eec` | **MULTIEQUAL** | `(unique, 0x10000951, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3c3eec` | **MULTIEQUAL** | `(unique, 0x10000959, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3c3eec` | **MULTIEQUAL** | `(unique, 0x10000961, 1)` | `(unique, 0x10000c97, 1), (unique, 0x10000c96, 1), (unique, 0x10000c97...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3c3eec` | **COPY** | `(unique, 0x10000c8d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 137 | `0x3c3ef0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100009b3, 8)` | Load value from memory address |
| 138 | `0x3c3ef0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x1000093a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3c3ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (unique, 0x10000943, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3c3ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (unique, 0x10000945, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3c3ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (unique, 0x10000947, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3c3ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x10000949, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3c3ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (unique, 0x10000951, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3c3ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (unique, 0x10000959, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3c3ef0` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (unique, 0x10000961, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3c3ef0` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3c3ef0` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3c3ef4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (unique, 0x10000cd8, 8)` | Integer equality comparison (==) |
| 149 | `0x3c3ef4` | **PTRSUB** | `(unique, 0x10000cd8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x3c3ef8` | **CBRANCH** | `` | `(ram, 0x3c4608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3c3efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3c3f00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3c3f04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3c3f08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3c3f0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3c3f10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3c3f18` | **CALL** | `` | `(ram, 0x3c56f0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 158 | `0x3c3f18` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3c3f18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3c3f18` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3c3f18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3c3f18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3c3f18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3c3f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8)` | Load value from memory address |
| 165 | `0x3c3f1c` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3c3f20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 167 | `0x3c3f24` | **CBRANCH** | `` | `(ram, 0x3c3f44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3c3f24` | **COPY** | `(unique, 0x10000c1e, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 169 | `0x3c3f28` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 170 | `0x3c3f28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3c3f2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3c3f30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 173 | `0x3c3f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff94, 2)` | Store value to memory address |
| 174 | `0x3c3f38` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x3c3f40` | **BRANCH** | `` | `(ram, 0x3c3f48, 1)` | Unconditional jump to target address |
| 176 | `0x3c3f40` | **COPY** | `(unique, 0x10000c16, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 177 | `0x3c3f48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff94, 2)` | Store value to memory address |
| 178 | `0x3c3f48` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000c16, 8), (unique, 0x10000c1e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3c3f48` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3c3f4c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000932, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3c3f4c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000093a, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3c3f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(unique, 0x10000943, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3c3f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(unique, 0x10000945, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3c3f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x10000947, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3c3f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000949, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3c3f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000951, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3c3f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000959, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3c3f4c` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(unique, 0x10000961, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3c3f50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff94, 2)` | Store value to memory address |
| 190 | `0x3c3f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff90, 2)` | Store value to memory address |
| 191 | `0x3c3f58` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3c3f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff8c, 2)` | Store value to memory address |
| 193 | `0x3c3f60` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3c3f68` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x3c3f6c` | **INT_NOTEQUAL** | `(unique, 0x10000288, 1)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x3c3f6c` | **CBRANCH** | `` | `(ram, 0x3c4340, 1), (unique, 0x10000288, 1)` | Conditional branch based on boolean condition |
| 197 | `0x3c3f6c` | **MULTIEQUAL** | `(unique, 0x10000280, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3c3f6c` | **MULTIEQUAL** | `(unique, 0x1000028d, 2)` | `(unique, 0x10000c56, 2), (unique, 0x10000c58, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3c3f6c` | **MULTIEQUAL** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000c5a, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3c3f6c` | **MULTIEQUAL** | `(unique, 0x10000297, 8)` | `(stack, 0xffffffffffffffa0, 8), (unique, 0x10000ca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3c3f6c` | **MULTIEQUAL** | `(unique, 0x100002a7, 8)` | `(stack, 0xffffffffffffffa8, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3c3f6c` | **MULTIEQUAL** | `(unique, 0x10000289, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3c3f6c` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 204 | `0x3c3f6c` | **COPY** | `(unique, 0x10000b76, 8)` | `(unique, 0x10000297, 8)` | Direct copy/assignment of a value |
| 205 | `0x3c3f6c` | **COPY** | `(unique, 0x10000c36, 8)` | `(unique, 0x1000028f, 8)` | Direct copy/assignment of a value |
| 206 | `0x3c3f6c` | **COPY** | `(unique, 0x10000c56, 2)` | `(stack, 0xffffffffffffff94, 2)` | Direct copy/assignment of a value |
| 207 | `0x3c3f6c` | **COPY** | `(unique, 0x10000c5a, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 208 | `0x3c3f70` | **MULTIEQUAL** | `(unique, 0x10000b86, 8)` | `(unique, 0x10000b76, 8), (unique, 0x10000ca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3c3f70` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000280, 8), (unique, 0x10000abb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3c3f70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000c36, 8), (unique, 0x10000c3e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3c3f70` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(unique, 0x10000289, 1), (unique, 0x10000ac4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3c3f70` | **COPY** | `(register, 0x4058, 8)` | `(unique, 0x10000b86, 8)` | Direct copy/assignment of a value |
| 213 | `0x3c3f74` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 214 | `0x3c3f78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 215 | `0x3c3f78` | **CBRANCH** | `` | `(ram, 0x3c3fc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 216 | `0x3c3f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x3c3f7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 218 | `0x3c3f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3c3f80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 220 | `0x3c3f80` | **CBRANCH** | `` | `(ram, 0x3c3fc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 221 | `0x3c3f84` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 222 | `0x3c3f88` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 223 | `0x3c3f88` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3c3f88` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3c3f88` | **INT_ADD** | `(unique, 0x100009bb, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8)` | Integer addition |
| 226 | `0x3c3f88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000041a, 8), (unique, 0x100009bb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x3c3f8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x3c3f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3c3f90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 230 | `0x3c3f90` | **CBRANCH** | `` | `(ram, 0x3c3fb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 231 | `0x3c3f98` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 232 | `0x3c3f98` | **PTRSUB** | `(register, 0x4068, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3c3f9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 234 | `0x3c3fa0` | **CBRANCH** | `` | `(ram, 0x3c3fb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x3c3fa4` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 236 | `0x3c3fa4` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3c3fa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 238 | `0x3c3fac` | **CBRANCH** | `` | `(ram, 0x3c4284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x3c3fb0` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Integer subtraction |
| 240 | `0x3c3fb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 241 | `0x3c3fb8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 242 | `0x3c3fbc` | **CBRANCH** | `` | `(ram, 0x3c3f88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 243 | `0x3c3fc0` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 244 | `0x3c3fc4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3c3fc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009cb, 8)` | Load value from memory address |
| 246 | `0x3c3fc8` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3c3fc8` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3c3fcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 249 | `0x3c3fcc` | **CBRANCH** | `` | `(ram, 0x3c3fe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 250 | `0x3c3fd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x3c3fd0` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3c3fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000432, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3c3fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000442, 8), (register, 0x4040, 8)` | Store value to memory address |
| 254 | `0x3c3fd4` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3c3fd8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100009db, 8)` | Load value from memory address |
| 256 | `0x3c3fd8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 257 | `0x3c3fd8` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3c3fd8` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3c3fd8` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3c3fd8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000452, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3c3fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 262 | `0x3c3fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3c3fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009eb, 8), (const, 0x0, 8)` | Store value to memory address |
| 264 | `0x3c3fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 265 | `0x3c3fe0` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3c3fe0` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3c3fe0` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3c3fe0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000046a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3c3fe4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 270 | `0x3c3fe4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x3c3fe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x3c3fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3c3fec` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 274 | `0x3c3fec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x3c3ff4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 276 | `0x3c3ff4` | **CBRANCH** | `` | `(ram, 0x3c40ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 277 | `0x3c3ff4` | **COPY** | `(unique, 0x10000c7b, 2)` | `(unique, 0x4d600, 2)` | Direct copy/assignment of a value |
| 278 | `0x3c3ff4` | **COPY** | `(unique, 0x10000ca0, 8)` | `(stack, 0xffffffffffffffa0, 8)` | Direct copy/assignment of a value |
| 279 | `0x3c3ff8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 280 | `0x3c3ff8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x3c3ffc` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 282 | `0x3c4000` | **COPY** | `(unique, 0x1000022f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 283 | `0x3c400c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 284 | `0x3c400c` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3c400c` | **MULTIEQUAL** | `(unique, 0x1000022e, 1)` | `(unique, 0x1000022f, 1), (unique, 0x1000022b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3c400c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000c7b, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3c400c` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3c400c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004aa, 8), (register, 0x4088, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x3c4010` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 290 | `0x3c4014` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4d600, 2)` | Integer inequality comparison (!=) |
| 291 | `0x3c401c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4d600, 2)` | Integer inequality comparison (!=) |
| 292 | `0x3c4024` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4d600, 2)` | Integer inequality comparison (!=) |
| 293 | `0x3c4038` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000021f, 1)` | Conditional branch based on boolean condition |
| 294 | `0x3c4038` | **BOOL_AND** | `(unique, 0x1000021f, 1)` | `(register, 0x108, 1), (unique, 0x10000221, 1)` | Boolean AND |
| 295 | `0x3c4038` | **BOOL_AND** | `(unique, 0x10000221, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 296 | `0x3c4038` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000c89, 2), (unique, 0x10000c8b, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3c4038` | **COPY** | `(unique, 0x10000c89, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 298 | `0x3c4038` | **COPY** | `(unique, 0x10000c8b, 2)` | `(unique, 0x4a900, 2)` | Direct copy/assignment of a value |
| 299 | `0x3c4040` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000224, 1)` | Conditional branch based on boolean condition |
| 300 | `0x3c4040` | **BOOL_AND** | `(unique, 0x10000224, 1)` | `(unique, 0x10000225, 1), (unique, 0x10000226, 1)` | Boolean AND |
| 301 | `0x3c4040` | **BOOL_OR** | `(unique, 0x10000225, 1)` | `(unique, 0x10000227, 1), (unique, 0x10000228, 1)` | Boolean OR |
| 302 | `0x3c4040` | **BOOL_NEGATE** | `(unique, 0x10000226, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 303 | `0x3c4040` | **BOOL_NEGATE** | `(unique, 0x10000227, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 304 | `0x3c4040` | **BOOL_OR** | `(unique, 0x10000228, 1)` | `(unique, 0x10000229, 1), (unique, 0x1000022a, 1)` | Boolean OR |
| 305 | `0x3c4040` | **BOOL_NEGATE** | `(unique, 0x10000229, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 306 | `0x3c4040` | **BOOL_NEGATE** | `(unique, 0x1000022a, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 307 | `0x3c4040` | **MULTIEQUAL** | `(unique, 0x1000022b, 1)` | `(unique, 0x1000022e, 1), (unique, 0x1000022d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3c4040` | **COPY** | `(unique, 0x1000022d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 309 | `0x3c4044` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4088, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 310 | `0x3c4044` | **SUBPIECE** | `(register, 0x4088, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 311 | `0x3c4048` | **CBRANCH** | `` | `(ram, 0x3c400c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 312 | `0x3c404c` | **CBRANCH** | `` | `(ram, 0x3c40ac, 1), (unique, 0x100002af, 1)` | Conditional branch based on boolean condition |
| 313 | `0x3c404c` | **BOOL_NEGATE** | `(unique, 0x100002af, 1)` | `(unique, 0x1000022b, 1)` | Boolean NOT (logical negation) |
| 314 | `0x3c4050` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 315 | `0x3c4050` | **CBRANCH** | `` | `(ram, 0x3c4274, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 316 | `0x3c4054` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 317 | `0x3c405c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 318 | `0x3c405c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3c405c` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3c405c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004ca, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x3c4060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4d600, 2)` | Integer equality comparison (==) |
| 322 | `0x3c4064` | **CBRANCH** | `` | `(ram, 0x3c4074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 323 | `0x3c4068` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 324 | `0x3c406c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 325 | `0x3c406c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x3c4070` | **CBRANCH** | `` | `(ram, 0x3c405c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 327 | `0x3c4074` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 328 | `0x3c4074` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x3c4074` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3c4078` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 331 | `0x3c4078` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 332 | `0x3c4078` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x3c4078` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 334 | `0x3c4078` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3c407c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 336 | `0x3c407c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 337 | `0x3c4080` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 338 | `0x3c4084` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 339 | `0x3c4084` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x3c4084` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004ea, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x3c4088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4d600, 2)` | Integer inequality comparison (!=) |
| 342 | `0x3c408c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 343 | `0x3c408c` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x10000c70, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3c408c` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 345 | `0x3c408c` | **COPY** | `(unique, 0x10000c70, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 346 | `0x3c4090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x34700, 1), (register, 0x40b8, 1)` | Integer inequality comparison (!=) |
| 347 | `0x3c4094` | **CBRANCH** | `` | `(ram, 0x3c4264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 348 | `0x3c4098` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(register, 0x40b8, 1), (const, 0x3, 1)` | Bitwise exclusive OR |
| 349 | `0x3c409c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 350 | `0x3c409c` | **PTRADD** | `(unique, 0x10000abb, 8)` | `(unique, 0x10000b48, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x3c40a4` | **INT_EQUAL** | `(unique, 0x10000ac3, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 352 | `0x3c40a4` | **CBRANCH** | `` | `(ram, 0x3c3f70, 1), (unique, 0x10000ac3, 1)` | Conditional branch based on boolean condition |
| 353 | `0x3c40a4` | **MULTIEQUAL** | `(unique, 0x10000ac4, 1)` | `(register, 0x40b8, 1), (unique, 0x3f800, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3c40a4` | **MULTIEQUAL** | `(unique, 0x10000b48, 8)` | `(unique, 0x10000c98, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3c40a4` | **COPY** | `(unique, 0x10000c3e, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 356 | `0x3c40ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 357 | `0x3c40ac` | **CBRANCH** | `` | `(ram, 0x3c4110, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 358 | `0x3c40ac` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000c7b, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3c40b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 360 | `0x3c40b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3c40b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 362 | `0x3c40b8` | **CBRANCH** | `` | `(ram, 0x3c41a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 363 | `0x3c40b8` | **COPY** | `(unique, 0x10000c7d, 2)` | `(unique, 0x4d600, 2)` | Direct copy/assignment of a value |
| 364 | `0x3c40bc` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 365 | `0x3c40c0` | **COPY** | `(unique, 0x10000247, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 366 | `0x3c40cc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 367 | `0x3c40cc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3c40cc` | **MULTIEQUAL** | `(unique, 0x10000246, 1)` | `(unique, 0x10000247, 1), (unique, 0x10000243, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x3c40cc` | **MULTIEQUAL** | `(unique, 0x100001f5, 2)` | `(unique, 0x10000c7d, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x3c40cc` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3c40cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000051a, 8), (register, 0x4080, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x3c40d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 373 | `0x3c40d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4d600, 2)` | Integer inequality comparison (!=) |
| 374 | `0x3c40dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4d600, 2)` | Integer inequality comparison (!=) |
| 375 | `0x3c40e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4040, 2)` | Integer inequality comparison (!=) |
| 376 | `0x3c40f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000237, 1)` | Conditional branch based on boolean condition |
| 377 | `0x3c40f8` | **BOOL_AND** | `(unique, 0x10000237, 1)` | `(register, 0x108, 1), (unique, 0x10000239, 1)` | Boolean AND |
| 378 | `0x3c40f8` | **BOOL_AND** | `(unique, 0x10000239, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 379 | `0x3c40f8` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000c81, 2), (unique, 0x10000c83, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3c40f8` | **COPY** | `(unique, 0x10000c81, 2)` | `(unique, 0x100001f5, 2)` | Direct copy/assignment of a value |
| 381 | `0x3c40f8` | **COPY** | `(unique, 0x10000c83, 2)` | `(unique, 0x4a900, 2)` | Direct copy/assignment of a value |
| 382 | `0x3c4100` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000023c, 1)` | Conditional branch based on boolean condition |
| 383 | `0x3c4100` | **BOOL_AND** | `(unique, 0x1000023c, 1)` | `(unique, 0x1000023d, 1), (unique, 0x1000023e, 1)` | Boolean AND |
| 384 | `0x3c4100` | **BOOL_OR** | `(unique, 0x1000023d, 1)` | `(unique, 0x1000023f, 1), (unique, 0x10000240, 1)` | Boolean OR |
| 385 | `0x3c4100` | **BOOL_NEGATE** | `(unique, 0x1000023e, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 386 | `0x3c4100` | **BOOL_NEGATE** | `(unique, 0x1000023f, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 387 | `0x3c4100` | **BOOL_OR** | `(unique, 0x10000240, 1)` | `(unique, 0x10000241, 1), (unique, 0x10000242, 1)` | Boolean OR |
| 388 | `0x3c4100` | **BOOL_NEGATE** | `(unique, 0x10000241, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 389 | `0x3c4100` | **BOOL_NEGATE** | `(unique, 0x10000242, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 390 | `0x3c4100` | **MULTIEQUAL** | `(unique, 0x10000243, 1)` | `(unique, 0x10000246, 1), (unique, 0x10000245, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x3c4100` | **COPY** | `(unique, 0x10000245, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 392 | `0x3c4104` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4080, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 393 | `0x3c4104` | **SUBPIECE** | `(register, 0x4080, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 394 | `0x3c4108` | **CBRANCH** | `` | `(ram, 0x3c40cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 395 | `0x3c410c` | **CBRANCH** | `` | `(ram, 0x3c41a0, 1), (unique, 0x100002b3, 1)` | Conditional branch based on boolean condition |
| 396 | `0x3c410c` | **BOOL_NEGATE** | `(unique, 0x100002b3, 1)` | `(unique, 0x10000243, 1)` | Boolean NOT (logical negation) |
| 397 | `0x3c4110` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x3c4114` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 399 | `0x3c4118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 400 | `0x3c4118` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x3c411c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 402 | `0x3c411c` | **CBRANCH** | `` | `(ram, 0x3c418c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 403 | `0x3c411c` | **COPY** | `(unique, 0x10000c71, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 404 | `0x3c4124` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(register, 0x40b8, 1), (const, 0x3, 1)` | Bitwise exclusive OR |
| 405 | `0x3c4128` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 406 | `0x3c412c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 407 | `0x3c412c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x3c4130` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 409 | `0x3c4130` | **CBRANCH** | `` | `(ram, 0x3c4150, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 410 | `0x3c4134` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4078, 4)` | Zero-extend integer to a larger bit-width |
| 411 | `0x3c4134` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x3c4138` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 413 | `0x3c4138` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3c4138` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000552, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x3c413c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4d600, 2)` | Integer equality comparison (==) |
| 416 | `0x3c4140` | **CBRANCH** | `` | `(ram, 0x3c4150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 417 | `0x3c4144` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 418 | `0x3c4148` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 419 | `0x3c414c` | **CBRANCH** | `` | `(ram, 0x3c4134, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 420 | `0x3c4150` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 421 | `0x3c4150` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x3c4154` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 423 | `0x3c4154` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 424 | `0x3c4154` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 425 | `0x3c4154` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 426 | `0x3c4154` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3c4158` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 428 | `0x3c4158` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 429 | `0x3c415c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 430 | `0x3c4160` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 431 | `0x3c4160` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x3c4160` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000572, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x3c4164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4d600, 2)` | Integer inequality comparison (!=) |
| 434 | `0x3c4168` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x3c4168` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x10000c6c, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x3c4168` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 437 | `0x3c4168` | **COPY** | `(unique, 0x10000c6c, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 438 | `0x3c416c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x34700, 1), (unique, 0x3f800, 1)` | Integer inequality comparison (!=) |
| 439 | `0x3c4170` | **CBRANCH** | `` | `(ram, 0x3c418c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 440 | `0x3c4170` | **COPY** | `(unique, 0x10000c72, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 441 | `0x3c4174` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x3c417c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 443 | `0x3c417c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x3c4180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 445 | `0x3c4180` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x3c4184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 447 | `0x3c4184` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x3c4188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 449 | `0x3c4188` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x3c4188` | **COPY** | `(unique, 0x10000c73, 1)` | `(unique, 0x3f800, 1)` | Direct copy/assignment of a value |
| 451 | `0x3c418c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4040, 2)` | Store value to memory address |
| 452 | `0x3c418c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x3c418c` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(unique, 0x10000c71, 1), (unique, 0x10000c72, 1), (unique, 0x10000c73...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x3c4198` | **COPY** | `(unique, 0x10000c98, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 455 | `0x3c41a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 456 | `0x3c41a0` | **CBRANCH** | `` | `(ram, 0x3c41f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 457 | `0x3c41a0` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(unique, 0x10000c7d, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x3c41a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 459 | `0x3c41a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x3c41a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 461 | `0x3c41a8` | **CBRANCH** | `` | `(ram, 0x3c4294, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 462 | `0x3c41ac` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 463 | `0x3c41b0` | **COPY** | `(unique, 0x1000025b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 464 | `0x3c41b8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 465 | `0x3c41b8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x3c41b8` | **MULTIEQUAL** | `(unique, 0x1000025a, 1)` | `(unique, 0x1000025b, 1), (unique, 0x10000257, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x3c41b8` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x4068, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x3c41b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005ca, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x3c41bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 470 | `0x3c41c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4d600, 2)` | Integer equality comparison (==) |
| 471 | `0x3c41c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4040, 2)` | Integer equality comparison (==) |
| 472 | `0x3c41d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4058, 2)` | Integer equality comparison (==) |
| 473 | `0x3c41e4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000250, 1)` | Conditional branch based on boolean condition |
| 474 | `0x3c41e4` | **BOOL_AND** | `(unique, 0x10000250, 1)` | `(unique, 0x10000251, 1), (register, 0x108, 1)` | Boolean AND |
| 475 | `0x3c41e4` | **BOOL_OR** | `(unique, 0x10000251, 1)` | `(register, 0x108, 1), (unique, 0x10000254, 1)` | Boolean OR |
| 476 | `0x3c41e4` | **BOOL_OR** | `(unique, 0x10000254, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 477 | `0x3c41e4` | **MULTIEQUAL** | `(unique, 0x10000257, 1)` | `(unique, 0x1000025a, 1), (unique, 0x10000259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x3c41e4` | **COPY** | `(unique, 0x10000259, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 479 | `0x3c41e8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4070, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 480 | `0x3c41e8` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 481 | `0x3c41ec` | **CBRANCH** | `` | `(ram, 0x3c41b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 482 | `0x3c41f0` | **CBRANCH** | `` | `(ram, 0x3c4294, 1), (unique, 0x10000257, 1)` | Conditional branch based on boolean condition |
| 483 | `0x3c41f8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 484 | `0x3c41f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x3c41fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x3c4200` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 487 | `0x3c4204` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 488 | `0x3c4204` | **CBRANCH** | `` | `(ram, 0x3c42d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 489 | `0x3c4210` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 490 | `0x3c4214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 491 | `0x3c4214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x3c4218` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 493 | `0x3c4218` | **CBRANCH** | `` | `(ram, 0x3c4238, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 494 | `0x3c421c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 495 | `0x3c421c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x3c4220` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 497 | `0x3c4220` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x3c4220` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000602, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x3c4224` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4d600, 2)` | Integer equality comparison (==) |
| 500 | `0x3c4228` | **CBRANCH** | `` | `(ram, 0x3c4238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 501 | `0x3c422c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 502 | `0x3c4230` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 503 | `0x3c4234` | **CBRANCH** | `` | `(ram, 0x3c421c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 504 | `0x3c4238` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 505 | `0x3c4238` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3c423c` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 507 | `0x3c423c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 508 | `0x3c423c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 509 | `0x3c423c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 510 | `0x3c423c` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x3c4240` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 512 | `0x3c4240` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 513 | `0x3c4244` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 514 | `0x3c4248` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 515 | `0x3c4248` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x3c4248` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000622, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x3c424c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4d600, 2)` | Integer inequality comparison (!=) |
| 518 | `0x3c4250` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 519 | `0x3c4250` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x10000c6f, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x3c4250` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 521 | `0x3c4250` | **COPY** | `(unique, 0x10000c6f, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 522 | `0x3c4254` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x34700, 1), (register, 0x40b8, 1)` | Integer equality comparison (==) |
| 523 | `0x3c4258` | **CBRANCH** | `` | `(ram, 0x3c42e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 524 | `0x3c425c` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(register, 0x40b8, 1), (const, 0x3, 1)` | Bitwise exclusive OR |
| 525 | `0x3c4260` | **BRANCH** | `` | `(ram, 0x3c42e8, 1)` | Unconditional jump to target address |
| 526 | `0x3c4264` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 527 | `0x3c4268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 528 | `0x3c4268` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x3c426c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 530 | `0x3c426c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x3c4270` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x3c4274` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 533 | `0x3c4274` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x3c4284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 535 | `0x3c4288` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 536 | `0x3c4288` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b66, 8), (unique, 0x10000b6e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x3c4288` | **COPY** | `(unique, 0x10000b66, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 538 | `0x3c4288` | **COPY** | `(unique, 0x10000b6e, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 539 | `0x3c428c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 540 | `0x3c4290` | **BRANCH** | `` | `(ram, 0x3c3fc4, 1)` | Unconditional jump to target address |
| 541 | `0x3c4298` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 542 | `0x3c4298` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x3c429c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x3c42a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 545 | `0x3c42a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 546 | `0x3c42a4` | **CBRANCH** | `` | `(ram, 0x3c4328, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 547 | `0x3c42ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 548 | `0x3c42ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x3c42b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 550 | `0x3c42b0` | **CBRANCH** | `` | `(ram, 0x3c42f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 551 | `0x3c42b4` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 552 | `0x3c42b8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 553 | `0x3c42b8` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x3c42bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 555 | `0x3c42bc` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x3c42bc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000067a, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x3c42c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4d600, 2)` | Integer equality comparison (==) |
| 558 | `0x3c42c4` | **CBRANCH** | `` | `(ram, 0x3c42f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 559 | `0x3c42c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 560 | `0x3c42cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 561 | `0x3c42d0` | **CBRANCH** | `` | `(ram, 0x3c42b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 562 | `0x3c42e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x3c42e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 564 | `0x3c42e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x3c42e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 566 | `0x3c42e8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x3c42e8` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(unique, 0x3f800, 1), (register, 0x40b8, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x3c42ec` | **BRANCH** | `` | `(ram, 0x3c4330, 1)` | Unconditional jump to target address |
| 569 | `0x3c42ec` | **COPY** | `(unique, 0x10000c85, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 570 | `0x3c42f0` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 571 | `0x3c42f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 572 | `0x3c42f4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x3c42f8` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 574 | `0x3c42f8` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 575 | `0x3c42f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 576 | `0x3c42f8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 577 | `0x3c42f8` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x3c42fc` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 579 | `0x3c42fc` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 580 | `0x3c4300` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 581 | `0x3c4304` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 582 | `0x3c4304` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x3c4304` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006aa, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x3c4308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | Integer inequality comparison (!=) |
| 585 | `0x3c430c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 586 | `0x3c430c` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x10000c6a, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x3c430c` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 588 | `0x3c430c` | **COPY** | `(unique, 0x10000c6a, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 589 | `0x3c4310` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x34700, 1), (register, 0x40b8, 1)` | Integer equality comparison (==) |
| 590 | `0x3c4314` | **CBRANCH** | `` | `(ram, 0x3c4320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 591 | `0x3c4318` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(register, 0x40b8, 1), (const, 0x3, 1)` | Bitwise exclusive OR |
| 592 | `0x3c431c` | **BRANCH** | `` | `(ram, 0x3c4328, 1)` | Unconditional jump to target address |
| 593 | `0x3c4320` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x3c4324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 595 | `0x3c4324` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x3c4328` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 2)` | Store value to memory address |
| 597 | `0x3c4328` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x3c4328` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (unique, 0x3f800, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x3c432c` | **COPY** | `(unique, 0x10000c87, 2)` | `(unique, 0x4d600, 2)` | Direct copy/assignment of a value |
| 600 | `0x3c4330` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x3c4330` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3c4330` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000c85, 2), (unique, 0x10000c87, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x3c4330` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x3c4334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 605 | `0x3c4334` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x3c433c` | **COPY** | `(unique, 0x10000c58, 2)` | `(unique, 0x4d600, 2)` | Direct copy/assignment of a value |
| 607 | `0x3c4340` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100006da, 8)` | Load value from memory address |
| 608 | `0x3c4340` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 609 | `0x3c4340` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000280, 8), (unique, 0x10000abb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x3c4340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000c36, 8), (unique, 0x10000c3e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x3c4340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000297, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x3c4340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100002a7, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x3c4340` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(unique, 0x10000289, 1), (unique, 0x10000ac4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x3c4340` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x3c4340` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x3c4344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ea, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 617 | `0x3c4344` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x3c4348` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f2, 8)` | Load value from memory address |
| 619 | `0x3c4348` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 620 | `0x3c4348` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x3c4348` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x3c434c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 623 | `0x3c434c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x3c4350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000702, 8), (const, 0x0, 8)` | Store value to memory address |
| 625 | `0x3c4350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 626 | `0x3c4350` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x3c4350` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x3c4354` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a6b, 8)` | Load value from memory address |
| 629 | `0x3c4354` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x3c4354` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(unique, 0x10000712, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x3c4358` | **INT_EQUAL** | `(unique, 0x10000acd, 1)` | `(unique, 0x10000ac5, 8), (unique, 0x10000cf8, 8)` | Integer equality comparison (==) |
| 632 | `0x3c4358` | **PTRSUB** | `(unique, 0x10000cf8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 633 | `0x3c435c` | **CBRANCH** | `` | `(ram, 0x3c4394, 1), (unique, 0x10000acd, 1)` | Conditional branch based on boolean condition |
| 634 | `0x3c435c` | **MULTIEQUAL** | `(unique, 0x10000ac5, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x3c435c` | **MULTIEQUAL** | `(unique, 0x10000ace, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x3c435c` | **MULTIEQUAL** | `(unique, 0x10000ad0, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x3c435c` | **MULTIEQUAL** | `(unique, 0x10000ad2, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x3c435c` | **MULTIEQUAL** | `(unique, 0x10000ada, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x3c435c` | **MULTIEQUAL** | `(unique, 0x10000ae2, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x3c435c` | **MULTIEQUAL** | `(unique, 0x10000aea, 2)` | `(unique, 0x1000028d, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x3c4364` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 642 | `0x3c4364` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x3c4368` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 644 | `0x3c4368` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 645 | `0x3c4368` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 646 | `0x3c4368` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 647 | `0x3c4368` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x3c436c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 649 | `0x3c436c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 650 | `0x3c4370` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 651 | `0x3c4374` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 652 | `0x3c4374` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x3c4374` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000072a, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x3c4378` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffff90, 2)` | Integer inequality comparison (!=) |
| 655 | `0x3c437c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 656 | `0x3c437c` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x10000c6d, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x3c437c` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 658 | `0x3c437c` | **COPY** | `(unique, 0x10000c6d, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 659 | `0x3c4380` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x34700, 1), (register, 0x40b8, 1)` | Integer inequality comparison (!=) |
| 660 | `0x3c4384` | **CBRANCH** | `` | `(ram, 0x3c4464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 661 | `0x3c4388` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000073a, 8)` | Load value from memory address |
| 662 | `0x3c4388` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0x10000ac5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x3c4394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x3c4398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x3c439c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x3c43a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x3c43a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x3c43a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x3c43b0` | **CALL** | `` | `(ram, 0x3c56f0, 8), (unique, 0x10000ac5, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 670 | `0x3c43b0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(unique, 0x10000ace, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x3c43b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(unique, 0x10000ad0, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x3c43b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x10000aea, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x3c43b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000ad2, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x3c43b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000ada, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x3c43b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000ae2, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x3c43b8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 677 | `0x3c43b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x3c43bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff94, 2), (unique, 0x4d600, 2)` | Integer inequality comparison (!=) |
| 679 | `0x3c43c0` | **CBRANCH** | `` | `(ram, 0x3c4388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 680 | `0x3c43c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 681 | `0x3c43c4` | **CBRANCH** | `` | `(ram, 0x3c4464, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 682 | `0x3c43d0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 683 | `0x3c43d0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 684 | `0x3c43d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 685 | `0x3c43d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x3c43d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 687 | `0x3c43d8` | **CBRANCH** | `` | `(ram, 0x3c4364, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 688 | `0x3c43d8` | **COPY** | `(unique, 0x10000c2a, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 689 | `0x3c43dc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 690 | `0x3c43dc` | **MULTIEQUAL** | `(unique, 0x10000c32, 4)` | `(unique, 0x10000c2a, 4), (unique, 0x10000c2e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x3c43dc` | **COPY** | `(register, 0x4060, 4)` | `(unique, 0x10000c32, 4)` | Direct copy/assignment of a value |
| 692 | `0x3c43e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 693 | `0x3c43e0` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x3c43e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000792, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x3c43e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffff94, 2)` | Integer equality comparison (==) |
| 696 | `0x3c43e8` | **CBRANCH** | `` | `(ram, 0x3c4364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 697 | `0x3c43ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 698 | `0x3c43f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 699 | `0x3c43f4` | **CBRANCH** | `` | `(ram, 0x3c43dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 700 | `0x3c43f4` | **COPY** | `(unique, 0x10000c2e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 701 | `0x3c43fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 702 | `0x3c4404` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 703 | `0x3c4404` | **CBRANCH** | `` | `(ram, 0x3c4480, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 704 | `0x3c4404` | **COPY** | `(unique, 0x10000bf6, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 705 | `0x3c4404` | **COPY** | `(unique, 0x10000c76, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 706 | `0x3c4408` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a83, 8)` | Load value from memory address |
| 707 | `0x3c4408` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x3c4408` | **PTRSUB** | `(unique, 0x10000a83, 8)` | `(unique, 0x100007a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x3c440c` | **INT_NOTEQUAL** | `(unique, 0x10000974, 1)` | `(unique, 0x1000096c, 8), (unique, 0x10000d00, 8)` | Integer inequality comparison (!=) |
| 710 | `0x3c440c` | **PTRSUB** | `(unique, 0x10000d00, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 711 | `0x3c4410` | **CBRANCH** | `` | `(ram, 0x3c4424, 1), (unique, 0x10000974, 1)` | Conditional branch based on boolean condition |
| 712 | `0x3c4410` | **MULTIEQUAL** | `(unique, 0x1000096c, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x3c4410` | **MULTIEQUAL** | `(unique, 0x10000975, 2)` | `(unique, 0x10000ace, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x3c4410` | **MULTIEQUAL** | `(unique, 0x10000977, 2)` | `(unique, 0x10000ad0, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x3c4410` | **MULTIEQUAL** | `(unique, 0x10000979, 2)` | `(unique, 0x10000aea, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x3c4410` | **MULTIEQUAL** | `(unique, 0x1000097b, 8)` | `(unique, 0x10000ad2, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x3c4410` | **MULTIEQUAL** | `(unique, 0x10000983, 8)` | `(unique, 0x10000ada, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x3c4410` | **MULTIEQUAL** | `(unique, 0x1000098b, 8)` | `(unique, 0x10000ae2, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x3c4410` | **COPY** | `(unique, 0x10000bfe, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 720 | `0x3c4410` | **COPY** | `(unique, 0x10000c77, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 721 | `0x3c4418` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100007aa, 8)` | Load value from memory address |
| 722 | `0x3c4418` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x1000096c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x3c4424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x3c4428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x3c442c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x3c4430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x3c4434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x3c4438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x3c4440` | **CALL** | `` | `(ram, 0x3c56f0, 8), (unique, 0x1000096c, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 730 | `0x3c4440` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(unique, 0x10000975, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x3c4440` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(unique, 0x10000977, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x3c4440` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x10000979, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x3c4440` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000097b, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x3c4440` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000983, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x3c4440` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x1000098b, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x3c4448` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 737 | `0x3c4448` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x3c444c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff94, 2), (unique, 0x4d600, 2)` | Integer equality comparison (==) |
| 739 | `0x3c4450` | **CBRANCH** | `` | `(ram, 0x3c4418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 740 | `0x3c4454` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff94, 2)` | Store value to memory address |
| 741 | `0x3c4454` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x3c4458` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000096c, 8), (unique, 0x10000d08, 8)` | Integer inequality comparison (!=) |
| 743 | `0x3c4458` | **PTRSUB** | `(unique, 0x10000d08, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 744 | `0x3c445c` | **CBRANCH** | `` | `(ram, 0x3c4598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 745 | `0x3c445c` | **COPY** | `(unique, 0x10000bb6, 8)` | `(unique, 0x1000096c, 8)` | Direct copy/assignment of a value |
| 746 | `0x3c445c` | **COPY** | `(unique, 0x10000bee, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 747 | `0x3c445c` | **COPY** | `(unique, 0x10000c74, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 748 | `0x3c4464` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(register, 0x40b8, 1), (const, 0x3, 1)` | Bitwise exclusive OR |
| 749 | `0x3c4468` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 750 | `0x3c446c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 751 | `0x3c446c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x3f800, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x3c446c` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 753 | `0x3c4470` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 754 | `0x3c4478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000ac5, 8), (unique, 0x10000d10, 8)` | Integer equality comparison (==) |
| 755 | `0x3c4478` | **PTRSUB** | `(unique, 0x10000d10, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 756 | `0x3c447c` | **CBRANCH** | `` | `(ram, 0x3c4598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 757 | `0x3c447c` | **COPY** | `(unique, 0x10000bbe, 8)` | `(unique, 0x10000ac5, 8)` | Direct copy/assignment of a value |
| 758 | `0x3c447c` | **COPY** | `(unique, 0x10000c06, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 759 | `0x3c447c` | **COPY** | `(unique, 0x10000c75, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 760 | `0x3c4480` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a8b, 8)` | Load value from memory address |
| 761 | `0x3c4480` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000bf6, 8), (unique, 0x10000bfe, 8), (unique, 0x10000c06...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x3c4480` | **MULTIEQUAL** | `(unique, 0x10000043, 1)` | `(register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x3c4480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(unique, 0x10000ace, 2), (unique, 0x10000975, 2), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x3c4480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(unique, 0x10000ad0, 2), (unique, 0x10000977, 2), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x3c4480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x10000aea, 2), (unique, 0x10000979, 2), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x3c4480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000ad2, 8), (unique, 0x1000097b, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x3c4480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000ada, 8), (unique, 0x10000983, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x3c4480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000ae2, 8), (unique, 0x1000098b, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x3c4480` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(unique, 0x10000c76, 1), (unique, 0x10000c77, 1), (unique, 0x10000c75...` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x3c4480` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x3c4480` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(unique, 0x100007f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x3c4484` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (unique, 0x10000d18, 8)` | Integer equality comparison (==) |
| 773 | `0x3c4484` | **PTRSUB** | `(unique, 0x10000d18, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 774 | `0x3c4488` | **CBRANCH** | `` | `(ram, 0x3c4594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 775 | `0x3c4488` | **COPY** | `(unique, 0x10000bc6, 8)` | `(unique, 0x10000d20, 8)` | Direct copy/assignment of a value |
| 776 | `0x3c4488` | **PTRSUB** | `(unique, 0x10000d20, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 777 | `0x3c448c` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(register, 0x40b8, 1), (const, 0x3, 1)` | Bitwise exclusive OR |
| 778 | `0x3c4490` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x3c4490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x3c4490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x3c4490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x3c4490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x3c4490` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x3c4490` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x3c4490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x3c4494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x3c4498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x3c449c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x3c44a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x3c44a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x3c44ac` | **CALL** | `` | `(ram, 0x3c56f0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 792 | `0x3c44ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x3c44ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x3c44ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x3c44ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x3c44ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x3c44ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x3c44b4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 799 | `0x3c44b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 800 | `0x3c44b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff94, 2), (unique, 0x4d600, 2)` | Integer inequality comparison (!=) |
| 801 | `0x3c44bc` | **CBRANCH** | `` | `(ram, 0x3c451c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 802 | `0x3c44c0` | **CBRANCH** | `` | `(ram, 0x3c3dd8, 1), (unique, 0x10000043, 1)` | Conditional branch based on boolean condition |
| 803 | `0x3c44cc` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 804 | `0x3c44d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 805 | `0x3c44d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x3c44d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 807 | `0x3c44d4` | **CBRANCH** | `` | `(ram, 0x3c44f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 808 | `0x3c44d8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 809 | `0x3c44d8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x3c44dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 811 | `0x3c44dc` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x3c44dc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000084a, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x3c44e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffff94, 2)` | Integer equality comparison (==) |
| 814 | `0x3c44e4` | **CBRANCH** | `` | `(ram, 0x3c44f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 815 | `0x3c44e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 816 | `0x3c44ec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 817 | `0x3c44f0` | **CBRANCH** | `` | `(ram, 0x3c44d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 818 | `0x3c44f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 819 | `0x3c44f4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x3c44f8` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 821 | `0x3c44f8` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 822 | `0x3c44f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 823 | `0x3c44f8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 824 | `0x3c44f8` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x3c44fc` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 826 | `0x3c44fc` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 827 | `0x3c4500` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 828 | `0x3c4504` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 829 | `0x3c4504` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x3c4504` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000086a, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 831 | `0x3c4508` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffff90, 2)` | Integer inequality comparison (!=) |
| 832 | `0x3c450c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 833 | `0x3c450c` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x10000c6e, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x3c450c` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 835 | `0x3c450c` | **COPY** | `(unique, 0x10000c6e, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 836 | `0x3c4510` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x34700, 1), (unique, 0x3f800, 1)` | Integer inequality comparison (!=) |
| 837 | `0x3c4514` | **CBRANCH** | `` | `(ram, 0x3c4520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 838 | `0x3c4520` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 839 | `0x3c4520` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 840 | `0x3c4524` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff90, 2), (unique, 0x4d600, 2)` | Integer equality comparison (==) |
| 841 | `0x3c4528` | **CBRANCH** | `` | `(ram, 0x3c4588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 842 | `0x3c452c` | **CBRANCH** | `` | `(ram, 0x3c3de4, 1), (unique, 0x10000043, 1)` | Conditional branch based on boolean condition |
| 843 | `0x3c4534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 844 | `0x3c4534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x3c4538` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 846 | `0x3c4538` | **CBRANCH** | `` | `(ram, 0x3c4560, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 847 | `0x3c453c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 848 | `0x3c4540` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 849 | `0x3c4540` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x3c4544` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 851 | `0x3c4544` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x3c4544` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000089a, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 853 | `0x3c4548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffff94, 2)` | Integer equality comparison (==) |
| 854 | `0x3c454c` | **CBRANCH** | `` | `(ram, 0x3c4564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 855 | `0x3c4550` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 856 | `0x3c4554` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 857 | `0x3c4558` | **CBRANCH** | `` | `(ram, 0x3c4540, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 858 | `0x3c4560` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 859 | `0x3c4564` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 860 | `0x3c4564` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x3c4568` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 862 | `0x3c4568` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 863 | `0x3c4568` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 864 | `0x3c4568` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 865 | `0x3c4568` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x3c456c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 867 | `0x3c456c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 868 | `0x3c4570` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 869 | `0x3c4574` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 870 | `0x3c4574` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x3c4574` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100008ba, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 872 | `0x3c4578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffff90, 2)` | Integer inequality comparison (!=) |
| 873 | `0x3c457c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 874 | `0x3c457c` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x10000c6b, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x3c457c` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 876 | `0x3c457c` | **COPY** | `(unique, 0x10000c6b, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 877 | `0x3c4580` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x34700, 1), (unique, 0x3f800, 1)` | Integer inequality comparison (!=) |
| 878 | `0x3c4584` | **CBRANCH** | `` | `(ram, 0x3c3de4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 879 | `0x3c4588` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ca, 8)` | Load value from memory address |
| 880 | `0x3c4588` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x3c458c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (unique, 0x10000d28, 8)` | Integer equality comparison (==) |
| 882 | `0x3c458c` | **PTRSUB** | `(unique, 0x10000d28, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 883 | `0x3c4590` | **CBRANCH** | `` | `(ram, 0x3c4490, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 884 | `0x3c4598` | **CBRANCH** | `` | `(ram, 0x3c3e10, 1), (unique, 0x10000047, 1)` | Conditional branch based on boolean condition |
| 885 | `0x3c4598` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000bb6, 8), (unique, 0x10000bbe, 8), (unique, 0x10000bc6...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x3c4598` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000bee, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x3c4598` | **MULTIEQUAL** | `(unique, 0x10000047, 1)` | `(register, 0x108, 1), (register, 0x108, 1), (unique, 0x10000043, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x3c4598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x3c4598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x3c4598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x3c4598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x3c4598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x3c4598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x3c4598` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(unique, 0x10000c74, 1), (unique, 0x10000c75, 1), (register, 0x40b8, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x3c4598` | **COPY** | `(unique, 0x10000ba6, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 896 | `0x3c459c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (unique, 0x10000d30, 8)` | Integer equality comparison (==) |
| 897 | `0x3c459c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000bd6, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x3c459c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000b51, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x3c459c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x3c459c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x3c459c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x3c459c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x3c459c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x3c459c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x3c459c` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x3c459c` | **PTRSUB** | `(unique, 0x10000d30, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 907 | `0x3c45a0` | **CBRANCH** | `` | `(ram, 0x3c3e10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 908 | `0x3c45a0` | **COPY** | `(unique, 0x10000b8e, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 909 | `0x3c45a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ab3, 8)` | Load value from memory address |
| 910 | `0x3c45a4` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x3c45a4` | **PTRSUB** | `(unique, 0x10000ab3, 8)` | `(unique, 0x100008d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x3c45ac` | **INT_NOTEQUAL** | `(unique, 0x10000af4, 1)` | `(unique, 0x10000aec, 8), (unique, 0x10000d38, 8)` | Integer inequality comparison (!=) |
| 913 | `0x3c45ac` | **PTRSUB** | `(unique, 0x10000d38, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 914 | `0x3c45b0` | **CBRANCH** | `` | `(ram, 0x3c3e10, 1), (unique, 0x10000af4, 1)` | Conditional branch based on boolean condition |
| 915 | `0x3c45b0` | **MULTIEQUAL** | `(unique, 0x10000aec, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x3c45b0` | **MULTIEQUAL** | `(unique, 0x10000af5, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x3c45b0` | **MULTIEQUAL** | `(unique, 0x10000af7, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x3c45b0` | **MULTIEQUAL** | `(unique, 0x10000af9, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x3c45b0` | **MULTIEQUAL** | `(unique, 0x10000afb, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x3c45b0` | **MULTIEQUAL** | `(unique, 0x10000b03, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x3c45b0` | **MULTIEQUAL** | `(unique, 0x10000b0b, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x3c45b0` | **COPY** | `(unique, 0x10000b96, 8)` | `(unique, 0x10000d40, 8)` | Direct copy/assignment of a value |
| 923 | `0x3c45b0` | **PTRSUB** | `(unique, 0x10000d40, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 924 | `0x3c45b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x3c45bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x3c45c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x3c45c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x3c45c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x3c45cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x3c45d4` | **CALL** | `` | `(ram, 0x3c56f0, 8), (unique, 0x10000aec, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 931 | `0x3c45d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(unique, 0x10000af5, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x3c45d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(unique, 0x10000af7, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x3c45d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(unique, 0x10000af9, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x3c45d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000afb, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x3c45d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000b03, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x3c45d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000b0b, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x3c45dc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 938 | `0x3c45dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 939 | `0x3c45e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff94, 2), (unique, 0x4d600, 2)` | Integer equality comparison (==) |
| 940 | `0x3c45e4` | **CBRANCH** | `` | `(ram, 0x3c3df0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 941 | `0x3c45ec` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 942 | `0x3c45ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 943 | `0x3c45f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff90, 2), (unique, 0x4d600, 2)` | Integer equality comparison (==) |
| 944 | `0x3c45f4` | **CBRANCH** | `` | `(ram, 0x3c3dfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 945 | `0x3c45f8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000091a, 8)` | Load value from memory address |
| 946 | `0x3c45f8` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(unique, 0x10000aec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x3c4608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000922, 8)` | Load value from memory address |
| 948 | `0x3c4608` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x3c460c` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x10000ce0, 8), (unique, 0x10000ce8, 8)` | Integer subtraction |
| 950 | `0x3c460c` | **CAST** | `(unique, 0x10000ce0, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 951 | `0x3c460c` | **CAST** | `(unique, 0x10000ce8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 952 | `0x3c4610` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000cf0, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 953 | `0x3c4610` | **CAST** | `(unique, 0x10000cf0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 954 | `0x3c4614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 955 | `0x3c4614` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 956 | `0x3c4614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x3c4630` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_XOR | Bitwise exclusive OR |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inMesh | (register, 0x4000, 8) | ? | — | 6434 | 6434 | 0 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 6434 | 6831 | 397 |
| outMesh | (register, 0x4008, 8) | ? | — | 6433 | 6638 | 205 |
| data | (register, 0x4010, 8) | ? | — | 6432 | 6432 | 0 |
| RVar5 | (unique, 0x4d600, 2) | ? | — | 322 | 6803 | 6481 |
| RVar4 | (unique, 0x4a900, 2) | ? | — | 351 | 6805 | 6454 |
| RVar4 | (unique, 0x4a900, 2) | ? | — | 1453 | 6801 | 5348 |
| ppRVar3 | (unique, 0x3b500, 8) | ? | — | 2109 | 3406 | 1297 |
| ppRVar3 | (unique, 0x10000b66, 8) | ? | — | 3406 | 6744 | 3338 |
| ppRVar3 | (unique, 0x10000b6e, 8) | ? | — | 3406 | 6745 | 3339 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 1905 | 6379 | 4474 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 6379 | 6380 | 1 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 2067 | 6367 | 4300 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 6367 | 6368 | 1 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 1654 | 6371 | 4717 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 6371 | 6377 | 6 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 525 | 6381 | 5856 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 6381 | 6382 | 1 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 1346 | 6372 | 5026 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 6372 | 6376 | 4 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 787 | 6373 | 5586 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 6373 | 6375 | 2 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 1057 | 6370 | 5313 |
| bVar2 | (unique, 0x34700, 1) | ? | — | 6370 | 6378 | 8 |
| bVar2 | (unique, 0x3b200, 1) | ? | — | 1387 | 6792 | 5405 |
| bVar2 | (unique, 0x3b200, 1) | ? | — | 6386 | 6387 | 1 |
| bVar2 | (unique, 0x3f800, 1) | ? | — | 6385 | 6386 | 1 |
| bVar2 | (unique, 0x10000c6a, 1) | ? | — | 6367 | 6781 | 414 |
| bVar2 | (unique, 0x10000c6b, 1) | ? | — | 6370 | 6782 | 412 |
| bVar2 | (unique, 0x10000c6c, 1) | ? | — | 6371 | 6783 | 412 |
| bVar2 | (unique, 0x10000c6d, 1) | ? | — | 6372 | 6784 | 412 |
| bVar2 | (unique, 0x10000c6e, 1) | ? | — | 6373 | 6785 | 412 |
| bVar2 | (unique, 0x10000c6f, 1) | ? | — | 6379 | 6786 | 407 |
| bVar2 | (unique, 0x10000c70, 1) | ? | — | 6381 | 6787 | 406 |
| bVar9 | (register, 0x108, 1) | ? | — | 374 | 6231 | 5857 |
| bVar9 | (register, 0x108, 1) | ? | — | 1476 | 6255 | 4779 |
| bVar8 | (unique, 0x3f800, 1) | ? | — | 6363 | 6365 | 2 |
| bVar8 | (unique, 0x3f800, 1) | ? | — | 6350 | 6391 | 41 |
| bVar8 | (unique, 0x3f800, 1) | ? | — | 6362 | 6366 | 4 |
| bVar8 | (unique, 0x3f800, 1) | ? | — | 6384 | 6707 | 323 |
| bVar8 | (unique, 0x10000289, 1) | ? | — | 6359 | 6361 | 2 |
| bVar8 | (unique, 0x10000961, 1) | ? | — | 6352 | 6648 | 296 |
| bVar8 | (unique, 0x10000ac4, 1) | ? | — | 6360 | 6707 | 347 |
| bVar8 | (unique, 0x10000c71, 1) | ? | — | 6383 | 6788 | 405 |
| bVar8 | (unique, 0x10000c72, 1) | ? | — | 6383 | 6789 | 406 |
| bVar8 | (unique, 0x10000c73, 1) | ? | — | 6383 | 6790 | 407 |
| bVar8 | (unique, 0x10000c74, 1) | ? | — | 6390 | 6791 | 401 |
| bVar8 | (unique, 0x10000c75, 1) | ? | — | 6390 | 6792 | 402 |
| bVar8 | (unique, 0x10000c76, 1) | ? | — | 6392 | 6793 | 401 |
| bVar8 | (unique, 0x10000c77, 1) | ? | — | 6392 | 6794 | 402 |
| bVar8 | (unique, 0x10000c96, 1) | ? | — | 6648 | 6808 | 160 |
| bVar8 | (unique, 0x10000c97, 1) | ? | — | 6648 | 6809 | 161 |
| bVar8 | (register, 0x108, 1) | ? | — | 67 | 6350 | 6283 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 6363 | 6388 | 25 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 6362 | 6388 | 26 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 434 | 6789 | 6355 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 586 | 6794 | 6208 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 6358 | 6359 | 1 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 6352 | 6358 | 6 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 2217 | 6808 | 4591 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 6350 | 6393 | 43 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 6350 | 6393 | 43 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 6350 | 6393 | 43 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 6359 | 6388 | 29 |
| bVar8 | (register, 0x40b8, 1) | ? | — | 6383 | 6707 | 324 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 2288 | 3754 | 1466 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 2283 | 3754 | 1471 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 2286 | 3754 | 1468 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 1870 | 3736 | 1866 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 1865 | 3736 | 1871 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 1868 | 3736 | 1868 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 2028 | 3734 | 1706 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 2023 | 3734 | 1711 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 2026 | 3734 | 1708 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 1619 | 3745 | 2126 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 1614 | 3745 | 2131 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 1617 | 3745 | 2128 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 490 | 3730 | 3240 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 485 | 3730 | 3245 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 488 | 3730 | 3242 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 1311 | 3751 | 2440 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 1306 | 3751 | 2445 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 1309 | 3751 | 2442 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 752 | 3742 | 2990 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 747 | 3742 | 2995 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 750 | 3742 | 2992 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 1022 | 3739 | 2717 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 1017 | 3739 | 2722 |
| uVar7 | (unique, 0x82b00, 4) | ? | — | 1020 | 3739 | 2719 |
| uVar7 | (unique, 0x10000c2a, 4) | ? | — | 5748 | 6770 | 1022 |
| uVar7 | (unique, 0x10000c2e, 4) | ? | — | 5748 | 6771 | 1023 |
| uVar7 | (unique, 0x10000c32, 4) | ? | — | 5748 | 6772 | 1024 |
| RVar6 | (unique, 0x4a900, 2) | ? | — | 1711 | 1752 | 41 |
| RVar6 | (unique, 0x4d600, 2) | ? | — | 328 | 1679 | 1351 |
| RVar6 | (unique, 0x4d600, 2) | ? | — | 1791 | 1942 | 151 |
| RVar6 | (unique, 0x4d600, 2) | ? | — | 1951 | 2092 | 141 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 279 | 4714 | 4435 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 356 | 5347 | 4991 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 1458 | 5295 | 3837 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 1716 | 5161 | 3445 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 463 | 4702 | 4239 |
| lVar13 | (register, 0x4048, 8) | ? | — | 275 | 6673 | 6398 |
| lVar13 | (register, 0x4048, 8) | ? | — | 238 | 4714 | 4476 |
| lVar13 | (register, 0x4048, 8) | ? | — | 4630 | 4702 | 72 |
| lVar13 | (register, 0x4048, 8) | ? | — | 463 | 6682 | 6219 |
| lVar13 | (register, 0x4048, 8) | ? | — | 436 | 4701 | 4265 |
| lVar13 | (register, 0x4070, 8) | ? | — | 1716 | 6687 | 4971 |
| lVar13 | (register, 0x4070, 8) | ? | — | 1697 | 5161 | 3464 |
| lVar13 | (register, 0x4080, 8) | ? | — | 1458 | 6684 | 5226 |
| lVar13 | (register, 0x4080, 8) | ? | — | 1438 | 5295 | 3857 |
| lVar13 | (register, 0x4088, 8) | ? | — | 356 | 6681 | 6325 |
| lVar13 | (register, 0x4088, 8) | ? | — | 336 | 5347 | 5011 |
| pRVar12 | (unique, 0x1000096c, 8) | ? | — | 601 | 6754 | 6153 |
| pRVar12 | (unique, 0x10000ac5, 8) | ? | — | 573 | 6755 | 6182 |
| pRVar12 | (unique, 0x10000aec, 8) | ? | — | 820 | 6751 | 5931 |
| pRVar12 | (unique, 0x10000bb6, 8) | ? | — | 5400 | 6754 | 1354 |
| pRVar12 | (unique, 0x10000bbe, 8) | ? | — | 5400 | 6755 | 1355 |
| pRVar12 | (unique, 0x10000bc6, 8) | ? | — | 5400 | 6756 | 1356 |
| pRVar12 | (unique, 0x10000bd6, 8) | ? | — | 5401 | 6758 | 1357 |
| pRVar12 | (unique, 0x10000bde, 8) | ? | — | 5407 | 6759 | 1352 |
| pRVar12 | (unique, 0x10000be6, 8) | ? | — | 5407 | 6760 | 1353 |
| pRVar12 | (register, 0x4040, 8) | ? | — | 298 | 304 | 6 |
| pRVar12 | (register, 0x4040, 8) | ? | — | 814 | 6716 | 5902 |
| pRVar12 | (register, 0x40a0, 8) | ? | — | 5407 | 6439 | 1032 |
| pRVar12 | (register, 0x40a0, 8) | ? | — | 806 | 6749 | 5943 |
| pRVar12 | (register, 0x40a0, 8) | ? | — | 5400 | 6752 | 1352 |
| pRVar12 | (register, 0x40a0, 8) | ? | — | 596 | 6652 | 6056 |
| pRVar12 | (register, 0x40a0, 8) | ? | — | 1170 | 6652 | 5482 |
| pRVar12 | (register, 0x40a0, 8) | ? | — | 568 | 6708 | 6140 |
| pRVar12 | (register, 0x40a0, 8) | ? | — | 1353 | 6708 | 5355 |
| pRVar12 | (register, 0x40a0, 8) | ? | — | 905 | 6716 | 5811 |
| RVar11 | (unique, 0x3b200, 2) | ? | — | 537 | 6412 | 5875 |
| RVar11 | (unique, 0x10000c26, 2) | ? | — | 5547 | 6768 | 1221 |
| RVar11 | (unique, 0x10000c28, 2) | ? | — | 5547 | 6769 | 1222 |
| RVar11 | (unique, 0x10000c7b, 2) | ? | — | 6395 | 6797 | 402 |
| RVar11 | (unique, 0x10000c85, 2) | ? | — | 6409 | 6802 | 393 |
| RVar11 | (unique, 0x10000c87, 2) | ? | — | 6409 | 6803 | 394 |
| RVar11 | (unique, 0x10000c89, 2) | ? | — | 6412 | 6804 | 392 |
| RVar11 | (unique, 0x10000c8b, 2) | ? | — | 6412 | 6805 | 393 |
| RVar11 | (register, 0x4040, 2) | ? | — | 1928 | 6409 | 4481 |
| RVar11 | (register, 0x4040, 2) | ? | — | 1490 | 6802 | 5312 |
| RVar11 | (register, 0x4040, 2) | ? | — | 6395 | 6804 | 409 |
| RVar11 | (register, 0x4040, 2) | ? | — | 926 | 5547 | 4621 |
| bVar10 | (unique, 0x10000043, 1) | ? | — | 686 | 5536 | 4850 |
| bVar10 | (unique, 0x10000047, 1) | ? | — | 1078 | 5536 | 4458 |
| bVar10 | (unique, 0x1000022b, 1) | ? | — | 6232 | 6421 | 189 |
| bVar10 | (unique, 0x1000022d, 1) | ? | — | 6232 | 6234 | 2 |
| bVar10 | (unique, 0x1000022e, 1) | ? | — | 6232 | 6235 | 3 |
| bVar10 | (unique, 0x1000022f, 1) | ? | — | 6235 | 6236 | 1 |
| bVar10 | (unique, 0x10000243, 1) | ? | — | 6256 | 6425 | 169 |
| bVar10 | (unique, 0x10000245, 1) | ? | — | 6256 | 6258 | 2 |
| bVar10 | (unique, 0x10000246, 1) | ? | — | 6256 | 6259 | 3 |
| bVar10 | (unique, 0x10000247, 1) | ? | — | 6259 | 6260 | 1 |
| bVar10 | (unique, 0x10000257, 1) | ? | — | 1786 | 6281 | 4495 |
| bVar10 | (unique, 0x10000259, 1) | ? | — | 6278 | 6280 | 2 |
| bVar10 | (unique, 0x1000025a, 1) | ? | — | 6278 | 6281 | 3 |
| bVar10 | (unique, 0x1000025b, 1) | ? | — | 6281 | 6282 | 1 |
| bVar10 | (unique, 0x10000ac3, 1) | ? | — | 540 | 541 | 1 |
| bVar10 | (register, 0x108, 1) | ? | — | 586 | 5536 | 4950 |
| bVar10 | (register, 0x108, 1) | ? | — | 1387 | 5536 | 4149 |
| RVar17 | (unique, 0x3b200, 2) | ? | — | 6397 | 6399 | 2 |
| RVar17 | (unique, 0x4d600, 2) | ? | — | 334 | 1410 | 1076 |
| RVar17 | (unique, 0x100001f5, 2) | ? | — | 6398 | 6800 | 402 |
| RVar17 | (unique, 0x10000c7d, 2) | ? | — | 6397 | 6798 | 401 |
| RVar17 | (unique, 0x10000c81, 2) | ? | — | 6399 | 6800 | 401 |
| RVar17 | (unique, 0x10000c83, 2) | ? | — | 6399 | 6801 | 402 |
| RVar17 | (register, 0x4058, 2) | ? | — | 1752 | 6397 | 4645 |
| uVar16 | (register, 0x4050, 8) | ? | — | 275 | 283 | 8 |
| pRVar15 | (register, 0x4050, 8) | ? | — | 243 | 6729 | 6486 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 4700 | 6533 | 1833 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 4700 | 6554 | 1854 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 4699 | 6548 | 1849 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 4699 | 6560 | 1861 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 4879 | 6510 | 1631 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 4879 | 6521 | 1642 |
| pRVar14 | (unique, 0x10000c16, 8) | ? | — | 5490 | 6766 | 1276 |
| pRVar14 | (unique, 0x10000c1e, 8) | ? | — | 5490 | 6767 | 1277 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 4705 | 6563 | 1858 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 1917 | 4705 | 2788 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 2079 | 4705 | 2626 |
| pRVar14 | (register, 0x4058, 8) | ? | — | 1683 | 6810 | 5127 |
| pRVar14 | (register, 0x40c0, 8) | ? | — | 191 | 6470 | 6279 |
| pRVar14 | (register, 0x40c0, 8) | ? | — | 6598 | 6761 | 163 |
| link | (unique, 0x10000932, 8) | ? | — | 2384 | 6639 | 4255 |
| link | (unique, 0x10000b8e, 8) | ? | — | 5397 | 6749 | 1352 |
| link | (unique, 0x10000b96, 8) | ? | — | 5397 | 6750 | 1353 |
| link | (unique, 0x10000b9e, 8) | ? | — | 5397 | 6751 | 1354 |
| link | (unique, 0x10000ba6, 8) | ? | — | 5397 | 6752 | 1355 |
| link | (unique, 0x10000bae, 8) | ? | — | 5397 | 6753 | 1356 |
| link | (register, 0x40a0, 8) | ? | — | 5406 | 6570 | 1164 |
| link | (register, 0x40a0, 8) | ? | — | 99 | 5406 | 5307 |
| link | (register, 0x40a0, 8) | ? | — | 2161 | 6759 | 4598 |
| link | (register, 0x40a0, 8) | ? | — | 80 | 6639 | 6559 |
| link | (register, 0x40a0, 8) | ? | — | 667 | 6758 | 6091 |
| link | (register, 0x40a0, 8) | ? | — | 610 | 5396 | 4786 |
| link | (register, 0x40a0, 8) | ? | — | 1064 | 5396 | 4332 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 1843 | 5699 | 3856 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 1592 | 5674 | 4082 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 1283 | 6771 | 5488 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 725 | 5766 | 5041 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 2225 | 2288 | 63 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 325 | 490 | 165 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 1968 | 2028 | 60 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 962 | 1022 | 60 |
| uVar20 | (register, 0x4060, 4) | ? | — | 1302 | 5738 | 4436 |
| uVar20 | (register, 0x4060, 4) | ? | — | 5737 | 5738 | 1 |
| uVar20 | (register, 0x4060, 4) | ? | — | 1257 | 6772 | 5515 |
| uVar20 | (register, 0x4060, 4) | ? | — | 743 | 5766 | 5023 |
| uVar20 | (register, 0x4060, 4) | ? | — | 699 | 5766 | 5067 |
| uVar20 | (register, 0x4060, 4) | ? | — | 5764 | 5766 | 2 |
| uVar20 | (register, 0x4070, 4) | ? | — | 1861 | 5699 | 3838 |
| uVar20 | (register, 0x4070, 4) | ? | — | 1817 | 5699 | 3882 |
| uVar20 | (register, 0x4070, 4) | ? | — | 5697 | 5699 | 2 |
| uVar20 | (register, 0x4078, 4) | ? | — | 1610 | 5674 | 4064 |
| uVar20 | (register, 0x4078, 4) | ? | — | 1566 | 5674 | 4108 |
| uVar20 | (register, 0x4078, 4) | ? | — | 5672 | 5674 | 2 |
| pRVar19 | (unique, 0x1000028f, 8) | ? | — | 6344 | 6773 | 429 |
| pRVar19 | (unique, 0x10000c5a, 8) | ? | — | 6344 | 6779 | 435 |
| pRVar19 | (register, 0x4068, 8) | ? | — | 1690 | 6774 | 5084 |
| pRVar19 | (register, 0x4068, 8) | ? | — | 294 | 5079 | 4785 |
| pRVar19 | (register, 0x4068, 8) | ? | — | 2109 | 5079 | 2970 |
| pRVar19 | (register, 0x4070, 8) | ? | — | 251 | 2099 | 1848 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 2260 | 5579 | 3319 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 2000 | 5717 | 3717 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 481 | 491 | 10 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 994 | 5781 | 4787 |
| uVar18 | (unique, 0x48f00, 4) | ? | — | 1813 | 1870 | 57 |
| uVar18 | (unique, 0x48f00, 4) | ? | — | 1562 | 1619 | 57 |
| uVar18 | (unique, 0x48f00, 4) | ? | — | 1253 | 1311 | 58 |
| uVar18 | (unique, 0x48f00, 4) | ? | — | 695 | 752 | 57 |
| uVar18 | (register, 0x4058, 4) | ? | — | 2279 | 5579 | 3300 |
| uVar18 | (register, 0x4058, 4) | ? | — | 2234 | 5579 | 3345 |
| uVar18 | (register, 0x4058, 4) | ? | — | 5577 | 5578 | 1 |
| uVar18 | (register, 0x4058, 4) | ? | — | 5579 | 5580 | 1 |
| uVar18 | (register, 0x4060, 4) | ? | — | 1013 | 5781 | 4768 |
| uVar18 | (register, 0x4060, 4) | ? | — | 968 | 5781 | 4813 |
| uVar18 | (register, 0x4060, 4) | ? | — | 5779 | 5780 | 1 |
| uVar18 | (register, 0x4060, 4) | ? | — | 5781 | 5782 | 1 |
| uVar18 | (register, 0x4068, 4) | ? | — | 2019 | 5717 | 3698 |
| uVar18 | (register, 0x4068, 4) | ? | — | 1974 | 5717 | 3743 |
| uVar18 | (register, 0x4068, 4) | ? | — | 5715 | 5716 | 1 |
| uVar18 | (register, 0x4068, 4) | ? | — | 5717 | 5718 | 1 |
| pRVar22 | (unique, 0x23700, 8) | ? | — | 5484 | 6438 | 954 |
| pRVar22 | (unique, 0x23700, 8) | ? | — | 5480 | 6545 | 1065 |
| pRVar22 | (unique, 0x23700, 8) | ? | — | 6340 | 6473 | 133 |
| pRVar22 | (unique, 0x23700, 8) | ? | — | 6340 | 6562 | 222 |
| pRVar22 | (unique, 0x10000280, 8) | ? | — | 5481 | 6340 | 859 |
| pRVar22 | (unique, 0x1000093a, 8) | ? | — | 5487 | 6640 | 1153 |
| pRVar22 | (unique, 0x10000abb, 8) | ? | — | 5481 | 6739 | 1258 |
| pRVar22 | (unique, 0x10000b48, 8) | ? | — | 6735 | 6739 | 4 |
| pRVar22 | (unique, 0x10000b51, 8) | ? | — | 5483 | 6435 | 952 |
| pRVar22 | (unique, 0x10000bee, 8) | ? | — | 5485 | 6761 | 1276 |
| pRVar22 | (unique, 0x10000bf6, 8) | ? | — | 5486 | 6762 | 1276 |
| pRVar22 | (unique, 0x10000bfe, 8) | ? | — | 5486 | 6763 | 1277 |
| pRVar22 | (unique, 0x10000c06, 8) | ? | — | 5486 | 6764 | 1278 |
| pRVar22 | (unique, 0x10000c8d, 8) | ? | — | 6640 | 6806 | 166 |
| pRVar22 | (unique, 0x10000c98, 8) | ? | — | 6735 | 6810 | 75 |
| pRVar22 | (register, 0x40c0, 8) | ? | — | 197 | 6473 | 6276 |
| pRVar22 | (register, 0x40c0, 8) | ? | — | 161 | 6819 | 6658 |
| pRVar22 | (register, 0x40c0, 8) | ? | — | 2354 | 6640 | 4286 |
| pRVar22 | (register, 0x40c0, 8) | ? | — | 920 | 6635 | 5715 |
| pRVar22 | (register, 0x40c0, 8) | ? | — | 5483 | 5485 | 2 |
| pRVar22 | (register, 0x40c0, 8) | ? | — | 54 | 5484 | 5430 |
| pRVar22 | (register, 0x40c0, 8) | ? | — | 1156 | 6764 | 5608 |
| pRVar22 | (register, 0x40c0, 8) | ? | — | 1424 | 6735 | 5311 |
| pRVar22 | (register, 0x40c0, 8) | ? | — | 537 | 6735 | 6198 |
| pRVar22 | (register, 0x40c0, 8) | ? | — | 798 | 6616 | 5818 |
| pRVar22 | (register, 0x40c0, 8) | ? | — | 5488 | 6470 | 982 |
| bVar21 | (unique, 0x34700, 1) | ? | — | 2323 | 6354 | 4031 |
| bVar21 | (unique, 0x34700, 1) | ? | — | 6354 | 6355 | 1 |
| bVar21 | (unique, 0x3b200, 1) | ? | — | 6357 | 6809 | 452 |
| bVar21 | (unique, 0x3b200, 1) | ? | — | 6357 | 6389 | 32 |
| bVar21 | (unique, 0x3f800, 1) | ? | — | 6353 | 6357 | 4 |
| bVar21 | (register, 0x40b0, 1) | ? | — | 6354 | 6356 | 2 |
| bVar21 | (register, 0x40b0, 1) | ? | — | 6369 | 6787 | 418 |
| local_74 | (unique, 0x10000943, 2) | ? | — | 5877 | 6642 | 765 |
| local_74 | (unique, 0x10000975, 2) | ? | — | 5862 | 6654 | 792 |
| local_74 | (unique, 0x10000ace, 2) | ? | — | 5861 | 6710 | 849 |
| local_74 | (unique, 0x10000af5, 2) | ? | — | 5864 | 6718 | 854 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 5866 | 5866 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 5866 | 6642 | 776 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 5859 | 5879 | 20 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 5859 | 6642 | 783 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 5860 | 5877 | 17 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 5860 | 5878 | 18 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 209 | 6710 | 6501 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 5861 | 6710 | 849 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 5862 | 6654 | 792 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 5870 | 5873 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 5863 | 5870 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 5863 | 5873 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 5866 | 5873 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 5866 | 6718 | 852 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 5864 | 6718 | 854 |
| local_68 | (unique, 0x10000949, 8) | ? | — | 5943 | 6645 | 702 |
| local_68 | (unique, 0x1000097b, 8) | ? | — | 5928 | 6657 | 729 |
| local_68 | (unique, 0x10000ad2, 8) | ? | — | 5927 | 6712 | 785 |
| local_68 | (unique, 0x10000afb, 8) | ? | — | 5930 | 6721 | 791 |
| local_68 | (unique, 0x10000c36, 8) | ? | — | 5946 | 6773 | 827 |
| local_68 | (unique, 0x10000c3e, 8) | ? | — | 5946 | 6774 | 828 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 48 | 5932 | 5884 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5932 | 6645 | 713 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5925 | 5945 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5925 | 6645 | 720 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5926 | 5943 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5926 | 5944 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5944 | 6779 | 835 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 226 | 6508 | 6282 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5947 | 6712 | 765 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5927 | 6712 | 785 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5928 | 6657 | 729 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5936 | 5939 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5929 | 5936 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5929 | 5939 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5932 | 5939 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5932 | 6721 | 789 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5930 | 6721 | 791 |
| local_60 | (unique, 0x10000297, 8) | ? | — | 219 | 6746 | 6527 |
| local_60 | (unique, 0x10000951, 8) | ? | — | 5966 | 6646 | 680 |
| local_60 | (unique, 0x10000983, 8) | ? | — | 5951 | 6658 | 707 |
| local_60 | (unique, 0x10000ada, 8) | ? | — | 5950 | 6713 | 763 |
| local_60 | (unique, 0x10000b03, 8) | ? | — | 5953 | 6722 | 769 |
| local_60 | (unique, 0x10000b76, 8) | ? | — | 4876 | 6746 | 1870 |
| local_60 | (unique, 0x10000b86, 8) | ? | — | 4876 | 6748 | 1872 |
| local_60 | (unique, 0x10000ca0, 8) | ? | — | 4876 | 6811 | 1935 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 43 | 5955 | 5912 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5955 | 6646 | 691 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5948 | 5968 | 20 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5948 | 6646 | 698 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5949 | 5966 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5949 | 5967 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5967 | 6345 | 378 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 226 | 6811 | 6585 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5970 | 6713 | 743 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5950 | 6713 | 763 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5951 | 6658 | 707 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5959 | 5962 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5952 | 5959 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5952 | 5962 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5955 | 5962 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5955 | 6722 | 767 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5953 | 6722 | 769 |
| local_70 | (unique, 0x10000945, 2) | ? | — | 5898 | 6643 | 745 |
| local_70 | (unique, 0x10000977, 2) | ? | — | 5883 | 6655 | 772 |
| local_70 | (unique, 0x10000ad0, 2) | ? | — | 5882 | 6711 | 829 |
| local_70 | (unique, 0x10000af7, 2) | ? | — | 5885 | 6719 | 834 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 5887 | 5887 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 5887 | 6643 | 756 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 5880 | 5900 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 2308 | 6643 | 4335 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 5881 | 5898 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 5881 | 5899 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 203 | 6711 | 6508 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 1331 | 6711 | 5380 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 5883 | 6655 | 772 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 5891 | 5894 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 5884 | 5891 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 772 | 5894 | 5122 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 5887 | 5894 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 5887 | 6719 | 832 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 898 | 6769 | 5871 |
| local_6c | (unique, 0x1000028d, 2) | ? | — | 6343 | 6715 | 372 |
| local_6c | (unique, 0x10000947, 2) | ? | — | 5922 | 6644 | 722 |
| local_6c | (unique, 0x10000979, 2) | ? | — | 5904 | 6656 | 752 |
| local_6c | (unique, 0x10000aea, 2) | ? | — | 5903 | 6715 | 812 |
| local_6c | (unique, 0x10000af9, 2) | ? | — | 5906 | 6720 | 814 |
| local_6c | (unique, 0x10000c56, 2) | ? | — | 6343 | 6777 | 434 |
| local_6c | (unique, 0x10000c58, 2) | ? | — | 6343 | 6778 | 435 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 5911 | 5911 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 5911 | 6644 | 733 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 5901 | 5924 | 23 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 2251 | 6644 | 4393 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 5902 | 5922 | 20 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 185 | 5923 | 5738 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 197 | 6777 | 6580 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 1236 | 6715 | 5479 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 1146 | 6656 | 5510 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 5915 | 5918 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 5905 | 5915 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 678 | 5918 | 5240 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 5911 | 5918 | 7 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 5911 | 6720 | 809 |
| local_6c | (stack, 0xffffffffffffff94, 2) | ? | — | 882 | 6768 | 5886 |
| local_58 | (unique, 0x100002a7, 8) | ? | — | 5993 | 6347 | 354 |
| local_58 | (unique, 0x10000959, 8) | ? | — | 5989 | 6647 | 658 |
| local_58 | (unique, 0x1000098b, 8) | ? | — | 5974 | 6659 | 685 |
| local_58 | (unique, 0x10000ae2, 8) | ? | — | 5973 | 6714 | 741 |
| local_58 | (unique, 0x10000b0b, 8) | ? | — | 5976 | 6723 | 747 |
| local_58 | (register, 0x4058, 8) | ? | — | 256 | 6748 | 6492 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 45 | 5978 | 5933 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5978 | 6647 | 669 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5971 | 5991 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5971 | 6647 | 676 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5972 | 5989 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5972 | 5990 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5990 | 6347 | 357 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5993 | 6714 | 721 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5973 | 6714 | 741 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5974 | 6659 | 685 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5982 | 5985 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5975 | 5982 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5975 | 6624 | 649 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5978 | 5985 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5978 | 6723 | 745 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5976 | 6723 | 747 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inMesh | RpTriStripMesh * | 1 |
| outMesh | RpMesh * | 1 |
| data | RpTriStripData * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppRVar3 | (unique, 0x3b500, 8) | 0x3c4288 | LOAD@0x3c428c |
| bVar2 | (unique, 0x34700, 1) | 0x3c4250 | INT_EQUAL@0x3c4254 |
| bVar2 | (unique, 0x34700, 1) | 0x3c430c | INT_EQUAL@0x3c4310 |
| bVar2 | (unique, 0x34700, 1) | 0x3c4168 | INT_NOTEQUAL@0x3c416c |
| bVar2 | (unique, 0x34700, 1) | 0x3c408c | INT_NOTEQUAL@0x3c4090 |
| bVar2 | (unique, 0x34700, 1) | 0x3c437c | INT_NOTEQUAL@0x3c4380 |
| bVar2 | (unique, 0x34700, 1) | 0x3c450c | INT_NOTEQUAL@0x3c4510 |
| bVar2 | (unique, 0x34700, 1) | 0x3c457c | INT_NOTEQUAL@0x3c4580 |
| bVar2 | (unique, 0x3b200, 1) | 0x3c446c | INT_NOTEQUAL@0x3c4470, COPY@0x3c447c |
| bVar8 | (unique, 0x10000289, 1) | 0x3c3f6c | MULTIEQUAL@0x3c3f70, MULTIEQUAL@0x3c4340 |
| bVar8 | (unique, 0x10000961, 1) | 0x3c3eec | MULTIEQUAL@0x3c3ef0, MULTIEQUAL@0x3c3f4c |
| bVar8 | (unique, 0x10000ac4, 1) | 0x3c40a4 | MULTIEQUAL@0x3c3f70, MULTIEQUAL@0x3c4340 |
| bVar8 | (register, 0x40b8, 1) | 0x3c42e8 | MULTIEQUAL@0x3c4330 |
| bVar8 | (register, 0x40b8, 1) | 0x3c4328 | MULTIEQUAL@0x3c4330 |
| bVar8 | (register, 0x40b8, 1) | 0x3c3f70 | INT_NOTEQUAL@0x3c4204, INT_EQUAL@0x3c4254, INT_XOR@0x3c425c, MULTIEQUAL@0x3c42e8, MULTI... |
| bVar8 | (register, 0x40b8, 1) | 0x3c4340 | INT_NOTEQUAL@0x3c43fc, INT_NOTEQUAL@0x3c4404, COPY@0x3c4404, COPY@0x3c4410, COPY@0x3c44... |
| bVar8 | (register, 0x40b8, 1) | 0x3c3f4c | MULTIEQUAL@0x3c3f6c |
| bVar8 | (register, 0x40b8, 1) | 0x3c3ef0 | MULTIEQUAL@0x3c3f4c |
| bVar8 | (register, 0x40b8, 1) | 0x3c3e10 | COPY@0x3c3e14, INT_EQUAL@0x3c3e54, INT_NOTEQUAL@0x3c3eb0, INT_XOR@0x3c3ebc, INT_EQUAL@0... |
| bVar8 | (register, 0x40b8, 1) | 0x3c459c | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c3e10, INT_XOR@0x3c3e0c |
| bVar8 | (register, 0x40b8, 1) | 0x3c4598 | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c459c |
| bVar8 | (register, 0x40b8, 1) | 0x3c4480 | MULTIEQUAL@0x3c3e10, INT_XOR@0x3c448c, MULTIEQUAL@0x3c4598, MULTIEQUAL@0x3c4598, MULTIE... |
| bVar8 | (register, 0x40b8, 1) | 0x3c4330 | MULTIEQUAL@0x3c3f6c |
| bVar8 | (register, 0x40b8, 1) | 0x3c418c | MULTIEQUAL@0x3c40a4 |
| uVar7 | (unique, 0x82b00, 4) | 0x3c3e98 | INT_MULT@0x3c3e9c |
| uVar7 | (unique, 0x82b00, 4) | 0x3c423c | INT_MULT@0x3c4240 |
| uVar7 | (unique, 0x82b00, 4) | 0x3c42f8 | INT_MULT@0x3c42fc |
| uVar7 | (unique, 0x82b00, 4) | 0x3c4154 | INT_MULT@0x3c4158 |
| uVar7 | (unique, 0x82b00, 4) | 0x3c4078 | INT_MULT@0x3c407c |
| uVar7 | (unique, 0x82b00, 4) | 0x3c4368 | INT_MULT@0x3c436c |
| uVar7 | (unique, 0x82b00, 4) | 0x3c44f8 | INT_MULT@0x3c44fc |
| uVar7 | (unique, 0x82b00, 4) | 0x3c4568 | INT_MULT@0x3c456c |
| uVar7 | (unique, 0x10000c32, 4) | 0x3c43dc | COPY@0x3c43dc |
| lVar13 | (register, 0x4048, 8) | 0x3c3f88 | INT_ADD@0x3c3f88, INT_SUB@0x3c3fb0, INT_ADD@0x3c3fb4 |
| lVar13 | (register, 0x4048, 8) | 0x3c4074 | SUBPIECE@0x3c4074 |
| lVar13 | (register, 0x4048, 8) | 0x3c405c | PTRADD@0x3c405c, INT_ADD@0x3c4068, MULTIEQUAL@0x3c4074 |
| lVar13 | (register, 0x4070, 8) | 0x3c41b8 | PTRADD@0x3c41b8, INT_ADD@0x3c41bc |
| lVar13 | (register, 0x4080, 8) | 0x3c40cc | PTRADD@0x3c40cc, INT_ADD@0x3c40d0 |
| lVar13 | (register, 0x4088, 8) | 0x3c400c | PTRADD@0x3c400c, INT_ADD@0x3c4010 |
| pRVar12 | (unique, 0x1000096c, 8) | 0x3c4410 | INT_NOTEQUAL@0x3c440c, CALL@0x3c4440, INT_NOTEQUAL@0x3c4458, COPY@0x3c445c, PTRSUB@0x3c... |
| pRVar12 | (unique, 0x10000ac5, 8) | 0x3c435c | INT_EQUAL@0x3c4358, CALL@0x3c43b0, PTRSUB@0x3c4388, INT_EQUAL@0x3c4478, COPY@0x3c447c |
| pRVar12 | (unique, 0x10000aec, 8) | 0x3c45b0 | INT_NOTEQUAL@0x3c45ac, CALL@0x3c45d4, COPY@0x3c3e0c, PTRSUB@0x3c45f8 |
| pRVar12 | (register, 0x40a0, 8) | 0x3c3e28 | PTRSUB@0x3c3e28 |
| pRVar12 | (register, 0x40a0, 8) | 0x3c459c | INT_EQUAL@0x3c459c, COPY@0x3c45a0 |
| pRVar12 | (register, 0x40a0, 8) | 0x3c4598 | COPY@0x3c4598, MULTIEQUAL@0x3c459c |
| RVar11 | (unique, 0x3b200, 2) | 0x3c4038 | MULTIEQUAL@0x3c400c, MULTIEQUAL@0x3c40ac, STORE@0x3c409c, STORE@0x3c4274 |
| RVar11 | (register, 0x4040, 2) | 0x3c4330 | STORE@0x3c4334 |
| RVar11 | (register, 0x4040, 2) | 0x3c40ac | INT_NOTEQUAL@0x3c40e4, INT_EQUAL@0x3c41c8, COPY@0x3c42ec, INT_NOTEQUAL@0x3c4308, STORE@... |
| RVar11 | (register, 0x4040, 2) | 0x3c400c | COPY@0x3c4038 |
| RVar11 | (register, 0x4040, 2) | 0x3c3e04 | STORE@0x3c3e04 |
| bVar10 | (unique, 0x10000043, 1) | 0x3c4480 | CBRANCH@0x3c44c0, CBRANCH@0x3c452c, CBRANCH@0x3c3ddc, MULTIEQUAL@0x3c4598, MULTIEQUAL@0... |
| bVar10 | (unique, 0x10000047, 1) | 0x3c4598 | CBRANCH@0x3c4598 |
| bVar10 | (unique, 0x1000022b, 1) | 0x3c4040 | MULTIEQUAL@0x3c400c, BOOL_NEGATE@0x3c404c |
| bVar10 | (unique, 0x1000022e, 1) | 0x3c400c | MULTIEQUAL@0x3c4040 |
| bVar10 | (unique, 0x10000243, 1) | 0x3c4100 | MULTIEQUAL@0x3c40cc, BOOL_NEGATE@0x3c410c |
| bVar10 | (unique, 0x10000246, 1) | 0x3c40cc | MULTIEQUAL@0x3c4100 |
| bVar10 | (unique, 0x10000257, 1) | 0x3c41e4 | MULTIEQUAL@0x3c41b8, CBRANCH@0x3c41f0 |
| bVar10 | (unique, 0x1000025a, 1) | 0x3c41b8 | MULTIEQUAL@0x3c41e4 |
| RVar17 | (unique, 0x3b200, 2) | 0x3c40f8 | MULTIEQUAL@0x3c40cc, MULTIEQUAL@0x3c41a0 |
| RVar17 | (unique, 0x100001f5, 2) | 0x3c40cc | COPY@0x3c40f8 |
| RVar17 | (register, 0x4058, 2) | 0x3c41a0 | INT_EQUAL@0x3c41d0 |
| pRVar14 | (register, 0x4048, 8) | 0x3c4330 | PTRADD@0x3c4330, PTRADD@0x3c4334 |
| pRVar14 | (register, 0x4048, 8) | 0x3c42e8 | STORE@0x3c42e8, MULTIEQUAL@0x3c4330 |
| pRVar14 | (register, 0x4048, 8) | 0x3c4328 | STORE@0x3c4328, MULTIEQUAL@0x3c4330 |
| pRVar14 | (register, 0x4058, 8) | 0x3c418c | STORE@0x3c418c, COPY@0x3c4198 |
| pRVar14 | (register, 0x40c0, 8) | 0x3c3f48 | PTRADD@0x3c3f48, STORE@0x3c3f48 |
| link | (unique, 0x10000932, 8) | 0x3c3eec | INT_EQUAL@0x3c3ee8, MULTIEQUAL@0x3c3f4c |
| link | (register, 0x40a0, 8) | 0x3c3f4c | PTRSUB@0x3c4340, PTRSUB@0x3c4340, PTRSUB@0x3c4348, PTRSUB@0x3c4348, PTRSUB@0x3c4350, PT... |
| link | (register, 0x40a0, 8) | 0x3c3e10 | INT_EQUAL@0x3c3e10, MULTIEQUAL@0x3c3eec |
| link | (register, 0x40a0, 8) | 0x3c4490 | MULTIEQUAL@0x3c3e10, CALL@0x3c44ac, PTRSUB@0x3c4588, COPY@0x3c3ddc |
| uVar20 | (register, 0x4060, 4) | 0x3c4364 | INT_ADD@0x3c4364 |
| uVar20 | (register, 0x4060, 4) | 0x3c44f4 | INT_ADD@0x3c44f4 |
| uVar20 | (register, 0x4060, 4) | 0x3c44d8 | INT_ZEXT@0x3c44d8, INT_ADD@0x3c44e8, MULTIEQUAL@0x3c44f4 |
| uVar20 | (register, 0x4070, 4) | 0x3c4238 | INT_ADD@0x3c4238 |
| uVar20 | (register, 0x4070, 4) | 0x3c421c | INT_ZEXT@0x3c421c, INT_ADD@0x3c422c, MULTIEQUAL@0x3c4238 |
| uVar20 | (register, 0x4078, 4) | 0x3c4150 | INT_ADD@0x3c4150 |
| uVar20 | (register, 0x4078, 4) | 0x3c4134 | INT_ZEXT@0x3c4134, INT_ADD@0x3c4144, MULTIEQUAL@0x3c4150 |
| pRVar19 | (unique, 0x1000028f, 8) | 0x3c3f6c | COPY@0x3c3f6c |
| pRVar19 | (register, 0x4068, 8) | 0x3c3fc4 | MULTIEQUAL@0x3c3f6c, INT_EQUAL@0x3c41a0, PTRSUB@0x3c41a4, PTRSUB@0x3c41b8, COPY@0x3c40a4 |
| uVar18 | (register, 0x4058, 4) | 0x3c3e94 | INT_ADD@0x3c3e94 |
| uVar18 | (register, 0x4058, 4) | 0x3c3e70 | INT_ZEXT@0x3c3e70, INT_ADD@0x3c3e80, MULTIEQUAL@0x3c3e94 |
| uVar18 | (register, 0x4060, 4) | 0x3c4564 | INT_ADD@0x3c4564 |
| uVar18 | (register, 0x4060, 4) | 0x3c4540 | INT_ZEXT@0x3c4540, INT_ADD@0x3c4550, MULTIEQUAL@0x3c4564 |
| uVar18 | (register, 0x4068, 4) | 0x3c42f4 | INT_ADD@0x3c42f4 |
| uVar18 | (register, 0x4068, 4) | 0x3c42b8 | INT_ZEXT@0x3c42b8, INT_ADD@0x3c42c8, MULTIEQUAL@0x3c42f4 |
| pRVar22 | (unique, 0x10000280, 8) | 0x3c3f6c | MULTIEQUAL@0x3c3f70, MULTIEQUAL@0x3c4340 |
| pRVar22 | (unique, 0x1000093a, 8) | 0x3c3eec | MULTIEQUAL@0x3c3ef0, MULTIEQUAL@0x3c3f4c |
| pRVar22 | (unique, 0x10000b48, 8) | 0x3c40a4 | PTRADD@0x3c409c |
| pRVar22 | (register, 0x40c0, 8) | 0x3c3f4c | STORE@0x3c3f50, PTRADD@0x3c3f58, PTRADD@0x3c3f60, PTRADD@0x3c3f68 |
| pRVar22 | (register, 0x40c0, 8) | 0x3c3ef0 | CAST@0x3c460c, INT_NOTEQUAL@0x3c3f20, COPY@0x3c3f24, PTRADD@0x3c3f28, PTRADD@0x3c3f2c, ... |
| pRVar22 | (register, 0x40c0, 8) | 0x3c3e10 | INT_NOTEQUAL@0x3c3ec8, PTRADD@0x3c3ed0, PTRADD@0x3c3ed4, STORE@0x3c3ed8, PTRADD@0x3c3ee... |
| pRVar22 | (register, 0x40c0, 8) | 0x3c459c | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c3e10, PTRADD@0x3c45dc, STORE@0x3c3df0, PTRADD@0x3c4... |
| pRVar22 | (register, 0x40c0, 8) | 0x3c4598 | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c459c |
| pRVar22 | (register, 0x40c0, 8) | 0x3c4340 | COPY@0x3c4404, COPY@0x3c4410, PTRADD@0x3c4448, PTRADD@0x3c4454, STORE@0x3c4454, PTRADD@... |
| pRVar22 | (register, 0x40c0, 8) | 0x3c4274 | STORE@0x3c4274, MULTIEQUAL@0x3c40a4 |
| pRVar22 | (register, 0x40c0, 8) | 0x3c3f70 | PTRADD@0x3c3fe4, PTRADD@0x3c3fec, PTRADD@0x3c3ff8, PTRADD@0x3c41f8, PTRADD@0x3c41fc, ST... |
| pRVar22 | (register, 0x40c0, 8) | 0x3c4480 | PTRADD@0x3c44b4, PTRADD@0x3c4520, STORE@0x3c3de4, STORE@0x3c3dd8, PTRADD@0x3c3dd8, MULT... |
| bVar21 | (unique, 0x34700, 1) | 0x3c3eac | INT_NOTEQUAL@0x3c3eb0 |
| bVar21 | (unique, 0x3b200, 1) | 0x3c3ec4 | COPY@0x3c3ecc |
| local_74 | (unique, 0x10000943, 2) | 0x3c3eec | MULTIEQUAL@0x3c3ef0, MULTIEQUAL@0x3c3f4c |
| local_74 | (unique, 0x10000975, 2) | 0x3c4410 | INDIRECT@0x3c4440, MULTIEQUAL@0x3c4480 |
| local_74 | (unique, 0x10000ace, 2) | 0x3c435c | MULTIEQUAL@0x3c4410, INDIRECT@0x3c43b0, MULTIEQUAL@0x3c4480 |
| local_74 | (unique, 0x10000af5, 2) | 0x3c45b0 | MULTIEQUAL@0x3c3e10, INDIRECT@0x3c45d4 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x3c3e10 | MULTIEQUAL@0x3c3e28, MULTIEQUAL@0x3c3eec |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x3c3e28 | INDIRECT@0x3c3e50, MULTIEQUAL@0x3c3ef0 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x3c3ef0 | INDIRECT@0x3c3f18 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x3c3f4c | STORE@0x3c3f60, MULTIEQUAL@0x3c435c |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x3c4480 | MULTIEQUAL@0x3c4490, MULTIEQUAL@0x3c4598 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x3c4490 | INDIRECT@0x3c44ac |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x3c4598 | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c459c |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x3c459c | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c45b0 |
| local_68 | (unique, 0x10000949, 8) | 0x3c3eec | MULTIEQUAL@0x3c3ef0, MULTIEQUAL@0x3c3f4c |
| local_68 | (unique, 0x1000097b, 8) | 0x3c4410 | INDIRECT@0x3c4440, MULTIEQUAL@0x3c4480 |
| local_68 | (unique, 0x10000ad2, 8) | 0x3c435c | MULTIEQUAL@0x3c4410, INDIRECT@0x3c43b0, MULTIEQUAL@0x3c4480 |
| local_68 | (unique, 0x10000afb, 8) | 0x3c45b0 | MULTIEQUAL@0x3c3e10, INDIRECT@0x3c45d4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c3e10 | MULTIEQUAL@0x3c3e28, MULTIEQUAL@0x3c3eec |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c3e28 | INDIRECT@0x3c3e50, MULTIEQUAL@0x3c3ef0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c3ef0 | INDIRECT@0x3c3f18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c3f4c | COPY@0x3c3f6c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c3f70 | COPY@0x3c3f74, INT_NOTEQUAL@0x3c3f78, PTRSUB@0x3c3f7c, PTRSUB@0x3c3f88, INT_NOTEQUAL@0x... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c4340 | MULTIEQUAL@0x3c435c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c4480 | MULTIEQUAL@0x3c4490, MULTIEQUAL@0x3c4598 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c4490 | INDIRECT@0x3c44ac |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c4598 | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c459c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c459c | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c45b0 |
| local_60 | (unique, 0x10000297, 8) | 0x3c3f6c | INT_NOTEQUAL@0x3c3f6c, COPY@0x3c3f6c, MULTIEQUAL@0x3c4340 |
| local_60 | (unique, 0x10000951, 8) | 0x3c3eec | MULTIEQUAL@0x3c3ef0, MULTIEQUAL@0x3c3f4c |
| local_60 | (unique, 0x10000983, 8) | 0x3c4410 | INDIRECT@0x3c4440, MULTIEQUAL@0x3c4480 |
| local_60 | (unique, 0x10000ada, 8) | 0x3c435c | MULTIEQUAL@0x3c4410, INDIRECT@0x3c43b0, MULTIEQUAL@0x3c4480 |
| local_60 | (unique, 0x10000b03, 8) | 0x3c45b0 | MULTIEQUAL@0x3c3e10, INDIRECT@0x3c45d4 |
| local_60 | (unique, 0x10000b86, 8) | 0x3c3f70 | COPY@0x3c3f70 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3c3e10 | MULTIEQUAL@0x3c3e28, MULTIEQUAL@0x3c3eec |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3c3e28 | INDIRECT@0x3c3e50, MULTIEQUAL@0x3c3ef0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3c3ef0 | INDIRECT@0x3c3f18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3c3f4c | MULTIEQUAL@0x3c3f6c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3c4340 | MULTIEQUAL@0x3c435c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3c4480 | MULTIEQUAL@0x3c4490, MULTIEQUAL@0x3c4598 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3c4490 | INDIRECT@0x3c44ac |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3c4598 | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c459c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3c459c | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c45b0 |
| local_70 | (unique, 0x10000945, 2) | 0x3c3eec | MULTIEQUAL@0x3c3ef0, MULTIEQUAL@0x3c3f4c |
| local_70 | (unique, 0x10000977, 2) | 0x3c4410 | INDIRECT@0x3c4440, MULTIEQUAL@0x3c4480 |
| local_70 | (unique, 0x10000ad0, 2) | 0x3c435c | MULTIEQUAL@0x3c4410, INDIRECT@0x3c43b0, MULTIEQUAL@0x3c4480 |
| local_70 | (unique, 0x10000af7, 2) | 0x3c45b0 | MULTIEQUAL@0x3c3e10, INDIRECT@0x3c45d4 |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x3c3e10 | MULTIEQUAL@0x3c3e28, MULTIEQUAL@0x3c3eec |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x3c3e28 | INDIRECT@0x3c3e50, MULTIEQUAL@0x3c3ef0 |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x3c3ef0 | INDIRECT@0x3c3f18 |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x3c3f4c | STORE@0x3c3f58, MULTIEQUAL@0x3c435c |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x3c4480 | MULTIEQUAL@0x3c4490, MULTIEQUAL@0x3c4598 |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x3c4490 | INDIRECT@0x3c44ac |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x3c4598 | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c459c |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x3c459c | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c45b0 |
| local_6c | (unique, 0x1000028d, 2) | 0x3c3f6c | MULTIEQUAL@0x3c435c |
| local_6c | (unique, 0x10000947, 2) | 0x3c3eec | MULTIEQUAL@0x3c3ef0, MULTIEQUAL@0x3c3f4c |
| local_6c | (unique, 0x10000979, 2) | 0x3c4410 | INDIRECT@0x3c4440, MULTIEQUAL@0x3c4480 |
| local_6c | (unique, 0x10000aea, 2) | 0x3c435c | MULTIEQUAL@0x3c4410, INDIRECT@0x3c43b0, MULTIEQUAL@0x3c4480 |
| local_6c | (unique, 0x10000af9, 2) | 0x3c45b0 | MULTIEQUAL@0x3c3e10, INDIRECT@0x3c45d4 |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x3c3e10 | MULTIEQUAL@0x3c3e28, MULTIEQUAL@0x3c3eec |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x3c3e28 | INDIRECT@0x3c3e50, MULTIEQUAL@0x3c3ef0 |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x3c3ef0 | INDIRECT@0x3c3f18 |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x3c3f4c | STORE@0x3c3f50, COPY@0x3c3f6c |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x3c4480 | MULTIEQUAL@0x3c4490, MULTIEQUAL@0x3c4598 |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x3c4490 | INDIRECT@0x3c44ac |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x3c4598 | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c459c |
| local_6c | (stack, 0xffffffffffffff94, 2) | 0x3c459c | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c45b0 |
| local_58 | (unique, 0x100002a7, 8) | 0x3c3f6c | MULTIEQUAL@0x3c4340 |
| local_58 | (unique, 0x10000959, 8) | 0x3c3eec | MULTIEQUAL@0x3c3ef0, MULTIEQUAL@0x3c3f4c |
| local_58 | (unique, 0x1000098b, 8) | 0x3c4410 | INDIRECT@0x3c4440, MULTIEQUAL@0x3c4480 |
| local_58 | (unique, 0x10000ae2, 8) | 0x3c435c | MULTIEQUAL@0x3c4410, INDIRECT@0x3c43b0, MULTIEQUAL@0x3c4480 |
| local_58 | (unique, 0x10000b0b, 8) | 0x3c45b0 | MULTIEQUAL@0x3c3e10, INDIRECT@0x3c45d4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3c3e10 | MULTIEQUAL@0x3c3e28, MULTIEQUAL@0x3c3eec |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3c3e28 | INDIRECT@0x3c3e50, MULTIEQUAL@0x3c3ef0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3c3ef0 | INDIRECT@0x3c3f18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3c3f4c | MULTIEQUAL@0x3c3f6c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3c4340 | MULTIEQUAL@0x3c435c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3c4480 | MULTIEQUAL@0x3c4490, MULTIEQUAL@0x3c4598 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3c4490 | INDIRECT@0x3c44ac |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3c4598 | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c459c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3c459c | MULTIEQUAL@0x3c3e10, MULTIEQUAL@0x3c45b0 |

### SSA Def-Use Graph

Nodes: 405 | Edges: 1328

## Decompiler AST

Nodes: 2091 | Edges: 2090

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c3d90 | — |
| block_1 | BlockNode | B1 | 0x3c3e10 | — |
| block_2 | BlockNode | B2 | 0x3c3e28 | — |
| block_3 | BlockNode | B3 | 0x3c3e34 | — |
| block_4 | BlockNode | B4 | 0x3c3e58 | — |
| block_5 | BlockNode | B5 | 0x3c3e90 | — |
| block_6 | BlockNode | B6 | 0x3c3e68 | — |
| block_7 | BlockNode | B7 | 0x3c3e70 | — |
| block_8 | BlockNode | B8 | 0x3c3e80 | — |
| block_9 | BlockNode | B9 | 0x3c3e94 | — |
| block_10 | BlockNode | B10 | 0x3c3e98 | — |
| block_11 | BlockNode | B11 | 0x3c3e98 | — |
| block_12 | BlockNode | B12 | 0x3c3eac | — |
| block_13 | BlockNode | B13 | 0x3c3eac | — |
| block_14 | BlockNode | B14 | 0x3c3eb8 | — |
| block_15 | BlockNode | B15 | 0x3c3ec4 | — |
| block_16 | BlockNode | B16 | 0x3c3ec4 | — |
| block_17 | BlockNode | B17 | 0x3c3ed0 | — |
| block_18 | BlockNode | B18 | 0x3c3eec | — |
| block_19 | BlockNode | B19 | 0x3c3ef0 | — |
| block_20 | BlockNode | B20 | 0x3c4608 | — |
| block_21 | BlockNode | B21 | 0x3c3efc | — |
| block_22 | BlockNode | B22 | 0x3c3f28 | — |
| block_23 | BlockNode | B23 | 0x3c3f48 | — |
| block_24 | BlockNode | B24 | 0x3c3f4c | — |
| block_25 | BlockNode | B25 | 0x3c3f6c | — |
| block_26 | BlockNode | B26 | 0x3c3f70 | — |
| block_27 | BlockNode | B27 | 0x3c3f7c | — |
| block_28 | BlockNode | B28 | 0x3c3f84 | — |
| block_29 | BlockNode | B29 | 0x3c3f88 | — |
| block_30 | BlockNode | B30 | 0x3c3f94 | — |
| block_31 | BlockNode | B31 | 0x3c3fa4 | — |
| block_32 | BlockNode | B32 | 0x3c4284 | — |
| block_33 | BlockNode | B33 | 0x3c4288 | — |
| block_34 | BlockNode | B34 | 0x3c4288 | — |
| block_35 | BlockNode | B35 | 0x3c3fb0 | — |
| block_36 | BlockNode | B36 | 0x3c3fc0 | — |
| block_37 | BlockNode | B37 | 0x3c3fc4 | — |
| block_38 | BlockNode | B38 | 0x3c3fd0 | — |
| block_39 | BlockNode | B39 | 0x3c3fe4 | — |
| block_40 | BlockNode | B40 | 0x3c3ff8 | — |
| block_41 | BlockNode | B41 | 0x3c400c | — |
| block_42 | BlockNode | B42 | 0x3c4038 | — |
| block_43 | BlockNode | B43 | 0x3c4038 | — |
| block_44 | BlockNode | B44 | 0x3c4040 | — |
| block_45 | BlockNode | B45 | 0x3c4040 | — |
| block_46 | BlockNode | B46 | 0x3c404c | — |
| block_47 | BlockNode | B47 | 0x3c40ac | — |
| block_48 | BlockNode | B48 | 0x3c40b0 | — |
| block_49 | BlockNode | B49 | 0x3c40bc | — |
| block_50 | BlockNode | B50 | 0x3c40cc | — |
| block_51 | BlockNode | B51 | 0x3c40f8 | — |
| block_52 | BlockNode | B52 | 0x3c40f8 | — |
| block_53 | BlockNode | B53 | 0x3c4100 | — |
| block_54 | BlockNode | B54 | 0x3c4100 | — |
| block_55 | BlockNode | B55 | 0x3c410c | — |
| block_56 | BlockNode | B56 | 0x3c41a0 | — |
| block_57 | BlockNode | B57 | 0x3c41a4 | — |
| block_58 | BlockNode | B58 | 0x3c41ac | — |
| block_59 | BlockNode | B59 | 0x3c41b8 | — |
| block_60 | BlockNode | B60 | 0x3c41e4 | — |
| block_61 | BlockNode | B61 | 0x3c41e4 | — |
| block_62 | BlockNode | B62 | 0x3c41f0 | — |
| block_63 | BlockNode | B63 | 0x3c41f4 | — |
| block_64 | BlockNode | B64 | 0x3c4208 | — |
| block_65 | BlockNode | B65 | 0x3c421c | — |
| block_66 | BlockNode | B66 | 0x3c422c | — |
| block_67 | BlockNode | B67 | 0x3c4238 | — |
| block_68 | BlockNode | B68 | 0x3c423c | — |
| block_69 | BlockNode | B69 | 0x3c423c | — |
| block_70 | BlockNode | B70 | 0x3c4250 | — |
| block_71 | BlockNode | B71 | 0x3c4250 | — |
| block_72 | BlockNode | B72 | 0x3c42e0 | — |
| block_73 | BlockNode | B73 | 0x3c425c | — |
| block_74 | BlockNode | B74 | 0x3c42e8 | — |
| block_75 | BlockNode | B75 | 0x3c4294 | — |
| block_76 | BlockNode | B76 | 0x3c42a8 | — |
| block_77 | BlockNode | B77 | 0x3c42f0 | — |
| block_78 | BlockNode | B78 | 0x3c42b4 | — |
| block_79 | BlockNode | B79 | 0x3c42b8 | — |
| block_80 | BlockNode | B80 | 0x3c42c8 | — |
| block_81 | BlockNode | B81 | 0x3c42f4 | — |
| block_82 | BlockNode | B82 | 0x3c42f8 | — |
| block_83 | BlockNode | B83 | 0x3c42f8 | — |
| block_84 | BlockNode | B84 | 0x3c430c | — |
| block_85 | BlockNode | B85 | 0x3c430c | — |
| block_86 | BlockNode | B86 | 0x3c4320 | — |
| block_87 | BlockNode | B87 | 0x3c4318 | — |
| block_88 | BlockNode | B88 | 0x3c4328 | — |
| block_89 | BlockNode | B89 | 0x3c4330 | — |
| block_90 | BlockNode | B90 | 0x3c4110 | — |
| block_91 | BlockNode | B91 | 0x3c4120 | — |
| block_92 | BlockNode | B92 | 0x3c4134 | — |
| block_93 | BlockNode | B93 | 0x3c4144 | — |
| block_94 | BlockNode | B94 | 0x3c4150 | — |
| block_95 | BlockNode | B95 | 0x3c4154 | — |
| block_96 | BlockNode | B96 | 0x3c4154 | — |
| block_97 | BlockNode | B97 | 0x3c4168 | — |
| block_98 | BlockNode | B98 | 0x3c4168 | — |
| block_99 | BlockNode | B99 | 0x3c4174 | — |
| block_100 | BlockNode | B100 | 0x3c418c | — |
| block_101 | BlockNode | B101 | 0x3c4050 | — |
| block_102 | BlockNode | B102 | 0x3c4054 | — |
| block_103 | BlockNode | B103 | 0x3c405c | — |
| block_104 | BlockNode | B104 | 0x3c4068 | — |
| block_105 | BlockNode | B105 | 0x3c4074 | — |
| block_106 | BlockNode | B106 | 0x3c4078 | — |
| block_107 | BlockNode | B107 | 0x3c4078 | — |
| block_108 | BlockNode | B108 | 0x3c408c | — |
| block_109 | BlockNode | B109 | 0x3c408c | — |
| block_110 | BlockNode | B110 | 0x3c4264 | — |
| block_111 | BlockNode | B111 | 0x3c4098 | — |
| block_112 | BlockNode | B112 | 0x3c4274 | — |
| block_113 | BlockNode | B113 | 0x3c40a4 | — |
| block_114 | BlockNode | B114 | 0x3c4340 | — |
| block_115 | BlockNode | B115 | 0x3c435c | — |
| block_116 | BlockNode | B116 | 0x3c43fc | — |
| block_117 | BlockNode | B117 | 0x3c4408 | — |
| block_118 | BlockNode | B118 | 0x3c4410 | — |
| block_119 | BlockNode | B119 | 0x3c4424 | — |
| block_120 | BlockNode | B120 | 0x3c4454 | — |
| block_121 | BlockNode | B121 | 0x3c4418 | — |
| block_122 | BlockNode | B122 | 0x3c4394 | — |
| block_123 | BlockNode | B123 | 0x3c43c4 | — |
| block_124 | BlockNode | B124 | 0x3c43c8 | — |
| block_125 | BlockNode | B125 | 0x3c43dc | — |
| block_126 | BlockNode | B126 | 0x3c43ec | — |
| block_127 | BlockNode | B127 | 0x3c4364 | — |
| block_128 | BlockNode | B128 | 0x3c4368 | — |
| block_129 | BlockNode | B129 | 0x3c4368 | — |
| block_130 | BlockNode | B130 | 0x3c437c | — |
| block_131 | BlockNode | B131 | 0x3c437c | — |
| block_132 | BlockNode | B132 | 0x3c4388 | — |
| block_133 | BlockNode | B133 | 0x3c4464 | — |
| block_134 | BlockNode | B134 | 0x3c446c | — |
| block_135 | BlockNode | B135 | 0x3c446c | — |
| block_136 | BlockNode | B136 | 0x3c4480 | — |
| block_137 | BlockNode | B137 | 0x3c448c | — |
| block_138 | BlockNode | B138 | 0x3c4490 | — |
| block_139 | BlockNode | B139 | 0x3c44c0 | — |
| block_140 | BlockNode | B140 | 0x3c44c4 | — |
| block_141 | BlockNode | B141 | 0x3c44d8 | — |
| block_142 | BlockNode | B142 | 0x3c44e8 | — |
| block_143 | BlockNode | B143 | 0x3c44f4 | — |
| block_144 | BlockNode | B144 | 0x3c44f8 | — |
| block_145 | BlockNode | B145 | 0x3c44f8 | — |
| block_146 | BlockNode | B146 | 0x3c450c | — |
| block_147 | BlockNode | B147 | 0x3c450c | — |
| block_148 | BlockNode | B148 | 0x3c4520 | — |
| block_149 | BlockNode | B149 | 0x3c452c | — |
| block_150 | BlockNode | B150 | 0x3c4530 | — |
| block_151 | BlockNode | B151 | 0x3c4560 | — |
| block_152 | BlockNode | B152 | 0x3c453c | — |
| block_153 | BlockNode | B153 | 0x3c4540 | — |
| block_154 | BlockNode | B154 | 0x3c4550 | — |
| block_155 | BlockNode | B155 | 0x3c4564 | — |
| block_156 | BlockNode | B156 | 0x3c4568 | — |
| block_157 | BlockNode | B157 | 0x3c4568 | — |
| block_158 | BlockNode | B158 | 0x3c457c | — |
| block_159 | BlockNode | B159 | 0x3c457c | — |
| block_160 | BlockNode | B160 | 0x3c3de4 | — |
| block_161 | BlockNode | B161 | 0x3c4588 | — |
| block_162 | BlockNode | B162 | 0x3c3dd8 | — |
| block_163 | BlockNode | B163 | 0x3c3ddc | — |
| block_164 | BlockNode | B164 | 0x3c4598 | — |
| block_165 | BlockNode | B165 | 0x3c459c | — |
| block_166 | BlockNode | B166 | 0x3c45a4 | — |
| block_167 | BlockNode | B167 | 0x3c45b0 | — |
| block_168 | BlockNode | B168 | 0x3c45b8 | — |
| block_169 | BlockNode | B169 | 0x3c3df0 | — |
| block_170 | BlockNode | B170 | 0x3c45e8 | — |
| block_171 | BlockNode | B171 | 0x3c3dfc | — |
| block_172 | BlockNode | B172 | 0x3c3e04 | — |
| block_173 | BlockNode | B173 | 0x3c45f8 | — |
| stmt_0 | StmtNode | assignment | 0x3c3dac | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c3dac | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c3db0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3c3db4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c3db4 | 4 |
| expr_9 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3c3dbc | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100002c2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c3dbc | 6 |
| expr_13 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c3dc0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c3dc4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c3dcc | 9 |
| expr_19 | ExprNode | (unique, 0x10000bae, 8) (unique, 0x10000ca8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c3dcc | 10 |
| expr_21 | ExprNode | (unique, 0x10000ca8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x3c3dd8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff94, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c3dd8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000b51, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3c3ddc | 13 |
| expr_27 | ExprNode | None (ram, 0x3c459c, 1), (unique, 0x10000043, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c3ddc | 14 |
| expr_29 | ExprNode | (unique, 0x10000bd6, 8) (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3c3de4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff90, 2) | — | — |
| stmt_32 | StmtNode | store | 0x3c3df0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff94, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x3c3df8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3c3e04, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c3df8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000c26, 2) (stack, 0xffffffffffffff94, 2) | — | — |
| stmt_38 | StmtNode | store | 0x3c3dfc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff90, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c3e00 | 20 |
| expr_41 | ExprNode | (unique, 0x10000c28, 2) (stack, 0xffffffffffffff90, 2) | — | — |
| stmt_42 | StmtNode | store | 0x3c3e04 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c3e04 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 2) (unique, 0x10000c28, 2), (unique, 0x10000c26, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c3e04 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c3e08 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c3e0c | 25 |
| expr_51 | ExprNode | (unique, 0x3f800, 1) (register, 0x40b8, 1), (const, 0x3, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c3e0c | 26 |
| expr_53 | ExprNode | (unique, 0x10000b9e, 8) (unique, 0x10000aec, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c3e10 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (unique, 0x10000cb0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c3e10 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000b8e, 8), (unique, 0x10000b96, 8), (uniq... | — | — |
| stmt_58 | StmtNode | assignment | 0x3c3e10 | 29 |
| expr_59 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (unique, ... | — | — |
| stmt_60 | StmtNode | assignment | 0x3c3e10 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (unique, 0x100... | — | — |
| stmt_62 | StmtNode | assignment | 0x3c3e10 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (unique, 0x100... | — | — |
| stmt_64 | StmtNode | assignment | 0x3c3e10 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (unique, 0x100... | — | — |
| stmt_66 | StmtNode | assignment | 0x3c3e10 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (unique, 0x100... | — | — |
| stmt_68 | StmtNode | assignment | 0x3c3e10 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (unique, 0x100... | — | — |
| stmt_70 | StmtNode | assignment | 0x3c3e10 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (unique, 0x100... | — | — |
| stmt_72 | StmtNode | assignment | 0x3c3e10 | 36 |
| expr_73 | ExprNode | (register, 0x40b8, 1) (register, 0x40b8, 1), (register, 0x40b8, 1), (unique, ... | — | — |
| stmt_74 | StmtNode | assignment | 0x3c3e10 | 37 |
| expr_75 | ExprNode | (unique, 0x10000cb0, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3c3e14 | 38 |
| expr_77 | ExprNode | None (ram, 0x3c3e24, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c3e14 | 39 |
| expr_79 | ExprNode | (unique, 0x10000be6, 8) (unique, 0x10000cb8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c3e14 | 40 |
| expr_81 | ExprNode | (unique, 0x10000c96, 1) (register, 0x40b8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c3e14 | 41 |
| expr_83 | ExprNode | (unique, 0x10000cb8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | load | 0x3c3e28 | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000099b, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c3e28 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000bde, 8), (unique, 0x10000be6, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c3e28 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x3c3e28 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x3c3e28 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x3c3e28 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x3c3e28 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x3c3e28 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x3c3e28 | 50 |
| expr_101 | ExprNode | (unique, 0x10000cc0, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c3e28 | 51 |
| expr_103 | ExprNode | (unique, 0x1000099b, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c3e28 | 52 |
| expr_105 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000cc0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c3e2c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (unique, 0x10000cc8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c3e2c | 54 |
| expr_109 | ExprNode | (unique, 0x10000cc8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3c3e30 | 55 |
| expr_111 | ExprNode | None (ram, 0x3c3ef0, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c3e34 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c3e38 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c3e3c | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c3e40 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c3e44 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c3e48 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_124 | StmtNode | call | 0x3c3e50 | 62 |
| expr_125 | ExprNode | None (ram, 0x3c56f0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_126 | StmtNode | assignment | 0x3c3e50 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x8a8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c3e50 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x8a8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c3e50 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x8a8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c3e50 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8a8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c3e50 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8a8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c3e50 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8a8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c3e54 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (register, 0x40b8, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x3c3e54 | 70 |
| expr_141 | ExprNode | None (ram, 0x3c3eb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | load | 0x3c3e60 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c3e60 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c3e64 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x3c3e64 | 74 |
| expr_149 | ExprNode | None (ram, 0x3c3e90, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c3e6c | 75 |
| expr_151 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c3e70 | 76 |
| expr_153 | ExprNode | (unique, 0xab00, 8) (register, 0x4058, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c3e70 | 77 |
| expr_155 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_156 | StmtNode | load | 0x3c3e74 | 78 |
| expr_157 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c3e74 | 79 |
| expr_159 | ExprNode | (unique, 0x10000342, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x50, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c3e74 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000342, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_162 | StmtNode | assignment | 0x3c3e78 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (stack, 0xffffffffffffff94, 2) | — | — |
| stmt_164 | StmtNode | branch | 0x3c3e7c | 82 |
| expr_165 | ExprNode | None (ram, 0x3c3e94, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c3e80 | 83 |
| expr_167 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c3e84 | 84 |
| expr_169 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x3c3e88 | 85 |
| expr_171 | ExprNode | None (ram, 0x3c3e70, 1), (register, 0x105, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c3e90 | 86 |
| expr_173 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c3e94 | 87 |
| expr_175 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c3e94 | 88 |
| expr_177 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (unique, ... | — | — |
| stmt_178 | StmtNode | assignment | 0x3c3e98 | 89 |
| expr_179 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c3e98 | 90 |
| expr_181 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3c3e98 | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c3e98 | 92 |
| expr_185 | ExprNode | (unique, 0x82b00, 4) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c3e98 | 93 |
| expr_187 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c3e9c | 94 |
| expr_189 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c3e9c | 95 |
| expr_191 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c3ea0 | 96 |
| expr_193 | ExprNode | (unique, 0xab00, 8) (unique, 0x55700, 4) | — | — |
| stmt_194 | StmtNode | load | 0x3c3ea4 | 97 |
| expr_195 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c3ea4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000362, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x50, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c3ea4 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000362, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_200 | StmtNode | assignment | 0x3c3ea8 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (stack, 0xffffffffffffff90, 2) | — | — |
| stmt_202 | StmtNode | branch | 0x3c3eac | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c3eac | 102 |
| expr_205 | ExprNode | (unique, 0x34700, 1) (register, 0x40b0, 1), (unique, 0x34700, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c3eac | 103 |
| expr_207 | ExprNode | (unique, 0x34700, 1) (const, 0x2, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c3eac | 104 |
| expr_209 | ExprNode | (register, 0x40b0, 1) (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c3eb0 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x34700, 1), (register, 0x40b8, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x3c3eb4 | 106 |
| expr_213 | ExprNode | None (ram, 0x3c3e28, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c3eb4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000bde, 8) (register, 0x40a0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x3c3eb8 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000372, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c3eb8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000372, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c3ebc | 110 |
| expr_221 | ExprNode | (unique, 0x3f800, 1) (register, 0x40b8, 1), (const, 0x3, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c3ec0 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x3c3ec4 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c3ec4 | 113 |
| expr_227 | ExprNode | (unique, 0x3b200, 1) (unique, 0x3f800, 1), (unique, 0x3b200, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c3ec4 | 114 |
| expr_229 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c3ec8 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x3c3ecc | 116 |
| expr_233 | ExprNode | None (ram, 0x3c3e18, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c3ecc | 117 |
| expr_235 | ExprNode | (unique, 0x10000c97, 1) (unique, 0x3b200, 1) | — | — |
| stmt_236 | StmtNode | load | 0x3c3ed0 | 118 |
| expr_237 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c3ed0 | 119 |
| expr_239 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_240 | StmtNode | assignment | 0x3c3ed4 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_242 | StmtNode | store | 0x3c3ed8 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x4d600, 2) | — | — |
| stmt_244 | StmtNode | store | 0x3c3ee0 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff94, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c3ee0 | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c3ee8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000942, 1) (unique, 0x10000932, 8), (unique, 0x10000cd0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c3ee8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000cd0, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x3c3eec | 126 |
| expr_253 | ExprNode | None (ram, 0x3c3f4c, 1), (unique, 0x10000942, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c3eec | 127 |
| expr_255 | ExprNode | (unique, 0x10000932, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (regist... | — | — |
| stmt_256 | StmtNode | assignment | 0x3c3eec | 128 |
| expr_257 | ExprNode | (unique, 0x1000093a, 8) (unique, 0x10000c8d, 8), (register, 0x40c0, 8), (regi... | — | — |
| stmt_258 | StmtNode | assignment | 0x3c3eec | 129 |
| expr_259 | ExprNode | (unique, 0x10000943, 2) (stack, 0xffffffffffffff8c, 2), (stack, 0xfffffffffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x3c3eec | 130 |
| expr_261 | ExprNode | (unique, 0x10000945, 2) (stack, 0xffffffffffffff90, 2), (stack, 0xfffffffffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x3c3eec | 131 |
| expr_263 | ExprNode | (unique, 0x10000947, 2) (stack, 0xffffffffffffff94, 2), (stack, 0xfffffffffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x3c3eec | 132 |
| expr_265 | ExprNode | (unique, 0x10000949, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x3c3eec | 133 |
| expr_267 | ExprNode | (unique, 0x10000951, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x3c3eec | 134 |
| expr_269 | ExprNode | (unique, 0x10000959, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x3c3eec | 135 |
| expr_271 | ExprNode | (unique, 0x10000961, 1) (unique, 0x10000c97, 1), (unique, 0x10000c96, 1), (un... | — | — |
| stmt_272 | StmtNode | assignment | 0x3c3eec | 136 |
| expr_273 | ExprNode | (unique, 0x10000c8d, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | load | 0x3c3ef0 | 137 |
| expr_275 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100009b3, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c3ef0 | 138 |
| expr_277 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x1000093a, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c3ef0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (unique, 0x100... | — | — |
| stmt_280 | StmtNode | assignment | 0x3c3ef0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (unique, 0x100... | — | — |
| stmt_282 | StmtNode | assignment | 0x3c3ef0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (unique, 0x100... | — | — |
| stmt_284 | StmtNode | assignment | 0x3c3ef0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (unique, 0x100... | — | — |
| stmt_286 | StmtNode | assignment | 0x3c3ef0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (unique, 0x100... | — | — |
| stmt_288 | StmtNode | assignment | 0x3c3ef0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (unique, 0x100... | — | — |
| stmt_290 | StmtNode | assignment | 0x3c3ef0 | 145 |
| expr_291 | ExprNode | (register, 0x40b8, 1) (register, 0x40b8, 1), (unique, 0x10000961, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c3ef0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000392, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c3ef0 | 147 |
| expr_295 | ExprNode | (unique, 0x100009b3, 8) (unique, 0x10000392, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c3ef4 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (unique, 0x10000cd8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3c3ef4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000cd8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x3c3ef8 | 150 |
| expr_301 | ExprNode | None (ram, 0x3c4608, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c3efc | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c3f00 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c3f04 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c3f08 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c3f0c | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c3f10 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_314 | StmtNode | call | 0x3c3f18 | 157 |
| expr_315 | ExprNode | None (ram, 0x3c56f0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_316 | StmtNode | assignment | 0x3c3f18 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x9a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c3f18 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x9a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c3f18 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff94, 2) (stack, 0xffffffffffffff94, 2), (const, 0x9a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c3f18 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c3f18 | 162 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c3dac | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x3c3dac | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x3c3db0 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x3c3db4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 4 | 0x3c3db4 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3c3dbc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100002c2, 8) | exact |
| 6 | 0x3c3dbc | (unique, 0x100002c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3c3dc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3c3dc4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3c3dcc | (unique, 0x10000bae, 8) = copy((unique, 0x10000ca8, 8)) | (unique, 0x10000bae, 8) | (unique, 0x10000ca8, 8) | inferred |
| 10 | 0x3c3dcc | (unique, 0x10000ca8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000ca8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 11 | 0x3c3dd8 | *((register, 0x40c0, 8)) = (stack, 0xffffffffffffff94, 2) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff9... | exact |
| 12 | 0x3c3dd8 | (unique, 0x10000b51, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000b51, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 13 | 0x3c3ddc | if ((unique, 0x10000043, 1)) goto (ram, 0x3c459c, 1) |  | (ram, 0x3c459c, 1), (unique, 0x10000043, 1) | inferred |
| 14 | 0x3c3ddc | (unique, 0x10000bd6, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000bd6, 8) | (register, 0x40a0, 8) | inferred |
| 15 | 0x3c3de4 | *((register, 0x40c0, 8)) = (stack, 0xffffffffffffff90, 2) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff9... | exact |
| 16 | 0x3c3df0 | *((register, 0x40c0, 8)) = (stack, 0xffffffffffffff94, 2) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff9... | exact |
| 17 | 0x3c3df8 | branch((ram, 0x3c3e04, 1)) |  | (ram, 0x3c3e04, 1) | inferred |
| 18 | 0x3c3df8 | (unique, 0x10000c26, 2) = copy((stack, 0xffffffffffffff94, 2)) | (unique, 0x10000c26, 2) | (stack, 0xffffffffffffff94, 2) | inferred |
| 19 | 0x3c3dfc | *((register, 0x40c0, 8)) = (stack, 0xffffffffffffff90, 2) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff9... | exact |
| 20 | 0x3c3e00 | (unique, 0x10000c28, 2) = copy((stack, 0xffffffffffffff90, 2)) | (unique, 0x10000c28, 2) | (stack, 0xffffffffffffff90, 2) | inferred |
| 21 | 0x3c3e04 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 22 | 0x3c3e04 | (register, 0x4040, 2) = phi((unique, 0x10000c28, 2), (unique, 0x10000c26, 2)) | (register, 0x4040, 2) | (unique, 0x10000c28, 2), (unique, 0x10000c26, 2) | inferred |
| 23 | 0x3c3e04 | (unique, 0xbe00, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 24 | 0x3c3e08 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 25 | 0x3c3e0c | (unique, 0x3f800, 1) = int_xor((register, 0x40b8, 1), (const, 0x3, 1)) | (unique, 0x3f800, 1) | (register, 0x40b8, 1), (const, 0x3, 1) | inferred |
| 26 | 0x3c3e0c | (unique, 0x10000b9e, 8) = copy((unique, 0x10000aec, 8)) | (unique, 0x10000b9e, 8) | (unique, 0x10000aec, 8) | inferred |
| 27 | 0x3c3e10 | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (unique, 0x10000cb0, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (unique, 0x10000cb0, 8) | inferred |
| 28 | 0x3c3e10 | (register, 0x40a0, 8) = phi((unique, 0x10000b8e, 8), (unique, 0x10000b96, 8), (unique, 0x10000b9e, 8), (unique, 0x10000ba6, 8), (unique, 0x10000bae, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x10000b8e, 8), (unique, 0x10000b96, 8), (unique, 0x10000b... | inferred |
| 29 | 0x3c3e10 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x10000b51, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8),... | inferred |
| 30 | 0x3c3e10 | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (unique, 0x10000af5, 2), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (unique, 0x10000af5, 2), (stack, 0x... | inferred |
| 31 | 0x3c3e10 | (stack, 0xffffffffffffff90, 2) = phi((stack, 0xffffffffffffff90, 2), (unique, 0x10000af7, 2), (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (unique, 0x10000af7, 2), (stack, 0x... | inferred |
| 32 | 0x3c3e10 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (unique, 0x10000af9, 2), (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (unique, 0x10000af9, 2), (stack, 0x... | inferred |
| 33 | 0x3c3e10 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (unique, 0x10000afb, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (unique, 0x10000afb, 8), (stack, 0x... | inferred |
| 34 | 0x3c3e10 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (unique, 0x10000b03, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (unique, 0x10000b03, 8), (stack, 0x... | inferred |
| 35 | 0x3c3e10 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (unique, 0x10000b0b, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (unique, 0x10000b0b, 8), (stack, 0x... | inferred |
| 36 | 0x3c3e10 | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (register, 0x40b8, 1), (unique, 0x3f800, 1), (register, 0x40b8, 1), (register, 0x108, 1), (register, 0x40b8, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (register, 0x40b8, 1), (unique, 0x3f800, 1),... | inferred |
| 37 | 0x3c3e10 | (unique, 0x10000cb0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000cb0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 38 | 0x3c3e14 | if ((register, 0x108, 1)) goto (ram, 0x3c3e24, 1) |  | (ram, 0x3c3e24, 1), (register, 0x108, 1) | inferred |
| 39 | 0x3c3e14 | (unique, 0x10000be6, 8) = copy((unique, 0x10000cb8, 8)) | (unique, 0x10000be6, 8) | (unique, 0x10000cb8, 8) | inferred |
| 40 | 0x3c3e14 | (unique, 0x10000c96, 1) = copy((register, 0x40b8, 1)) | (unique, 0x10000c96, 1) | (register, 0x40b8, 1) | inferred |
| 41 | 0x3c3e14 | (unique, 0x10000cb8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000cb8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 42 | 0x3c3e28 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000099b, 8) | exact |
| 43 | 0x3c3e28 | (register, 0x40a0, 8) = phi((unique, 0x10000bde, 8), (unique, 0x10000be6, 8)) | (register, 0x40a0, 8) | (unique, 0x10000bde, 8), (unique, 0x10000be6, 8) | inferred |
| 44 | 0x3c3e28 | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 45 | 0x3c3e28 | (stack, 0xffffffffffffff90, 2) = phi((stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2) | inferred |
| 46 | 0x3c3e28 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 47 | 0x3c3e28 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 48 | 0x3c3e28 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 49 | 0x3c3e28 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 50 | 0x3c3e28 | (unique, 0x10000cc0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000cc0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3c3e28 | (unique, 0x1000099b, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x1000099b, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3c3e28 | (unique, 0x100002f2, 8) = cast((unique, 0x10000cc0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000cc0, 8) | inferred |
| 53 | 0x3c3e2c | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (unique, 0x10000cc8, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (unique, 0x10000cc8, 8) | inferred |
| 54 | 0x3c3e2c | (unique, 0x10000cc8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000cc8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 55 | 0x3c3e30 | if ((register, 0x108, 1)) goto (ram, 0x3c3ef0, 1) |  | (ram, 0x3c3ef0, 1), (register, 0x108, 1) | inferred |
| 56 | 0x3c3e34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 57 | 0x3c3e38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 58 | 0x3c3e3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 59 | 0x3c3e40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 60 | 0x3c3e44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 61 | 0x3c3e48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 62 | 0x3c3e50 | (ram, 0x3c56f0, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3c56f0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (u... | inferred |
| 63 | 0x3c3e50 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x8a8, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x8a8, 4) | inferred |
| 64 | 0x3c3e50 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x8a8, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x8a8, 4) | inferred |
| 65 | 0x3c3e50 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x8a8, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x8a8, 4) | inferred |
| 66 | 0x3c3e50 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8a8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8a8, 4) | inferred |
| 67 | 0x3c3e50 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8a8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8a8, 4) | inferred |
| 68 | 0x3c3e50 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8a8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8a8, 4) | inferred |
| 69 | 0x3c3e54 | (unique, 0x31500, 1) = int_equal((register, 0x40b8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x40b8, 1), (const, 0x0, 1) | inferred |
| 70 | 0x3c3e54 | if ((unique, 0x31500, 1)) goto (ram, 0x3c3eb8, 1) |  | (ram, 0x3c3eb8, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x3c3e60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x3c3e60 | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffffa8, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x30, 8) | inferred |
| 73 | 0x3c3e64 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 74 | 0x3c3e64 | if ((unique, 0x31500, 1)) goto (ram, 0x3c3e90, 1) |  | (ram, 0x3c3e90, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x3c3e6c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x3c3e70 | (unique, 0xab00, 8) = int_zext((register, 0x4058, 4)) | (unique, 0xab00, 8) | (register, 0x4058, 4) | inferred |
| 77 | 0x3c3e70 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 78 | 0x3c3e74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x3c3e74 | (unique, 0x10000342, 8) = ptrsub((stack, 0xffffffffffffffa8, 8), (const, 0x50, 8)) | (unique, 0x10000342, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x50, 8) | inferred |
| 80 | 0x3c3e74 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000342, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000342, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 81 | 0x3c3e78 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (stack, 0xffffffffffffff94, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 82 | 0x3c3e7c | if ((register, 0x108, 1)) goto (ram, 0x3c3e94, 1) |  | (ram, 0x3c3e94, 1), (register, 0x108, 1) | inferred |
| 83 | 0x3c3e80 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 84 | 0x3c3e84 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 85 | 0x3c3e88 | if ((register, 0x105, 1)) goto (ram, 0x3c3e70, 1) |  | (ram, 0x3c3e70, 1), (register, 0x105, 1) | inferred |
| 86 | 0x3c3e90 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x3c3e94 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 88 | 0x3c3e94 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 89 | 0x3c3e98 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x3c3e98 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 91 | 0x3c3e98 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 92 | 0x3c3e98 | (unique, 0x82b00, 4) = int_div((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 93 | 0x3c3e98 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 94 | 0x3c3e9c | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 95 | 0x3c3e9c | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 96 | 0x3c3ea0 | (unique, 0xab00, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0xab00, 8) | (unique, 0x55700, 4) | inferred |
| 97 | 0x3c3ea4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 98 | 0x3c3ea4 | (unique, 0x10000362, 8) = ptrsub((stack, 0xffffffffffffffa8, 8), (const, 0x50, 8)) | (unique, 0x10000362, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x50, 8) | inferred |
| 99 | 0x3c3ea4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000362, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000362, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 100 | 0x3c3ea8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (stack, 0xffffffffffffff90, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (stack, 0xffffffffffffff90, 2) | inferred |
| 101 | 0x3c3eac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 102 | 0x3c3eac | (unique, 0x34700, 1) = phi((register, 0x40b0, 1), (unique, 0x34700, 1)) | (unique, 0x34700, 1) | (register, 0x40b0, 1), (unique, 0x34700, 1) | inferred |
| 103 | 0x3c3eac | (unique, 0x34700, 1) = copy((const, 0x2, 1)) | (unique, 0x34700, 1) | (const, 0x2, 1) | inferred |
| 104 | 0x3c3eac | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 105 | 0x3c3eb0 | (register, 0x108, 1) = int_notequal((unique, 0x34700, 1), (register, 0x40b8, 1)) | (register, 0x108, 1) | (unique, 0x34700, 1), (register, 0x40b8, 1) | inferred |
| 106 | 0x3c3eb4 | if ((register, 0x108, 1)) goto (ram, 0x3c3e28, 1) |  | (ram, 0x3c3e28, 1), (register, 0x108, 1) | inferred |
| 107 | 0x3c3eb4 | (unique, 0x10000bde, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000bde, 8) | (register, 0x40a0, 8) | inferred |
| 108 | 0x3c3eb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000372, 8) | exact |
| 109 | 0x3c3eb8 | (unique, 0x10000372, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 110 | 0x3c3ebc | (unique, 0x3f800, 1) = int_xor((register, 0x40b8, 1), (const, 0x3, 1)) | (unique, 0x3f800, 1) | (register, 0x40b8, 1), (const, 0x3, 1) | inferred |
| 111 | 0x3c3ec0 | (register, 0x108, 1) = int_equal((register, 0x40b8, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x40b8, 1), (const, 0x0, 1) | inferred |
| 112 | 0x3c3ec4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 113 | 0x3c3ec4 | (unique, 0x3b200, 1) = phi((unique, 0x3f800, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x3f800, 1), (unique, 0x3b200, 1) | inferred |
| 114 | 0x3c3ec4 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x3c3ec8 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (register, 0x4040, 8) | inferred |
| 116 | 0x3c3ecc | if ((register, 0x108, 1)) goto (ram, 0x3c3e18, 1) |  | (ram, 0x3c3e18, 1), (register, 0x108, 1) | inferred |
| 117 | 0x3c3ecc | (unique, 0x10000c97, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000c97, 1) | (unique, 0x3b200, 1) | inferred |
| 118 | 0x3c3ed0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 119 | 0x3c3ed0 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 120 | 0x3c3ed4 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 121 | 0x3c3ed8 | *((register, 0x40c0, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x4d600, 2) | exact |
| 122 | 0x3c3ee0 | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffff94, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff94, 2) | exact |
| 123 | 0x3c3ee0 | (unique, 0xbe00, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 124 | 0x3c3ee8 | (unique, 0x10000942, 1) = int_equal((unique, 0x10000932, 8), (unique, 0x10000cd0, 8)) | (unique, 0x10000942, 1) | (unique, 0x10000932, 8), (unique, 0x10000cd0, 8) | inferred |
| 125 | 0x3c3ee8 | (unique, 0x10000cd0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000cd0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 126 | 0x3c3eec | if ((unique, 0x10000942, 1)) goto (ram, 0x3c3f4c, 1) |  | (ram, 0x3c3f4c, 1), (unique, 0x10000942, 1) | inferred |
| 127 | 0x3c3eec | (unique, 0x10000932, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x10000932, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 128 | 0x3c3eec | (unique, 0x1000093a, 8) = phi((unique, 0x10000c8d, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x1000093a, 8) | (unique, 0x10000c8d, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 129 | 0x3c3eec | (unique, 0x10000943, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (unique, 0x10000943, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (st... | inferred |
| 130 | 0x3c3eec | (unique, 0x10000945, 2) = phi((stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)) | (unique, 0x10000945, 2) | (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2), (st... | inferred |
| 131 | 0x3c3eec | (unique, 0x10000947, 2) = phi((stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2)) | (unique, 0x10000947, 2) | (stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff94, 2), (st... | inferred |
| 132 | 0x3c3eec | (unique, 0x10000949, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000949, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 133 | 0x3c3eec | (unique, 0x10000951, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (unique, 0x10000951, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 134 | 0x3c3eec | (unique, 0x10000959, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x10000959, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 135 | 0x3c3eec | (unique, 0x10000961, 1) = phi((unique, 0x10000c97, 1), (unique, 0x10000c96, 1), (unique, 0x10000c97, 1)) | (unique, 0x10000961, 1) | (unique, 0x10000c97, 1), (unique, 0x10000c96, 1), (unique, 0x10000c... | inferred |
| 136 | 0x3c3eec | (unique, 0x10000c8d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c8d, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x3c3ef0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100009b3, 8) | exact |
| 138 | 0x3c3ef0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x1000093a, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x1000093a, 8) | inferred |
| 139 | 0x3c3ef0 | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (unique, 0x10000943, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (unique, 0x10000943, 2) | inferred |
| 140 | 0x3c3ef0 | (stack, 0xffffffffffffff90, 2) = phi((stack, 0xffffffffffffff90, 2), (unique, 0x10000945, 2)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (unique, 0x10000945, 2) | inferred |
| 141 | 0x3c3ef0 | (stack, 0xffffffffffffff94, 2) = phi((stack, 0xffffffffffffff94, 2), (unique, 0x10000947, 2)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (unique, 0x10000947, 2) | inferred |
| 142 | 0x3c3ef0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (unique, 0x10000949, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (unique, 0x10000949, 8) | inferred |
| 143 | 0x3c3ef0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (unique, 0x10000951, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (unique, 0x10000951, 8) | inferred |
| 144 | 0x3c3ef0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (unique, 0x10000959, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (unique, 0x10000959, 8) | inferred |
| 145 | 0x3c3ef0 | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (unique, 0x10000961, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (unique, 0x10000961, 1) | inferred |
| 146 | 0x3c3ef0 | (unique, 0x10000392, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3c3ef0 | (unique, 0x100009b3, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 8)) | (unique, 0x100009b3, 8) | (unique, 0x10000392, 8), (const, 0x0, 8) | inferred |
| 148 | 0x3c3ef4 | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (unique, 0x10000cd8, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (unique, 0x10000cd8, 8) | inferred |
| 149 | 0x3c3ef4 | (unique, 0x10000cd8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000cd8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 150 | 0x3c3ef8 | if ((register, 0x108, 1)) goto (ram, 0x3c4608, 1) |  | (ram, 0x3c4608, 1), (register, 0x108, 1) | inferred |
| 151 | 0x3c3efc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 152 | 0x3c3f00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 153 | 0x3c3f04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 154 | 0x3c3f08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 155 | 0x3c3f0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 156 | 0x3c3f10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 157 | 0x3c3f18 | (ram, 0x3c56f0, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3c56f0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (u... | inferred |
| 158 | 0x3c3f18 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x9a, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x9a, 4) | inferred |
| 159 | 0x3c3f18 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x9a, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x9a, 4) | inferred |
| 160 | 0x3c3f18 | (stack, 0xffffffffffffff94, 2) = indirect((stack, 0xffffffffffffff94, 2), (const, 0x9a, 4)) | (stack, 0xffffffffffffff94, 2) | (stack, 0xffffffffffffff94, 2), (const, 0x9a, 4) | inferred |
| 161 | 0x3c3f18 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9a, 4) | inferred |
| 162 | 0x3c3f18 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x9a, 4) | inferred |
| 163 | 0x3c3f18 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9a, 4) | inferred |
| 164 | 0x3c3f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ca, 8) | exact |
| 165 | 0x3c3f1c | (unique, 0x100003ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 166 | 0x3c3f20 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (register, 0x4040, 8) | inferred |
| 167 | 0x3c3f24 | if ((register, 0x108, 1)) goto (ram, 0x3c3f44, 1) |  | (ram, 0x3c3f44, 1), (register, 0x108, 1) | inferred |
| 168 | 0x3c3f24 | (unique, 0x10000c1e, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000c1e, 8) | (register, 0x40c0, 8) | inferred |
| 169 | 0x3c3f28 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 170 | 0x3c3f28 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 171 | 0x3c3f2c | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 172 | 0x3c3f30 | *((register, 0x40c0, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x4d600, 2) | exact |
| 173 | 0x3c3f38 | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffff94, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff94, 2) | exact |
| 174 | 0x3c3f38 | (unique, 0xbe00, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 175 | 0x3c3f40 | branch((ram, 0x3c3f48, 1)) |  | (ram, 0x3c3f48, 1) | inferred |
| 176 | 0x3c3f40 | (unique, 0x10000c16, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c16, 8) | (unique, 0x23700, 8) | inferred |
| 177 | 0x3c3f48 | *((register, 0x40c0, 8)) = (stack, 0xffffffffffffff94, 2) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff9... | exact |
| 178 | 0x3c3f48 | (register, 0x40c0, 8) = phi((unique, 0x10000c16, 8), (unique, 0x10000c1e, 8)) | (register, 0x40c0, 8) | (unique, 0x10000c16, 8), (unique, 0x10000c1e, 8) | inferred |
| 179 | 0x3c3f48 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 180 | 0x3c3f4c | (register, 0x40a0, 8) = phi((unique, 0x10000932, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x10000932, 8), (register, 0x40a0, 8) | inferred |
| 181 | 0x3c3f4c | (register, 0x40c0, 8) = phi((unique, 0x1000093a, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x1000093a, 8), (register, 0x40c0, 8) | inferred |
| 182 | 0x3c3f4c | (stack, 0xffffffffffffff8c, 2) = phi((unique, 0x10000943, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (unique, 0x10000943, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 183 | 0x3c3f4c | (stack, 0xffffffffffffff90, 2) = phi((unique, 0x10000945, 2), (stack, 0xffffffffffffff90, 2)) | (stack, 0xffffffffffffff90, 2) | (unique, 0x10000945, 2), (stack, 0xffffffffffffff90, 2) | inferred |
| 184 | 0x3c3f4c | (stack, 0xffffffffffffff94, 2) = phi((unique, 0x10000947, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 2) | (unique, 0x10000947, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 185 | 0x3c3f4c | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x10000949, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000949, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 186 | 0x3c3f4c | (stack, 0xffffffffffffffa0, 8) = phi((unique, 0x10000951, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x10000951, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 187 | 0x3c3f4c | (stack, 0xffffffffffffffa8, 8) = phi((unique, 0x10000959, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000959, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 188 | 0x3c3f4c | (register, 0x40b8, 1) = phi((unique, 0x10000961, 1), (register, 0x40b8, 1)) | (register, 0x40b8, 1) | (unique, 0x10000961, 1), (register, 0x40b8, 1) | inferred |
| 189 | 0x3c3f50 | *((register, 0x40c0, 8)) = (stack, 0xffffffffffffff94, 2) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (stack, 0xffffffffffffff9... | exact |
| 190 | 0x3c3f58 | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffff90, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff90, 2) | exact |
| 191 | 0x3c3f58 | (unique, 0xbe00, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 192 | 0x3c3f60 | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffff8c, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff8c, 2) | exact |
| 193 | 0x3c3f60 | (unique, 0xbe00, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 194 | 0x3c3f68 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 195 | 0x3c3f6c | (unique, 0x10000288, 1) = int_notequal((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x10000288, 1) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3c3f6c | if ((unique, 0x10000288, 1)) goto (ram, 0x3c4340, 1) |  | (ram, 0x3c4340, 1), (unique, 0x10000288, 1) | inferred |
| 197 | 0x3c3f6c | (unique, 0x10000280, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x10000280, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 198 | 0x3c3f6c | (unique, 0x1000028d, 2) = phi((unique, 0x10000c56, 2), (unique, 0x10000c58, 2)) | (unique, 0x1000028d, 2) | (unique, 0x10000c56, 2), (unique, 0x10000c58, 2) | inferred |
| 199 | 0x3c3f6c | (unique, 0x1000028f, 8) = phi((unique, 0x10000c5a, 8), (register, 0x4068, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000c5a, 8), (register, 0x4068, 8) | inferred |
| 200 | 0x3c3f6c | (unique, 0x10000297, 8) = phi((stack, 0xffffffffffffffa0, 8), (unique, 0x10000ca0, 8)) | (unique, 0x10000297, 8) | (stack, 0xffffffffffffffa0, 8), (unique, 0x10000ca0, 8) | inferred |
| 201 | 0x3c3f6c | (unique, 0x100002a7, 8) = phi((stack, 0xffffffffffffffa8, 8), (register, 0x4058, 8)) | (unique, 0x100002a7, 8) | (stack, 0xffffffffffffffa8, 8), (register, 0x4058, 8) | inferred |
| 202 | 0x3c3f6c | (unique, 0x10000289, 1) = phi((register, 0x40b8, 1), (register, 0x40b8, 1)) | (unique, 0x10000289, 1) | (register, 0x40b8, 1), (register, 0x40b8, 1) | inferred |
| 203 | 0x3c3f6c | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 204 | 0x3c3f6c | (unique, 0x10000b76, 8) = copy((unique, 0x10000297, 8)) | (unique, 0x10000b76, 8) | (unique, 0x10000297, 8) | inferred |
| 205 | 0x3c3f6c | (unique, 0x10000c36, 8) = copy((unique, 0x1000028f, 8)) | (unique, 0x10000c36, 8) | (unique, 0x1000028f, 8) | inferred |
| 206 | 0x3c3f6c | (unique, 0x10000c56, 2) = copy((stack, 0xffffffffffffff94, 2)) | (unique, 0x10000c56, 2) | (stack, 0xffffffffffffff94, 2) | inferred |
| 207 | 0x3c3f6c | (unique, 0x10000c5a, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x10000c5a, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 208 | 0x3c3f70 | (unique, 0x10000b86, 8) = phi((unique, 0x10000b76, 8), (unique, 0x10000ca0, 8)) | (unique, 0x10000b86, 8) | (unique, 0x10000b76, 8), (unique, 0x10000ca0, 8) | inferred |
| 209 | 0x3c3f70 | (register, 0x40c0, 8) = phi((unique, 0x10000280, 8), (unique, 0x10000abb, 8)) | (register, 0x40c0, 8) | (unique, 0x10000280, 8), (unique, 0x10000abb, 8) | inferred |
| 210 | 0x3c3f70 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x10000c36, 8), (unique, 0x10000c3e, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000c36, 8), (unique, 0x10000c3e, 8) | inferred |
| 211 | 0x3c3f70 | (register, 0x40b8, 1) = phi((unique, 0x10000289, 1), (unique, 0x10000ac4, 1)) | (register, 0x40b8, 1) | (unique, 0x10000289, 1), (unique, 0x10000ac4, 1) | inferred |
| 212 | 0x3c3f70 | (register, 0x4058, 8) = copy((unique, 0x10000b86, 8)) | (register, 0x4058, 8) | (unique, 0x10000b86, 8) | inferred |
| 213 | 0x3c3f74 | (stack, 0xffffffffffffffa0, 8) = copy((stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 214 | 0x3c3f78 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 215 | 0x3c3f78 | if ((unique, 0x31600, 1)) goto (ram, 0x3c3fc0, 1) |  | (ram, 0x3c3fc0, 1), (unique, 0x31600, 1) | inferred |
| 216 | 0x3c3f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x3c3f7c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 218 | 0x3c3f7c | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x30, 8) | inferred |
| 219 | 0x3c3f80 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 220 | 0x3c3f80 | if ((unique, 0x31500, 1)) goto (ram, 0x3c3fc0, 1) |  | (ram, 0x3c3fc0, 1), (unique, 0x31500, 1) | inferred |
| 221 | 0x3c3f84 | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 222 | 0x3c3f88 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 223 | 0x3c3f88 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 224 | 0x3c3f88 | (unique, 0x1000041a, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x38, 8)) | (unique, 0x1000041a, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x38, 8) | inferred |
| 225 | 0x3c3f88 | (unique, 0x100009bb, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff9, 8) | (unique, 0x100009bb, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8) | exact |
| 226 | 0x3c3f88 | (unique, 0xe300, 8) = ptradd((unique, 0x1000041a, 8), (unique, 0x100009bb, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000041a, 8), (unique, 0x100009bb, 8), (const, 0x8, 8) | inferred |
| 227 | 0x3c3f8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x3c3f8c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 229 | 0x3c3f90 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 230 | 0x3c3f90 | if ((unique, 0x31500, 1)) goto (ram, 0x3c3fb0, 1) |  | (ram, 0x3c3fb0, 1), (unique, 0x31500, 1) | inferred |
| 231 | 0x3c3f98 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 232 | 0x3c3f98 | (register, 0x4068, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (register, 0x4068, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 233 | 0x3c3f9c | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4058, 8) | inferred |
| 234 | 0x3c3fa0 | if ((register, 0x108, 1)) goto (ram, 0x3c3fb0, 1) |  | (ram, 0x3c3fb0, 1), (register, 0x108, 1) | inferred |
| 235 | 0x3c3fa4 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 236 | 0x3c3fa4 | (register, 0x4050, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 237 | 0x3c3fa8 | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4058, 8) | inferred |
| 238 | 0x3c3fac | if ((register, 0x108, 1)) goto (ram, 0x3c4284, 1) |  | (ram, 0x3c4284, 1), (register, 0x108, 1) | inferred |
| 239 | 0x3c3fb0 | (register, 0x4050, 8) = (register, 0x4048, 8) - (const, 0x6, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x6, 8) | exact |
| 240 | 0x3c3fb4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 241 | 0x3c3fb8 | (register, 0x105, 1) = int_less((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 242 | 0x3c3fbc | if ((register, 0x105, 1)) goto (ram, 0x3c3f88, 1) |  | (ram, 0x3c3f88, 1), (register, 0x105, 1) | inferred |
| 243 | 0x3c3fc0 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 244 | 0x3c3fc4 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 245 | 0x3c3fc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100009cb, 8) | exact |
| 246 | 0x3c3fc8 | (unique, 0x1000042a, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 247 | 0x3c3fc8 | (unique, 0x100009cb, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x100009cb, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 248 | 0x3c3fcc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 249 | 0x3c3fcc | if ((unique, 0x31600, 1)) goto (ram, 0x3c3fe4, 1) |  | (ram, 0x3c3fe4, 1), (unique, 0x31600, 1) | inferred |
| 250 | 0x3c3fd0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x3c3fd0 | (unique, 0x10000432, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 252 | 0x3c3fd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000432, 8), (const, 0x8, 8) | inferred |
| 253 | 0x3c3fd4 | *((unique, 0x10000442, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000442, 8), (register, 0x4040, 8) | exact |
| 254 | 0x3c3fd4 | (unique, 0x10000442, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 255 | 0x3c3fd8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100009db, 8) | exact |
| 256 | 0x3c3fd8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 257 | 0x3c3fd8 | (unique, 0x1000044a, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 258 | 0x3c3fd8 | (unique, 0x10000452, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 259 | 0x3c3fd8 | (unique, 0x100009db, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 8)) | (unique, 0x100009db, 8) | (unique, 0x1000044a, 8), (const, 0x0, 8) | inferred |
| 260 | 0x3c3fd8 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000452, 8), (const, 0x8, 8) | inferred |
| 261 | 0x3c3fdc | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 262 | 0x3c3fdc | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 263 | 0x3c3fe0 | *((unique, 0x100009eb, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100009eb, 8), (const, 0x0, 8) | exact |
| 264 | 0x3c3fe0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 265 | 0x3c3fe0 | (unique, 0x10000462, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 266 | 0x3c3fe0 | (unique, 0x1000046a, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 267 | 0x3c3fe0 | (unique, 0x100009eb, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 8)) | (unique, 0x100009eb, 8) | (unique, 0x10000462, 8), (const, 0x0, 8) | inferred |
| 268 | 0x3c3fe0 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000046a, 8), (const, 0x8, 8) | inferred |
| 269 | 0x3c3fe4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 270 | 0x3c3fe4 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 271 | 0x3c3fe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x3c3fe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 273 | 0x3c3fec | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 274 | 0x3c3fec | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 275 | 0x3c3ff4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 276 | 0x3c3ff4 | if ((unique, 0x31500, 1)) goto (ram, 0x3c40ac, 1) |  | (ram, 0x3c40ac, 1), (unique, 0x31500, 1) | inferred |
| 277 | 0x3c3ff4 | (unique, 0x10000c7b, 2) = copy((unique, 0x4d600, 2)) | (unique, 0x10000c7b, 2) | (unique, 0x4d600, 2) | inferred |
| 278 | 0x3c3ff4 | (unique, 0x10000ca0, 8) = copy((stack, 0xffffffffffffffa0, 8)) | (unique, 0x10000ca0, 8) | (stack, 0xffffffffffffffa0, 8) | inferred |
| 279 | 0x3c3ff8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 280 | 0x3c3ff8 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 281 | 0x3c3ffc | (register, 0x4088, 8) = copy((const, 0x0, 8)) | (register, 0x4088, 8) | (const, 0x0, 8) | inferred |
| 282 | 0x3c4000 | (unique, 0x1000022f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000022f, 1) | (const, 0x0, 1) | inferred |
| 283 | 0x3c400c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 284 | 0x3c400c | (register, 0x4088, 8) = phi((register, 0x4088, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x23700, 8) | inferred |
| 285 | 0x3c400c | (unique, 0x1000022e, 1) = phi((unique, 0x1000022f, 1), (unique, 0x1000022b, 1)) | (unique, 0x1000022e, 1) | (unique, 0x1000022f, 1), (unique, 0x1000022b, 1) | inferred |
| 286 | 0x3c400c | (register, 0x4040, 2) = phi((unique, 0x10000c7b, 2), (unique, 0x3b200, 2)) | (register, 0x4040, 2) | (unique, 0x10000c7b, 2), (unique, 0x3b200, 2) | inferred |
| 287 | 0x3c400c | (unique, 0x100004aa, 8) = ptrsub((register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x100004aa, 8) | (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 288 | 0x3c400c | (unique, 0xe300, 8) = ptradd((unique, 0x100004aa, 8), (register, 0x4088, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100004aa, 8), (register, 0x4088, 8), (const, 0x2, 8) | inferred |
| 289 | 0x3c4010 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 290 | 0x3c4014 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4d600, 2) | inferred |
| 291 | 0x3c401c | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4d600, 2) | inferred |
| 292 | 0x3c4024 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4d600, 2) | inferred |
| 293 | 0x3c4038 | if ((unique, 0x1000021f, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000021f, 1) | inferred |
| 294 | 0x3c4038 | (unique, 0x1000021f, 1) = bool_and((register, 0x108, 1), (unique, 0x10000221, 1)) | (unique, 0x1000021f, 1) | (register, 0x108, 1), (unique, 0x10000221, 1) | inferred |
| 295 | 0x3c4038 | (unique, 0x10000221, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000221, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 296 | 0x3c4038 | (unique, 0x3b200, 2) = phi((unique, 0x10000c89, 2), (unique, 0x10000c8b, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000c89, 2), (unique, 0x10000c8b, 2) | inferred |
| 297 | 0x3c4038 | (unique, 0x10000c89, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000c89, 2) | (register, 0x4040, 2) | inferred |
| 298 | 0x3c4038 | (unique, 0x10000c8b, 2) = copy((unique, 0x4a900, 2)) | (unique, 0x10000c8b, 2) | (unique, 0x4a900, 2) | inferred |
| 299 | 0x3c4040 | if ((unique, 0x10000224, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000224, 1) | inferred |
| 300 | 0x3c4040 | (unique, 0x10000224, 1) = bool_and((unique, 0x10000225, 1), (unique, 0x10000226, 1)) | (unique, 0x10000224, 1) | (unique, 0x10000225, 1), (unique, 0x10000226, 1) | inferred |
| 301 | 0x3c4040 | (unique, 0x10000225, 1) = bool_or((unique, 0x10000227, 1), (unique, 0x10000228, 1)) | (unique, 0x10000225, 1) | (unique, 0x10000227, 1), (unique, 0x10000228, 1) | inferred |
| 302 | 0x3c4040 | (unique, 0x10000226, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000226, 1) | (register, 0x108, 1) | inferred |
| 303 | 0x3c4040 | (unique, 0x10000227, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000227, 1) | (register, 0x108, 1) | inferred |
| 304 | 0x3c4040 | (unique, 0x10000228, 1) = bool_or((unique, 0x10000229, 1), (unique, 0x1000022a, 1)) | (unique, 0x10000228, 1) | (unique, 0x10000229, 1), (unique, 0x1000022a, 1) | inferred |
| 305 | 0x3c4040 | (unique, 0x10000229, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000229, 1) | (register, 0x108, 1) | inferred |
| 306 | 0x3c4040 | (unique, 0x1000022a, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000022a, 1) | (register, 0x108, 1) | inferred |
| 307 | 0x3c4040 | (unique, 0x1000022b, 1) = phi((unique, 0x1000022e, 1), (unique, 0x1000022d, 1)) | (unique, 0x1000022b, 1) | (unique, 0x1000022e, 1), (unique, 0x1000022d, 1) | inferred |
| 308 | 0x3c4040 | (unique, 0x1000022d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000022d, 1) | (const, 0x1, 1) | inferred |
| 309 | 0x3c4044 | (register, 0x105, 1) = int_less((register, 0x4088, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4088, 4), (unique, 0x48f00, 4) | inferred |
| 310 | 0x3c4044 | (register, 0x4088, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4088, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 311 | 0x3c4048 | if ((register, 0x105, 1)) goto (ram, 0x3c400c, 1) |  | (ram, 0x3c400c, 1), (register, 0x105, 1) | inferred |
| 312 | 0x3c404c | if ((unique, 0x100002af, 1)) goto (ram, 0x3c40ac, 1) |  | (ram, 0x3c40ac, 1), (unique, 0x100002af, 1) | inferred |
| 313 | 0x3c404c | (unique, 0x100002af, 1) = bool_negate((unique, 0x1000022b, 1)) | (unique, 0x100002af, 1) | (unique, 0x1000022b, 1) | inferred |
| 314 | 0x3c4050 | (unique, 0x31500, 1) = int_equal((register, 0x40b8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x40b8, 1), (const, 0x0, 1) | inferred |
| 315 | 0x3c4050 | if ((unique, 0x31500, 1)) goto (ram, 0x3c4274, 1) |  | (ram, 0x3c4274, 1), (unique, 0x31500, 1) | inferred |
| 316 | 0x3c4054 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 317 | 0x3c405c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 318 | 0x3c405c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 319 | 0x3c405c | (unique, 0x100004ca, 8) = ptrsub((register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x100004ca, 8) | (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 320 | 0x3c405c | (unique, 0xe300, 8) = ptradd((unique, 0x100004ca, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100004ca, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 321 | 0x3c4060 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4d600, 2) | inferred |
| 322 | 0x3c4064 | if ((register, 0x108, 1)) goto (ram, 0x3c4074, 1) |  | (ram, 0x3c4074, 1), (register, 0x108, 1) | inferred |
| 323 | 0x3c4068 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 324 | 0x3c406c | (register, 0x105, 1) = int_less((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 325 | 0x3c406c | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 326 | 0x3c4070 | if ((register, 0x105, 1)) goto (ram, 0x3c405c, 1) |  | (ram, 0x3c405c, 1), (register, 0x105, 1) | inferred |
| 327 | 0x3c4074 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 328 | 0x3c4074 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 329 | 0x3c4074 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 330 | 0x3c4078 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 331 | 0x3c4078 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 332 | 0x3c4078 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 333 | 0x3c4078 | (unique, 0x82b00, 4) = int_div((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 334 | 0x3c4078 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 335 | 0x3c407c | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 336 | 0x3c407c | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 337 | 0x3c4080 | (unique, 0xab00, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0xab00, 8) | (unique, 0x55700, 4) | inferred |
| 338 | 0x3c4084 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 339 | 0x3c4084 | (unique, 0x100004ea, 8) = ptrsub((register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x100004ea, 8) | (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 340 | 0x3c4084 | (unique, 0xbe00, 8) = ptradd((unique, 0x100004ea, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004ea, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 341 | 0x3c4088 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4d600, 2) | inferred |
| 342 | 0x3c408c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 343 | 0x3c408c | (unique, 0x34700, 1) = phi((unique, 0x10000c70, 1), (unique, 0x34700, 1)) | (unique, 0x34700, 1) | (unique, 0x10000c70, 1), (unique, 0x34700, 1) | inferred |
| 344 | 0x3c408c | (unique, 0x34700, 1) = copy((const, 0x2, 1)) | (unique, 0x34700, 1) | (const, 0x2, 1) | inferred |
| 345 | 0x3c408c | (unique, 0x10000c70, 1) = copy((register, 0x40b0, 1)) | (unique, 0x10000c70, 1) | (register, 0x40b0, 1) | inferred |
| 346 | 0x3c4090 | (register, 0x108, 1) = int_notequal((unique, 0x34700, 1), (register, 0x40b8, 1)) | (register, 0x108, 1) | (unique, 0x34700, 1), (register, 0x40b8, 1) | inferred |
| 347 | 0x3c4094 | if ((register, 0x108, 1)) goto (ram, 0x3c4264, 1) |  | (ram, 0x3c4264, 1), (register, 0x108, 1) | inferred |
| 348 | 0x3c4098 | (unique, 0x3f800, 1) = int_xor((register, 0x40b8, 1), (const, 0x3, 1)) | (unique, 0x3f800, 1) | (register, 0x40b8, 1), (const, 0x3, 1) | inferred |
| 349 | 0x3c409c | *((register, 0x40c0, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x3b200, 2) | exact |
| 350 | 0x3c409c | (unique, 0x10000abb, 8) = ptradd((unique, 0x10000b48, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000abb, 8) | (unique, 0x10000b48, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 351 | 0x3c40a4 | (unique, 0x10000ac3, 1) = int_equal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x10000ac3, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 352 | 0x3c40a4 | if ((unique, 0x10000ac3, 1)) goto (ram, 0x3c3f70, 1) |  | (ram, 0x3c3f70, 1), (unique, 0x10000ac3, 1) | inferred |
| 353 | 0x3c40a4 | (unique, 0x10000ac4, 1) = phi((register, 0x40b8, 1), (unique, 0x3f800, 1), (register, 0x40b8, 1)) | (unique, 0x10000ac4, 1) | (register, 0x40b8, 1), (unique, 0x3f800, 1), (register, 0x40b8, 1) | inferred |
| 354 | 0x3c40a4 | (unique, 0x10000b48, 8) = phi((unique, 0x10000c98, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x10000b48, 8) | (unique, 0x10000c98, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 355 | 0x3c40a4 | (unique, 0x10000c3e, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000c3e, 8) | (register, 0x4068, 8) | inferred |
| 356 | 0x3c40ac | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 357 | 0x3c40ac | if ((unique, 0x31600, 1)) goto (ram, 0x3c4110, 1) |  | (ram, 0x3c4110, 1), (unique, 0x31600, 1) | inferred |
| 358 | 0x3c40ac | (register, 0x4040, 2) = phi((unique, 0x10000c7b, 2), (unique, 0x3b200, 2)) | (register, 0x4040, 2) | (unique, 0x10000c7b, 2), (unique, 0x3b200, 2) | inferred |
| 359 | 0x3c40b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 360 | 0x3c40b0 | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x30, 8) | inferred |
| 361 | 0x3c40b8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 362 | 0x3c40b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3c41a0, 1) |  | (ram, 0x3c41a0, 1), (unique, 0x31500, 1) | inferred |
| 363 | 0x3c40b8 | (unique, 0x10000c7d, 2) = copy((unique, 0x4d600, 2)) | (unique, 0x10000c7d, 2) | (unique, 0x4d600, 2) | inferred |
| 364 | 0x3c40bc | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 365 | 0x3c40c0 | (unique, 0x10000247, 1) = copy((const, 0x0, 1)) | (unique, 0x10000247, 1) | (const, 0x0, 1) | inferred |
| 366 | 0x3c40cc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 367 | 0x3c40cc | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 368 | 0x3c40cc | (unique, 0x10000246, 1) = phi((unique, 0x10000247, 1), (unique, 0x10000243, 1)) | (unique, 0x10000246, 1) | (unique, 0x10000247, 1), (unique, 0x10000243, 1) | inferred |
| 369 | 0x3c40cc | (unique, 0x100001f5, 2) = phi((unique, 0x10000c7d, 2), (unique, 0x3b200, 2)) | (unique, 0x100001f5, 2) | (unique, 0x10000c7d, 2), (unique, 0x3b200, 2) | inferred |
| 370 | 0x3c40cc | (unique, 0x1000051a, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x50, 8)) | (unique, 0x1000051a, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x50, 8) | inferred |
| 371 | 0x3c40cc | (unique, 0xe300, 8) = ptradd((unique, 0x1000051a, 8), (register, 0x4080, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000051a, 8), (register, 0x4080, 8), (const, 0x2, 8) | inferred |
| 372 | 0x3c40d0 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 373 | 0x3c40d4 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4d600, 2) | inferred |
| 374 | 0x3c40dc | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4d600, 2) | inferred |
| 375 | 0x3c40e4 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (register, 0x4040, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4040, 2) | inferred |
| 376 | 0x3c40f8 | if ((unique, 0x10000237, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000237, 1) | inferred |
| 377 | 0x3c40f8 | (unique, 0x10000237, 1) = bool_and((register, 0x108, 1), (unique, 0x10000239, 1)) | (unique, 0x10000237, 1) | (register, 0x108, 1), (unique, 0x10000239, 1) | inferred |
| 378 | 0x3c40f8 | (unique, 0x10000239, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000239, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 379 | 0x3c40f8 | (unique, 0x3b200, 2) = phi((unique, 0x10000c81, 2), (unique, 0x10000c83, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000c81, 2), (unique, 0x10000c83, 2) | inferred |
| 380 | 0x3c40f8 | (unique, 0x10000c81, 2) = copy((unique, 0x100001f5, 2)) | (unique, 0x10000c81, 2) | (unique, 0x100001f5, 2) | inferred |
| 381 | 0x3c40f8 | (unique, 0x10000c83, 2) = copy((unique, 0x4a900, 2)) | (unique, 0x10000c83, 2) | (unique, 0x4a900, 2) | inferred |
| 382 | 0x3c4100 | if ((unique, 0x1000023c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000023c, 1) | inferred |
| 383 | 0x3c4100 | (unique, 0x1000023c, 1) = bool_and((unique, 0x1000023d, 1), (unique, 0x1000023e, 1)) | (unique, 0x1000023c, 1) | (unique, 0x1000023d, 1), (unique, 0x1000023e, 1) | inferred |
| 384 | 0x3c4100 | (unique, 0x1000023d, 1) = bool_or((unique, 0x1000023f, 1), (unique, 0x10000240, 1)) | (unique, 0x1000023d, 1) | (unique, 0x1000023f, 1), (unique, 0x10000240, 1) | inferred |
| 385 | 0x3c4100 | (unique, 0x1000023e, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000023e, 1) | (register, 0x108, 1) | inferred |
| 386 | 0x3c4100 | (unique, 0x1000023f, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000023f, 1) | (register, 0x108, 1) | inferred |
| 387 | 0x3c4100 | (unique, 0x10000240, 1) = bool_or((unique, 0x10000241, 1), (unique, 0x10000242, 1)) | (unique, 0x10000240, 1) | (unique, 0x10000241, 1), (unique, 0x10000242, 1) | inferred |
| 388 | 0x3c4100 | (unique, 0x10000241, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000241, 1) | (register, 0x108, 1) | inferred |
| 389 | 0x3c4100 | (unique, 0x10000242, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000242, 1) | (register, 0x108, 1) | inferred |
| 390 | 0x3c4100 | (unique, 0x10000243, 1) = phi((unique, 0x10000246, 1), (unique, 0x10000245, 1)) | (unique, 0x10000243, 1) | (unique, 0x10000246, 1), (unique, 0x10000245, 1) | inferred |
| 391 | 0x3c4100 | (unique, 0x10000245, 1) = copy((const, 0x1, 1)) | (unique, 0x10000245, 1) | (const, 0x1, 1) | inferred |
| 392 | 0x3c4104 | (register, 0x105, 1) = int_less((register, 0x4080, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4080, 4), (unique, 0x48f00, 4) | inferred |
| 393 | 0x3c4104 | (register, 0x4080, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 394 | 0x3c4108 | if ((register, 0x105, 1)) goto (ram, 0x3c40cc, 1) |  | (ram, 0x3c40cc, 1), (register, 0x105, 1) | inferred |
| 395 | 0x3c410c | if ((unique, 0x100002b3, 1)) goto (ram, 0x3c41a0, 1) |  | (ram, 0x3c41a0, 1), (unique, 0x100002b3, 1) | inferred |
| 396 | 0x3c410c | (unique, 0x100002b3, 1) = bool_negate((unique, 0x10000243, 1)) | (unique, 0x100002b3, 1) | (unique, 0x10000243, 1) | inferred |
| 397 | 0x3c4110 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 398 | 0x3c4114 | *((register, 0x40c0, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x4d600, 2) | exact |
| 399 | 0x3c4118 | *((unique, 0xcb00, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d600, 2) | exact |
| 400 | 0x3c4118 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 401 | 0x3c411c | (unique, 0x31500, 1) = int_notequal((register, 0x40b8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x40b8, 1), (const, 0x0, 1) | inferred |
| 402 | 0x3c411c | if ((unique, 0x31500, 1)) goto (ram, 0x3c418c, 1) |  | (ram, 0x3c418c, 1), (unique, 0x31500, 1) | inferred |
| 403 | 0x3c411c | (unique, 0x10000c71, 1) = copy((register, 0x40b8, 1)) | (unique, 0x10000c71, 1) | (register, 0x40b8, 1) | inferred |
| 404 | 0x3c4124 | (unique, 0x3f800, 1) = int_xor((register, 0x40b8, 1), (const, 0x3, 1)) | (unique, 0x3f800, 1) | (register, 0x40b8, 1), (const, 0x3, 1) | inferred |
| 405 | 0x3c4128 | (register, 0x4078, 4) = copy((const, 0x0, 4)) | (register, 0x4078, 4) | (const, 0x0, 4) | inferred |
| 406 | 0x3c412c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 407 | 0x3c412c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 408 | 0x3c4130 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 409 | 0x3c4130 | if ((unique, 0x31500, 1)) goto (ram, 0x3c4150, 1) |  | (ram, 0x3c4150, 1), (unique, 0x31500, 1) | inferred |
| 410 | 0x3c4134 | (unique, 0xab00, 8) = int_zext((register, 0x4078, 4)) | (unique, 0xab00, 8) | (register, 0x4078, 4) | inferred |
| 411 | 0x3c4134 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x22f00, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x22f00, 4) | inferred |
| 412 | 0x3c4138 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 413 | 0x3c4138 | (unique, 0x10000552, 8) = ptrsub((register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x10000552, 8) | (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 414 | 0x3c4138 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000552, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000552, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 415 | 0x3c413c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4d600, 2) | inferred |
| 416 | 0x3c4140 | if ((register, 0x108, 1)) goto (ram, 0x3c4150, 1) |  | (ram, 0x3c4150, 1), (register, 0x108, 1) | inferred |
| 417 | 0x3c4144 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 418 | 0x3c4148 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 419 | 0x3c414c | if ((register, 0x105, 1)) goto (ram, 0x3c4134, 1) |  | (ram, 0x3c4134, 1), (register, 0x105, 1) | inferred |
| 420 | 0x3c4150 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 421 | 0x3c4150 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (register, 0x4078, 4), (unique, 0x22f00, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (register, 0x4078, 4), (unique, 0x22f00, 4) | inferred |
| 422 | 0x3c4154 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 423 | 0x3c4154 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 424 | 0x3c4154 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 425 | 0x3c4154 | (unique, 0x82b00, 4) = int_div((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 426 | 0x3c4154 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 427 | 0x3c4158 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 428 | 0x3c4158 | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 429 | 0x3c415c | (unique, 0xab00, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0xab00, 8) | (unique, 0x55700, 4) | inferred |
| 430 | 0x3c4160 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 431 | 0x3c4160 | (unique, 0x10000572, 8) = ptrsub((register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x10000572, 8) | (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 432 | 0x3c4160 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000572, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000572, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 433 | 0x3c4164 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4d600, 2) | inferred |
| 434 | 0x3c4168 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 435 | 0x3c4168 | (unique, 0x34700, 1) = phi((unique, 0x10000c6c, 1), (unique, 0x34700, 1)) | (unique, 0x34700, 1) | (unique, 0x10000c6c, 1), (unique, 0x34700, 1) | inferred |
| 436 | 0x3c4168 | (unique, 0x34700, 1) = copy((const, 0x2, 1)) | (unique, 0x34700, 1) | (const, 0x2, 1) | inferred |
| 437 | 0x3c4168 | (unique, 0x10000c6c, 1) = copy((register, 0x40b0, 1)) | (unique, 0x10000c6c, 1) | (register, 0x40b0, 1) | inferred |
| 438 | 0x3c416c | (register, 0x108, 1) = int_notequal((unique, 0x34700, 1), (unique, 0x3f800, 1)) | (register, 0x108, 1) | (unique, 0x34700, 1), (unique, 0x3f800, 1) | inferred |
| 439 | 0x3c4170 | if ((register, 0x108, 1)) goto (ram, 0x3c418c, 1) |  | (ram, 0x3c418c, 1), (register, 0x108, 1) | inferred |
| 440 | 0x3c4170 | (unique, 0x10000c72, 1) = copy((register, 0x40b8, 1)) | (unique, 0x10000c72, 1) | (register, 0x40b8, 1) | inferred |
| 441 | 0x3c4174 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 442 | 0x3c417c | *((unique, 0xbe00, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2) | exact |
| 443 | 0x3c417c | (unique, 0xbe00, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 444 | 0x3c4180 | *((unique, 0xbe00, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2) | exact |
| 445 | 0x3c4180 | (unique, 0xbe00, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 446 | 0x3c4184 | *((unique, 0xbe00, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2) | exact |
| 447 | 0x3c4184 | (unique, 0xbe00, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 448 | 0x3c4188 | *((unique, 0xcb00, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d600, 2) | exact |
| 449 | 0x3c4188 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 450 | 0x3c4188 | (unique, 0x10000c73, 1) = copy((unique, 0x3f800, 1)) | (unique, 0x10000c73, 1) | (unique, 0x3f800, 1) | inferred |
| 451 | 0x3c418c | *((register, 0x4058, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4040, 2) | exact |
| 452 | 0x3c418c | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 453 | 0x3c418c | (register, 0x40b8, 1) = phi((unique, 0x10000c71, 1), (unique, 0x10000c72, 1), (unique, 0x10000c73, 1)) | (register, 0x40b8, 1) | (unique, 0x10000c71, 1), (unique, 0x10000c72, 1), (unique, 0x10000c... | inferred |
| 454 | 0x3c4198 | (unique, 0x10000c98, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000c98, 8) | (register, 0x4058, 8) | inferred |
| 455 | 0x3c41a0 | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 456 | 0x3c41a0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c41f4, 1) |  | (ram, 0x3c41f4, 1), (unique, 0x31600, 1) | inferred |
| 457 | 0x3c41a0 | (register, 0x4058, 2) = phi((unique, 0x10000c7d, 2), (unique, 0x3b200, 2)) | (register, 0x4058, 2) | (unique, 0x10000c7d, 2), (unique, 0x3b200, 2) | inferred |
| 458 | 0x3c41a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 459 | 0x3c41a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 460 | 0x3c41a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 461 | 0x3c41a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3c4294, 1) |  | (ram, 0x3c4294, 1), (unique, 0x31500, 1) | inferred |
| 462 | 0x3c41ac | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 463 | 0x3c41b0 | (unique, 0x1000025b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000025b, 1) | (const, 0x0, 1) | inferred |
| 464 | 0x3c41b8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 465 | 0x3c41b8 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 466 | 0x3c41b8 | (unique, 0x1000025a, 1) = phi((unique, 0x1000025b, 1), (unique, 0x10000257, 1)) | (unique, 0x1000025a, 1) | (unique, 0x1000025b, 1), (unique, 0x10000257, 1) | inferred |
| 467 | 0x3c41b8 | (unique, 0x100005ca, 8) = ptrsub((register, 0x4068, 8), (const, 0x50, 8)) | (unique, 0x100005ca, 8) | (register, 0x4068, 8), (const, 0x50, 8) | inferred |
| 468 | 0x3c41b8 | (unique, 0xe300, 8) = ptradd((unique, 0x100005ca, 8), (register, 0x4070, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100005ca, 8), (register, 0x4070, 8), (const, 0x2, 8) | inferred |
| 469 | 0x3c41bc | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 470 | 0x3c41c0 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4d600, 2) | inferred |
| 471 | 0x3c41c8 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (register, 0x4040, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4040, 2) | inferred |
| 472 | 0x3c41d0 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (register, 0x4058, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4058, 2) | inferred |
| 473 | 0x3c41e4 | if ((unique, 0x10000250, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000250, 1) | inferred |
| 474 | 0x3c41e4 | (unique, 0x10000250, 1) = bool_and((unique, 0x10000251, 1), (register, 0x108, 1)) | (unique, 0x10000250, 1) | (unique, 0x10000251, 1), (register, 0x108, 1) | inferred |
| 475 | 0x3c41e4 | (unique, 0x10000251, 1) = bool_or((register, 0x108, 1), (unique, 0x10000254, 1)) | (unique, 0x10000251, 1) | (register, 0x108, 1), (unique, 0x10000254, 1) | inferred |
| 476 | 0x3c41e4 | (unique, 0x10000254, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000254, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 477 | 0x3c41e4 | (unique, 0x10000257, 1) = phi((unique, 0x1000025a, 1), (unique, 0x10000259, 1)) | (unique, 0x10000257, 1) | (unique, 0x1000025a, 1), (unique, 0x10000259, 1) | inferred |
| 478 | 0x3c41e4 | (unique, 0x10000259, 1) = copy((const, 0x1, 1)) | (unique, 0x10000259, 1) | (const, 0x1, 1) | inferred |
| 479 | 0x3c41e8 | (register, 0x105, 1) = int_less((register, 0x4070, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4070, 4), (unique, 0x48f00, 4) | inferred |
| 480 | 0x3c41e8 | (register, 0x4070, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 481 | 0x3c41ec | if ((register, 0x105, 1)) goto (ram, 0x3c41b8, 1) |  | (ram, 0x3c41b8, 1), (register, 0x105, 1) | inferred |
| 482 | 0x3c41f0 | if ((unique, 0x10000257, 1)) goto (ram, 0x3c4294, 1) |  | (ram, 0x3c4294, 1), (unique, 0x10000257, 1) | inferred |
| 483 | 0x3c41f8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 484 | 0x3c41f8 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 485 | 0x3c41fc | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 486 | 0x3c4200 | *((register, 0x40c0, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x4d600, 2) | exact |
| 487 | 0x3c4204 | (unique, 0x31500, 1) = int_notequal((register, 0x40b8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x40b8, 1), (const, 0x0, 1) | inferred |
| 488 | 0x3c4204 | if ((unique, 0x31500, 1)) goto (ram, 0x3c42d8, 1) |  | (ram, 0x3c42d8, 1), (unique, 0x31500, 1) | inferred |
| 489 | 0x3c4210 | (register, 0x4070, 4) = copy((const, 0x0, 4)) | (register, 0x4070, 4) | (const, 0x0, 4) | inferred |
| 490 | 0x3c4214 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 491 | 0x3c4214 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 492 | 0x3c4218 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 493 | 0x3c4218 | if ((unique, 0x31500, 1)) goto (ram, 0x3c4238, 1) |  | (ram, 0x3c4238, 1), (unique, 0x31500, 1) | inferred |
| 494 | 0x3c421c | (unique, 0xab00, 8) = int_zext((register, 0x4070, 4)) | (unique, 0xab00, 8) | (register, 0x4070, 4) | inferred |
| 495 | 0x3c421c | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x22f00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x22f00, 4) | inferred |
| 496 | 0x3c4220 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 497 | 0x3c4220 | (unique, 0x10000602, 8) = ptrsub((register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x10000602, 8) | (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 498 | 0x3c4220 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000602, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000602, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 499 | 0x3c4224 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4d600, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -116 | local_74 | undefined2 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined2 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined2 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 174 | **Edges:** 279

```mermaid
flowchart TD
    BB0["Block 0\n0x3c3d90\n0x3c3dcc"]
    BB1["Block 1\n0x3c3e10\n0x3c3e14"]
    BB2["Block 2\n0x3c3e28\n0x3c3e30"]
    BB3["Block 3\n0x3c3e34\n0x3c3e54"]
    BB4["Block 4\n0x3c3e58\n0x3c3e64"]
    BB5["Block 5\n0x3c3e90\n0x3c3e90"]
    BB6["Block 6\n0x3c3e68\n0x3c3e6c"]
    BB7["Block 7\n0x3c3e70\n0x3c3e7c"]
    BB8["Block 8\n0x3c3e80\n0x3c3e88"]
    BB9["Block 9\n0x3c3e94\n0x3c3e98"]
    BB10["Block 10\n0x3c3e98\n0x3c3e98"]
    BB11["Block 11\n0x3c3e98\n0x3c3eac"]
    BB12["Block 12\n0x3c3eac\n0x3c3eac"]
    BB13["Block 13\n0x3c3eac\n0x3c3eb4"]
    BB14["Block 14\n0x3c3eb8\n0x3c3ec4"]
    BB15["Block 15\n0x3c3ec4\n0x3c3ec4"]
    BB16["Block 16\n0x3c3ec4\n0x3c3ecc"]
    BB17["Block 17\n0x3c3ed0\n0x3c3eec"]
    BB18["Block 18\n0x3c3eec\n0x3c3eec"]
    BB19["Block 19\n0x3c3ef0\n0x3c3ef8"]
    BB20["Block 20\n0x3c4608\n0x3c4630"]
    BB21["Block 21\n0x3c3efc\n0x3c3f24"]
    BB22["Block 22\n0x3c3f28\n0x3c3f40"]
    BB23["Block 23\n0x3c3f48\n0x3c3f48"]
    BB24["Block 24\n0x3c3f4c\n0x3c3f6c"]
    BB25["Block 25\n0x3c3f6c\n0x3c3f6c"]
    BB26["Block 26\n0x3c3f70\n0x3c3f78"]
    BB27["Block 27\n0x3c3f7c\n0x3c3f80"]
    BB28["Block 28\n0x3c3f84\n0x3c3f84"]
    BB29["Block 29\n0x3c3f88\n0x3c3f90"]
    BB30["Block 30\n0x3c3f94\n0x3c3fa0"]
    BB31["Block 31\n0x3c3fa4\n0x3c3fac"]
    BB32["Block 32\n0x3c4284\n0x3c4288"]
    BB33["Block 33\n0x3c4288\n0x3c4288"]
    BB34["Block 34\n0x3c4288\n0x3c4290"]
    BB35["Block 35\n0x3c3fb0\n0x3c3fbc"]
    BB36["Block 36\n0x3c3fc0\n0x3c3fc0"]
    BB37["Block 37\n0x3c3fc4\n0x3c3fcc"]
    BB38["Block 38\n0x3c3fd0\n0x3c3fe0"]
    BB39["Block 39\n0x3c3fe4\n0x3c3ff4"]
    BB40["Block 40\n0x3c3ff8\n0x3c4008"]
    BB41["Block 41\n0x3c400c\n0x3c4038"]
    BB42["Block 42\n0x3c4038\n0x3c4038"]
    BB43["Block 43\n0x3c4038\n0x3c4040"]
    BB44["Block 44\n0x3c4040\n0x3c4040"]
    BB45["Block 45\n0x3c4040\n0x3c4048"]
    BB46["Block 46\n0x3c404c\n0x3c404c"]
    BB47["Block 47\n0x3c40ac\n0x3c40ac"]
    BB48["Block 48\n0x3c40b0\n0x3c40b8"]
    BB49["Block 49\n0x3c40bc\n0x3c40c8"]
    BB50["Block 50\n0x3c40cc\n0x3c40f8"]
    BB51["Block 51\n0x3c40f8\n0x3c40f8"]
    BB52["Block 52\n0x3c40f8\n0x3c4100"]
    BB53["Block 53\n0x3c4100\n0x3c4100"]
    BB54["Block 54\n0x3c4100\n0x3c4108"]
    BB55["Block 55\n0x3c410c\n0x3c410c"]
    BB56["Block 56\n0x3c41a0\n0x3c41a0"]
    BB57["Block 57\n0x3c41a4\n0x3c41a8"]
    BB58["Block 58\n0x3c41ac\n0x3c41b4"]
    BB59["Block 59\n0x3c41b8\n0x3c41e4"]
    BB60["Block 60\n0x3c41e4\n0x3c41e4"]
    BB61["Block 61\n0x3c41e4\n0x3c41ec"]
    BB62["Block 62\n0x3c41f0\n0x3c41f0"]
    BB63["Block 63\n0x3c41f4\n0x3c4204"]
    BB64["Block 64\n0x3c4208\n0x3c4218"]
    BB65["Block 65\n0x3c421c\n0x3c4228"]
    BB66["Block 66\n0x3c422c\n0x3c4234"]
    BB67["Block 67\n0x3c4238\n0x3c423c"]
    BB68["Block 68\n0x3c423c\n0x3c423c"]
    BB69["Block 69\n0x3c423c\n0x3c4250"]
    BB70["Block 70\n0x3c4250\n0x3c4250"]
    BB71["Block 71\n0x3c4250\n0x3c4258"]
    BB72["Block 72\n0x3c42e0\n0x3c42e4"]
    BB73["Block 73\n0x3c425c\n0x3c4260"]
    BB74["Block 74\n0x3c42e8\n0x3c42ec"]
    BB75["Block 75\n0x3c4294\n0x3c42a4"]
    BB76["Block 76\n0x3c42a8\n0x3c42b0"]
    BB77["Block 77\n0x3c42f0\n0x3c42f0"]
    BB78["Block 78\n0x3c42b4\n0x3c42b4"]
    BB79["Block 79\n0x3c42b8\n0x3c42c4"]
    BB80["Block 80\n0x3c42c8\n0x3c42d0"]
    BB81["Block 81\n0x3c42f4\n0x3c42f8"]
    BB82["Block 82\n0x3c42f8\n0x3c42f8"]
    BB83["Block 83\n0x3c42f8\n0x3c430c"]
    BB84["Block 84\n0x3c430c\n0x3c430c"]
    BB85["Block 85\n0x3c430c\n0x3c4314"]
    BB86["Block 86\n0x3c4320\n0x3c4324"]
    BB87["Block 87\n0x3c4318\n0x3c431c"]
    BB88["Block 88\n0x3c4328\n0x3c432c"]
    BB89["Block 89\n0x3c4330\n0x3c433c"]
    BB90["Block 90\n0x3c4110\n0x3c411c"]
    BB91["Block 91\n0x3c4120\n0x3c4130"]
    BB92["Block 92\n0x3c4134\n0x3c4140"]
    BB93["Block 93\n0x3c4144\n0x3c414c"]
    BB94["Block 94\n0x3c4150\n0x3c4154"]
    BB95["Block 95\n0x3c4154\n0x3c4154"]
    BB96["Block 96\n0x3c4154\n0x3c4168"]
    BB97["Block 97\n0x3c4168\n0x3c4168"]
    BB98["Block 98\n0x3c4168\n0x3c4170"]
    BB99["Block 99\n0x3c4174\n0x3c4188"]
    BB100["Block 100\n0x3c418c\n0x3c4198"]
    BB101["Block 101\n0x3c4050\n0x3c4050"]
    BB102["Block 102\n0x3c4054\n0x3c4058"]
    BB103["Block 103\n0x3c405c\n0x3c4064"]
    BB104["Block 104\n0x3c4068\n0x3c4070"]
    BB105["Block 105\n0x3c4074\n0x3c4078"]
    BB106["Block 106\n0x3c4078\n0x3c4078"]
    BB107["Block 107\n0x3c4078\n0x3c408c"]
    BB108["Block 108\n0x3c408c\n0x3c408c"]
    BB109["Block 109\n0x3c408c\n0x3c4094"]
    BB110["Block 110\n0x3c4264\n0x3c4270"]
    BB111["Block 111\n0x3c4098\n0x3c40a4"]
    BB112["Block 112\n0x3c4274\n0x3c427c"]
    BB113["Block 113\n0x3c40a4\n0x3c40a4"]
    BB114["Block 114\n0x3c4340\n0x3c435c"]
    BB115["Block 115\n0x3c435c\n0x3c435c"]
    BB116["Block 116\n0x3c43fc\n0x3c4404"]
    BB117["Block 117\n0x3c4408\n0x3c4410"]
    BB118["Block 118\n0x3c4410\n0x3c4410"]
    BB119["Block 119\n0x3c4424\n0x3c4450"]
    BB120["Block 120\n0x3c4454\n0x3c445c"]
    BB121["Block 121\n0x3c4418\n0x3c4420"]
    BB122["Block 122\n0x3c4394\n0x3c43c0"]
    BB123["Block 123\n0x3c43c4\n0x3c43c4"]
    BB124["Block 124\n0x3c43c8\n0x3c43d8"]
    BB125["Block 125\n0x3c43dc\n0x3c43e8"]
    BB126["Block 126\n0x3c43ec\n0x3c43f4"]
    BB127["Block 127\n0x3c4364\n0x3c4368"]
    BB128["Block 128\n0x3c4368\n0x3c4368"]
    BB129["Block 129\n0x3c4368\n0x3c437c"]
    BB130["Block 130\n0x3c437c\n0x3c437c"]
    BB131["Block 131\n0x3c437c\n0x3c4384"]
    BB132["Block 132\n0x3c4388\n0x3c4390"]
    BB133["Block 133\n0x3c4464\n0x3c446c"]
    BB134["Block 134\n0x3c446c\n0x3c446c"]
    BB135["Block 135\n0x3c446c\n0x3c447c"]
    BB136["Block 136\n0x3c4480\n0x3c4488"]
    BB137["Block 137\n0x3c448c\n0x3c448c"]
    BB138["Block 138\n0x3c4490\n0x3c44bc"]
    BB139["Block 139\n0x3c44c0\n0x3c44c0"]
    BB140["Block 140\n0x3c44c4\n0x3c44d4"]
    BB141["Block 141\n0x3c44d8\n0x3c44e4"]
    BB142["Block 142\n0x3c44e8\n0x3c44f0"]
    BB143["Block 143\n0x3c44f4\n0x3c44f8"]
    BB144["Block 144\n0x3c44f8\n0x3c44f8"]
    BB145["Block 145\n0x3c44f8\n0x3c450c"]
    BB146["Block 146\n0x3c450c\n0x3c450c"]
    BB147["Block 147\n0x3c450c\n0x3c4514"]
    BB148["Block 148\n0x3c4520\n0x3c4528"]
    BB149["Block 149\n0x3c452c\n0x3c452c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB114
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB29
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB47
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB41
    BB46 -->|"branch false"| BB101
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB90
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB56
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB50
    BB55 -->|"branch false"| BB90
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB63
    BB57 -->|"branch false"| BB75
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB59
    BB62 -->|"branch false"| BB75
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB74
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB67
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB65
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB89
    BB75 -->|"branch false"| BB88
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB81
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB81
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB79
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB87
    BB86 -->|"fallthrough"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"fallthrough"| BB25
    BB90 -->|"branch false"| BB100
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB94
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB94
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB92
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"fallthrough"| BB113
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB112
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB105
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB103
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB107
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB109
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB112
    BB111 -->|"fallthrough"| BB113
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB26
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB122
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB136
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB136
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB136
    BB121 -->|"fallthrough"| BB118
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB132
    BB123 -->|"branch false"| BB133
    BB123 -->|"branch true"| BB124
    BB124 -->|"branch false"| BB127
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch false"| BB126
    BB125 -->|"branch true"| BB127
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB125
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB129
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB131
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB115
    BB133 -->|"branch false"| BB135
    BB133 -->|"branch true"| BB135
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch false"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB139
    BB138 -->|"branch true"| BB148
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch false"| BB143
    BB140 -->|"branch true"| BB141
    BB141 -->|"branch false"| BB142
    BB141 -->|"branch true"| BB143
    BB142 -->|"branch false"| BB143
    BB142 -->|"branch true"| BB141
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB145
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch false"| BB147
    BB145 -->|"branch true"| BB147
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"branch true"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 24 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c3d90 | 0x3c3dcc | 0 | 1 |
| 1 | 0x3c3e10 | 0x3c3e14 | 6 | 2 |
| 2 | 0x3c3e28 | 0x3c3e30 | 2 | 2 |
| 3 | 0x3c3e34 | 0x3c3e54 | 1 | 2 |
| 4 | 0x3c3e58 | 0x3c3e64 | 1 | 2 |
| 5 | 0x3c3e90 | 0x3c3e90 | 1 | 1 |
| 6 | 0x3c3e68 | 0x3c3e6c | 1 | 1 |
| 7 | 0x3c3e70 | 0x3c3e7c | 2 | 2 |
| 8 | 0x3c3e80 | 0x3c3e88 | 1 | 2 |
| 9 | 0x3c3e94 | 0x3c3e98 | 3 | 2 |
| 10 | 0x3c3e98 | 0x3c3e98 | 1 | 1 |
| 11 | 0x3c3e98 | 0x3c3eac | 2 | 2 |
| 12 | 0x3c3eac | 0x3c3eac | 1 | 1 |
| 13 | 0x3c3eac | 0x3c3eb4 | 2 | 2 |
| 14 | 0x3c3eb8 | 0x3c3ec4 | 2 | 2 |
| 15 | 0x3c3ec4 | 0x3c3ec4 | 1 | 1 |
| 16 | 0x3c3ec4 | 0x3c3ecc | 2 | 2 |
| 17 | 0x3c3ed0 | 0x3c3eec | 1 | 1 |
| 18 | 0x3c3eec | 0x3c3eec | 3 | 2 |
| 19 | 0x3c3ef0 | 0x3c3ef8 | 2 | 2 |
| 20 | 0x3c4608 | 0x3c4630 | 1 | 0 |
| 21 | 0x3c3efc | 0x3c3f24 | 1 | 2 |
| 22 | 0x3c3f28 | 0x3c3f40 | 1 | 1 |
| 23 | 0x3c3f48 | 0x3c3f48 | 2 | 1 |
| 24 | 0x3c3f4c | 0x3c3f6c | 2 | 1 |
| 25 | 0x3c3f6c | 0x3c3f6c | 2 | 2 |
| 26 | 0x3c3f70 | 0x3c3f78 | 2 | 2 |
| 27 | 0x3c3f7c | 0x3c3f80 | 1 | 2 |
| 28 | 0x3c3f84 | 0x3c3f84 | 1 | 1 |
| 29 | 0x3c3f88 | 0x3c3f90 | 2 | 2 |
| 30 | 0x3c3f94 | 0x3c3fa0 | 1 | 2 |
| 31 | 0x3c3fa4 | 0x3c3fac | 1 | 2 |
| 32 | 0x3c4284 | 0x3c4288 | 1 | 2 |
| 33 | 0x3c4288 | 0x3c4288 | 1 | 1 |
| 34 | 0x3c4288 | 0x3c4290 | 2 | 1 |
| 35 | 0x3c3fb0 | 0x3c3fbc | 3 | 2 |
| 36 | 0x3c3fc0 | 0x3c3fc0 | 3 | 1 |
| 37 | 0x3c3fc4 | 0x3c3fcc | 2 | 2 |
| 38 | 0x3c3fd0 | 0x3c3fe0 | 1 | 1 |
| 39 | 0x3c3fe4 | 0x3c3ff4 | 2 | 2 |
| 40 | 0x3c3ff8 | 0x3c4008 | 1 | 1 |
| 41 | 0x3c400c | 0x3c4038 | 2 | 2 |
| 42 | 0x3c4038 | 0x3c4038 | 1 | 1 |
| 43 | 0x3c4038 | 0x3c4040 | 2 | 2 |
| 44 | 0x3c4040 | 0x3c4040 | 1 | 1 |
| 45 | 0x3c4040 | 0x3c4048 | 2 | 2 |
| 46 | 0x3c404c | 0x3c404c | 1 | 2 |
| 47 | 0x3c40ac | 0x3c40ac | 2 | 2 |
| 48 | 0x3c40b0 | 0x3c40b8 | 1 | 2 |
| 49 | 0x3c40bc | 0x3c40c8 | 1 | 1 |
| 50 | 0x3c40cc | 0x3c40f8 | 2 | 2 |
| 51 | 0x3c40f8 | 0x3c40f8 | 1 | 1 |
| 52 | 0x3c40f8 | 0x3c4100 | 2 | 2 |
| 53 | 0x3c4100 | 0x3c4100 | 1 | 1 |
| 54 | 0x3c4100 | 0x3c4108 | 2 | 2 |
| 55 | 0x3c410c | 0x3c410c | 1 | 2 |
| 56 | 0x3c41a0 | 0x3c41a0 | 2 | 2 |
| 57 | 0x3c41a4 | 0x3c41a8 | 1 | 2 |
| 58 | 0x3c41ac | 0x3c41b4 | 1 | 1 |
| 59 | 0x3c41b8 | 0x3c41e4 | 2 | 2 |
| 60 | 0x3c41e4 | 0x3c41e4 | 1 | 1 |
| 61 | 0x3c41e4 | 0x3c41ec | 2 | 2 |
| 62 | 0x3c41f0 | 0x3c41f0 | 1 | 2 |
| 63 | 0x3c41f4 | 0x3c4204 | 2 | 2 |
| 64 | 0x3c4208 | 0x3c4218 | 1 | 2 |
| 65 | 0x3c421c | 0x3c4228 | 2 | 2 |
| 66 | 0x3c422c | 0x3c4234 | 1 | 2 |
| 67 | 0x3c4238 | 0x3c423c | 3 | 2 |
| 68 | 0x3c423c | 0x3c423c | 1 | 1 |
| 69 | 0x3c423c | 0x3c4250 | 2 | 2 |
| 70 | 0x3c4250 | 0x3c4250 | 1 | 1 |
| 71 | 0x3c4250 | 0x3c4258 | 2 | 2 |
| 72 | 0x3c42e0 | 0x3c42e4 | 1 | 1 |
| 73 | 0x3c425c | 0x3c4260 | 1 | 1 |
| 74 | 0x3c42e8 | 0x3c42ec | 3 | 1 |
| 75 | 0x3c4294 | 0x3c42a4 | 2 | 2 |
| 76 | 0x3c42a8 | 0x3c42b0 | 1 | 2 |
| 77 | 0x3c42f0 | 0x3c42f0 | 1 | 1 |
| 78 | 0x3c42b4 | 0x3c42b4 | 1 | 1 |
| 79 | 0x3c42b8 | 0x3c42c4 | 2 | 2 |
| 80 | 0x3c42c8 | 0x3c42d0 | 1 | 2 |
| 81 | 0x3c42f4 | 0x3c42f8 | 3 | 2 |
| 82 | 0x3c42f8 | 0x3c42f8 | 1 | 1 |
| 83 | 0x3c42f8 | 0x3c430c | 2 | 2 |
| 84 | 0x3c430c | 0x3c430c | 1 | 1 |
| 85 | 0x3c430c | 0x3c4314 | 2 | 2 |
| 86 | 0x3c4320 | 0x3c4324 | 1 | 1 |
| 87 | 0x3c4318 | 0x3c431c | 1 | 1 |
| 88 | 0x3c4328 | 0x3c432c | 3 | 1 |
| 89 | 0x3c4330 | 0x3c433c | 2 | 1 |
| 90 | 0x3c4110 | 0x3c411c | 2 | 2 |
| 91 | 0x3c4120 | 0x3c4130 | 1 | 2 |
| 92 | 0x3c4134 | 0x3c4140 | 2 | 2 |
| 93 | 0x3c4144 | 0x3c414c | 1 | 2 |
| 94 | 0x3c4150 | 0x3c4154 | 3 | 2 |
| 95 | 0x3c4154 | 0x3c4154 | 1 | 1 |
| 96 | 0x3c4154 | 0x3c4168 | 2 | 2 |
| 97 | 0x3c4168 | 0x3c4168 | 1 | 1 |
| 98 | 0x3c4168 | 0x3c4170 | 2 | 2 |
| 99 | 0x3c4174 | 0x3c4188 | 1 | 1 |
| 100 | 0x3c418c | 0x3c4198 | 3 | 1 |
| 101 | 0x3c4050 | 0x3c4050 | 1 | 2 |
| 102 | 0x3c4054 | 0x3c4058 | 1 | 1 |
| 103 | 0x3c405c | 0x3c4064 | 2 | 2 |
| 104 | 0x3c4068 | 0x3c4070 | 1 | 2 |
| 105 | 0x3c4074 | 0x3c4078 | 2 | 2 |
| 106 | 0x3c4078 | 0x3c4078 | 1 | 1 |
| 107 | 0x3c4078 | 0x3c408c | 2 | 2 |
| 108 | 0x3c408c | 0x3c408c | 1 | 1 |
| 109 | 0x3c408c | 0x3c4094 | 2 | 2 |
| 110 | 0x3c4264 | 0x3c4270 | 1 | 1 |
| 111 | 0x3c4098 | 0x3c40a4 | 1 | 1 |
| 112 | 0x3c4274 | 0x3c427c | 2 | 1 |
| 113 | 0x3c40a4 | 0x3c40a4 | 3 | 2 |
| 114 | 0x3c4340 | 0x3c435c | 2 | 1 |
| 115 | 0x3c435c | 0x3c435c | 2 | 2 |
| 116 | 0x3c43fc | 0x3c4404 | 1 | 2 |
| 117 | 0x3c4408 | 0x3c4410 | 1 | 1 |
| 118 | 0x3c4410 | 0x3c4410 | 2 | 2 |
| 119 | 0x3c4424 | 0x3c4450 | 1 | 2 |
| 120 | 0x3c4454 | 0x3c445c | 1 | 2 |
| 121 | 0x3c4418 | 0x3c4420 | 1 | 1 |
| 122 | 0x3c4394 | 0x3c43c0 | 1 | 2 |
| 123 | 0x3c43c4 | 0x3c43c4 | 1 | 2 |
| 124 | 0x3c43c8 | 0x3c43d8 | 1 | 2 |
| 125 | 0x3c43dc | 0x3c43e8 | 2 | 2 |
| 126 | 0x3c43ec | 0x3c43f4 | 1 | 2 |
| 127 | 0x3c4364 | 0x3c4368 | 3 | 2 |
| 128 | 0x3c4368 | 0x3c4368 | 1 | 1 |
| 129 | 0x3c4368 | 0x3c437c | 2 | 2 |
| 130 | 0x3c437c | 0x3c437c | 1 | 1 |
| 131 | 0x3c437c | 0x3c4384 | 2 | 2 |
| 132 | 0x3c4388 | 0x3c4390 | 2 | 1 |
| 133 | 0x3c4464 | 0x3c446c | 2 | 2 |
| 134 | 0x3c446c | 0x3c446c | 1 | 1 |
| 135 | 0x3c446c | 0x3c447c | 2 | 2 |
| 136 | 0x3c4480 | 0x3c4488 | 4 | 2 |
| 137 | 0x3c448c | 0x3c448c | 1 | 1 |
| 138 | 0x3c4490 | 0x3c44bc | 2 | 2 |
| 139 | 0x3c44c0 | 0x3c44c0 | 1 | 2 |
| 140 | 0x3c44c4 | 0x3c44d4 | 1 | 2 |
| 141 | 0x3c44d8 | 0x3c44e4 | 2 | 2 |
| 142 | 0x3c44e8 | 0x3c44f0 | 1 | 2 |
| 143 | 0x3c44f4 | 0x3c44f8 | 3 | 2 |
| 144 | 0x3c44f8 | 0x3c44f8 | 1 | 1 |
| 145 | 0x3c44f8 | 0x3c450c | 2 | 2 |
| 146 | 0x3c450c | 0x3c450c | 1 | 1 |
| 147 | 0x3c450c | 0x3c4514 | 2 | 2 |
| 148 | 0x3c4520 | 0x3c4528 | 2 | 2 |
| 149 | 0x3c452c | 0x3c452c | 1 | 2 |
| 150 | 0x3c4530 | 0x3c4538 | 1 | 2 |
| 151 | 0x3c4560 | 0x3c4560 | 1 | 1 |
| 152 | 0x3c453c | 0x3c453c | 1 | 1 |
| 153 | 0x3c4540 | 0x3c454c | 2 | 2 |
| 154 | 0x3c4550 | 0x3c4558 | 1 | 2 |
| 155 | 0x3c4564 | 0x3c4568 | 3 | 2 |
| 156 | 0x3c4568 | 0x3c4568 | 1 | 1 |
| 157 | 0x3c4568 | 0x3c457c | 2 | 2 |
| 158 | 0x3c457c | 0x3c457c | 1 | 1 |
| 159 | 0x3c457c | 0x3c4584 | 2 | 2 |
| 160 | 0x3c3de4 | 0x3c3de8 | 2 | 1 |
| 161 | 0x3c4588 | 0x3c4590 | 2 | 2 |
| 162 | 0x3c3dd8 | 0x3c3ddc | 2 | 1 |
| 163 | 0x3c3ddc | 0x3c3ddc | 2 | 2 |
| 164 | 0x3c4598 | 0x3c4598 | 4 | 2 |
| 165 | 0x3c459c | 0x3c45a0 | 2 | 2 |
| 166 | 0x3c45a4 | 0x3c45b0 | 1 | 1 |
| 167 | 0x3c45b0 | 0x3c45b0 | 2 | 2 |
| 168 | 0x3c45b8 | 0x3c45e4 | 1 | 2 |
| 169 | 0x3c3df0 | 0x3c3df8 | 1 | 1 |
| 170 | 0x3c45e8 | 0x3c45f4 | 1 | 2 |
| 171 | 0x3c3dfc | 0x3c3e00 | 1 | 1 |
| 172 | 0x3c3e04 | 0x3c3e0c | 2 | 1 |
| 173 | 0x3c45f8 | 0x3c4600 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 142 | **Edges:** 231

```mermaid
flowchart TD
    BB0["Block 0\n0x3c3d90\n0x3c3dcf"]
    BB1["Block 1\n0x3c3dd0\n0x3c3dd7"]
    BB2["Block 2\n0x3c3dd8\n0x3c3ddf"]
    BB3["Block 3\n0x3c3de0\n0x3c3de3"]
    BB4["Block 4\n0x3c3de4\n0x3c3deb"]
    BB5["Block 5\n0x3c3dec\n0x3c3def"]
    BB6["Block 6\n0x3c3df0\n0x3c3dfb"]
    BB7["Block 7\n0x3c3dfc\n0x3c3e03"]
    BB8["Block 8\n0x3c3e04\n0x3c3e0f"]
    BB9["Block 9\n0x3c3e10\n0x3c3e17"]
    BB10["Block 10\n0x3c3e18\n0x3c3e1f"]
    BB11["Block 11\n0x3c3e20\n0x3c3e23"]
    BB12["Block 12\n0x3c3e24\n0x3c3e27"]
    BB13["Block 13\n0x3c3e28\n0x3c3e33"]
    BB14["Block 14\n0x3c3e34\n0x3c3e57"]
    BB15["Block 15\n0x3c3e58\n0x3c3e67"]
    BB16["Block 16\n0x3c3e68\n0x3c3e6f"]
    BB17["Block 17\n0x3c3e70\n0x3c3e7f"]
    BB18["Block 18\n0x3c3e80\n0x3c3e8b"]
    BB19["Block 19\n0x3c3e8c\n0x3c3e8f"]
    BB20["Block 20\n0x3c3e90\n0x3c3e93"]
    BB21["Block 21\n0x3c3e94\n0x3c3eb7"]
    BB22["Block 22\n0x3c3eb8\n0x3c3ecf"]
    BB23["Block 23\n0x3c3ed0\n0x3c3eef"]
    BB24["Block 24\n0x3c3ef0\n0x3c3efb"]
    BB25["Block 25\n0x3c3efc\n0x3c3f27"]
    BB26["Block 26\n0x3c3f28\n0x3c3f43"]
    BB27["Block 27\n0x3c3f44\n0x3c3f47"]
    BB28["Block 28\n0x3c3f48\n0x3c3f4b"]
    BB29["Block 29\n0x3c3f4c\n0x3c3f6f"]
    BB30["Block 30\n0x3c3f70\n0x3c3f7b"]
    BB31["Block 31\n0x3c3f7c\n0x3c3f83"]
    BB32["Block 32\n0x3c3f84\n0x3c3f87"]
    BB33["Block 33\n0x3c3f88\n0x3c3f93"]
    BB34["Block 34\n0x3c3f94\n0x3c3fa3"]
    BB35["Block 35\n0x3c3fa4\n0x3c3faf"]
    BB36["Block 36\n0x3c3fb0\n0x3c3fbf"]
    BB37["Block 37\n0x3c3fc0\n0x3c3fc3"]
    BB38["Block 38\n0x3c3fc4\n0x3c3fcf"]
    BB39["Block 39\n0x3c3fd0\n0x3c3fe3"]
    BB40["Block 40\n0x3c3fe4\n0x3c3ff7"]
    BB41["Block 41\n0x3c3ff8\n0x3c400b"]
    BB42["Block 42\n0x3c400c\n0x3c404b"]
    BB43["Block 43\n0x3c404c\n0x3c404f"]
    BB44["Block 44\n0x3c4050\n0x3c4053"]
    BB45["Block 45\n0x3c4054\n0x3c405b"]
    BB46["Block 46\n0x3c405c\n0x3c4067"]
    BB47["Block 47\n0x3c4068\n0x3c4073"]
    BB48["Block 48\n0x3c4074\n0x3c4097"]
    BB49["Block 49\n0x3c4098\n0x3c40a7"]
    BB50["Block 50\n0x3c40a8\n0x3c40ab"]
    BB51["Block 51\n0x3c40ac\n0x3c40af"]
    BB52["Block 52\n0x3c40b0\n0x3c40bb"]
    BB53["Block 53\n0x3c40bc\n0x3c40cb"]
    BB54["Block 54\n0x3c40cc\n0x3c410b"]
    BB55["Block 55\n0x3c410c\n0x3c410f"]
    BB56["Block 56\n0x3c4110\n0x3c411f"]
    BB57["Block 57\n0x3c4120\n0x3c4133"]
    BB58["Block 58\n0x3c4134\n0x3c4143"]
    BB59["Block 59\n0x3c4144\n0x3c414f"]
    BB60["Block 60\n0x3c4150\n0x3c4173"]
    BB61["Block 61\n0x3c4174\n0x3c418b"]
    BB62["Block 62\n0x3c418c\n0x3c419b"]
    BB63["Block 63\n0x3c419c\n0x3c419f"]
    BB64["Block 64\n0x3c41a0\n0x3c41a3"]
    BB65["Block 65\n0x3c41a4\n0x3c41ab"]
    BB66["Block 66\n0x3c41ac\n0x3c41b7"]
    BB67["Block 67\n0x3c41b8\n0x3c41ef"]
    BB68["Block 68\n0x3c41f0\n0x3c41f3"]
    BB69["Block 69\n0x3c41f4\n0x3c4207"]
    BB70["Block 70\n0x3c4208\n0x3c421b"]
    BB71["Block 71\n0x3c421c\n0x3c422b"]
    BB72["Block 72\n0x3c422c\n0x3c4237"]
    BB73["Block 73\n0x3c4238\n0x3c425b"]
    BB74["Block 74\n0x3c425c\n0x3c4263"]
    BB75["Block 75\n0x3c4264\n0x3c4273"]
    BB76["Block 76\n0x3c4274\n0x3c427f"]
    BB77["Block 77\n0x3c4280\n0x3c4283"]
    BB78["Block 78\n0x3c4284\n0x3c4293"]
    BB79["Block 79\n0x3c4294\n0x3c42a7"]
    BB80["Block 80\n0x3c42a8\n0x3c42b3"]
    BB81["Block 81\n0x3c42b4\n0x3c42b7"]
    BB82["Block 82\n0x3c42b8\n0x3c42c7"]
    BB83["Block 83\n0x3c42c8\n0x3c42d3"]
    BB84["Block 84\n0x3c42d4\n0x3c42d7"]
    BB85["Block 85\n0x3c42d8\n0x3c42df"]
    BB86["Block 86\n0x3c42e0\n0x3c42e7"]
    BB87["Block 87\n0x3c42e8\n0x3c42ef"]
    BB88["Block 88\n0x3c42f0\n0x3c42f3"]
    BB89["Block 89\n0x3c42f4\n0x3c4317"]
    BB90["Block 90\n0x3c4318\n0x3c431f"]
    BB91["Block 91\n0x3c4320\n0x3c4327"]
    BB92["Block 92\n0x3c4328\n0x3c432f"]
    BB93["Block 93\n0x3c4330\n0x3c433f"]
    BB94["Block 94\n0x3c4340\n0x3c435f"]
    BB95["Block 95\n0x3c4360\n0x3c4363"]
    BB96["Block 96\n0x3c4364\n0x3c4387"]
    BB97["Block 97\n0x3c4388\n0x3c4393"]
    BB98["Block 98\n0x3c4394\n0x3c43c3"]
    BB99["Block 99\n0x3c43c4\n0x3c43c7"]
    BB100["Block 100\n0x3c43c8\n0x3c43db"]
    BB101["Block 101\n0x3c43dc\n0x3c43eb"]
    BB102["Block 102\n0x3c43ec\n0x3c43f7"]
    BB103["Block 103\n0x3c43f8\n0x3c43fb"]
    BB104["Block 104\n0x3c43fc\n0x3c4407"]
    BB105["Block 105\n0x3c4408\n0x3c4413"]
    BB106["Block 106\n0x3c4414\n0x3c4417"]
    BB107["Block 107\n0x3c4418\n0x3c4423"]
    BB108["Block 108\n0x3c4424\n0x3c4453"]
    BB109["Block 109\n0x3c4454\n0x3c445f"]
    BB110["Block 110\n0x3c4460\n0x3c4463"]
    BB111["Block 111\n0x3c4464\n0x3c447f"]
    BB112["Block 112\n0x3c4480\n0x3c448b"]
    BB113["Block 113\n0x3c448c\n0x3c448f"]
    BB114["Block 114\n0x3c4490\n0x3c44bf"]
    BB115["Block 115\n0x3c44c0\n0x3c44c3"]
    BB116["Block 116\n0x3c44c4\n0x3c44d7"]
    BB117["Block 117\n0x3c44d8\n0x3c44e7"]
    BB118["Block 118\n0x3c44e8\n0x3c44f3"]
    BB119["Block 119\n0x3c44f4\n0x3c4517"]
    BB120["Block 120\n0x3c4518\n0x3c451b"]
    BB121["Block 121\n0x3c451c\n0x3c451f"]
    BB122["Block 122\n0x3c4520\n0x3c452b"]
    BB123["Block 123\n0x3c452c\n0x3c452f"]
    BB124["Block 124\n0x3c4530\n0x3c453b"]
    BB125["Block 125\n0x3c453c\n0x3c453f"]
    BB126["Block 126\n0x3c4540\n0x3c454f"]
    BB127["Block 127\n0x3c4550\n0x3c455b"]
    BB128["Block 128\n0x3c455c\n0x3c455f"]
    BB129["Block 129\n0x3c4560\n0x3c4563"]
    BB130["Block 130\n0x3c4564\n0x3c4587"]
    BB131["Block 131\n0x3c4588\n0x3c4593"]
    BB132["Block 132\n0x3c4594\n0x3c4597"]
    BB133["Block 133\n0x3c4598\n0x3c459b"]
    BB134["Block 134\n0x3c459c\n0x3c45a3"]
    BB135["Block 135\n0x3c45a4\n0x3c45b3"]
    BB136["Block 136\n0x3c45b4\n0x3c45b7"]
    BB137["Block 137\n0x3c45b8\n0x3c45e7"]
    BB138["Block 138\n0x3c45e8\n0x3c45f7"]
    BB139["Block 139\n0x3c45f8\n0x3c4603"]
    BB140["Block 140\n0x3c4604\n0x3c4607"]
    BB141["Block 141\n0x3c4608\n0x3c4633"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB9
    BB2 -->|"CONDITIONAL JUMP"| BB134
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB134
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB29
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB13
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB10
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB141
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB94
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB78
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB33
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB51
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB51
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB76
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB46
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB75
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB30
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB94
    BB51 -->|"CONDITIONAL JUMP"| BB56
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB64
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB64
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB62
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB58
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB30
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB94
    BB64 -->|"CONDITIONAL JUMP"| BB69
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB79
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB79
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB85
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB71
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB86
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB87
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB30
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB94
    BB78 -->|"UNCONDITIONAL JUMP"| BB38
    BB79 -->|"CONDITIONAL JUMP"| BB92
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB88
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB89
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB82
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB89
    BB85 -->|"UNCONDITIONAL JUMP"| BB87
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB93
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB92
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB30
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB98
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB104
    BB96 -->|"CONDITIONAL JUMP"| BB111
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB104
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB97
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB111
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB96
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB96
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB101
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB96
    BB104 -->|"CONDITIONAL JUMP"| BB112
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB108
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB112
    BB107 -->|"CONDITIONAL JUMP"| BB112
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB107
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB133
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB112
    BB111 -->|"CONDITIONAL JUMP"| BB133
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB132
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB121
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB2
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB119
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB119
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB117
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB122
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"UNCONDITIONAL JUMP"| BB2
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB131
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB4
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB129
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB130
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB126
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"UNCONDITIONAL JUMP"| BB130
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB4
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB114
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB9
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB9
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB9
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB6
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB7
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB137
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c3d90 | 0x3c3dcf | 16 |
| 1 | 0x3c3dd0 | 0x3c3dd7 | 2 |
| 2 | 0x3c3dd8 | 0x3c3ddf | 2 |
| 3 | 0x3c3de0 | 0x3c3de3 | 1 |
| 4 | 0x3c3de4 | 0x3c3deb | 2 |
| 5 | 0x3c3dec | 0x3c3def | 1 |
| 6 | 0x3c3df0 | 0x3c3dfb | 3 |
| 7 | 0x3c3dfc | 0x3c3e03 | 2 |
| 8 | 0x3c3e04 | 0x3c3e0f | 3 |
| 9 | 0x3c3e10 | 0x3c3e17 | 2 |
| 10 | 0x3c3e18 | 0x3c3e1f | 2 |
| 11 | 0x3c3e20 | 0x3c3e23 | 1 |
| 12 | 0x3c3e24 | 0x3c3e27 | 1 |
| 13 | 0x3c3e28 | 0x3c3e33 | 3 |
| 14 | 0x3c3e34 | 0x3c3e57 | 9 |
| 15 | 0x3c3e58 | 0x3c3e67 | 4 |
| 16 | 0x3c3e68 | 0x3c3e6f | 2 |
| 17 | 0x3c3e70 | 0x3c3e7f | 4 |
| 18 | 0x3c3e80 | 0x3c3e8b | 3 |
| 19 | 0x3c3e8c | 0x3c3e8f | 1 |
| 20 | 0x3c3e90 | 0x3c3e93 | 1 |
| 21 | 0x3c3e94 | 0x3c3eb7 | 9 |
| 22 | 0x3c3eb8 | 0x3c3ecf | 6 |
| 23 | 0x3c3ed0 | 0x3c3eef | 8 |
| 24 | 0x3c3ef0 | 0x3c3efb | 3 |
| 25 | 0x3c3efc | 0x3c3f27 | 11 |
| 26 | 0x3c3f28 | 0x3c3f43 | 7 |
| 27 | 0x3c3f44 | 0x3c3f47 | 1 |
| 28 | 0x3c3f48 | 0x3c3f4b | 1 |
| 29 | 0x3c3f4c | 0x3c3f6f | 9 |
| 30 | 0x3c3f70 | 0x3c3f7b | 3 |
| 31 | 0x3c3f7c | 0x3c3f83 | 2 |
| 32 | 0x3c3f84 | 0x3c3f87 | 1 |
| 33 | 0x3c3f88 | 0x3c3f93 | 3 |
| 34 | 0x3c3f94 | 0x3c3fa3 | 4 |
| 35 | 0x3c3fa4 | 0x3c3faf | 3 |
| 36 | 0x3c3fb0 | 0x3c3fbf | 4 |
| 37 | 0x3c3fc0 | 0x3c3fc3 | 1 |
| 38 | 0x3c3fc4 | 0x3c3fcf | 3 |
| 39 | 0x3c3fd0 | 0x3c3fe3 | 5 |
| 40 | 0x3c3fe4 | 0x3c3ff7 | 5 |
| 41 | 0x3c3ff8 | 0x3c400b | 5 |
| 42 | 0x3c400c | 0x3c404b | 16 |
| 43 | 0x3c404c | 0x3c404f | 1 |
| 44 | 0x3c4050 | 0x3c4053 | 1 |
| 45 | 0x3c4054 | 0x3c405b | 2 |
| 46 | 0x3c405c | 0x3c4067 | 3 |
| 47 | 0x3c4068 | 0x3c4073 | 3 |
| 48 | 0x3c4074 | 0x3c4097 | 9 |
| 49 | 0x3c4098 | 0x3c40a7 | 4 |
| 50 | 0x3c40a8 | 0x3c40ab | 1 |
| 51 | 0x3c40ac | 0x3c40af | 1 |
| 52 | 0x3c40b0 | 0x3c40bb | 3 |
| 53 | 0x3c40bc | 0x3c40cb | 4 |
| 54 | 0x3c40cc | 0x3c410b | 16 |
| 55 | 0x3c410c | 0x3c410f | 1 |
| 56 | 0x3c4110 | 0x3c411f | 4 |
| 57 | 0x3c4120 | 0x3c4133 | 5 |
| 58 | 0x3c4134 | 0x3c4143 | 4 |
| 59 | 0x3c4144 | 0x3c414f | 3 |
| 60 | 0x3c4150 | 0x3c4173 | 9 |
| 61 | 0x3c4174 | 0x3c418b | 6 |
| 62 | 0x3c418c | 0x3c419b | 4 |
| 63 | 0x3c419c | 0x3c419f | 1 |
| 64 | 0x3c41a0 | 0x3c41a3 | 1 |
| 65 | 0x3c41a4 | 0x3c41ab | 2 |
| 66 | 0x3c41ac | 0x3c41b7 | 3 |
| 67 | 0x3c41b8 | 0x3c41ef | 14 |
| 68 | 0x3c41f0 | 0x3c41f3 | 1 |
| 69 | 0x3c41f4 | 0x3c4207 | 5 |
| 70 | 0x3c4208 | 0x3c421b | 5 |
| 71 | 0x3c421c | 0x3c422b | 4 |
| 72 | 0x3c422c | 0x3c4237 | 3 |
| 73 | 0x3c4238 | 0x3c425b | 9 |
| 74 | 0x3c425c | 0x3c4263 | 2 |
| 75 | 0x3c4264 | 0x3c4273 | 4 |
| 76 | 0x3c4274 | 0x3c427f | 3 |
| 77 | 0x3c4280 | 0x3c4283 | 1 |
| 78 | 0x3c4284 | 0x3c4293 | 4 |
| 79 | 0x3c4294 | 0x3c42a7 | 5 |
| 80 | 0x3c42a8 | 0x3c42b3 | 3 |
| 81 | 0x3c42b4 | 0x3c42b7 | 1 |
| 82 | 0x3c42b8 | 0x3c42c7 | 4 |
| 83 | 0x3c42c8 | 0x3c42d3 | 3 |
| 84 | 0x3c42d4 | 0x3c42d7 | 1 |
| 85 | 0x3c42d8 | 0x3c42df | 2 |
| 86 | 0x3c42e0 | 0x3c42e7 | 2 |
| 87 | 0x3c42e8 | 0x3c42ef | 2 |
| 88 | 0x3c42f0 | 0x3c42f3 | 1 |
| 89 | 0x3c42f4 | 0x3c4317 | 9 |
| 90 | 0x3c4318 | 0x3c431f | 2 |
| 91 | 0x3c4320 | 0x3c4327 | 2 |
| 92 | 0x3c4328 | 0x3c432f | 2 |
| 93 | 0x3c4330 | 0x3c433f | 4 |
| 94 | 0x3c4340 | 0x3c435f | 8 |
| 95 | 0x3c4360 | 0x3c4363 | 1 |
| 96 | 0x3c4364 | 0x3c4387 | 9 |
| 97 | 0x3c4388 | 0x3c4393 | 3 |
| 98 | 0x3c4394 | 0x3c43c3 | 12 |
| 99 | 0x3c43c4 | 0x3c43c7 | 1 |
| 100 | 0x3c43c8 | 0x3c43db | 5 |
| 101 | 0x3c43dc | 0x3c43eb | 4 |
| 102 | 0x3c43ec | 0x3c43f7 | 3 |
| 103 | 0x3c43f8 | 0x3c43fb | 1 |
| 104 | 0x3c43fc | 0x3c4407 | 3 |
| 105 | 0x3c4408 | 0x3c4413 | 3 |
| 106 | 0x3c4414 | 0x3c4417 | 1 |
| 107 | 0x3c4418 | 0x3c4423 | 3 |
| 108 | 0x3c4424 | 0x3c4453 | 12 |
| 109 | 0x3c4454 | 0x3c445f | 3 |
| 110 | 0x3c4460 | 0x3c4463 | 1 |
| 111 | 0x3c4464 | 0x3c447f | 7 |
| 112 | 0x3c4480 | 0x3c448b | 3 |
| 113 | 0x3c448c | 0x3c448f | 1 |
| 114 | 0x3c4490 | 0x3c44bf | 12 |
| 115 | 0x3c44c0 | 0x3c44c3 | 1 |
| 116 | 0x3c44c4 | 0x3c44d7 | 5 |
| 117 | 0x3c44d8 | 0x3c44e7 | 4 |
| 118 | 0x3c44e8 | 0x3c44f3 | 3 |
| 119 | 0x3c44f4 | 0x3c4517 | 9 |
| 120 | 0x3c4518 | 0x3c451b | 1 |
| 121 | 0x3c451c | 0x3c451f | 1 |
| 122 | 0x3c4520 | 0x3c452b | 3 |
| 123 | 0x3c452c | 0x3c452f | 1 |
| 124 | 0x3c4530 | 0x3c453b | 3 |
| 125 | 0x3c453c | 0x3c453f | 1 |
| 126 | 0x3c4540 | 0x3c454f | 4 |
| 127 | 0x3c4550 | 0x3c455b | 3 |
| 128 | 0x3c455c | 0x3c455f | 1 |
| 129 | 0x3c4560 | 0x3c4563 | 1 |
| 130 | 0x3c4564 | 0x3c4587 | 9 |
| 131 | 0x3c4588 | 0x3c4593 | 3 |
| 132 | 0x3c4594 | 0x3c4597 | 1 |
| 133 | 0x3c4598 | 0x3c459b | 1 |
| 134 | 0x3c459c | 0x3c45a3 | 2 |
| 135 | 0x3c45a4 | 0x3c45b3 | 4 |
| 136 | 0x3c45b4 | 0x3c45b7 | 1 |
| 137 | 0x3c45b8 | 0x3c45e7 | 12 |
| 138 | 0x3c45e8 | 0x3c45f7 | 4 |
| 139 | 0x3c45f8 | 0x3c4603 | 3 |
| 140 | 0x3c4604 | 0x3c4607 | 1 |
| 141 | 0x3c4608 | 0x3c4633 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 16 | 17 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 29 | 35 |
| 26 | 36 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 45 | 46 |
| 47 | 48 |
| 48 | 49 |
| 54 | 55 |
| 56 | 57 |
| 57 | 58 |
| 61 | 62 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |
| 71 | 72 |
| 71 | 73 |
| 75 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 79 | 80 |
| 76 | 81 |
| 85 | 86 |
| 85 | 87 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 91 | 94 |
| 98 | 99 |
| 46 | 101 |
| 101 | 102 |
| 102 | 103 |
| 103 | 104 |
| 103 | 105 |
| 109 | 110 |
| 109 | 111 |
| 115 | 116 |
| 116 | 117 |
| 117 | 118 |
| 118 | 119 |
| 119 | 120 |
| 119 | 121 |
| 115 | 122 |
| 122 | 123 |
| 123 | 124 |
| 124 | 125 |
| 125 | 126 |
| 124 | 127 |
| 136 | 137 |
| 138 | 139 |
| 139 | 140 |
| 140 | 141 |
| 141 | 142 |
| 140 | 143 |
| 148 | 149 |
| 149 | 150 |
| 150 | 151 |
| 150 | 152 |
| 152 | 153 |
| 153 | 154 |
| 150 | 155 |
| 165 | 166 |
| 166 | 167 |
| 167 | 168 |
| 168 | 169 |
| 168 | 170 |
| 170 | 171 |
| 168 | 172 |
| 170 | 173 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inMesh | RpTriStripMesh * |
| parameter | outMesh | RpMesh * |
| parameter | data | RpTriStripData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3c56f0, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3c56f0, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000442, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100009eb, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    _rpTriStripMeshCreateOutput["_rpTriStripMeshCreateOutput"]
    RpBuildMeshGenerateTriStrip_caller["RpBuildMeshGenerateTriStrip"]
    RpBuildMeshGenerateTriStrip_caller --> _rpTriStripMeshCreateOutput
    _rpTriStripGetStrip_callee["_rpTriStripGetStrip"]
    _rpTriStripMeshCreateOutput -->|"call"| _rpTriStripGetStrip_callee
    _rpTriStripGetStrip_callee["_rpTriStripGetStrip"]
    _rpTriStripMeshCreateOutput -->|"call"| _rpTriStripGetStrip_callee
    _rpTriStripGetStrip_callee["_rpTriStripGetStrip"]
    _rpTriStripMeshCreateOutput -->|"call"| _rpTriStripGetStrip_callee
    _rpTriStripGetStrip_callee["_rpTriStripGetStrip"]
    _rpTriStripMeshCreateOutput -->|"call"| _rpTriStripGetStrip_callee
    _rpTriStripGetStrip_callee["_rpTriStripGetStrip"]
    _rpTriStripMeshCreateOutput -->|"call"| _rpTriStripGetStrip_callee
    _rpTriStripGetStrip_callee["_rpTriStripGetStrip"]
    _rpTriStripMeshCreateOutput -->|"call"| _rpTriStripGetStrip_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpBuildMeshGenerateTriStrip` | `—` | `0x3c3514` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpTriStripGetStrip` | `—` | `0x3c56f0` | `0x3c3e50` | No | No |  |
| `_rpTriStripGetStrip` | `—` | `0x3c56f0` | `0x3c3f18` | No | No |  |
| `_rpTriStripGetStrip` | `—` | `0x3c56f0` | `0x3c43b0` | No | No |  |
| `_rpTriStripGetStrip` | `—` | `0x3c56f0` | `0x3c4440` | No | No |  |
| `_rpTriStripGetStrip` | `—` | `0x3c56f0` | `0x3c44ac` | No | No |  |
| `_rpTriStripGetStrip` | `—` | `0x3c56f0` | `0x3c45d4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b250` | — | — | INDIRECTION | No | Yes |
| `0x8993b8` | — | — | DATA | No | Yes |
| `0x3c378c` | RpBuildMeshGenerateTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c37ec` | RpBuildMeshGenerateTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
