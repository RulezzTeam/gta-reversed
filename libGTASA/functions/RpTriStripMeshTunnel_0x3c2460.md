# Function: `RpTriStripMeshTunnel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c2460` |
| **Signature** | `RpTriStripMesh * RpTriStripMeshTunnel(RpTriStripMesh * mesh, void * data)` |
| **Return Type** | `RpTriStripMesh *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 520 |
| **Body Range** | `0x3c2460` .. `0x3c2c7f` |

## Function Metadata

**Comment:**

bameshop.cpp:4041
DWARF DIE: 1c3445
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c2460
 * Signature: RpTriStripMesh * RpTriStripMeshTunnel(RpTriStripMesh * mesh, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: long * | long
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RpTriStripMesh * | RpTriStripMesh
 * TYPE: bool | bool
 * TYPE: void * | void
 */

/* bameshop.cpp:4041
   DWARF DIE: 1c3445
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpTriStripMesh * RpTriStripMeshTunnel(RpTriStripMesh *mesh,void *data)

{
  RwLinkList *pRVar1;
  bool bVar2;
  RwLLLink *pRVar3;
  int iVar4;
  uint *puVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  RwLLLink *pRVar12;
  long lVar13;
  RwLLLink **ppRVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  RwLLLink *pRVar24;
  float fVar25;
  RwUInt32 RVar26;
  float fVar27;
  float fVar28;
  
                    /* Unresolved local var: RpTriStripTunnelData * tunnelData@[???]
                       Unresolved local var: RpTriStripTunnel * tunnel@[???]
                       Unresolved local var: RwReal coeff@[???]
                       Unresolved local var: RwUInt32 numTunnels@[???]
                       Unresolved local var: RwReal minCoeff@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * curr@[???]
                       Unresolved local var: _rpTriStripTunnelStack * stack@[???] */
  uVar7 = *(uint *)((long)data + 4);
  if (uVar7 != 0) {
    puVar5 = (uint *)(**(code **)((long)RwEngineInstance + 0x248))
                               (((ulong)(uVar7 + 1) + (ulong)uVar7) * 8 + 0x18);
    *(uint **)(puVar5 + 2) = puVar5 + 6;
    uVar7 = *(uint *)((long)data + 4);
    puVar5[0] = 0;
    puVar5[1] = 1;
    *(uint **)(puVar5 + 4) = puVar5 + 6 + (ulong)uVar7 * 2;
    plVar6 = (long *)(**(code **)((long)RwEngineInstance + 0x248))
                               ((ulong)(uint)(*(int *)((long)data + 4) * 3) * 0x18);
                    /* Begin: inline float pow(float __lcpp_x, float __lcpp_y) */
    fVar25 = powf(0.001,*(float *)data);
    pRVar1 = &mesh->polygonEndList;
    fVar28 = 0.0;
    do {
      pRVar24 = (pRVar1->link).next;
      if (pRVar24 != &pRVar1->link) {
        uVar7 = 0;
LAB_003c2540:
        do {
          **(undefined8 **)(puVar5 + 4) = pRVar24;
                    /* Begin: inline RwBool _rpTriStripTunnelFind(RpTriStripTunnel * tunnel,
                       RpTriStripTunnelData * tunnelData, _rpTriStripTunnelStack * stack)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripEdge * edge@[???]
                       Unresolved local var: RpTriStripPolygon * polygon@[???]
                       Unresolved local var: _rpTriStripTunnelStack * top@[???]
                       Unresolved local var: RwBool strip@[???]
                       Unresolved local var: RwUInt32 j@[???] */
          lVar9 = **(long **)(puVar5 + 4);
          if (*(int *)(lVar9 + 0x30) != 0) {
            uVar10 = 0;
            plVar19 = plVar6;
            do {
              lVar11 = *(long *)(lVar9 + (ulong)uVar10 * 8 + 0x38);
              if (*(int *)(lVar11 + 0x34) == 0) {
                plVar20 = (long *)(lVar11 + 0x28);
                if (lVar9 != *(long *)(lVar11 + 0x20)) {
                  plVar20 = (long *)(lVar11 + 0x20);
                }
                lVar13 = *plVar20;
                if (lVar13 != 0) {
                  *plVar19 = lVar11;
                  plVar19[1] = lVar13;
                  *(undefined4 *)(plVar19 + 2) = 1;
                  plVar19 = plVar19 + 3;
                  lVar9 = **(long **)(puVar5 + 4);
                }
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(lVar9 + 0x30));
LAB_003c28d0:
            if (plVar6 < plVar19) {
              uVar10 = *(uint *)(plVar19 + -1);
              *puVar5 = uVar10;
              plVar20 = plVar19 + -3;
              *(long *)(*(long *)(puVar5 + 2) + (ulong)(uVar10 - 1) * 8) = *plVar20;
              *(long *)(*(long *)(puVar5 + 4) + (ulong)*puVar5 * 8) = plVar19[-2];
              uVar10 = *puVar5;
              if (((uVar10 & 1) != 0) &&
                 (uVar21 = uVar10, **(long **)(*(long *)(puVar5 + 4) + (ulong)uVar10 * 8) == 0))
              goto LAB_003c2800;
                    /* Begin: inline void _rpTriStripTunnelEdges(RpTriStripTunnel * tunnel)
                       Unresolved local var: RwUInt32 i@[???] */
              if (uVar10 != 0) {
                uVar21 = 0;
                do {
                  lVar9 = *(long *)(*(long *)(puVar5 + 2) + (ulong)uVar21 * 8);
                  uVar21 = uVar21 + 1;
                  *(uint *)(lVar9 + 0x34) = (uint)(*(int *)(lVar9 + 0x34) == 0);
                  uVar8 = *puVar5;
                } while (uVar21 < uVar8);
                    /* Begin: inline RwBool _rpTriStripTunnelCheckStrips(RpTriStripTunnel * tunnel)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * curr@[???]
                       Unresolved local var: RpTriStripPolygon * polygon@[???]
                       Unresolved local var: RpTriStripPolygon * next@[???] */
                if (uVar8 != 0) {
                  lVar9 = *(long *)(puVar5 + 4);
                  uVar21 = 0;
LAB_003c2954:
                  lVar11 = *(long *)(lVar9 + (ulong)(uVar21 | 1) * 8);
                    /* Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * next@[???] */
                  if (*(uint *)(lVar11 + 0x30) != 0) {
                    lVar13 = *(long *)(lVar9 + (ulong)uVar21 * 8);
                    uVar15 = 0;
                    do {
                      lVar16 = *(long *)(lVar11 + uVar15 * 8 + 0x38);
                      if (*(int *)(lVar16 + 0x34) != 0) {
                        lVar17 = *(long *)(lVar16 + 0x20);
                        if ((lVar17 != lVar13) && (*(long *)(lVar16 + 0x28) != lVar13)) {
                          plVar19 = (long *)(lVar16 + 0x28);
                          if (lVar17 != lVar11) {
                            plVar19 = (long *)(lVar16 + 0x20);
                          }
                          lVar16 = *plVar19;
                          goto joined_r0x003c29c8;
                        }
                      }
                      uVar15 = uVar15 + 1;
                    } while (uVar15 < *(uint *)(lVar11 + 0x30));
                  }
                  goto LAB_003c29a4;
                }
              }
              goto LAB_003c2ad0;
            }
          }
          pRVar24 = pRVar24->next;
        } while (pRVar24 != &pRVar1->link);
        goto LAB_003c2bf0;
      }
      uVar7 = 0;
LAB_003c2bf0:
      uVar10 = puVar5[1];
      RVar26 = mesh->numPolygons;
      puVar5[1] = uVar10 + 1;
      fVar27 = (float)NEON_ucvtf(RVar26);
      fVar28 = (float)uVar7 / fVar27 + fVar28 * 0.5;
    } while ((fVar25 <= fVar28) && (uVar10 + 1 < *(uint *)((long)data + 4)));
    (**(code **)((long)RwEngineInstance + 0x250))(plVar6);
    (**(code **)((long)RwEngineInstance + 0x250))(puVar5);
  }
  return mesh;
joined_r0x003c29c8:
  if ((lVar16 != 0) && (lVar13 != lVar16)) {
                    /* Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * next@[???] */
    if (*(uint *)(lVar16 + 0x30) != 0) {
      uVar15 = 0;
      do {
        lVar17 = *(long *)(lVar16 + uVar15 * 8 + 0x38);
        if (*(int *)(lVar17 + 0x34) != 0) {
          lVar18 = *(long *)(lVar17 + 0x20);
          if ((lVar18 != lVar11) && (*(long *)(lVar17 + 0x28) != lVar11)) goto LAB_003c2a20;
        }
        uVar15 = uVar15 + 1;
        if (*(uint *)(lVar16 + 0x30) <= uVar15) break;
      } while( true );
    }
    goto LAB_003c29a4;
  }
  goto LAB_003c2a44;
LAB_003c2a20:
  plVar19 = (long *)(lVar17 + 0x28);
  if (lVar18 != lVar16) {
    plVar19 = (long *)(lVar17 + 0x20);
  }
  lVar11 = lVar16;
  lVar16 = *plVar19;
  goto joined_r0x003c29c8;
LAB_003c2a44:
  if (lVar16 != 0) {
    bVar2 = false;
    goto LAB_003c2a5c;
  }
LAB_003c29a4:
  uVar21 = uVar21 + 2;
  if (uVar8 <= uVar21) goto LAB_003c2a50;
  goto LAB_003c2954;
LAB_003c2a50:
  if (1 < uVar8) {
    uVar21 = 0;
    uVar23 = 0;
    do {
                    /* Begin: inline RwBool _rpTriStripTunnelValid(RpTriStripTunnel * tunnel,
                       RpTriStripTunnelData * tunnelData)
                       Unresolved local var: RwBool result@[???]
                       Begin: inline RwUInt32 _rpTriStripTunnelCost(RpTriStripTunnel * tunnel,
                       RpTriStripTunnelData * tunnelData)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * polygon@[???]
                       Unresolved local var: RwUInt32 cost@[???]
                       Unresolved local var: RpTriStripPolygon * next@[???]
                       Unresolved local var: RpTriStripPolygon * next2@[???] */
      lVar9 = *(long *)(lVar9 + (ulong)uVar21 * 8);
      if (_rpTriStripTunnelCost(RpTriStripTunnel*,RpTriStripTunnelData*)::testFrame !=
          *(int *)(lVar9 + 0x58)) {
                    /* Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * next@[???] */
        if (*(uint *)(lVar9 + 0x30) != 0) {
          uVar15 = 0;
          do {
            lVar11 = *(long *)(lVar9 + uVar15 * 8 + 0x38);
            if (*(int *)(lVar11 + 0x34) != 0) {
              lVar13 = *(long *)(lVar11 + 0x20);
              if ((lVar13 != 0) && (*(long *)(lVar11 + 0x28) != 0)) {
                plVar19 = (long *)(lVar11 + 0x28);
                if (lVar13 != lVar9) {
                  plVar19 = (long *)(lVar11 + 0x20);
                }
                lVar11 = *plVar19;
                lVar13 = lVar9;
                if (*plVar19 != 0) goto LAB_003c2648;
                break;
              }
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(uint *)(lVar9 + 0x30));
        }
LAB_003c2618:
        iVar4 = (**(code **)((long)data + 8))
                          (lVar9,_rpTriStripTunnelCost(RpTriStripTunnel*,RpTriStripTunnelData*)::
                                 testFrame,*(undefined8 *)((long)data + 0x10));
        uVar8 = *puVar5;
        uVar23 = iVar4 + uVar23;
      }
      uVar21 = uVar21 + 1;
      if (uVar8 < uVar21) goto LAB_003c26ac;
      lVar9 = *(long *)(puVar5 + 4);
    } while( true );
  }
  bVar2 = true;
LAB_003c2a5c:
  uVar8 = 0;
  do {
                    /* Begin: inline void _rpTriStripTunnelEdges(RpTriStripTunnel * tunnel)
                       Unresolved local var: RwUInt32 i@[???] */
    lVar9 = *(long *)(*(long *)(puVar5 + 2) + (ulong)uVar8 * 8);
    uVar8 = uVar8 + 1;
    *(uint *)(lVar9 + 0x34) = (uint)(*(int *)(lVar9 + 0x34) == 0);
    uVar21 = *puVar5;
  } while (uVar8 < uVar21);
  if (!bVar2) goto LAB_003c2800;
LAB_003c2aa0:
                    /* Begin: inline void _rpTriStripMeshComplementTunnel(RpTriStripMesh * mesh,
                       RpTriStripTunnel * tunnel)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * polygon@[???]
                       Unresolved local var: RwUInt32 numStripEdges@[???]
                       Begin: inline void _rpTriStripTunnelEdges(RpTriStripTunnel * tunnel) */
  if (uVar21 != 0) {
    uVar10 = 0;
    do {
      lVar9 = *(long *)(*(long *)(puVar5 + 2) + (ulong)uVar10 * 8);
      uVar10 = uVar10 + 1;
      *(uint *)(lVar9 + 0x34) = (uint)(*(int *)(lVar9 + 0x34) == 0);
    } while (uVar10 < *puVar5);
  }
LAB_003c2ad0:
  uVar10 = 0;
  do {
    pRVar24 = *(RwLLLink **)(*(long *)(puVar5 + 4) + (ulong)uVar10 * 8);
                    /* Begin: inline RwUInt32 _rpTriStripPolygonNumStripEdges(RpTriStripPolygon *
                       polygon)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 numStripEdges@[???] */
    uVar21 = *(uint *)&pRVar24[3].next;
    if (uVar21 == 0) {
      uVar8 = 0;
      pRVar12 = pRVar24->next;
      if (pRVar12 == (RwLLLink *)0x0) goto LAB_003c2b04;
LAB_003c2b9c:
      if (1 < uVar8) {
        pRVar24->prev->next = pRVar12;
        pRVar24->next->prev = pRVar24->prev;
        pRVar24->next = (RwLLLink *)0x0;
        pRVar24->prev = (RwLLLink *)0x0;
      }
    }
    else {
      if (uVar21 == 1) {
        lVar9 = 0;
        uVar8 = 0;
LAB_003c2b70:
        lVar11 = (ulong)uVar21 - lVar9;
        ppRVar14 = &pRVar24[3].prev + lVar9;
        do {
          lVar11 = lVar11 + -1;
          if (*(int *)((long)&(*ppRVar14)[3].next + 4) != 0) {
            uVar8 = uVar8 + 1;
          }
          ppRVar14 = ppRVar14 + 1;
        } while (lVar11 != 0);
      }
      else {
        uVar8 = 0;
        lVar9 = (ulong)uVar21 - (ulong)(uVar21 & 1);
        if (lVar9 == 0) goto LAB_003c2b70;
        iVar4 = 0;
        pRVar12 = pRVar24 + 4;
        lVar11 = lVar9;
        do {
          pRVar3 = pRVar12 + -1;
          ppRVar14 = &pRVar12->next;
          lVar11 = lVar11 + -2;
          pRVar12 = pRVar12 + 1;
          if (*(int *)((long)&pRVar3->prev[3].next + 4) != 0) {
            uVar8 = uVar8 + 1;
          }
          if (*(int *)((long)&(*ppRVar14)[3].next + 4) != 0) {
            iVar4 = iVar4 + 1;
          }
        } while (lVar11 != 0);
        uVar8 = iVar4 + uVar8;
        if ((uVar21 & 1) != 0) goto LAB_003c2b70;
      }
      pRVar12 = pRVar24->next;
      if (pRVar12 != (RwLLLink *)0x0) goto LAB_003c2b9c;
LAB_003c2b04:
      if (uVar8 < 2) {
        pRVar24->next = (pRVar1->link).next;
        pRVar24->prev = &pRVar1->link;
        ((pRVar1->link).next)->prev = pRVar24;
        (pRVar1->link).next = pRVar24;
      }
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 <= *puVar5);
  *puVar5 = 0;
  pRVar24 = (pRVar1->link).next;
  uVar7 = uVar7 + 1;
  if (pRVar24 == &pRVar1->link) goto LAB_003c2bf0;
  goto LAB_003c2540;
LAB_003c2648:
  lVar9 = lVar11;
                    /* Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * next@[???] */
  if (*(uint *)(lVar9 + 0x30) != 0) {
    uVar15 = 0;
    do {
      lVar11 = *(long *)(lVar9 + uVar15 * 8 + 0x38);
      if (*(int *)(lVar11 + 0x34) != 0) {
        lVar16 = *(long *)(lVar11 + 0x20);
        if ((lVar16 != lVar13) && (*(long *)(lVar11 + 0x28) != lVar13)) goto LAB_003c2694;
      }
      uVar15 = uVar15 + 1;
      if (*(uint *)(lVar9 + 0x30) <= uVar15) break;
    } while( true );
  }
  goto LAB_003c2618;
LAB_003c2694:
  plVar19 = (long *)(lVar11 + 0x28);
  if (lVar16 != lVar9) {
    plVar19 = (long *)(lVar11 + 0x20);
  }
  lVar11 = *plVar19;
  lVar13 = lVar9;
  if (*plVar19 == 0) goto LAB_003c2618;
  goto LAB_003c2648;
LAB_003c26ac:
  iVar4 = _rpTriStripTunnelCost(RpTriStripTunnel*,RpTriStripTunnelData*)::testFrame + 1;
                    /* Begin: inline void _rpTriStripTunnelEdges(RpTriStripTunnel * tunnel)
                       Unresolved local var: RwUInt32 i@[???] */
  uVar21 = 0;
  _rpTriStripTunnelCost(RpTriStripTunnel*,RpTriStripTunnelData*)::testFrame = iVar4;
  if (uVar8 != 0) {
    uVar8 = 0;
    do {
      lVar9 = *(long *)(*(long *)(puVar5 + 2) + (ulong)uVar8 * 8);
      uVar8 = uVar8 + 1;
      *(uint *)(lVar9 + 0x34) = (uint)(*(int *)(lVar9 + 0x34) == 0);
      uVar21 = *puVar5;
    } while (uVar8 < uVar21);
  }
  uVar8 = 0;
  uVar22 = 0;
  do {
    lVar9 = *(long *)(*(long *)(puVar5 + 4) + (ulong)uVar8 * 8);
    if (iVar4 != *(int *)(lVar9 + 0x58)) {
      if (*(uint *)(lVar9 + 0x30) != 0) {
        uVar15 = 0;
        do {
          lVar11 = *(long *)(lVar9 + uVar15 * 8 + 0x38);
          if (*(int *)(lVar11 + 0x34) != 0) {
            lVar13 = *(long *)(lVar11 + 0x20);
            if ((lVar13 != 0) && (*(long *)(lVar11 + 0x28) != 0)) {
                    /* Begin: inline RwUInt32 _rpTriStripTunnelCost(RpTriStripTunnel * tunnel,
                       RpTriStripTunnelData * tunnelData)
                       Unresolved local var: RpTriStripPolygon * next@[???]
                       Unresolved local var: RpTriStripPolygon * polygon@[???]
                       Unresolved local var: RpTriStripPolygon * next2@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 cost@[???]
                       Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev) */
              plVar19 = (long *)(lVar11 + 0x28);
              if (lVar13 != lVar9) {
                plVar19 = (long *)(lVar11 + 0x20);
              }
              lVar11 = *plVar19;
              lVar13 = lVar9;
              if (*plVar19 != 0) goto LAB_003c2704;
              break;
            }
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(uint *)(lVar9 + 0x30));
      }
LAB_003c27bc:
      iVar4 = (**(code **)((long)data + 8))(lVar9,iVar4,*(undefined8 *)((long)data + 0x10));
      uVar21 = *puVar5;
      uVar22 = iVar4 + uVar22;
      iVar4 = _rpTriStripTunnelCost(RpTriStripTunnel*,RpTriStripTunnelData*)::testFrame;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 <= uVar21);
  _rpTriStripTunnelCost(RpTriStripTunnel*,RpTriStripTunnelData*)::testFrame = iVar4 + 1;
  if (uVar22 <= uVar23) {
LAB_003c2800:
    plVar19 = plVar20;
    if ((uVar21 < puVar5[1]) &&
       (lVar9 = *(long *)(*(long *)(puVar5 + 4) + (ulong)uVar21 * 8), *(int *)(lVar9 + 0x30) != 0))
    {
      uVar21 = 0;
      do {
        lVar11 = *(long *)(lVar9 + (ulong)uVar21 * 8 + 0x38);
        if (((uVar10 & 1) == *(uint *)(lVar11 + 0x34)) &&
           (lVar11 != *(long *)(*(long *)(puVar5 + 2) + (ulong)(*puVar5 - 1) * 8))) {
          plVar20 = (long *)(lVar11 + 0x28);
          if (lVar9 != *(long *)(lVar11 + 0x20)) {
            plVar20 = (long *)(lVar11 + 0x20);
          }
          lVar13 = *plVar20;
          plVar19[1] = lVar13;
          if (lVar13 != 0) {
            uVar8 = 0;
            do {
              if (lVar13 == *(long *)(*(long *)(puVar5 + 4) + (ulong)uVar8 * 8)) {
                uVar23 = *puVar5;
                if (uVar8 <= uVar23) goto LAB_003c28c0;
                goto LAB_003c28b0;
              }
              uVar23 = *puVar5;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= uVar23);
            if (uVar23 < uVar8) {
LAB_003c28b0:
              *plVar19 = lVar11;
              *(uint *)(plVar19 + 2) = uVar23 + 1;
              plVar19 = plVar19 + 3;
            }
          }
        }
LAB_003c28c0:
        uVar21 = uVar21 + 1;
      } while (uVar21 < *(uint *)(lVar9 + 0x30));
    }
    goto LAB_003c28d0;
  }
  goto LAB_003c2aa0;
LAB_003c2704:
  lVar9 = lVar11;
                    /* Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * next@[???] */
  if (*(uint *)(lVar9 + 0x30) != 0) {
    uVar15 = 0;
    do {
      lVar11 = *(long *)(lVar9 + uVar15 * 8 + 0x38);
      if (*(int *)(lVar11 + 0x34) != 0) {
        lVar16 = *(long *)(lVar11 + 0x20);
        if ((lVar16 != lVar13) && (*(long *)(lVar11 + 0x28) != lVar13)) goto LAB_003c2750;
      }
      uVar15 = uVar15 + 1;
      if (*(uint *)(lVar9 + 0x30) <= uVar15) break;
    } while( true );
  }
  goto LAB_003c27bc;
LAB_003c2750:
  plVar19 = (long *)(lVar11 + 0x28);
  if (lVar16 != lVar9) {
    plVar19 = (long *)(lVar11 + 0x20);
  }
  lVar11 = *plVar19;
  lVar13 = lVar9;
  if (*plVar19 == 0) goto LAB_003c27bc;
  goto LAB_003c2704;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c248c` | **INT_ADD** | `(unique, 0x10000687, 8)` | `(unique, 0x1000067f, 8), (const, 0x4, 8)` | Integer addition |
| 1 | `0x3c248c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x3c248c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3c248c` | **CAST** | `(unique, 0x1000067f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x3c248c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000687, 8)` | Type cast without changing bit representation |
| 5 | `0x3c2494` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x3c2494` | **CBRANCH** | `` | `(ram, 0x3c2c54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c24a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x3c24a0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x3c24a4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer addition |
| 10 | `0x3c24a8` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer multiplication |
| 11 | `0x3c24b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 12 | `0x3c24b4` | **INT_ADD** | `(unique, 0x10000697, 8)` | `(unique, 0x1000068f, 8), (const, 0x248, 8)` | Integer addition |
| 13 | `0x3c24b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x3c24b4` | **CAST** | `(unique, 0x1000068f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x3c24b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000697, 8)` | Type cast without changing bit representation |
| 16 | `0x3c24b8` | **CALLIND** | `(unique, 0x1000069f, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x3c24b8` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c24b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3c24b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000069f, 8)` | Type cast without changing bit representation |
| 20 | `0x3c24c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3c24c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 22 | `0x3c24c4` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3c24c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3c24c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3c24c4` | **CAST** | `(unique, 0x100006a7, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 26 | `0x3c24c8` | **INT_ADD** | `(unique, 0x100006b7, 8)` | `(unique, 0x100006af, 8), (const, 0x4, 8)` | Integer addition |
| 27 | `0x3c24c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x3c24c8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x3c24c8` | **CAST** | `(unique, 0x100006af, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x3c24c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006b7, 8)` | Type cast without changing bit representation |
| 31 | `0x3c24d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x3c24d0` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3c24d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3c24d0` | **PTRADD** | `(unique, 0x1000052b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3c24d0` | **PTRADD** | `(unique, 0x10000533, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3c24d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000533, 8), (const, 0x1, 4)` | Store value to memory address |
| 37 | `0x3c24d8` | **INT_MULT** | `(unique, 0x1000022a, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 38 | `0x3c24d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (unique, 0x1000022a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3c24dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006bf, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 40 | `0x3c24dc` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3c24dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3c24dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3c24dc` | **CAST** | `(unique, 0x100006bf, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 44 | `0x3c24e4` | **INT_ADD** | `(unique, 0x100006cf, 8)` | `(unique, 0x100006c7, 8), (const, 0x4, 8)` | Integer addition |
| 45 | `0x3c24e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x3c24e4` | **CAST** | `(unique, 0x100006c7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 47 | `0x3c24e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006cf, 8)` | Type cast without changing bit representation |
| 48 | `0x3c24e8` | **INT_ADD** | `(unique, 0x100006df, 8)` | `(unique, 0x100006d7, 8), (const, 0x248, 8)` | Integer addition |
| 49 | `0x3c24e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x3c24e8` | **CAST** | `(unique, 0x100006d7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 51 | `0x3c24e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006df, 8)` | Type cast without changing bit representation |
| 52 | `0x3c24ec` | **INT_MULT** | `(unique, 0x100001b3, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 53 | `0x3c24f0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x100006e7, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x3c24f0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 55 | `0x3c24f0` | **CAST** | `(unique, 0x100006e7, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| 56 | `0x3c24f4` | **CALLIND** | `(unique, 0x100006eb, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x3c24f4` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3c24f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3c24f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006eb, 8)` | Type cast without changing bit representation |
| 60 | `0x3c24fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f3, 8)` | Load value from memory address |
| 61 | `0x3c24fc` | **CAST** | `(unique, 0x100006f3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 62 | `0x3c2508` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4)` | Direct function call |
| 63 | `0x3c2508` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3c2508` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3c2510` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3c2514` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x3c252c` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8)` | Load value from memory address |
| 68 | `0x3c252c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3c252c` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3c252c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3c252c` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3c252c` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3c2530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (unique, 0x100006fb, 8)` | Integer inequality comparison (!=) |
| 74 | `0x3c2530` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x3c2534` | **CBRANCH** | `` | `(ram, 0x3c2bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3c2538` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x3c2540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000703, 8)` | Load value from memory address |
| 78 | `0x3c2540` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3c2540` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3c2540` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3c2540` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3c2540` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3c2540` | **CAST** | `(unique, 0x10000703, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 84 | `0x3c2544` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40e0, 8)` | Store value to memory address |
| 85 | `0x3c2544` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3c2544` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3c2548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000070b, 8)` | Load value from memory address |
| 88 | `0x3c2548` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3c2548` | **CAST** | `(unique, 0x1000070b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 90 | `0x3c254c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 91 | `0x3c2550` | **INT_ADD** | `(unique, 0x10000713, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 92 | `0x3c2550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x3c2550` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000713, 8)` | Type cast without changing bit representation |
| 94 | `0x3c2554` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x3c2554` | **CBRANCH** | `` | `(ram, 0x3c2a90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3c2558` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x3c255c` | **COPY** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x3c2560` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x3c2560` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 100 | `0x3c2560` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb900, 8)` | Integer addition |
| 101 | `0x3c2560` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3c2560` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000063b, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3c2560` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3c2560` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3c2560` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3c2564` | **INT_ADD** | `(unique, 0x1000071b, 8)` | `(unique, 0x22800, 8), (const, 0x38, 8)` | Integer addition |
| 107 | `0x3c2564` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x3c2564` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000071b, 8)` | Type cast without changing bit representation |
| 109 | `0x3c2568` | **INT_ADD** | `(unique, 0x10000723, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Integer addition |
| 110 | `0x3c2568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x3c2568` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000723, 8)` | Type cast without changing bit representation |
| 112 | `0x3c256c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x3c256c` | **CBRANCH** | `` | `(ram, 0x3c25a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3c2574` | **INT_ADD** | `(unique, 0x1000072b, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer addition |
| 115 | `0x3c2574` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 116 | `0x3c2574` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000072b, 8)` | Type cast without changing bit representation |
| 117 | `0x3c2578` | **INT_ADD** | `(unique, 0x10000733, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer addition |
| 118 | `0x3c2578` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000733, 8)` | Type cast without changing bit representation |
| 119 | `0x3c257c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 120 | `0x3c2580` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3c2580` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005ab, 8), (unique, 0x100005b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3c2580` | **COPY** | `(unique, 0x100005ab, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 123 | `0x3c2580` | **COPY** | `(unique, 0x100005b3, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 124 | `0x3c2584` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 125 | `0x3c2588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x3c2588` | **CBRANCH** | `` | `(ram, 0x3c25a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3c258c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4050, 8)` | Store value to memory address |
| 128 | `0x3c258c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8)` | Store value to memory address |
| 129 | `0x3c258c` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3c258c` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3c258c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3c258c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3c258c` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3c2590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073b, 8), (const, 0x1, 4)` | Store value to memory address |
| 135 | `0x3c2590` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3c2590` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3c2590` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3c2590` | **CAST** | `(unique, 0x1000073b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 139 | `0x3c2594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000743, 8)` | Load value from memory address |
| 140 | `0x3c2594` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3c2594` | **CAST** | `(unique, 0x10000743, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 142 | `0x3c2598` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x3c259c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 144 | `0x3c25a0` | **INT_ADD** | `(unique, 0x1000074b, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 145 | `0x3c25a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x3c25a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3c25a0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3c25a0` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3c25a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3c25a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000074b, 8)` | Type cast without changing bit representation |
| 151 | `0x3c25a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x3c25a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 153 | `0x3c25ac` | **CBRANCH** | `` | `(ram, 0x3c2560, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 154 | `0x3c25b4` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 155 | `0x3c25b8` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 156 | `0x3c25bc` | **BRANCH** | `` | `(ram, 0x3c25c4, 1)` | Unconditional jump to target address |
| 157 | `0x3c25c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000093b, 8)` | Load value from memory address |
| 158 | `0x3c25c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x3c25c0` | **CAST** | `(unique, 0x1000093b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 160 | `0x3c25c4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 161 | `0x3c25c4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 162 | `0x3c25c4` | **INT_ADD** | `(unique, 0x10000813, 8)` | `(register, 0x4048, 8), (unique, 0xd800, 8)` | Integer addition |
| 163 | `0x3c25c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 164 | `0x3c25c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3c25c4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3c25c4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3c25c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3c25c4` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3c25c4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3c25c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000813, 8)` | Type cast without changing bit representation |
| 171 | `0x3c25cc` | **INT_ADD** | `(unique, 0x1000081b, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Integer addition |
| 172 | `0x3c25cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x3c25cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000081b, 8)` | Type cast without changing bit representation |
| 174 | `0x3c25d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95bf68, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 175 | `0x3c25d4` | **CBRANCH** | `` | `(ram, 0x3c2628, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x3c25d8` | **INT_ADD** | `(unique, 0x10000823, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 177 | `0x3c25d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x3c25d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 179 | `0x3c25d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000823, 8)` | Type cast without changing bit representation |
| 180 | `0x3c25dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 181 | `0x3c25dc` | **CBRANCH** | `` | `(ram, 0x3c2614, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 182 | `0x3c25e0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 183 | `0x3c25e4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer multiplication |
| 184 | `0x3c25e4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Integer addition |
| 185 | `0x3c25e4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3c25e8` | **INT_ADD** | `(unique, 0x1000082b, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8)` | Integer addition |
| 187 | `0x3c25e8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x3c25e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000082b, 8)` | Type cast without changing bit representation |
| 189 | `0x3c25ec` | **INT_ADD** | `(unique, 0x10000833, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Integer addition |
| 190 | `0x3c25ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x3c25ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000833, 8)` | Type cast without changing bit representation |
| 192 | `0x3c25f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 193 | `0x3c25f0` | **CBRANCH** | `` | `(ram, 0x3c2608, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 194 | `0x3c25f8` | **INT_ADD** | `(unique, 0x1000083b, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Integer addition |
| 195 | `0x3c25f8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 196 | `0x3c25f8` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x1000083b, 8)` | Type cast without changing bit representation |
| 197 | `0x3c25fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 198 | `0x3c25fc` | **CBRANCH** | `` | `(ram, 0x3c2608, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3c2600` | **INT_ADD** | `(unique, 0x10000843, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Integer addition |
| 200 | `0x3c2600` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 201 | `0x3c2600` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10000843, 8)` | Type cast without changing bit representation |
| 202 | `0x3c2604` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x3c2604` | **CBRANCH** | `` | `(ram, 0x3c2638, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3c2608` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 205 | `0x3c260c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 206 | `0x3c2610` | **CBRANCH** | `` | `(ram, 0x3c25e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 207 | `0x3c2618` | **INT_ADD** | `(unique, 0x1000087b, 8)` | `(unique, 0x10000873, 8), (const, 0x8, 8)` | Integer addition |
| 208 | `0x3c2618` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 209 | `0x3c2618` | **INT_ADD** | `(unique, 0x1000088b, 8)` | `(unique, 0x10000883, 8), (const, 0x10, 8)` | Integer addition |
| 210 | `0x3c2618` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 211 | `0x3c2618` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3c2618` | **CAST** | `(unique, 0x10000873, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 213 | `0x3c2618` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000087b, 8)` | Type cast without changing bit representation |
| 214 | `0x3c2618` | **CAST** | `(unique, 0x10000883, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 215 | `0x3c2618` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000088b, 8)` | Type cast without changing bit representation |
| 216 | `0x3c261c` | **CALLIND** | `(register, 0x4000, 4)` | `(unique, 0x48400, 8), (register, 0x4000, 8), (ram, 0x95bf68, 4), (uni...` | Indirect (virtual/computed) function call |
| 217 | `0x3c261c` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3c261c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3c2620` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 220 | `0x3c2624` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40d8, 4)` | Integer addition |
| 221 | `0x3c2628` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 222 | `0x3c2628` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3c2628` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3c2628` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3c2628` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3c2630` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 227 | `0x3c2630` | **CBRANCH** | `` | `(ram, 0x3c25c0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 228 | `0x3c2638` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 229 | `0x3c263c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x3c263c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000057b, 8), (unique, 0x10000583, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3c263c` | **COPY** | `(unique, 0x1000057b, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 232 | `0x3c263c` | **COPY** | `(unique, 0x10000583, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 233 | `0x3c2640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 234 | `0x3c2644` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 235 | `0x3c2644` | **CBRANCH** | `` | `(ram, 0x3c2614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 236 | `0x3c2644` | **COPY** | `(unique, 0x100005d3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 237 | `0x3c2644` | **COPY** | `(unique, 0x100005fb, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 238 | `0x3c2648` | **MULTIEQUAL** | `(unique, 0x100005e3, 8)` | `(unique, 0x100005d3, 8), (unique, 0x100005db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3c2648` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100005fb, 8), (unique, 0x10000603, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3c2648` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x100005e3, 8)` | Direct copy/assignment of a value |
| 241 | `0x3c264c` | **INT_ADD** | `(unique, 0x1000084b, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 242 | `0x3c264c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x3c264c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 244 | `0x3c264c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000084b, 8)` | Type cast without changing bit representation |
| 245 | `0x3c2650` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 246 | `0x3c2650` | **CBRANCH** | `` | `(ram, 0x3c2618, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 247 | `0x3c2654` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 248 | `0x3c2658` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer multiplication |
| 249 | `0x3c2658` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 250 | `0x3c2658` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3c265c` | **INT_ADD** | `(unique, 0x10000853, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8)` | Integer addition |
| 252 | `0x3c265c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x3c265c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000853, 8)` | Type cast without changing bit representation |
| 254 | `0x3c2660` | **INT_ADD** | `(unique, 0x1000085b, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Integer addition |
| 255 | `0x3c2660` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x3c2660` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000085b, 8)` | Type cast without changing bit representation |
| 257 | `0x3c2664` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 258 | `0x3c2664` | **CBRANCH** | `` | `(ram, 0x3c2684, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 259 | `0x3c266c` | **INT_ADD** | `(unique, 0x10000863, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Integer addition |
| 260 | `0x3c266c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 261 | `0x3c266c` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000863, 8)` | Type cast without changing bit representation |
| 262 | `0x3c2670` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 263 | `0x3c2674` | **CBRANCH** | `` | `(ram, 0x3c2684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x3c2678` | **INT_ADD** | `(unique, 0x1000086b, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Integer addition |
| 265 | `0x3c2678` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 266 | `0x3c2678` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000086b, 8)` | Type cast without changing bit representation |
| 267 | `0x3c267c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 268 | `0x3c2680` | **CBRANCH** | `` | `(ram, 0x3c2694, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x3c2684` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 270 | `0x3c2688` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 271 | `0x3c268c` | **CBRANCH** | `` | `(ram, 0x3c2658, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 272 | `0x3c2694` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 273 | `0x3c2698` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x3c2698` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000054b, 8), (unique, 0x10000553, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x3c2698` | **COPY** | `(unique, 0x1000054b, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 276 | `0x3c2698` | **COPY** | `(unique, 0x10000553, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 277 | `0x3c269c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 278 | `0x3c26a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 279 | `0x3c26a4` | **CBRANCH** | `` | `(ram, 0x3c2648, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 280 | `0x3c26a4` | **COPY** | `(unique, 0x100005db, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 281 | `0x3c26a4` | **COPY** | `(unique, 0x10000603, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 282 | `0x3c26b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x95bf68, 4), (const, 0x1, 4)` | Integer addition |
| 283 | `0x3c26b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 284 | `0x3c26b8` | **CBRANCH** | `` | `(ram, 0x3c26e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 285 | `0x3c26b8` | **COPY** | `(unique, 0x10000213, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 286 | `0x3c26b8` | **COPY** | `(unique, 0x1000064f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 287 | `0x3c26bc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 288 | `0x3c26c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000893, 8)` | Load value from memory address |
| 289 | `0x3c26c0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3c26c0` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(unique, 0x1000064f, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3c26c0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3c26c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x3c26c0` | **CAST** | `(unique, 0x10000893, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 294 | `0x3c26c4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 295 | `0x3c26c4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 296 | `0x3c26c4` | **INT_ADD** | `(unique, 0x1000089b, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8)` | Integer addition |
| 297 | `0x3c26c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 298 | `0x3c26c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000089b, 8)` | Type cast without changing bit representation |
| 299 | `0x3c26c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 300 | `0x3c26cc` | **INT_ADD** | `(unique, 0x100008a3, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 301 | `0x3c26cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x3c26cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008a3, 8)` | Type cast without changing bit representation |
| 303 | `0x3c26d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 304 | `0x3c26d8` | **INT_ADD** | `(unique, 0x100008ab, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 305 | `0x3c26d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 306 | `0x3c26d8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 307 | `0x3c26d8` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3c26d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3c26d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008ab, 8)` | Type cast without changing bit representation |
| 310 | `0x3c26dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 311 | `0x3c26e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 312 | `0x3c26e4` | **CBRANCH** | `` | `(ram, 0x3c26c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 313 | `0x3c26e8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000213, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3c26e8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 315 | `0x3c26e8` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(unique, 0x1000064f, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3c26e8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3c26ec` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 318 | `0x3c26f0` | **BRANCH** | `` | `(ram, 0x3c2768, 1)` | Unconditional jump to target address |
| 319 | `0x3c26f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 320 | `0x3c26f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x3c26f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000055b, 8), (unique, 0x10000563, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3c26f8` | **COPY** | `(unique, 0x1000055b, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 323 | `0x3c26f8` | **COPY** | `(unique, 0x10000563, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 324 | `0x3c26fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 325 | `0x3c2700` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 326 | `0x3c2700` | **CBRANCH** | `` | `(ram, 0x3c27b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 327 | `0x3c2700` | **COPY** | `(unique, 0x100005bb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 328 | `0x3c2700` | **COPY** | `(unique, 0x100005eb, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 329 | `0x3c2704` | **MULTIEQUAL** | `(unique, 0x100005cb, 8)` | `(unique, 0x100005bb, 8), (unique, 0x100005c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3c2704` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100005eb, 8), (unique, 0x100005f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3c2704` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x100005cb, 8)` | Direct copy/assignment of a value |
| 332 | `0x3c2708` | **INT_ADD** | `(unique, 0x100008f3, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 333 | `0x3c2708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x3c2708` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 335 | `0x3c2708` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008f3, 8)` | Type cast without changing bit representation |
| 336 | `0x3c270c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 337 | `0x3c270c` | **CBRANCH** | `` | `(ram, 0x3c27bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 338 | `0x3c2710` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 339 | `0x3c2714` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer multiplication |
| 340 | `0x3c2714` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 341 | `0x3c2714` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3c2718` | **INT_ADD** | `(unique, 0x100008fb, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8)` | Integer addition |
| 343 | `0x3c2718` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 344 | `0x3c2718` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008fb, 8)` | Type cast without changing bit representation |
| 345 | `0x3c271c` | **INT_ADD** | `(unique, 0x10000903, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Integer addition |
| 346 | `0x3c271c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x3c271c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000903, 8)` | Type cast without changing bit representation |
| 348 | `0x3c2720` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 349 | `0x3c2720` | **CBRANCH** | `` | `(ram, 0x3c2740, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 350 | `0x3c2728` | **INT_ADD** | `(unique, 0x1000090b, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Integer addition |
| 351 | `0x3c2728` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 352 | `0x3c2728` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x1000090b, 8)` | Type cast without changing bit representation |
| 353 | `0x3c272c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 354 | `0x3c2730` | **CBRANCH** | `` | `(ram, 0x3c2740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 355 | `0x3c2734` | **INT_ADD** | `(unique, 0x10000913, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Integer addition |
| 356 | `0x3c2734` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 357 | `0x3c2734` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10000913, 8)` | Type cast without changing bit representation |
| 358 | `0x3c2738` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 359 | `0x3c273c` | **CBRANCH** | `` | `(ram, 0x3c2750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 360 | `0x3c2740` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 361 | `0x3c2744` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 362 | `0x3c2748` | **CBRANCH** | `` | `(ram, 0x3c2714, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 363 | `0x3c2750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 364 | `0x3c2754` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 365 | `0x3c2754` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000053b, 8), (unique, 0x10000543, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x3c2754` | **COPY** | `(unique, 0x1000053b, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 367 | `0x3c2754` | **COPY** | `(unique, 0x10000543, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 368 | `0x3c2758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 369 | `0x3c2760` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 370 | `0x3c2760` | **CBRANCH** | `` | `(ram, 0x3c2704, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 371 | `0x3c2760` | **COPY** | `(unique, 0x100005c3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 372 | `0x3c2760` | **COPY** | `(unique, 0x100005f3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 373 | `0x3c2768` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b3, 8)` | Load value from memory address |
| 374 | `0x3c2768` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3c2768` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3c2768` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x3c2768` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x3c2768` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x22f00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3c2768` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3c2768` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x3c2768` | **CAST** | `(unique, 0x100008b3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 382 | `0x3c276c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 383 | `0x3c276c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 384 | `0x3c276c` | **INT_ADD** | `(unique, 0x100008bb, 8)` | `(register, 0x4048, 8), (unique, 0xd800, 8)` | Integer addition |
| 385 | `0x3c276c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 386 | `0x3c276c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100008bb, 8)` | Type cast without changing bit representation |
| 387 | `0x3c2770` | **INT_ADD** | `(unique, 0x100008c3, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Integer addition |
| 388 | `0x3c2770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 389 | `0x3c2770` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008c3, 8)` | Type cast without changing bit representation |
| 390 | `0x3c2774` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 391 | `0x3c2778` | **CBRANCH** | `` | `(ram, 0x3c27d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 392 | `0x3c2778` | **COPY** | `(unique, 0x10000657, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 393 | `0x3c277c` | **INT_ADD** | `(unique, 0x100008cb, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 394 | `0x3c277c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 395 | `0x3c277c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 396 | `0x3c277c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008cb, 8)` | Type cast without changing bit representation |
| 397 | `0x3c2780` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 398 | `0x3c2780` | **CBRANCH** | `` | `(ram, 0x3c27b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 399 | `0x3c2784` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 400 | `0x3c2788` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer multiplication |
| 401 | `0x3c2788` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Integer addition |
| 402 | `0x3c2788` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x3c278c` | **INT_ADD** | `(unique, 0x100008d3, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8)` | Integer addition |
| 404 | `0x3c278c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 405 | `0x3c278c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008d3, 8)` | Type cast without changing bit representation |
| 406 | `0x3c2790` | **INT_ADD** | `(unique, 0x100008db, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Integer addition |
| 407 | `0x3c2790` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x3c2790` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008db, 8)` | Type cast without changing bit representation |
| 409 | `0x3c2794` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 410 | `0x3c2794` | **CBRANCH** | `` | `(ram, 0x3c27ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 411 | `0x3c279c` | **INT_ADD** | `(unique, 0x100008e3, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Integer addition |
| 412 | `0x3c279c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 413 | `0x3c279c` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100008e3, 8)` | Type cast without changing bit representation |
| 414 | `0x3c27a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 415 | `0x3c27a0` | **CBRANCH** | `` | `(ram, 0x3c27ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 416 | `0x3c27a4` | **INT_ADD** | `(unique, 0x100008eb, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Integer addition |
| 417 | `0x3c27a4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 418 | `0x3c27a4` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x100008eb, 8)` | Type cast without changing bit representation |
| 419 | `0x3c27a8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 420 | `0x3c27a8` | **CBRANCH** | `` | `(ram, 0x3c26f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 421 | `0x3c27ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 422 | `0x3c27b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 423 | `0x3c27b4` | **CBRANCH** | `` | `(ram, 0x3c2788, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 424 | `0x3c27bc` | **INT_ADD** | `(unique, 0x10000923, 8)` | `(unique, 0x1000091b, 8), (const, 0x8, 8)` | Integer addition |
| 425 | `0x3c27bc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 426 | `0x3c27bc` | **INT_ADD** | `(unique, 0x10000933, 8)` | `(unique, 0x1000092b, 8), (const, 0x10, 8)` | Integer addition |
| 427 | `0x3c27bc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 428 | `0x3c27bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3c27bc` | **CAST** | `(unique, 0x1000091b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 430 | `0x3c27bc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000923, 8)` | Type cast without changing bit representation |
| 431 | `0x3c27bc` | **CAST** | `(unique, 0x1000092b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 432 | `0x3c27bc` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000933, 8)` | Type cast without changing bit representation |
| 433 | `0x3c27c0` | **CALLIND** | `(register, 0x4000, 4)` | `(unique, 0x48400, 8), (register, 0x4000, 8), (register, 0x4008, 4), (...` | Indirect (virtual/computed) function call |
| 434 | `0x3c27c0` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x3c27c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3c27c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 437 | `0x3c27cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40c8, 4)` | Integer addition |
| 438 | `0x3c27cc` | **COPY** | `(unique, 0x1000065b, 4)` | `(ram, 0x95bf68, 4)` | Direct copy/assignment of a value |
| 439 | `0x3c27d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 440 | `0x3c27d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x3c27d0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x3c27d0` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3c27d0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10000657, 4), (unique, 0x1000065b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3c27d0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3c27d8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 446 | `0x3c27d8` | **CBRANCH** | `` | `(ram, 0x3c2768, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 447 | `0x3c27e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 448 | `0x3c27ec` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(register, 0x40c8, 4), (register, 0x40d8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 449 | `0x3c27f4` | **CBRANCH** | `` | `(ram, 0x3c2800, 1), (unique, 0x4f00, 1)` | Conditional branch based on boolean condition |
| 450 | `0x3c27f4` | **COPY** | `(unique, 0x10000647, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 451 | `0x3c2800` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 452 | `0x3c2800` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000643, 4), (unique, 0x10000647, 4), (unique, 0x1000064b...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x3c2800` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (unique, 0x22f00, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x3c2800` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x3c2800` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x3c2804` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 457 | `0x3c2808` | **CBRANCH** | `` | `(ram, 0x3c28d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 458 | `0x3c2808` | **COPY** | `(unique, 0x10000623, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 459 | `0x3c280c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000963, 8)` | Load value from memory address |
| 460 | `0x3c280c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x3c280c` | **CAST** | `(unique, 0x10000963, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 462 | `0x3c2810` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 463 | `0x3c2810` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 464 | `0x3c2810` | **INT_ADD** | `(unique, 0x1000096b, 8)` | `(register, 0x4048, 8), (unique, 0xd800, 8)` | Integer addition |
| 465 | `0x3c2810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 466 | `0x3c2810` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000096b, 8)` | Type cast without changing bit representation |
| 467 | `0x3c2814` | **INT_ADD** | `(unique, 0x10000973, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 468 | `0x3c2814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 469 | `0x3c2814` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000973, 8)` | Type cast without changing bit representation |
| 470 | `0x3c2818` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 471 | `0x3c2818` | **CBRANCH** | `` | `(ram, 0x3c28d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 472 | `0x3c281c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 473 | `0x3c2820` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 474 | `0x3c2824` | **BRANCH** | `` | `(ram, 0x3c2838, 1)` | Unconditional jump to target address |
| 475 | `0x3c2828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 476 | `0x3c2830` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(register, 0x4060, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 477 | `0x3c2830` | **CBRANCH** | `` | `(ram, 0x3c28b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 478 | `0x3c2838` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 479 | `0x3c2838` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 480 | `0x3c2838` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb900, 8)` | Integer addition |
| 481 | `0x3c2838` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000623, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3c2838` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3c2838` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x3c2838` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x3c283c` | **INT_ADD** | `(unique, 0x1000097b, 8)` | `(unique, 0x22800, 8), (const, 0x38, 8)` | Integer addition |
| 486 | `0x3c283c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 487 | `0x3c283c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000097b, 8)` | Type cast without changing bit representation |
| 488 | `0x3c2840` | **INT_ADD** | `(unique, 0x10000983, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Integer addition |
| 489 | `0x3c2840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 490 | `0x3c2840` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000983, 8)` | Type cast without changing bit representation |
| 491 | `0x3c2844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 492 | `0x3c2848` | **CBRANCH** | `` | `(ram, 0x3c28c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 493 | `0x3c284c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 494 | `0x3c2850` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x1000098b, 8)` | Load value from memory address |
| 495 | `0x3c2850` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x3c2850` | **CAST** | `(unique, 0x1000098b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 497 | `0x3c2854` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 498 | `0x3c2858` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 499 | `0x3c2858` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 500 | `0x3c2858` | **INT_ADD** | `(unique, 0x10000993, 8)` | `(register, 0x4068, 8), (unique, 0xd800, 8)` | Integer addition |
| 501 | `0x3c2858` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 502 | `0x3c2858` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000993, 8)` | Type cast without changing bit representation |
| 503 | `0x3c285c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 504 | `0x3c2860` | **CBRANCH** | `` | `(ram, 0x3c28c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 505 | `0x3c2868` | **INT_ADD** | `(unique, 0x1000099b, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Integer addition |
| 506 | `0x3c2868` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 507 | `0x3c2868` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x1000099b, 8)` | Type cast without changing bit representation |
| 508 | `0x3c286c` | **INT_ADD** | `(unique, 0x100009a3, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Integer addition |
| 509 | `0x3c286c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009a3, 8)` | Type cast without changing bit representation |
| 510 | `0x3c2870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Integer inequality comparison (!=) |
| 511 | `0x3c2874` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 512 | `0x3c2874` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000059b, 8), (unique, 0x100005a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x3c2874` | **COPY** | `(unique, 0x1000059b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 514 | `0x3c2874` | **COPY** | `(unique, 0x100005a3, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 515 | `0x3c2878` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 516 | `0x3c287c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8)` | Store value to memory address |
| 517 | `0x3c287c` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x3c287c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x3c287c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x3c2880` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 521 | `0x3c2880` | **CBRANCH** | `` | `(ram, 0x3c28c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 522 | `0x3c2884` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ab, 8)` | Load value from memory address |
| 523 | `0x3c2884` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x3c2884` | **CAST** | `(unique, 0x100009ab, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 525 | `0x3c2888` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 526 | `0x3c288c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 527 | `0x3c288c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 528 | `0x3c288c` | **INT_ADD** | `(unique, 0x100009b3, 8)` | `(register, 0x4078, 8), (unique, 0xd800, 8)` | Integer addition |
| 529 | `0x3c288c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 530 | `0x3c288c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x3c288c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100009b3, 8)` | Type cast without changing bit representation |
| 532 | `0x3c2890` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Integer equality comparison (==) |
| 533 | `0x3c2894` | **CBRANCH** | `` | `(ram, 0x3c2828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 534 | `0x3c2898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 535 | `0x3c289c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 536 | `0x3c28a4` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 537 | `0x3c28a4` | **CBRANCH** | `` | `(ram, 0x3c288c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 538 | `0x3c28ac` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 539 | `0x3c28ac` | **CBRANCH** | `` | `(ram, 0x3c28c0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 540 | `0x3c28b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 541 | `0x3c28b0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x3c28b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4058, 8)` | Store value to memory address |
| 543 | `0x3c28b4` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x3c28b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x3c28b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009bb, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 546 | `0x3c28b8` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x3c28b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x3c28b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x3c28b8` | **CAST** | `(unique, 0x100009bb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 550 | `0x3c28bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x3c28c0` | **INT_ADD** | `(unique, 0x100009c3, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 552 | `0x3c28c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 553 | `0x3c28c0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x3c28c0` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x3c28c0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x3c28c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009c3, 8)` | Type cast without changing bit representation |
| 557 | `0x3c28c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 558 | `0x3c28c8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 559 | `0x3c28cc` | **CBRANCH** | `` | `(ram, 0x3c2838, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 560 | `0x3c28d0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000623, 8), (unique, 0x10000623, 8), (register, 0x40b0, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x3c28d0` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x3c28d0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x3c28d4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | Unsigned integer less-than (<) |
| 564 | `0x3c28d4` | **CBRANCH** | `` | `(ram, 0x3c2a90, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 565 | `0x3c28d8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000753, 8)` | Load value from memory address |
| 566 | `0x3c28d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x3c28d8` | **CAST** | `(unique, 0x10000753, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 568 | `0x3c28dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 569 | `0x3c28dc` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3c28dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3c28e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 572 | `0x3c28e0` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x3c28e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075b, 8)` | Load value from memory address |
| 574 | `0x3c28e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x3c28e4` | **CAST** | `(unique, 0x1000075b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 576 | `0x3c28e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Integer subtraction |
| 577 | `0x3c28ec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 578 | `0x3c28ec` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 579 | `0x3c28ec` | **INT_ADD** | `(unique, 0x10000763, 8)` | `(register, 0x4050, 8), (unique, 0xd800, 8)` | Integer addition |
| 580 | `0x3c28ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 581 | `0x3c28ec` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x3c28ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x3c28ec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000763, 8)` | Type cast without changing bit representation |
| 584 | `0x3c28f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 585 | `0x3c28f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x3c28f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000076b, 8)` | Load value from memory address |
| 587 | `0x3c28f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x3c28f4` | **CAST** | `(unique, 0x1000076b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 589 | `0x3c28f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 590 | `0x3c28f8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 591 | `0x3c28fc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer multiplication |
| 592 | `0x3c28fc` | **INT_ADD** | `(unique, 0x10000773, 8)` | `(register, 0x4048, 8), (unique, 0xda00, 8)` | Integer addition |
| 593 | `0x3c28fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 594 | `0x3c28fc` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x3c28fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x3c28fc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000773, 8)` | Type cast without changing bit representation |
| 597 | `0x3c2900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 598 | `0x3c2900` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 599 | `0x3c2904` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001af, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 600 | `0x3c2904` | **CBRANCH** | `` | `(ram, 0x3c2918, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 601 | `0x3c2904` | **INT_AND** | `(unique, 0x100001af, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 602 | `0x3c2908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000077b, 8)` | Load value from memory address |
| 603 | `0x3c2908` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x3c2908` | **CAST** | `(unique, 0x1000077b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 605 | `0x3c290c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer multiplication |
| 606 | `0x3c290c` | **INT_ADD** | `(unique, 0x10000783, 8)` | `(register, 0x4040, 8), (unique, 0xda00, 8)` | Integer addition |
| 607 | `0x3c290c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 608 | `0x3c290c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000783, 8)` | Type cast without changing bit representation |
| 609 | `0x3c2910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 610 | `0x3c2914` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 611 | `0x3c2914` | **CBRANCH** | `` | `(ram, 0x3c27fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 612 | `0x3c2914` | **COPY** | `(unique, 0x1000064b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 613 | `0x3c2918` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 614 | `0x3c2918` | **CBRANCH** | `` | `(ram, 0x3c2ad0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 615 | `0x3c291c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 616 | `0x3c2920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000078b, 8)` | Load value from memory address |
| 617 | `0x3c2920` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x3c2920` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3c2920` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x3c2920` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x3c2920` | **CAST** | `(unique, 0x1000078b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 622 | `0x3c2924` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 623 | `0x3c2924` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 624 | `0x3c2924` | **INT_ADD** | `(unique, 0x10000793, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8)` | Integer addition |
| 625 | `0x3c2924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 626 | `0x3c2924` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000793, 8)` | Type cast without changing bit representation |
| 627 | `0x3c2928` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 628 | `0x3c292c` | **INT_ADD** | `(unique, 0x1000079b, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 629 | `0x3c292c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 630 | `0x3c292c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000079b, 8)` | Type cast without changing bit representation |
| 631 | `0x3c2930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 632 | `0x3c2938` | **INT_ADD** | `(unique, 0x100007a3, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 633 | `0x3c2938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 634 | `0x3c2938` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 635 | `0x3c2938` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x3c2938` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x3c2938` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007a3, 8)` | Type cast without changing bit representation |
| 638 | `0x3c293c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 639 | `0x3c2940` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 640 | `0x3c2944` | **CBRANCH** | `` | `(ram, 0x3c2920, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 641 | `0x3c2948` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 642 | `0x3c2948` | **CBRANCH** | `` | `(ram, 0x3c2ad0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 643 | `0x3c294c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ab, 8)` | Load value from memory address |
| 644 | `0x3c294c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x3c294c` | **CAST** | `(unique, 0x100007ab, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 646 | `0x3c2950` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 647 | `0x3c2954` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Bitwise OR |
| 648 | `0x3c2954` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x3c2958` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 650 | `0x3c2958` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 651 | `0x3c2958` | **INT_ADD** | `(unique, 0x100007b3, 8)` | `(register, 0x4048, 8), (unique, 0xd800, 8)` | Integer addition |
| 652 | `0x3c2958` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 653 | `0x3c2958` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007b3, 8)` | Type cast without changing bit representation |
| 654 | `0x3c295c` | **INT_ADD** | `(unique, 0x100007bb, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Integer addition |
| 655 | `0x3c295c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 656 | `0x3c295c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 657 | `0x3c295c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007bb, 8)` | Type cast without changing bit representation |
| 658 | `0x3c2960` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 659 | `0x3c2960` | **CBRANCH** | `` | `(ram, 0x3c29a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 660 | `0x3c2964` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 661 | `0x3c2964` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 662 | `0x3c2964` | **INT_ADD** | `(unique, 0x100007c3, 8)` | `(register, 0x4048, 8), (unique, 0xd800, 8)` | Integer addition |
| 663 | `0x3c2964` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 664 | `0x3c2964` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007c3, 8)` | Type cast without changing bit representation |
| 665 | `0x3c2968` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 666 | `0x3c296c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Integer multiplication |
| 667 | `0x3c296c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (unique, 0x8800, 8)` | Integer addition |
| 668 | `0x3c296c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x3c2970` | **INT_ADD** | `(unique, 0x100007cb, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8)` | Integer addition |
| 670 | `0x3c2970` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 671 | `0x3c2970` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007cb, 8)` | Type cast without changing bit representation |
| 672 | `0x3c2974` | **INT_ADD** | `(unique, 0x100007d3, 8)` | `(register, 0x4078, 8), (const, 0x34, 8)` | Integer addition |
| 673 | `0x3c2974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 674 | `0x3c2974` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007d3, 8)` | Type cast without changing bit representation |
| 675 | `0x3c2978` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 676 | `0x3c2978` | **CBRANCH** | `` | `(ram, 0x3c2998, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 677 | `0x3c2980` | **INT_ADD** | `(unique, 0x100007db, 8)` | `(register, 0x4078, 8), (const, 0x20, 8)` | Integer addition |
| 678 | `0x3c2980` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 679 | `0x3c2980` | **CAST** | `(register, 0x4080, 8)` | `(unique, 0x100007db, 8)` | Type cast without changing bit representation |
| 680 | `0x3c2984` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 681 | `0x3c2988` | **CBRANCH** | `` | `(ram, 0x3c2998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 682 | `0x3c298c` | **INT_ADD** | `(unique, 0x100007e3, 8)` | `(register, 0x4078, 8), (const, 0x28, 8)` | Integer addition |
| 683 | `0x3c298c` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 684 | `0x3c298c` | **CAST** | `(register, 0x4078, 8)` | `(unique, 0x100007e3, 8)` | Type cast without changing bit representation |
| 685 | `0x3c2990` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 686 | `0x3c2994` | **CBRANCH** | `` | `(ram, 0x3c29b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 687 | `0x3c2998` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 688 | `0x3c299c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4068, 8)` | Unsigned integer less-than (<) |
| 689 | `0x3c29a0` | **CBRANCH** | `` | `(ram, 0x3c296c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 690 | `0x3c29a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer addition |
| 691 | `0x3c29a8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 692 | `0x3c29ac` | **CBRANCH** | `` | `(ram, 0x3c2954, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 693 | `0x3c29b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 694 | `0x3c29b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 695 | `0x3c29b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000058b, 8), (unique, 0x10000593, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x3c29b8` | **COPY** | `(unique, 0x1000058b, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 697 | `0x3c29b8` | **COPY** | `(unique, 0x10000593, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 698 | `0x3c29bc` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 699 | `0x3c29c0` | **INT_NOTEQUAL** | `(unique, 0x100004e5, 1)` | `(unique, 0x100004dd, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 700 | `0x3c29c8` | **INT_NOTEQUAL** | `(unique, 0x100004e6, 1)` | `(unique, 0x100004dd, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 701 | `0x3c29c8` | **CBRANCH** | `` | `(ram, 0x3c2a44, 1), (unique, 0x100004e6, 1)` | Conditional branch based on boolean condition |
| 702 | `0x3c29c8` | **MULTIEQUAL** | `(unique, 0x100004d5, 8)` | `(unique, 0x1000065f, 8), (unique, 0x10000667, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x3c29c8` | **MULTIEQUAL** | `(unique, 0x100004dd, 8)` | `(unique, 0x1000066f, 8), (unique, 0x10000677, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x3c29c8` | **COPY** | `(unique, 0x1000065f, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 705 | `0x3c29c8` | **COPY** | `(unique, 0x1000066f, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 706 | `0x3c29cc` | **INT_NOTEQUAL** | `(unique, 0x10000212, 1)` | `(register, 0x4058, 8), (unique, 0x100004dd, 8)` | Integer inequality comparison (!=) |
| 707 | `0x3c29d0` | **CBRANCH** | `` | `(ram, 0x3c2a44, 1), (unique, 0x10000212, 1)` | Conditional branch based on boolean condition |
| 708 | `0x3c29d8` | **INT_ADD** | `(unique, 0x100007eb, 8)` | `(unique, 0x100004dd, 8), (const, 0x30, 8)` | Integer addition |
| 709 | `0x3c29d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 710 | `0x3c29d8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 711 | `0x3c29d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007eb, 8)` | Type cast without changing bit representation |
| 712 | `0x3c29dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 713 | `0x3c29dc` | **CBRANCH** | `` | `(ram, 0x3c29a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 714 | `0x3c29e0` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 715 | `0x3c29e4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Integer multiplication |
| 716 | `0x3c29e4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004dd, 8), (unique, 0x8800, 8)` | Integer addition |
| 717 | `0x3c29e4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x3c29e8` | **INT_ADD** | `(unique, 0x100007f3, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8)` | Integer addition |
| 719 | `0x3c29e8` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 720 | `0x3c29e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007f3, 8)` | Type cast without changing bit representation |
| 721 | `0x3c29ec` | **INT_ADD** | `(unique, 0x100007fb, 8)` | `(register, 0x4080, 8), (const, 0x34, 8)` | Integer addition |
| 722 | `0x3c29ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 723 | `0x3c29ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007fb, 8)` | Type cast without changing bit representation |
| 724 | `0x3c29f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 725 | `0x3c29f0` | **CBRANCH** | `` | `(ram, 0x3c2a10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 726 | `0x3c29f8` | **INT_ADD** | `(unique, 0x10000803, 8)` | `(register, 0x4080, 8), (const, 0x20, 8)` | Integer addition |
| 727 | `0x3c29f8` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 728 | `0x3c29f8` | **CAST** | `(register, 0x4088, 8)` | `(unique, 0x10000803, 8)` | Type cast without changing bit representation |
| 729 | `0x3c29fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 8), (unique, 0x100004d5, 8)` | Integer inequality comparison (!=) |
| 730 | `0x3c2a00` | **CBRANCH** | `` | `(ram, 0x3c2a10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 731 | `0x3c2a04` | **INT_ADD** | `(unique, 0x1000080b, 8)` | `(register, 0x4080, 8), (const, 0x28, 8)` | Integer addition |
| 732 | `0x3c2a04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 733 | `0x3c2a04` | **CAST** | `(register, 0x4080, 8)` | `(unique, 0x1000080b, 8)` | Type cast without changing bit representation |
| 734 | `0x3c2a08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100004d5, 8)` | Integer inequality comparison (!=) |
| 735 | `0x3c2a0c` | **CBRANCH** | `` | `(ram, 0x3c2a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 736 | `0x3c2a10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 737 | `0x3c2a14` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 738 | `0x3c2a18` | **CBRANCH** | `` | `(ram, 0x3c29e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 739 | `0x3c2a20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 8), (unique, 0x100004dd, 8)` | Integer inequality comparison (!=) |
| 740 | `0x3c2a24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 741 | `0x3c2a24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000056b, 8), (unique, 0x10000573, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x3c2a24` | **COPY** | `(unique, 0x1000056b, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 743 | `0x3c2a24` | **COPY** | `(unique, 0x10000573, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 744 | `0x3c2a28` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 745 | `0x3c2a34` | **COPY** | `(unique, 0x10000667, 8)` | `(unique, 0x100004dd, 8)` | Direct copy/assignment of a value |
| 746 | `0x3c2a34` | **COPY** | `(unique, 0x10000677, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 747 | `0x3c2a44` | **CBRANCH** | `` | `(ram, 0x3c29a4, 1), (unique, 0x100004e5, 1)` | Conditional branch based on boolean condition |
| 748 | `0x3c2a48` | **COPY** | `(unique, 0x100001f1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 749 | `0x3c2a4c` | **BRANCH** | `` | `(ram, 0x3c2a5c, 1)` | Unconditional jump to target address |
| 750 | `0x3c2a50` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 751 | `0x3c2a54` | **CBRANCH** | `` | `(ram, 0x3c25b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 752 | `0x3c2a58` | **COPY** | `(unique, 0x100001f2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 753 | `0x3c2a5c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 754 | `0x3c2a5c` | **MULTIEQUAL** | `(unique, 0x100001ef, 1)` | `(unique, 0x100001f2, 1), (unique, 0x100001f1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x3c2a60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000943, 8)` | Load value from memory address |
| 756 | `0x3c2a60` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x3c2a60` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x3c2a60` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x3c2a60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x3c2a60` | **CAST** | `(unique, 0x10000943, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 761 | `0x3c2a64` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 762 | `0x3c2a64` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 763 | `0x3c2a64` | **INT_ADD** | `(unique, 0x1000094b, 8)` | `(register, 0x4040, 8), (unique, 0xd800, 8)` | Integer addition |
| 764 | `0x3c2a64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 765 | `0x3c2a64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000094b, 8)` | Type cast without changing bit representation |
| 766 | `0x3c2a68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 767 | `0x3c2a6c` | **INT_ADD** | `(unique, 0x10000953, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 768 | `0x3c2a6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 769 | `0x3c2a6c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000953, 8)` | Type cast without changing bit representation |
| 770 | `0x3c2a70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 771 | `0x3c2a78` | **INT_ADD** | `(unique, 0x1000095b, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 772 | `0x3c2a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4)` | Store value to memory address |
| 773 | `0x3c2a78` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 774 | `0x3c2a78` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x3c2a78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x3c2a78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000095b, 8)` | Type cast without changing bit representation |
| 777 | `0x3c2a7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 778 | `0x3c2a80` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 779 | `0x3c2a84` | **CBRANCH** | `` | `(ram, 0x3c2a60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 780 | `0x3c2a88` | **CBRANCH** | `` | `(ram, 0x3c2800, 1), (unique, 0x100001f0, 1)` | Conditional branch based on boolean condition |
| 781 | `0x3c2a88` | **BOOL_NEGATE** | `(unique, 0x100001f0, 1)` | `(unique, 0x100001ef, 1)` | Boolean NOT (logical negation) |
| 782 | `0x3c2a88` | **COPY** | `(unique, 0x10000643, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 783 | `0x3c2a90` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8)` | Load value from memory address |
| 784 | `0x3c2a90` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x3c2a90` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x3c2a90` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x3c2a94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (unique, 0x10000a43, 8)` | Integer inequality comparison (!=) |
| 788 | `0x3c2a94` | **PTRSUB** | `(unique, 0x10000a43, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 789 | `0x3c2a98` | **CBRANCH** | `` | `(ram, 0x3c2540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 790 | `0x3c2aa0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 791 | `0x3c2aa0` | **CBRANCH** | `` | `(ram, 0x3c2ad0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 792 | `0x3c2aa0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x3c2aa0` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(unique, 0x22f00, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x3c2aa0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x3c2aa4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 796 | `0x3c2aa8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100009cb, 8)` | Load value from memory address |
| 797 | `0x3c2aa8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x3c2aa8` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x3c2aa8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x3c2aa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x3c2aa8` | **CAST** | `(unique, 0x100009cb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 802 | `0x3c2aac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 803 | `0x3c2aac` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 804 | `0x3c2aac` | **INT_ADD** | `(unique, 0x100009d3, 8)` | `(register, 0x4048, 8), (unique, 0xd800, 8)` | Integer addition |
| 805 | `0x3c2aac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 806 | `0x3c2aac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100009d3, 8)` | Type cast without changing bit representation |
| 807 | `0x3c2ab0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 808 | `0x3c2ab4` | **INT_ADD** | `(unique, 0x100009db, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Integer addition |
| 809 | `0x3c2ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 810 | `0x3c2ab4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009db, 8)` | Type cast without changing bit representation |
| 811 | `0x3c2ab8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 812 | `0x3c2ac0` | **INT_ADD** | `(unique, 0x100009e3, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Integer addition |
| 813 | `0x3c2ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 814 | `0x3c2ac0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 815 | `0x3c2ac0` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x3c2ac0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x3c2ac0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009e3, 8)` | Type cast without changing bit representation |
| 818 | `0x3c2ac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 819 | `0x3c2ac8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 820 | `0x3c2acc` | **CBRANCH** | `` | `(ram, 0x3c2aa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 821 | `0x3c2ad0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 822 | `0x3c2ad0` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x3c2ad0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x3c2ad4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100009eb, 8)` | Load value from memory address |
| 825 | `0x3c2ad4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x3c2ad4` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x3c2ad4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x3c2ad4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x3c2ad4` | **CAST** | `(unique, 0x100009eb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 830 | `0x3c2ad8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 831 | `0x3c2ad8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 832 | `0x3c2ad8` | **INT_ADD** | `(unique, 0x100009f3, 8)` | `(register, 0x4048, 8), (unique, 0xd800, 8)` | Integer addition |
| 833 | `0x3c2ad8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 834 | `0x3c2ad8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100009f3, 8)` | Type cast without changing bit representation |
| 835 | `0x3c2adc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009fb, 8)` | Load value from memory address |
| 836 | `0x3c2adc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 837 | `0x3c2adc` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x3c2adc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 839 | `0x3c2adc` | **CAST** | `(unique, 0x100009fb, 8)` | `(unique, 0x10000405, 8)` | Type cast without changing bit representation |
| 840 | `0x3c2ae0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 841 | `0x3c2ae0` | **CBRANCH** | `` | `(ram, 0x3c2af8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 842 | `0x3c2ae4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 843 | `0x3c2ae8` | **CBRANCH** | `` | `(ram, 0x3c2b24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 844 | `0x3c2aec` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 845 | `0x3c2af0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 846 | `0x3c2af4` | **BRANCH** | `` | `(ram, 0x3c2b70, 1)` | Unconditional jump to target address |
| 847 | `0x3c2af8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 848 | `0x3c2afc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000415, 8)` | Load value from memory address |
| 849 | `0x3c2afc` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x3c2b00` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 851 | `0x3c2b00` | **CBRANCH** | `` | `(ram, 0x3c2b9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 852 | `0x3c2b04` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x3c2b08` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4060, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 854 | `0x3c2b08` | **CBRANCH** | `` | `(ram, 0x3c2bb8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 855 | `0x3c2b0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8)` | Load value from memory address |
| 856 | `0x3c2b0c` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x3c2b0c` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x3c2b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041d, 8), (register, 0x4050, 8)` | Store value to memory address |
| 859 | `0x3c2b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000a33, 8)` | Store value to memory address |
| 860 | `0x3c2b10` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x3c2b10` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x3c2b10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x3c2b10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x3c2b10` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x3c2b10` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x3c2b10` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 867 | `0x3c2b14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8)` | Load value from memory address |
| 868 | `0x3c2b14` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x3c2b14` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x3c2b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 871 | `0x3c2b18` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x3c2b18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x3c2b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x3c2b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8), (register, 0x4048, 8)` | Store value to memory address |
| 875 | `0x3c2b1c` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x3c2b1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x3c2b1c` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x3c2b1c` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x3c2b20` | **BRANCH** | `` | `(ram, 0x3c2bb8, 1)` | Unconditional jump to target address |
| 880 | `0x3c2b24` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 881 | `0x3c2b24` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 882 | `0x3c2b28` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 883 | `0x3c2b2c` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (register, 0x4068, 8)` | Integer subtraction |
| 884 | `0x3c2b30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 885 | `0x3c2b30` | **CBRANCH** | `` | `(ram, 0x3c2b70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 886 | `0x3c2b34` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 887 | `0x3c2b38` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 888 | `0x3c2b3c` | **COPY** | `(unique, 0x1000061b, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 889 | `0x3c2b40` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 890 | `0x3c2b40` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8)` | Load value from memory address |
| 891 | `0x3c2b40` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x3c2b40` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1000061b, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x3c2b40` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x3c2b40` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x3c2b40` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x3c2b40` | **PTRADD** | `(unique, 0x10000445, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 897 | `0x3c2b40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000445, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x3c2b44` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 899 | `0x3c2b48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 900 | `0x3c2b4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 901 | `0x3c2b4c` | **PTRADD** | `(unique, 0x1000045d, 8)` | `(unique, 0x48400, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 902 | `0x3c2b4c` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x1000045d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x3c2b4c` | **INT_ADD** | `(unique, 0x10000a0b, 8)` | `(unique, 0x10000a03, 8), (const, 0x4, 8)` | Integer addition |
| 904 | `0x3c2b4c` | **CAST** | `(unique, 0x10000a03, 8)` | `(unique, 0x10000465, 8)` | Type cast without changing bit representation |
| 905 | `0x3c2b4c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a0b, 8)` | Type cast without changing bit representation |
| 906 | `0x3c2b50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 907 | `0x3c2b50` | **PTRADD** | `(unique, 0x100004e7, 8)` | `(unique, 0x48700, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 908 | `0x3c2b50` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x100004e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x3c2b50` | **INT_ADD** | `(unique, 0x10000a1b, 8)` | `(unique, 0x10000a13, 8), (const, 0x4, 8)` | Integer addition |
| 910 | `0x3c2b50` | **CAST** | `(unique, 0x10000a13, 8)` | `(unique, 0x100004ef, 8)` | Type cast without changing bit representation |
| 911 | `0x3c2b50` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a1b, 8)` | Type cast without changing bit representation |
| 912 | `0x3c2b54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 913 | `0x3c2b58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 914 | `0x3c2b58` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 915 | `0x3c2b58` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4060, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x3c2b5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 917 | `0x3c2b60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 918 | `0x3c2b60` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 919 | `0x3c2b60` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4070, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x3c2b64` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 921 | `0x3c2b64` | **CBRANCH** | `` | `(ram, 0x3c2b40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 922 | `0x3c2b68` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | Integer addition |
| 923 | `0x3c2b6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 924 | `0x3c2b6c` | **CBRANCH** | `` | `(ram, 0x3c2b94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 925 | `0x3c2b70` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 926 | `0x3c2b70` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x3c2b70` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x3c2b78` | **PTRADD** | `(unique, 0x10000485, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 929 | `0x3c2b78` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x10000485, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x3c2b78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000048d, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 931 | `0x3c2b78` | **COPY** | `(unique, 0x1000060b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 932 | `0x3c2b7c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 933 | `0x3c2b7c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x3c2b7c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000060b, 8), (unique, 0x10000613, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x3c2b7c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x3c2b7c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 937 | `0x3c2b80` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 938 | `0x3c2b84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 939 | `0x3c2b84` | **PTRADD** | `(unique, 0x10000513, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 940 | `0x3c2b84` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000513, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x3c2b84` | **INT_ADD** | `(unique, 0x10000a2b, 8)` | `(unique, 0x10000a23, 8), (const, 0x4, 8)` | Integer addition |
| 942 | `0x3c2b84` | **CAST** | `(unique, 0x10000a23, 8)` | `(unique, 0x1000051b, 8)` | Type cast without changing bit representation |
| 943 | `0x3c2b84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a2b, 8)` | Type cast without changing bit representation |
| 944 | `0x3c2b88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 945 | `0x3c2b8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 946 | `0x3c2b8c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 947 | `0x3c2b8c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4060, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x3c2b90` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 949 | `0x3c2b90` | **CBRANCH** | `` | `(ram, 0x3c2b7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 950 | `0x3c2b90` | **COPY** | `(unique, 0x10000613, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 951 | `0x3c2b94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000049d, 8)` | Load value from memory address |
| 952 | `0x3c2b94` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x34700, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x3c2b94` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x3c2b98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 955 | `0x3c2b98` | **CBRANCH** | `` | `(ram, 0x3c2b04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 956 | `0x3c2b9c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (register, 0x4060, 4)` | Unsigned integer less-than (<) |
| 957 | `0x3c2b9c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x3c2b9c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x3c2ba0` | **CBRANCH** | `` | `(ram, 0x3c2bb8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 960 | `0x3c2ba4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 961 | `0x3c2ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x3c2ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ad, 8), (register, 0x4050, 8)` | Store value to memory address |
| 963 | `0x3c2ba8` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x3c2ba8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x3c2ba8` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x3c2bac` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8)` | Load value from memory address |
| 967 | `0x3c2bac` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 968 | `0x3c2bac` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x3c2bac` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x3c2bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 971 | `0x3c2bb0` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x3c2bb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x3c2bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x3c2bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c5, 8), (const, 0x0, 8)` | Store value to memory address |
| 975 | `0x3c2bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 976 | `0x3c2bb4` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x3c2bb4` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x3c2bb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x3c2bb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x3c2bb4` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x3c2bb4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x3c2bb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 983 | `0x3c2bb8` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x3c2bb8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x3c2bbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 986 | `0x3c2bc4` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 987 | `0x3c2bc4` | **CBRANCH** | `` | `(ram, 0x3c2ad4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 988 | `0x3c2bc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 989 | `0x3c2bc8` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x3c2bc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x3c2bcc` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8)` | Load value from memory address |
| 992 | `0x3c2bcc` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x3c2bcc` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x3c2bd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (unique, 0x10000a3b, 8)` | Integer equality comparison (==) |
| 995 | `0x3c2bd4` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 996 | `0x3c2bd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 997 | `0x3c2bdc` | **CBRANCH** | `` | `(ram, 0x3c253c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 998 | `0x3c2bec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 999 | `0x3c2bf0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x3c2bf0` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x3c2bf0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x3c2bf4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1003 | `0x3c2bf4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1004 | `0x3c2bf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1005 | `0x3c2bf8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x3c2bfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8)` | Load value from memory address |
| 1007 | `0x3c2bfc` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x3c2c00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1009 | `0x3c2c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1010 | `0x3c2c04` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x3c2c04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x3c2c04` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1013 | `0x3c2c08` | **CALLOTHER** | `(unique, 0x10000a4b, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1014 | `0x3c2c08` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000a4b, 4)` | Type cast without changing bit representation |
| 1015 | `0x3c2c0c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 1016 | `0x3c2c10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1017 | `0x3c2c10` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1018 | `0x3c2c14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 1019 | `0x3c2c18` | **CBRANCH** | `` | `(ram, 0x3c2c28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1020 | `0x3c2c1c` | **INT_ADD** | `(unique, 0x10000a57, 8)` | `(unique, 0x10000a4f, 8), (const, 0x4, 8)` | Integer addition |
| 1021 | `0x3c2c1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1022 | `0x3c2c1c` | **CAST** | `(unique, 0x10000a4f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1023 | `0x3c2c1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a57, 8)` | Type cast without changing bit representation |
| 1024 | `0x3c2c20` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 1025 | `0x3c2c24` | **CBRANCH** | `` | `(ram, 0x3c252c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x3c2c3c` | **INT_ADD** | `(unique, 0x10000a67, 8)` | `(unique, 0x10000a5f, 8), (const, 0x250, 8)` | Integer addition |
| 1027 | `0x3c2c3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1028 | `0x3c2c3c` | **CAST** | `(unique, 0x10000a5f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1029 | `0x3c2c3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a67, 8)` | Type cast without changing bit representation |
| 1030 | `0x3c2c40` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1031 | `0x3c2c40` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x3c2c40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x3c2c4c` | **INT_ADD** | `(unique, 0x10000a77, 8)` | `(unique, 0x10000a6f, 8), (const, 0x250, 8)` | Integer addition |
| 1034 | `0x3c2c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1035 | `0x3c2c4c` | **CAST** | `(unique, 0x10000a6f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1036 | `0x3c2c4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a77, 8)` | Type cast without changing bit representation |
| 1037 | `0x3c2c50` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1038 | `0x3c2c50` | **INDIRECT** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x3c2c50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x3c2c54` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1041 | `0x3c2c54` | **MULTIEQUAL** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4), (ram, 0x95bf68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x3c2c54` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x3c2c7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1044 | `0x3c2c7c` | **COPY** | `(ram, 0x95bf68, 4)` | `(ram, 0x95bf68, 4)` | Direct copy/assignment of a value |
| 1045 | `0x3c2c7c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_OR | Bitwise OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar28 | (register, 0x5120, 4) | ? | — | 808 | 5212 | 4404 |
| fVar28 | (register, 0x5120, 4) | ? | — | 5064 | 5212 | 148 |
| fVar28 | (register, 0x5120, 4) | ? | — | 809 | 5403 | 4594 |
| uVar21 | (unique, 0x22f00, 4) | ? | — | 375 | 5320 | 4945 |
| uVar21 | (unique, 0x22f00, 4) | ? | — | 495 | 5325 | 4830 |
| uVar21 | (unique, 0x22f00, 4) | ? | — | 1345 | 5230 | 3885 |
| uVar21 | (unique, 0x22f00, 4) | ? | — | 1217 | 5291 | 4074 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 1409 | 5241 | 3832 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 1506 | 5243 | 3737 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 556 | 6144 | 5588 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 630 | 947 | 317 |
| uVar21 | (unique, 0x10000213, 4) | ? | — | 5241 | 5930 | 689 |
| uVar21 | (unique, 0x10000643, 4) | ? | — | 5244 | 6144 | 900 |
| uVar21 | (unique, 0x10000647, 4) | ? | — | 5244 | 6145 | 901 |
| uVar21 | (unique, 0x1000064b, 4) | ? | — | 5244 | 6146 | 902 |
| uVar21 | (register, 0x4040, 4) | ? | — | 1036 | 5244 | 4208 |
| uVar21 | (register, 0x4040, 4) | ? | — | 572 | 5245 | 4673 |
| uVar21 | (register, 0x4040, 4) | ? | — | 5242 | 5243 | 1 |
| uVar21 | (register, 0x4040, 4) | ? | — | 5241 | 5242 | 1 |
| uVar21 | (register, 0x4040, 4) | ? | — | 1535 | 6145 | 4610 |
| uVar21 | (register, 0x4048, 4) | ? | — | 367 | 5320 | 4953 |
| uVar21 | (register, 0x4048, 4) | ? | — | 5319 | 5320 | 1 |
| uVar21 | (register, 0x4048, 4) | ? | — | 1063 | 5291 | 4228 |
| uVar21 | (register, 0x4048, 4) | ? | — | 5290 | 5291 | 1 |
| uVar21 | (register, 0x4050, 4) | ? | — | 415 | 5325 | 4910 |
| uVar21 | (register, 0x4050, 4) | ? | — | 5324 | 5325 | 1 |
| uVar21 | (register, 0x40b8, 4) | ? | — | 1253 | 5230 | 3977 |
| uVar21 | (register, 0x40b8, 4) | ? | — | 5229 | 5230 | 1 |
| plVar20 | (unique, 0x3b500, 8) | ? | — | 256 | 3156 | 2900 |
| plVar20 | (unique, 0x3b500, 8) | ? | — | 1135 | 3149 | 2014 |
| plVar20 | (unique, 0x1000059b, 8) | ? | — | 3149 | 6123 | 2974 |
| plVar20 | (unique, 0x100005a3, 8) | ? | — | 3149 | 6124 | 2975 |
| plVar20 | (unique, 0x100005ab, 8) | ? | — | 3156 | 6125 | 2969 |
| plVar20 | (unique, 0x100005b3, 8) | ? | — | 3156 | 6126 | 2970 |
| plVar20 | (register, 0x40b0, 8) | ? | — | 318 | 6140 | 5822 |
| uVar23 | (unique, 0x23d00, 4) | ? | — | 1338 | 5234 | 3896 |
| uVar23 | (unique, 0x48f00, 4) | ? | — | 1160 | 5295 | 4135 |
| uVar23 | (unique, 0x48f00, 4) | ? | — | 1233 | 5295 | 4062 |
| uVar23 | (register, 0x4070, 4) | ? | — | 1196 | 5295 | 4099 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 1338 | 5234 | 3896 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 5232 | 5233 | 1 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 1558 | 5234 | 3676 |
| uVar22 | (unique, 0x23d00, 4) | ? | — | 1514 | 5270 | 3756 |
| uVar22 | (register, 0x40c8, 4) | ? | — | 1514 | 5270 | 3756 |
| uVar22 | (register, 0x40c8, 4) | ? | — | 5268 | 5269 | 1 |
| uVar22 | (register, 0x40c8, 4) | ? | — | 1558 | 5270 | 3712 |
| fVar25 | (register, 0x5000, 4) | ? | — | 155 | 5403 | 5248 |
| pRVar24 | (register, 0x4048, 8) | ? | — | 628 | 6091 | 5463 |
| pRVar24 | (register, 0x40e0, 8) | ? | — | 202 | 6065 | 5863 |
| pRVar24 | (register, 0x40e0, 8) | ? | — | 1929 | 4763 | 2834 |
| pRVar24 | (register, 0x40e0, 8) | ? | — | 184 | 4763 | 4579 |
| pRVar24 | (register, 0x40e0, 8) | ? | — | 753 | 4763 | 4010 |
| fVar27 | (register, 0x5000, 4) | ? | — | 803 | 6277 | 5474 |
| RVar26 | (register, 0x5000, 4) | ? | — | 788 | 802 | 14 |
| lVar13 | (unique, 0x100005eb, 8) | ? | — | 4130 | 6133 | 2003 |
| lVar13 | (unique, 0x100005f3, 8) | ? | — | 4130 | 6134 | 2004 |
| lVar13 | (unique, 0x100005fb, 8) | ? | — | 4132 | 6135 | 2003 |
| lVar13 | (unique, 0x10000603, 8) | ? | — | 4132 | 6136 | 2004 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1715 | 4132 | 2417 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1610 | 4130 | 2520 |
| lVar13 | (register, 0x4058, 8) | ? | — | 256 | 264 | 8 |
| lVar13 | (register, 0x4058, 8) | ? | — | 431 | 1805 | 1374 |
| lVar13 | (register, 0x4068, 8) | ? | — | 1297 | 1673 | 376 |
| lVar13 | (register, 0x4068, 8) | ? | — | 1470 | 1568 | 98 |
| lVar13 | (register, 0x4068, 8) | ? | — | 1135 | 1153 | 18 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 4545 | 6072 | 1527 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 4545 | 6076 | 1531 |
| pRVar12 | (register, 0x4050, 8) | ? | — | 710 | 4236 | 3526 |
| pRVar12 | (register, 0x4050, 8) | ? | — | 692 | 4236 | 3544 |
| pRVar12 | (register, 0x4050, 8) | ? | — | 1030 | 4236 | 3206 |
| pRVar12 | (register, 0x4078, 8) | ? | — | 4545 | 6076 | 1531 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 477 | 4504 | 4027 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 1862 | 4533 | 2671 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 1307 | 4224 | 2917 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 1737 | 4212 | 2475 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 1480 | 4216 | 2736 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 1632 | 4209 | 2577 |
| uVar15 | (register, 0x4050, 8) | ? | — | 1280 | 4224 | 2944 |
| uVar15 | (register, 0x4050, 8) | ? | — | 1279 | 4224 | 2945 |
| uVar15 | (register, 0x4050, 8) | ? | — | 1693 | 4212 | 2519 |
| uVar15 | (register, 0x4050, 8) | ? | — | 1692 | 4212 | 2520 |
| uVar15 | (register, 0x4050, 8) | ? | — | 1453 | 4216 | 2763 |
| uVar15 | (register, 0x4050, 8) | ? | — | 1452 | 4216 | 2764 |
| uVar15 | (register, 0x4050, 8) | ? | — | 1588 | 4209 | 2621 |
| uVar15 | (register, 0x4050, 8) | ? | — | 1587 | 4209 | 2622 |
| uVar15 | (register, 0x4070, 8) | ? | — | 433 | 4504 | 4071 |
| uVar15 | (register, 0x4070, 8) | ? | — | 432 | 4504 | 4072 |
| uVar15 | (register, 0x4078, 8) | ? | — | 1818 | 4533 | 2715 |
| uVar15 | (register, 0x4078, 8) | ? | — | 1817 | 4533 | 2716 |
| ppRVar14 | (unique, 0x1000043d, 8) | ? | — | 967 | 6073 | 5106 |
| ppRVar14 | (unique, 0x1000060b, 8) | ? | — | 4289 | 6137 | 1848 |
| ppRVar14 | (unique, 0x10000613, 8) | ? | — | 4289 | 6138 | 1849 |
| ppRVar14 | (register, 0x4058, 8) | ? | — | 668 | 6040 | 5372 |
| lVar17 | (register, 0x4080, 8) | ? | — | 1827 | 1846 | 19 |
| lVar17 | (register, 0x4088, 8) | ? | — | 450 | 1776 | 1326 |
| lVar16 | (unique, 0x100004dd, 8) | ? | — | 1792 | 6152 | 4360 |
| lVar16 | (unique, 0x1000066f, 8) | ? | — | 6093 | 6153 | 60 |
| lVar16 | (unique, 0x10000677, 8) | ? | — | 6093 | 6154 | 61 |
| lVar16 | (register, 0x4068, 8) | ? | — | 1710 | 1757 | 47 |
| lVar16 | (register, 0x4068, 8) | ? | — | 1605 | 1652 | 47 |
| lVar16 | (register, 0x4078, 8) | ? | — | 442 | 461 | 19 |
| plVar19 | (unique, 0x23700, 8) | ? | — | 4690 | 6017 | 1327 |
| plVar19 | (unique, 0x23700, 8) | ? | — | 4696 | 6007 | 1311 |
| plVar19 | (unique, 0x3b500, 8) | ? | — | 1786 | 3146 | 1360 |
| plVar19 | (unique, 0x3b500, 8) | ? | — | 1892 | 3133 | 1241 |
| plVar19 | (unique, 0x3b500, 8) | ? | — | 1683 | 3137 | 1454 |
| plVar19 | (unique, 0x3b500, 8) | ? | — | 1767 | 3128 | 1361 |
| plVar19 | (unique, 0x3b500, 8) | ? | — | 1578 | 3131 | 1553 |
| plVar19 | (unique, 0x3b500, 8) | ? | — | 1662 | 3125 | 1463 |
| plVar19 | (unique, 0x1000053b, 8) | ? | — | 3125 | 6111 | 2986 |
| plVar19 | (unique, 0x10000543, 8) | ? | — | 3125 | 6112 | 2987 |
| plVar19 | (unique, 0x1000054b, 8) | ? | — | 3128 | 6113 | 2985 |
| plVar19 | (unique, 0x10000553, 8) | ? | — | 3128 | 6114 | 2986 |
| plVar19 | (unique, 0x1000055b, 8) | ? | — | 3131 | 6115 | 2984 |
| plVar19 | (unique, 0x10000563, 8) | ? | — | 3131 | 6116 | 2985 |
| plVar19 | (unique, 0x1000056b, 8) | ? | — | 3133 | 6117 | 2984 |
| plVar19 | (unique, 0x10000573, 8) | ? | — | 3133 | 6118 | 2985 |
| plVar19 | (unique, 0x1000057b, 8) | ? | — | 3137 | 6119 | 2982 |
| plVar19 | (unique, 0x10000583, 8) | ? | — | 3137 | 6120 | 2983 |
| plVar19 | (unique, 0x1000058b, 8) | ? | — | 3146 | 6121 | 2975 |
| plVar19 | (unique, 0x10000593, 8) | ? | — | 3146 | 6122 | 2976 |
| plVar19 | (unique, 0x10000623, 8) | ? | — | 4691 | 6140 | 1449 |
| plVar19 | (unique, 0x1000063b, 8) | ? | — | 4697 | 6143 | 1446 |
| plVar19 | (register, 0x40b0, 8) | ? | — | 310 | 6021 | 5711 |
| plVar19 | (register, 0x40b0, 8) | ? | — | 4690 | 4692 | 2 |
| plVar19 | (register, 0x40b0, 8) | ? | — | 1201 | 6017 | 4816 |
| plVar19 | (register, 0x40b0, 8) | ? | — | 4691 | 4697 | 6 |
| plVar19 | (register, 0x40b0, 8) | ? | — | 262 | 6007 | 5745 |
| lVar18 | (register, 0x4090, 8) | ? | — | 1835 | 1882 | 47 |
| puVar5 | (register, 0x4000, 8) | ? | — | 316 | 6159 | 5843 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 1368 | 6147 | 4779 |
| iVar4 | (unique, 0x34700, 4) | ? | — | 1021 | 5384 | 4363 |
| iVar4 | (unique, 0x34700, 4) | ? | — | 1014 | 2954 | 1940 |
| iVar4 | (unique, 0x10000657, 4) | ? | — | 5869 | 6149 | 280 |
| iVar4 | (unique, 0x1000065b, 4) | ? | — | 5869 | 6150 | 281 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1331 | 1338 | 7 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1504 | 1514 | 10 |
| iVar4 | (register, 0x4008, 4) | ? | — | 1441 | 6149 | 4708 |
| iVar4 | (register, 0x4008, 4) | ? | — | 1542 | 5869 | 4327 |
| iVar4 | (register, 0x4070, 4) | ? | — | 1014 | 5384 | 4370 |
| iVar4 | (register, 0x4070, 4) | ? | — | 5383 | 5384 | 1 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 769 | 5994 | 5225 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 52 | 63 | 11 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 100 | 101 | 1 |
| uVar7 | (register, 0x4040, 4) | ? | — | 778 | 5219 | 4441 |
| uVar7 | (register, 0x4040, 4) | ? | — | 5219 | 5220 | 1 |
| uVar7 | (register, 0x4040, 4) | ? | — | 769 | 5994 | 5225 |
| uVar7 | (register, 0x4040, 4) | ? | — | 5216 | 5994 | 778 |
| plVar6 | (register, 0x4000, 8) | ? | — | 310 | 6169 | 5859 |
| lVar9 | (register, 0x4000, 8) | ? | — | 1331 | 3893 | 2562 |
| lVar9 | (register, 0x4000, 8) | ? | — | 1504 | 3891 | 2387 |
| lVar9 | (register, 0x4040, 8) | ? | — | 278 | 4066 | 3788 |
| lVar9 | (register, 0x4040, 8) | ? | — | 221 | 4066 | 3845 |
| lVar9 | (register, 0x4040, 8) | ? | — | 277 | 4065 | 3788 |
| lVar9 | (register, 0x4040, 8) | ? | — | 206 | 4066 | 3860 |
| lVar9 | (register, 0x4040, 8) | ? | — | 371 | 393 | 22 |
| lVar9 | (register, 0x4040, 8) | ? | — | 1687 | 6136 | 4449 |
| lVar9 | (register, 0x4040, 8) | ? | — | 1384 | 1406 | 22 |
| lVar9 | (register, 0x4040, 8) | ? | — | 1582 | 6134 | 4552 |
| lVar9 | (register, 0x4040, 8) | ? | — | 531 | 553 | 22 |
| lVar9 | (register, 0x4040, 8) | ? | — | 1052 | 1211 | 159 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1256 | 4142 | 2886 |
| lVar9 | (register, 0x4048, 8) | ? | — | 412 | 4142 | 3730 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1668 | 4142 | 2474 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1257 | 6135 | 4878 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1433 | 6133 | 4700 |
| lVar9 | (register, 0x4048, 8) | ? | — | 582 | 604 | 22 |
| lVar9 | (register, 0x4058, 8) | ? | — | 650 | 6099 | 5449 |
| lVar9 | (register, 0x4058, 8) | ? | — | 646 | 4293 | 3647 |
| lVar9 | (register, 0x4058, 8) | ? | — | 951 | 6139 | 5188 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 1388 | 5261 | 3873 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 1521 | 5266 | 3745 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 535 | 5354 | 4819 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 1165 | 5307 | 4142 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 1021 | 5373 | 4352 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1021 | 5379 | 4358 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 998 | 2958 | 1960 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2959 | 5373 | 2414 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 687 | 2959 | 2272 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 1333 | 5240 | 3907 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 396 | 5250 | 4854 |
| uVar8 | (register, 0x4040, 4) | ? | — | 1359 | 5250 | 3891 |
| uVar8 | (register, 0x4040, 4) | ? | — | 5240 | 5250 | 10 |
| uVar8 | (register, 0x4048, 4) | ? | — | 1380 | 5261 | 3881 |
| uVar8 | (register, 0x4048, 4) | ? | — | 5260 | 5261 | 1 |
| uVar8 | (register, 0x4050, 4) | ? | — | 527 | 5354 | 4827 |
| uVar8 | (register, 0x4050, 4) | ? | — | 5353 | 5354 | 1 |
| uVar8 | (register, 0x4060, 4) | ? | — | 1144 | 5307 | 4163 |
| uVar8 | (register, 0x4060, 4) | ? | — | 5306 | 5307 | 1 |
| uVar8 | (register, 0x4060, 4) | ? | — | 998 | 5379 | 4381 |
| uVar8 | (register, 0x4060, 4) | ? | — | 930 | 5375 | 4445 |
| uVar8 | (register, 0x4060, 4) | ? | — | 696 | 5374 | 4678 |
| uVar8 | (register, 0x4060, 4) | ? | — | 5373 | 5375 | 2 |
| uVar8 | (register, 0x4060, 4) | ? | — | 687 | 5371 | 4684 |
| uVar8 | (register, 0x4060, 4) | ? | — | 5370 | 5371 | 1 |
| uVar8 | (register, 0x4060, 4) | ? | — | 5369 | 5370 | 1 |
| uVar8 | (register, 0x4060, 4) | ? | — | 5370 | 5379 | 9 |
| uVar8 | (register, 0x4060, 4) | ? | — | 5374 | 5376 | 2 |
| uVar8 | (register, 0x40b8, 4) | ? | — | 1429 | 5266 | 3837 |
| uVar8 | (register, 0x40b8, 4) | ? | — | 5265 | 5266 | 1 |
| lVar11 | (unique, 0x100004d5, 8) | ? | — | 1840 | 6092 | 4252 |
| lVar11 | (unique, 0x100005bb, 8) | ? | — | 4041 | 6127 | 2086 |
| lVar11 | (unique, 0x100005c3, 8) | ? | — | 4041 | 6128 | 2087 |
| lVar11 | (unique, 0x100005cb, 8) | ? | — | 4041 | 6129 | 2088 |
| lVar11 | (unique, 0x100005d3, 8) | ? | — | 4043 | 6130 | 2087 |
| lVar11 | (unique, 0x100005db, 8) | ? | — | 4043 | 6131 | 2088 |
| lVar11 | (unique, 0x100005e3, 8) | ? | — | 4043 | 6132 | 2089 |
| lVar11 | (unique, 0x1000061b, 8) | ? | — | 4584 | 6139 | 1555 |
| lVar11 | (unique, 0x1000065f, 8) | ? | — | 6092 | 6151 | 59 |
| lVar11 | (unique, 0x10000667, 8) | ? | — | 6092 | 6152 | 60 |
| lVar11 | (register, 0x4050, 8) | ? | — | 226 | 262 | 36 |
| lVar11 | (register, 0x4050, 8) | ? | — | 669 | 4233 | 3564 |
| lVar11 | (register, 0x4050, 8) | ? | — | 650 | 4233 | 3583 |
| lVar11 | (register, 0x4050, 8) | ? | — | 669 | 4233 | 3564 |
| lVar11 | (register, 0x4058, 8) | ? | — | 1289 | 1300 | 11 |
| lVar11 | (register, 0x4058, 8) | ? | — | 1702 | 1721 | 19 |
| lVar11 | (register, 0x4058, 8) | ? | — | 1462 | 1473 | 11 |
| lVar11 | (register, 0x4058, 8) | ? | — | 1597 | 1616 | 19 |
| lVar11 | (register, 0x4058, 8) | ? | — | 1074 | 1201 | 127 |
| lVar11 | (register, 0x4060, 8) | ? | — | 421 | 6151 | 5730 |
| lVar11 | (register, 0x4080, 8) | ? | — | 970 | 4584 | 3614 |
| lVar11 | (register, 0x4080, 8) | ? | — | 970 | 4584 | 3614 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 284 | 5224 | 4940 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 586 | 5360 | 4774 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 733 | 5366 | 4633 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 343 | 6146 | 5803 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 785 | 796 | 11 |
| uVar10 | (unique, 0x49100, 4) | ? | — | 313 | 321 | 8 |
| uVar10 | (register, 0x4040, 4) | ? | — | 578 | 5360 | 4782 |
| uVar10 | (register, 0x4040, 4) | ? | — | 5359 | 5360 | 1 |
| uVar10 | (register, 0x4040, 4) | ? | — | 624 | 5366 | 4742 |
| uVar10 | (register, 0x4040, 4) | ? | — | 5365 | 5366 | 1 |
| uVar10 | (register, 0x4048, 4) | ? | — | 215 | 5224 | 5009 |
| uVar10 | (register, 0x4048, 4) | ? | — | 5223 | 5224 | 1 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 6000 | 6276 | 276 |
| mesh | (register, 0x4000, 8) | ? | — | 858 | 6046 | 5188 |
| pRVar3 | (unique, 0x10000445, 8) | ? | — | 6074 | 6075 | 1 |
| bVar2 | (unique, 0x100001ef, 1) | ? | — | 5908 | 5909 | 1 |
| bVar2 | (unique, 0x100001f1, 1) | ? | — | 5908 | 5910 | 2 |
| bVar2 | (unique, 0x100001f2, 1) | ? | — | 5908 | 5911 | 3 |
| data | (register, 0x4008, 8) | ? | — | 6155 | 6278 | 123 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mesh | RpTriStripMesh * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| puVar5 | uint * | (register, 0x4000, 8) |
| plVar6 | long * | (register, 0x4000, 8) |
| lVar9 | long | (register, 0x4000, 8) |
| lVar9 | long | (register, 0x4000, 8) |
| mesh | RpTriStripMesh * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar28 | (register, 0x5120, 4) | 0x3c252c | FLOAT_MULT@0x3c2c10 |
| uVar21 | (register, 0x4040, 4) | 0x3c2800 | INT_LESS@0x3c2804, INT_ZEXT@0x3c2810 |
| uVar21 | (register, 0x4040, 4) | 0x3c2aa0 | INT_NOTEQUAL@0x3c2aa0 |
| uVar21 | (register, 0x4040, 4) | 0x3c2768 | MULTIEQUAL@0x3c27d0 |
| uVar21 | (register, 0x4040, 4) | 0x3c26e8 | MULTIEQUAL@0x3c2768 |
| uVar21 | (register, 0x4040, 4) | 0x3c27d0 | MULTIEQUAL@0x3c2768, INT_LESSEQUAL@0x3c27d8, COPY@0x3c27f4, MULTIEQUAL@0x3c2aa0 |
| uVar21 | (register, 0x4048, 4) | 0x3c2920 | INT_ZEXT@0x3c2924, INT_ADD@0x3c2928 |
| uVar21 | (register, 0x4048, 4) | 0x3c2838 | INT_ZEXT@0x3c2838, INT_ADD@0x3c28c4 |
| uVar21 | (register, 0x4050, 4) | 0x3c2954 | INT_OR@0x3c2954, INT_ZEXT@0x3c2964, INT_ADD@0x3c29a4 |
| uVar21 | (register, 0x40b8, 4) | 0x3c25c4 | INT_ZEXT@0x3c25c4, INT_ADD@0x3c2628 |
| plVar20 | (unique, 0x3b500, 8) | 0x3c2580 | LOAD@0x3c2584 |
| plVar20 | (unique, 0x3b500, 8) | 0x3c2874 | LOAD@0x3c2878 |
| uVar23 | (register, 0x4070, 4) | 0x3c28b0 | INT_ADD@0x3c28b0 |
| uVar23 | (register, 0x40d8, 4) | 0x3c25c4 | INT_ADD@0x3c2624, MULTIEQUAL@0x3c2628 |
| uVar23 | (register, 0x40d8, 4) | 0x3c2628 | MULTIEQUAL@0x3c25c4, INT_LESSEQUAL@0x3c27ec |
| uVar22 | (register, 0x40c8, 4) | 0x3c2768 | INT_ADD@0x3c27cc, MULTIEQUAL@0x3c27d0 |
| uVar22 | (register, 0x40c8, 4) | 0x3c27d0 | MULTIEQUAL@0x3c2768, INT_LESSEQUAL@0x3c27ec |
| pRVar24 | (register, 0x40e0, 8) | 0x3c2540 | STORE@0x3c2544, PTRSUB@0x3c2a90 |
| lVar13 | (register, 0x4048, 8) | 0x3c2648 | INT_NOTEQUAL@0x3c2670, INT_NOTEQUAL@0x3c267c |
| lVar13 | (register, 0x4048, 8) | 0x3c2704 | INT_NOTEQUAL@0x3c272c, INT_NOTEQUAL@0x3c2738 |
| pRVar12 | (register, 0x4050, 8) | 0x3c2b9c | STORE@0x3c2ba8 |
| pRVar12 | (register, 0x4078, 8) | 0x3c2b40 | PTRADD@0x3c2b40, PTRSUB@0x3c2b40, PTRADD@0x3c2b48 |
| uVar15 | (register, 0x4050, 8) | 0x3c25e4 | INT_MULT@0x3c25e4, INT_ADD@0x3c2608 |
| uVar15 | (register, 0x4050, 8) | 0x3c2658 | INT_MULT@0x3c2658, INT_ADD@0x3c2684 |
| uVar15 | (register, 0x4050, 8) | 0x3c2788 | INT_MULT@0x3c2788, INT_ADD@0x3c27ac |
| uVar15 | (register, 0x4050, 8) | 0x3c2714 | INT_MULT@0x3c2714, INT_ADD@0x3c2740 |
| uVar15 | (register, 0x4070, 8) | 0x3c296c | INT_MULT@0x3c296c, INT_ADD@0x3c2998 |
| uVar15 | (register, 0x4078, 8) | 0x3c29e4 | INT_MULT@0x3c29e4, INT_ADD@0x3c2a10 |
| ppRVar14 | (register, 0x4058, 8) | 0x3c2b7c | PTRADD@0x3c2b7c, LOAD@0x3c2b7c |
| lVar16 | (unique, 0x100004dd, 8) | 0x3c29c8 | INT_NOTEQUAL@0x3c29c8, INT_NOTEQUAL@0x3c29c0, INT_NOTEQUAL@0x3c29cc, INT_ADD@0x3c29d8, ... |
| plVar19 | (unique, 0x3b500, 8) | 0x3c29b8 | LOAD@0x3c29bc |
| plVar19 | (unique, 0x3b500, 8) | 0x3c2a24 | LOAD@0x3c2a28 |
| plVar19 | (unique, 0x3b500, 8) | 0x3c263c | LOAD@0x3c2640 |
| plVar19 | (unique, 0x3b500, 8) | 0x3c2698 | LOAD@0x3c269c |
| plVar19 | (unique, 0x3b500, 8) | 0x3c26f8 | LOAD@0x3c26fc |
| plVar19 | (unique, 0x3b500, 8) | 0x3c2754 | LOAD@0x3c2758 |
| plVar19 | (register, 0x40b0, 8) | 0x3c28d0 | INT_LESS@0x3c28d4, PTRADD@0x3c28d8, PTRADD@0x3c28e0, PTRADD@0x3c28f0 |
| plVar19 | (register, 0x40b0, 8) | 0x3c28c0 | MULTIEQUAL@0x3c28d0, MULTIEQUAL@0x3c2838 |
| plVar19 | (register, 0x40b0, 8) | 0x3c2838 | PTRADD@0x3c287c, STORE@0x3c28b4, PTRADD@0x3c28b8, PTRADD@0x3c28bc, MULTIEQUAL@0x3c28c0,... |
| plVar19 | (register, 0x40b0, 8) | 0x3c25a0 | MULTIEQUAL@0x3c2560, MULTIEQUAL@0x3c28d0 |
| plVar19 | (register, 0x40b0, 8) | 0x3c2560 | STORE@0x3c258c, PTRADD@0x3c258c, PTRADD@0x3c2590, PTRADD@0x3c2598, MULTIEQUAL@0x3c25a0,... |
| iVar4 | (unique, 0x34700, 4) | 0x3c2b60 | MULTIEQUAL@0x3c2b40, INT_ADD@0x3c2b68 |
| iVar4 | (register, 0x4008, 4) | 0x3c2768 | INT_NOTEQUAL@0x3c2774, COPY@0x3c2778, CALLIND@0x3c27c0 |
| iVar4 | (register, 0x4008, 4) | 0x3c27d0 | MULTIEQUAL@0x3c2768, INT_ADD@0x3c27e0 |
| iVar4 | (register, 0x4070, 4) | 0x3c2b40 | INT_ADD@0x3c2b60, MULTIEQUAL@0x3c2b60 |
| uVar7 | (register, 0x4040, 4) | 0x3c2bf0 | INT_ZEXT@0x3c2bf4 |
| uVar7 | (register, 0x4040, 4) | 0x3c2540 | MULTIEQUAL@0x3c2540, INT_ADD@0x3c2bd8, MULTIEQUAL@0x3c2bf0 |
| lVar9 | (register, 0x4000, 8) | 0x3c2618 | CALLIND@0x3c261c |
| lVar9 | (register, 0x4000, 8) | 0x3c27bc | CALLIND@0x3c27c0 |
| lVar9 | (register, 0x4040, 8) | 0x3c25a0 | MULTIEQUAL@0x3c2560, INT_ADD@0x3c25a0 |
| lVar9 | (register, 0x4040, 8) | 0x3c2560 | INT_ADD@0x3c2560, INT_NOTEQUAL@0x3c257c, MULTIEQUAL@0x3c25a0, MULTIEQUAL@0x3c25a0 |
| lVar9 | (register, 0x4048, 8) | 0x3c25c4 | INT_ADD@0x3c25c4 |
| lVar9 | (register, 0x4058, 8) | 0x3c2b70 | INT_SUB@0x3c2b70, PTRADD@0x3c2b78 |
| uVar8 | (unique, 0x34700, 4) | 0x3c2b58 | MULTIEQUAL@0x3c2b40, INT_ADD@0x3c2b68 |
| uVar8 | (unique, 0x34700, 4) | 0x3c2b8c | MULTIEQUAL@0x3c2b7c, MULTIEQUAL@0x3c2b94 |
| uVar8 | (register, 0x4040, 4) | 0x3c2628 | MULTIEQUAL@0x3c25c4, INT_LESS@0x3c2630, INT_NOTEQUAL@0x3c26b8 |
| uVar8 | (register, 0x4040, 4) | 0x3c25c4 | MULTIEQUAL@0x3c2628 |
| uVar8 | (register, 0x4048, 4) | 0x3c26c0 | INT_ZEXT@0x3c26c4, INT_ADD@0x3c26c8 |
| uVar8 | (register, 0x4050, 4) | 0x3c2a60 | INT_ZEXT@0x3c2a64, INT_ADD@0x3c2a68 |
| uVar8 | (register, 0x4060, 4) | 0x3c288c | INT_ZEXT@0x3c288c, INT_LESSEQUAL@0x3c2830, INT_ADD@0x3c289c |
| uVar8 | (register, 0x4060, 4) | 0x3c2b40 | INT_ADD@0x3c2b58, MULTIEQUAL@0x3c2b58 |
| uVar8 | (register, 0x4060, 4) | 0x3c2b04 | INT_LESS@0x3c2b08 |
| uVar8 | (register, 0x4060, 4) | 0x3c2b9c | INT_LESS@0x3c2b9c |
| uVar8 | (register, 0x4060, 4) | 0x3c2b94 | MULTIEQUAL@0x3c2b04, MULTIEQUAL@0x3c2b9c |
| uVar8 | (register, 0x4060, 4) | 0x3c2b7c | INT_ADD@0x3c2b8c, MULTIEQUAL@0x3c2b8c |
| uVar8 | (register, 0x4060, 4) | 0x3c2b70 | MULTIEQUAL@0x3c2b7c |
| uVar8 | (register, 0x40b8, 4) | 0x3c2768 | INT_ZEXT@0x3c276c, INT_ADD@0x3c27d0 |
| lVar11 | (unique, 0x100004d5, 8) | 0x3c29c8 | INT_NOTEQUAL@0x3c29fc, INT_NOTEQUAL@0x3c2a08 |
| lVar11 | (unique, 0x100005cb, 8) | 0x3c2704 | COPY@0x3c2704 |
| lVar11 | (unique, 0x100005e3, 8) | 0x3c2648 | COPY@0x3c2648 |
| lVar11 | (register, 0x4050, 8) | 0x3c2b7c | INT_ADD@0x3c2b80 |
| lVar11 | (register, 0x4080, 8) | 0x3c2b40 | INT_ADD@0x3c2b44 |
| uVar10 | (register, 0x4040, 4) | 0x3c2aa8 | INT_ZEXT@0x3c2aac, INT_ADD@0x3c2ab0 |
| uVar10 | (register, 0x4040, 4) | 0x3c2ad4 | INT_ZEXT@0x3c2ad8, INT_ADD@0x3c2bbc |
| uVar10 | (register, 0x4048, 4) | 0x3c2560 | INT_ZEXT@0x3c2560, INT_ADD@0x3c25a4 |
| bVar2 | (unique, 0x100001ef, 1) | 0x3c2a5c | BOOL_NEGATE@0x3c2a88 |

### SSA Def-Use Graph

Nodes: 241 | Edges: 755

## Decompiler AST

Nodes: 2238 | Edges: 2237

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c2460 | — |
| block_1 | BlockNode | B1 | 0x3c2498 | — |
| block_2 | BlockNode | B2 | 0x3c252c | — |
| block_3 | BlockNode | B3 | 0x3c2538 | — |
| block_4 | BlockNode | B4 | 0x3c2540 | — |
| block_5 | BlockNode | B5 | 0x3c2558 | — |
| block_6 | BlockNode | B6 | 0x3c2560 | — |
| block_7 | BlockNode | B7 | 0x3c2570 | — |
| block_8 | BlockNode | B8 | 0x3c2580 | — |
| block_9 | BlockNode | B9 | 0x3c2580 | — |
| block_10 | BlockNode | B10 | 0x3c258c | — |
| block_11 | BlockNode | B11 | 0x3c25a0 | — |
| block_12 | BlockNode | B12 | 0x3c28d0 | — |
| block_13 | BlockNode | B13 | 0x3c28d8 | — |
| block_14 | BlockNode | B14 | 0x3c2908 | — |
| block_15 | BlockNode | B15 | 0x3c2918 | — |
| block_16 | BlockNode | B16 | 0x3c291c | — |
| block_17 | BlockNode | B17 | 0x3c2920 | — |
| block_18 | BlockNode | B18 | 0x3c2948 | — |
| block_19 | BlockNode | B19 | 0x3c294c | — |
| block_20 | BlockNode | B20 | 0x3c2954 | — |
| block_21 | BlockNode | B21 | 0x3c2964 | — |
| block_22 | BlockNode | B22 | 0x3c296c | — |
| block_23 | BlockNode | B23 | 0x3c297c | — |
| block_24 | BlockNode | B24 | 0x3c298c | — |
| block_25 | BlockNode | B25 | 0x3c29b4 | — |
| block_26 | BlockNode | B26 | 0x3c29b8 | — |
| block_27 | BlockNode | B27 | 0x3c29b8 | — |
| block_28 | BlockNode | B28 | 0x3c29c8 | — |
| block_29 | BlockNode | B29 | 0x3c29d0 | — |
| block_30 | BlockNode | B30 | 0x3c29d4 | — |
| block_31 | BlockNode | B31 | 0x3c29e0 | — |
| block_32 | BlockNode | B32 | 0x3c29e4 | — |
| block_33 | BlockNode | B33 | 0x3c29f4 | — |
| block_34 | BlockNode | B34 | 0x3c2a04 | — |
| block_35 | BlockNode | B35 | 0x3c2a20 | — |
| block_36 | BlockNode | B36 | 0x3c2a24 | — |
| block_37 | BlockNode | B37 | 0x3c2a24 | — |
| block_38 | BlockNode | B38 | 0x3c2a10 | — |
| block_39 | BlockNode | B39 | 0x3c2a44 | — |
| block_40 | BlockNode | B40 | 0x3c2a48 | — |
| block_41 | BlockNode | B41 | 0x3c2998 | — |
| block_42 | BlockNode | B42 | 0x3c29a4 | — |
| block_43 | BlockNode | B43 | 0x3c29b0 | — |
| block_44 | BlockNode | B44 | 0x3c25b4 | — |
| block_45 | BlockNode | B45 | 0x3c25c4 | — |
| block_46 | BlockNode | B46 | 0x3c25d8 | — |
| block_47 | BlockNode | B47 | 0x3c25e0 | — |
| block_48 | BlockNode | B48 | 0x3c25e4 | — |
| block_49 | BlockNode | B49 | 0x3c25f4 | — |
| block_50 | BlockNode | B50 | 0x3c2600 | — |
| block_51 | BlockNode | B51 | 0x3c2638 | — |
| block_52 | BlockNode | B52 | 0x3c263c | — |
| block_53 | BlockNode | B53 | 0x3c263c | — |
| block_54 | BlockNode | B54 | 0x3c2648 | — |
| block_55 | BlockNode | B55 | 0x3c2654 | — |
| block_56 | BlockNode | B56 | 0x3c2658 | — |
| block_57 | BlockNode | B57 | 0x3c2668 | — |
| block_58 | BlockNode | B58 | 0x3c2678 | — |
| block_59 | BlockNode | B59 | 0x3c2694 | — |
| block_60 | BlockNode | B60 | 0x3c2698 | — |
| block_61 | BlockNode | B61 | 0x3c2698 | — |
| block_62 | BlockNode | B62 | 0x3c2684 | — |
| block_63 | BlockNode | B63 | 0x3c2608 | — |
| block_64 | BlockNode | B64 | 0x3c2618 | — |
| block_65 | BlockNode | B65 | 0x3c2628 | — |
| block_66 | BlockNode | B66 | 0x3c2634 | — |
| block_67 | BlockNode | B67 | 0x3c26bc | — |
| block_68 | BlockNode | B68 | 0x3c26c0 | — |
| block_69 | BlockNode | B69 | 0x3c26e8 | — |
| block_70 | BlockNode | B70 | 0x3c2768 | — |
| block_71 | BlockNode | B71 | 0x3c277c | — |
| block_72 | BlockNode | B72 | 0x3c2784 | — |
| block_73 | BlockNode | B73 | 0x3c2788 | — |
| block_74 | BlockNode | B74 | 0x3c2798 | — |
| block_75 | BlockNode | B75 | 0x3c27a4 | — |
| block_76 | BlockNode | B76 | 0x3c26f4 | — |
| block_77 | BlockNode | B77 | 0x3c26f8 | — |
| block_78 | BlockNode | B78 | 0x3c26f8 | — |
| block_79 | BlockNode | B79 | 0x3c2704 | — |
| block_80 | BlockNode | B80 | 0x3c2710 | — |
| block_81 | BlockNode | B81 | 0x3c2714 | — |
| block_82 | BlockNode | B82 | 0x3c2724 | — |
| block_83 | BlockNode | B83 | 0x3c2734 | — |
| block_84 | BlockNode | B84 | 0x3c2750 | — |
| block_85 | BlockNode | B85 | 0x3c2754 | — |
| block_86 | BlockNode | B86 | 0x3c2754 | — |
| block_87 | BlockNode | B87 | 0x3c2740 | — |
| block_88 | BlockNode | B88 | 0x3c27ac | — |
| block_89 | BlockNode | B89 | 0x3c27bc | — |
| block_90 | BlockNode | B90 | 0x3c27d0 | — |
| block_91 | BlockNode | B91 | 0x3c27dc | — |
| block_92 | BlockNode | B92 | 0x3c25c0 | — |
| block_93 | BlockNode | B93 | 0x3c2a58 | — |
| block_94 | BlockNode | B94 | 0x3c2a5c | — |
| block_95 | BlockNode | B95 | 0x3c2a60 | — |
| block_96 | BlockNode | B96 | 0x3c2a88 | — |
| block_97 | BlockNode | B97 | 0x3c2800 | — |
| block_98 | BlockNode | B98 | 0x3c280c | — |
| block_99 | BlockNode | B99 | 0x3c281c | — |
| block_100 | BlockNode | B100 | 0x3c2838 | — |
| block_101 | BlockNode | B101 | 0x3c284c | — |
| block_102 | BlockNode | B102 | 0x3c2864 | — |
| block_103 | BlockNode | B103 | 0x3c2874 | — |
| block_104 | BlockNode | B104 | 0x3c2874 | — |
| block_105 | BlockNode | B105 | 0x3c2884 | — |
| block_106 | BlockNode | B106 | 0x3c288c | — |
| block_107 | BlockNode | B107 | 0x3c2828 | — |
| block_108 | BlockNode | B108 | 0x3c2898 | — |
| block_109 | BlockNode | B109 | 0x3c28a8 | — |
| block_110 | BlockNode | B110 | 0x3c28b0 | — |
| block_111 | BlockNode | B111 | 0x3c28c0 | — |
| block_112 | BlockNode | B112 | 0x3c2aa0 | — |
| block_113 | BlockNode | B113 | 0x3c2aa4 | — |
| block_114 | BlockNode | B114 | 0x3c2aa8 | — |
| block_115 | BlockNode | B115 | 0x3c2ad0 | — |
| block_116 | BlockNode | B116 | 0x3c2ad4 | — |
| block_117 | BlockNode | B117 | 0x3c2af8 | — |
| block_118 | BlockNode | B118 | 0x3c2ae4 | — |
| block_119 | BlockNode | B119 | 0x3c2b24 | — |
| block_120 | BlockNode | B120 | 0x3c2b34 | — |
| block_121 | BlockNode | B121 | 0x3c2b40 | — |
| block_122 | BlockNode | B122 | 0x3c2b58 | — |
| block_123 | BlockNode | B123 | 0x3c2b58 | — |
| block_124 | BlockNode | B124 | 0x3c2b60 | — |
| block_125 | BlockNode | B125 | 0x3c2b60 | — |
| block_126 | BlockNode | B126 | 0x3c2b68 | — |
| block_127 | BlockNode | B127 | 0x3c2aec | — |
| block_128 | BlockNode | B128 | 0x3c2b70 | — |
| block_129 | BlockNode | B129 | 0x3c2b7c | — |
| block_130 | BlockNode | B130 | 0x3c2b8c | — |
| block_131 | BlockNode | B131 | 0x3c2b8c | — |
| block_132 | BlockNode | B132 | 0x3c2b94 | — |
| block_133 | BlockNode | B133 | 0x3c2b04 | — |
| block_134 | BlockNode | B134 | 0x3c2b0c | — |
| block_135 | BlockNode | B135 | 0x3c2b9c | — |
| block_136 | BlockNode | B136 | 0x3c2ba4 | — |
| block_137 | BlockNode | B137 | 0x3c2bb8 | — |
| block_138 | BlockNode | B138 | 0x3c2bc8 | — |
| block_139 | BlockNode | B139 | 0x3c2a90 | — |
| block_140 | BlockNode | B140 | 0x3c2bec | — |
| block_141 | BlockNode | B141 | 0x3c2bf0 | — |
| block_142 | BlockNode | B142 | 0x3c2c1c | — |
| block_143 | BlockNode | B143 | 0x3c2c28 | — |
| block_144 | BlockNode | B144 | 0x3c2c54 | — |
| stmt_0 | StmtNode | assignment | 0x3c248c | 0 |
| expr_1 | ExprNode | (unique, 0x10000687, 8) (unique, 0x1000067f, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3c248c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c248c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c248c | 3 |
| expr_7 | ExprNode | (unique, 0x1000067f, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c248c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000687, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c2494 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3c2494 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c2c54, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c24a0 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c24a0 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c24a4 | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c24a8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c24b0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c24b4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000697, 8) (unique, 0x1000068f, 8), (const, 0x248, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3c24b4 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c24b4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000068f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c24b4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000697, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3c24b8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000069f, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c24b8 | 17 |
| expr_35 | ExprNode | (ram, 0x95bf68, 4) (ram, 0x95bf68, 4), (const, 0x58, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c24b8 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c24b8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x1000069f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c24c0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3c24c4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a7, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c24c4 | 22 |
| expr_45 | ExprNode | (ram, 0x95bf68, 4) (ram, 0x95bf68, 4), (const, 0x62, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c24c4 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c24c4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c24c4 | 25 |
| expr_51 | ExprNode | (unique, 0x100006a7, 8) (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c24c8 | 26 |
| expr_53 | ExprNode | (unique, 0x100006b7, 8) (unique, 0x100006af, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3c24c8 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c24c8 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c24c8 | 29 |
| expr_59 | ExprNode | (unique, 0x100006af, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c24c8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006b7, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3c24d0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052b, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c24d0 | 32 |
| expr_65 | ExprNode | (ram, 0x95bf68, 4) (ram, 0x95bf68, 4), (const, 0x69, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c24d0 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x69, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c24d0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000052b, 8) (register, 0x4000, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c24d0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000533, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3c24d0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000533, 8), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c24d8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c24d8 | 38 |
| expr_77 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (unique, 0x1000022a, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | store | 0x3c24dc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006bf, 8), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c24dc | 40 |
| expr_81 | ExprNode | (ram, 0x95bf68, 4) (ram, 0x95bf68, 4), (const, 0x76, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c24dc | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c24dc | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c24dc | 43 |
| expr_87 | ExprNode | (unique, 0x100006bf, 8) (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c24e4 | 44 |
| expr_89 | ExprNode | (unique, 0x100006cf, 8) (unique, 0x100006c7, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3c24e4 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c24e4 | 46 |
| expr_93 | ExprNode | (unique, 0x100006c7, 8) (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c24e4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006cf, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c24e8 | 48 |
| expr_97 | ExprNode | (unique, 0x100006df, 8) (unique, 0x100006d7, 8), (const, 0x248, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3c24e8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c24e8 | 50 |
| expr_101 | ExprNode | (unique, 0x100006d7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c24e8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006df, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c24ec | 52 |
| expr_105 | ExprNode | (unique, 0x100001b3, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c24f0 | 53 |
| expr_107 | ExprNode | (unique, 0x85000, 8) (unique, 0x100006e7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c24f0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c24f0 | 55 |
| expr_111 | ExprNode | (unique, 0x100006e7, 4) (unique, 0x100001b3, 4) | — | — |
| stmt_112 | StmtNode | call | 0x3c24f4 | 56 |
| expr_113 | ExprNode | (unique, 0x100006eb, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c24f4 | 57 |
| expr_115 | ExprNode | (ram, 0x95bf68, 4) (ram, 0x95bf68, 4), (const, 0x8b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c24f4 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c24f4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (unique, 0x100006eb, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3c24fc | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100006f3, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c24fc | 61 |
| expr_123 | ExprNode | (unique, 0x100006f3, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | call | 0x3c2508 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, ... | — | — |
| stmt_126 | StmtNode | assignment | 0x3c2508 | 63 |
| expr_127 | ExprNode | (ram, 0x95bf68, 4) (ram, 0x95bf68, 4), (const, 0x9b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c2508 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c2510 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c2514 | 66 |
| expr_133 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | load | 0x3c252c | 67 |
| expr_135 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0x100003c9, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c252c | 68 |
| expr_137 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c252c | 69 |
| expr_139 | ExprNode | (ram, 0x95bf68, 4) (ram, 0x95bf68, 4), (ram, 0x95bf68, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c252c | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c252c | 71 |
| expr_143 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c252c | 72 |
| expr_145 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c2530 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 8), (unique, 0x100006fb, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c2530 | 74 |
| expr_149 | ExprNode | (unique, 0x100006fb, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x3c2534 | 75 |
| expr_151 | ExprNode | None (ram, 0x3c2bec, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c2538 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | load | 0x3c2540 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000703, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c2540 | 78 |
| expr_157 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8), (register... | — | — |
| stmt_158 | StmtNode | assignment | 0x3c2540 | 79 |
| expr_159 | ExprNode | (ram, 0x95bf68, 4) (ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x95bf68, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c2540 | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c2540 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_164 | StmtNode | assignment | 0x3c2540 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c2540 | 83 |
| expr_167 | ExprNode | (unique, 0x10000703, 8) (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3c2544 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c2544 | 85 |
| expr_171 | ExprNode | (ram, 0x95bf68, 4) (ram, 0x95bf68, 4), (const, 0xca, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c2544 | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xca, 4) | — | — |
| stmt_174 | StmtNode | load | 0x3c2548 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000070b, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c2548 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c2548 | 89 |
| expr_179 | ExprNode | (unique, 0x1000070b, 8) (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3c254c | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c2550 | 91 |
| expr_183 | ExprNode | (unique, 0x10000713, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3c2550 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c2550 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000713, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c2554 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x3c2554 | 95 |
| expr_191 | ExprNode | None (ram, 0x3c2a90, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c2558 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c255c | 97 |
| expr_195 | ExprNode | (unique, 0x1000063b, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c2560 | 98 |
| expr_197 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c2560 | 99 |
| expr_199 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c2560 | 100 |
| expr_201 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb900, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c2560 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c2560 | 102 |
| expr_205 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000063b, 8), (register, 0x40b0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c2560 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c2560 | 104 |
| expr_209 | ExprNode | (ram, 0x95bf68, 4) (ram, 0x95bf68, 4), (ram, 0x95bf68, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c2560 | 105 |
| expr_211 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c2564 | 106 |
| expr_213 | ExprNode | (unique, 0x1000071b, 8) (unique, 0x22800, 8), (const, 0x38, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3c2564 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c2564 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000071b, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c2568 | 109 |
| expr_219 | ExprNode | (unique, 0x10000723, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3c2568 | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c2568 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000723, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c256c | 112 |
| expr_225 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x3c256c | 113 |
| expr_227 | ExprNode | None (ram, 0x3c25a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c2574 | 114 |
| expr_229 | ExprNode | (unique, 0x1000072b, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3c2574 | 115 |
| expr_231 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c2574 | 116 |
| expr_233 | ExprNode | (register, 0x4058, 8) (unique, 0x1000072b, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c2578 | 117 |
| expr_235 | ExprNode | (unique, 0x10000733, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c2578 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000733, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c257c | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4060, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x3c2580 | 120 |
| expr_241 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c2580 | 121 |
| expr_243 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005ab, 8), (unique, 0x100005b3, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c2580 | 122 |
| expr_245 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c2580 | 123 |
| expr_247 | ExprNode | (unique, 0x100005b3, 8) (register, 0x4058, 8) | — | — |
| stmt_248 | StmtNode | load | 0x3c2584 | 124 |
| expr_249 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c2588 | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x3c2588 | 126 |
| expr_253 | ExprNode | None (ram, 0x3c25a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | store | 0x3c258c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4050, 8) | — | — |
| stmt_256 | StmtNode | store | 0x3c258c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c258c | 129 |
| expr_259 | ExprNode | (ram, 0x95bf68, 4) (ram, 0x95bf68, 4), (const, 0x106, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c258c | 130 |
| expr_261 | ExprNode | (ram, 0x95bf68, 4) (ram, 0x95bf68, 4), (const, 0x108, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c258c | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x106, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c258c | 132 |
| expr_265 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x108, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3c258c | 133 |
| expr_267 | ExprNode | (unique, 0x74100, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | store | 0x3c2590 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000073b, 8), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c2590 | 135 |
| expr_271 | ExprNode | (ram, 0x95bf68, 4) (ram, 0x95bf68, 4), (const, 0x10a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c2590 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c2590 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c2590 | 138 |
| expr_277 | ExprNode | (unique, 0x1000073b, 8) (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | load | 0x3c2594 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000743, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c2594 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c2594 | 141 |
| expr_283 | ExprNode | (unique, 0x10000743, 8) (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c2598 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | load | 0x3c259c | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c25a0 | 144 |
| expr_289 | ExprNode | (unique, 0x1000074b, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_290 | StmtNode | load | 0x3c25a0 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c25a0 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_294 | StmtNode | assignment | 0x3c25a0 | 147 |
| expr_295 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_296 | StmtNode | assignment | 0x3c25a0 | 148 |
| expr_297 | ExprNode | (ram, 0x95bf68, 4) (ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x95bf68, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3c25a0 | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c25a0 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000074b, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c25a4 | 151 |
| expr_303 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c25a8 | 152 |
| expr_305 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x3c25ac | 153 |
| expr_307 | ExprNode | None (ram, 0x3c2560, 1), (register, 0x105, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c25b4 | 154 |
| expr_309 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c25b8 | 155 |
| expr_311 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x3c25bc | 156 |
| expr_313 | ExprNode | None (ram, 0x3c25c4, 1) | — | — |
| stmt_314 | StmtNode | load | 0x3c25c0 | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000093b, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3c25c0 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c25c0 | 159 |
| expr_319 | ExprNode | (unique, 0x1000093b, 8) (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c25c4 | 160 |
| expr_321 | ExprNode | (unique, 0xab00, 8) (register, 0x40b8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c25c4 | 161 |
| expr_323 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c25c4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000813, 8) (register, 0x4048, 8), (unique, 0xd800, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3c25c4 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c25c4 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c25c4 | 165 |
| expr_331 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c25c4 | 166 |
| expr_333 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c25c4 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c25c4 | 168 |
| expr_337 | ExprNode | (ram, 0x95bf68, 4) (ram, 0x95bf68, 4), (ram, 0x95bf68, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c25c4 | 169 |
| expr_339 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c25c4 | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000813, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3c25cc | 171 |
| expr_343 | ExprNode | (unique, 0x1000081b, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3c25cc | 172 |
| expr_345 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3c25cc | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000081b, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c25d0 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (ram, 0x95bf68, 4), (unique, 0x48f00, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x3c25d4 | 175 |
| expr_351 | ExprNode | None (ram, 0x3c2628, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c25d8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000823, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c248c | (unique, 0x10000687, 8) = (unique, 0x1000067f, 8) + (const, 0x4, 8) | (unique, 0x10000687, 8) | (unique, 0x1000067f, 8), (const, 0x4, 8) | exact |
| 1 | 0x3c248c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x3c248c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x3c248c | (unique, 0x1000067f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000067f, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x3c248c | (unique, 0xc000, 8) = cast((unique, 0x10000687, 8)) | (unique, 0xc000, 8) | (unique, 0x10000687, 8) | inferred |
| 5 | 0x3c2494 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3c2494 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2c54, 1) |  | (ram, 0x3c2c54, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x3c24a0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 8 | 0x3c24a0 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 9 | 0x3c24a4 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | exact |
| 10 | 0x3c24a8 | (register, 0x4040, 8) = int_mult((unique, 0x24100, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3c24b0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 12 | 0x3c24b4 | (unique, 0x10000697, 8) = (unique, 0x1000068f, 8) + (const, 0x248, 8) | (unique, 0x10000697, 8) | (unique, 0x1000068f, 8), (const, 0x248, 8) | exact |
| 13 | 0x3c24b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x3c24b4 | (unique, 0x1000068f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000068f, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x3c24b4 | (unique, 0xc200, 8) = cast((unique, 0x10000697, 8)) | (unique, 0xc200, 8) | (unique, 0x10000697, 8) | inferred |
| 16 | 0x3c24b8 | (unique, 0x1000069f, 8) = (register, 0x4048, 8)((unique, 0x23700, 8)) | (unique, 0x1000069f, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x3c24b8 | (ram, 0x95bf68, 4) = indirect((ram, 0x95bf68, 4), (const, 0x58, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (const, 0x58, 4) | inferred |
| 18 | 0x3c24b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 19 | 0x3c24b8 | (register, 0x4000, 8) = cast((unique, 0x1000069f, 8)) | (register, 0x4000, 8) | (unique, 0x1000069f, 8) | inferred |
| 20 | 0x3c24c0 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 21 | 0x3c24c4 | *((unique, 0x100006a7, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100006a7, 8), (unique, 0x23700, 8) | exact |
| 22 | 0x3c24c4 | (ram, 0x95bf68, 4) = indirect((ram, 0x95bf68, 4), (const, 0x62, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (const, 0x62, 4) | inferred |
| 23 | 0x3c24c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 24 | 0x3c24c4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 25 | 0x3c24c4 | (unique, 0x100006a7, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100006a7, 8) | (unique, 0xc200, 8) | inferred |
| 26 | 0x3c24c8 | (unique, 0x100006b7, 8) = (unique, 0x100006af, 8) + (const, 0x4, 8) | (unique, 0x100006b7, 8) | (unique, 0x100006af, 8), (const, 0x4, 8) | exact |
| 27 | 0x3c24c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x3c24c8 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 29 | 0x3c24c8 | (unique, 0x100006af, 8) = cast((register, 0x4008, 8)) | (unique, 0x100006af, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x3c24c8 | (unique, 0xc000, 8) = cast((unique, 0x100006b7, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b7, 8) | inferred |
| 31 | 0x3c24d0 | *((unique, 0x1000052b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052b, 8), (const, 0x0, 4) | exact |
| 32 | 0x3c24d0 | (ram, 0x95bf68, 4) = indirect((ram, 0x95bf68, 4), (const, 0x69, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (const, 0x69, 4) | inferred |
| 33 | 0x3c24d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x69, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x69, 4) | inferred |
| 34 | 0x3c24d0 | (unique, 0x1000052b, 8) = ptradd((register, 0x4000, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x1000052b, 8) | (register, 0x4000, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 35 | 0x3c24d0 | (unique, 0x10000533, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000533, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 36 | 0x3c24d0 | *((unique, 0x10000533, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000533, 8), (const, 0x1, 4) | exact |
| 37 | 0x3c24d8 | (unique, 0x1000022a, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x1000022a, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 38 | 0x3c24d8 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (unique, 0x1000022a, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (unique, 0x1000022a, 8), (const, 0x4, 8) | inferred |
| 39 | 0x3c24dc | *((unique, 0x100006bf, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x100006bf, 8), (unique, 0x24100, 8) | exact |
| 40 | 0x3c24dc | (ram, 0x95bf68, 4) = indirect((ram, 0x95bf68, 4), (const, 0x76, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (const, 0x76, 4) | inferred |
| 41 | 0x3c24dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 42 | 0x3c24dc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 43 | 0x3c24dc | (unique, 0x100006bf, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100006bf, 8) | (unique, 0xc200, 8) | inferred |
| 44 | 0x3c24e4 | (unique, 0x100006cf, 8) = (unique, 0x100006c7, 8) + (const, 0x4, 8) | (unique, 0x100006cf, 8) | (unique, 0x100006c7, 8), (const, 0x4, 8) | exact |
| 45 | 0x3c24e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x3c24e4 | (unique, 0x100006c7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100006c7, 8) | (register, 0x4008, 8) | inferred |
| 47 | 0x3c24e4 | (unique, 0xc000, 8) = cast((unique, 0x100006cf, 8)) | (unique, 0xc000, 8) | (unique, 0x100006cf, 8) | inferred |
| 48 | 0x3c24e8 | (unique, 0x100006df, 8) = (unique, 0x100006d7, 8) + (const, 0x248, 8) | (unique, 0x100006df, 8) | (unique, 0x100006d7, 8), (const, 0x248, 8) | exact |
| 49 | 0x3c24e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x3c24e8 | (unique, 0x100006d7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100006d7, 8) | (ram, 0x99a358, 8) | inferred |
| 51 | 0x3c24e8 | (unique, 0xc200, 8) = cast((unique, 0x100006df, 8)) | (unique, 0xc200, 8) | (unique, 0x100006df, 8) | inferred |
| 52 | 0x3c24ec | (unique, 0x100001b3, 4) = int_mult((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x100001b3, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 53 | 0x3c24f0 | (unique, 0x85000, 8) = int_zext((unique, 0x100006e7, 4)) | (unique, 0x85000, 8) | (unique, 0x100006e7, 4) | inferred |
| 54 | 0x3c24f0 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x3c24f0 | (unique, 0x100006e7, 4) = cast((unique, 0x100001b3, 4)) | (unique, 0x100006e7, 4) | (unique, 0x100001b3, 4) | inferred |
| 56 | 0x3c24f4 | (unique, 0x100006eb, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100006eb, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x3c24f4 | (ram, 0x95bf68, 4) = indirect((ram, 0x95bf68, 4), (const, 0x8b, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (const, 0x8b, 4) | inferred |
| 58 | 0x3c24f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8b, 4) | inferred |
| 59 | 0x3c24f4 | (register, 0x4000, 8) = cast((unique, 0x100006eb, 8)) | (register, 0x4000, 8) | (unique, 0x100006eb, 8) | inferred |
| 60 | 0x3c24fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006f3, 8) | exact |
| 61 | 0x3c24fc | (unique, 0x100006f3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100006f3, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x3c2508 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3a83126f, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x3c2508 | (ram, 0x95bf68, 4) = indirect((ram, 0x95bf68, 4), (const, 0x9b, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (const, 0x9b, 4) | inferred |
| 64 | 0x3c2508 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9b, 4) | inferred |
| 65 | 0x3c2510 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 66 | 0x3c2514 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x3c252c | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x100003c9, 8) | exact |
| 68 | 0x3c252c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 69 | 0x3c252c | (ram, 0x95bf68, 4) = phi((ram, 0x95bf68, 4), (ram, 0x95bf68, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (ram, 0x95bf68, 4) | inferred |
| 70 | 0x3c252c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 71 | 0x3c252c | (unique, 0x1000024a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3c252c | (unique, 0x100003c9, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3c2530 | (register, 0x108, 1) = int_notequal((register, 0x40e0, 8), (unique, 0x100006fb, 8)) | (register, 0x108, 1) | (register, 0x40e0, 8), (unique, 0x100006fb, 8) | inferred |
| 74 | 0x3c2530 | (unique, 0x100006fb, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100006fb, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 75 | 0x3c2534 | if ((register, 0x108, 1)) goto (ram, 0x3c2bec, 1) |  | (ram, 0x3c2bec, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3c2538 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x3c2540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000703, 8) | exact |
| 78 | 0x3c2540 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 79 | 0x3c2540 | (ram, 0x95bf68, 4) = phi((ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x95bf68, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x95bf68, 4) | inferred |
| 80 | 0x3c2540 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 81 | 0x3c2540 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 82 | 0x3c2540 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 83 | 0x3c2540 | (unique, 0x10000703, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000703, 8) | (unique, 0xc200, 8) | inferred |
| 84 | 0x3c2544 | *((register, 0x4040, 8)) = (register, 0x40e0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40e0, 8) | exact |
| 85 | 0x3c2544 | (ram, 0x95bf68, 4) = indirect((ram, 0x95bf68, 4), (const, 0xca, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (const, 0xca, 4) | inferred |
| 86 | 0x3c2544 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xca, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xca, 4) | inferred |
| 87 | 0x3c2548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000070b, 8) | exact |
| 88 | 0x3c2548 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 89 | 0x3c2548 | (unique, 0x1000070b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000070b, 8) | (unique, 0xc200, 8) | inferred |
| 90 | 0x3c254c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 91 | 0x3c2550 | (unique, 0x10000713, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000713, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 92 | 0x3c2550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x3c2550 | (unique, 0xc000, 8) = cast((unique, 0x10000713, 8)) | (unique, 0xc000, 8) | (unique, 0x10000713, 8) | inferred |
| 94 | 0x3c2554 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 95 | 0x3c2554 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2a90, 1) |  | (ram, 0x3c2a90, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x3c2558 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 97 | 0x3c255c | (unique, 0x1000063b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000063b, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x3c2560 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 99 | 0x3c2560 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 100 | 0x3c2560 | (unique, 0x22800, 8) = (register, 0x4040, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb900, 8) | exact |
| 101 | 0x3c2560 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 102 | 0x3c2560 | (register, 0x40b0, 8) = phi((unique, 0x1000063b, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x1000063b, 8), (register, 0x40b0, 8) | inferred |
| 103 | 0x3c2560 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 104 | 0x3c2560 | (ram, 0x95bf68, 4) = phi((ram, 0x95bf68, 4), (ram, 0x95bf68, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (ram, 0x95bf68, 4) | inferred |
| 105 | 0x3c2560 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 106 | 0x3c2564 | (unique, 0x1000071b, 8) = (unique, 0x22800, 8) + (const, 0x38, 8) | (unique, 0x1000071b, 8) | (unique, 0x22800, 8), (const, 0x38, 8) | exact |
| 107 | 0x3c2564 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x3c2564 | (unique, 0xc200, 8) = cast((unique, 0x1000071b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000071b, 8) | inferred |
| 109 | 0x3c2568 | (unique, 0x10000723, 8) = (register, 0x4050, 8) + (const, 0x34, 8) | (unique, 0x10000723, 8) | (register, 0x4050, 8), (const, 0x34, 8) | exact |
| 110 | 0x3c2568 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x3c2568 | (unique, 0xc000, 8) = cast((unique, 0x10000723, 8)) | (unique, 0xc000, 8) | (unique, 0x10000723, 8) | inferred |
| 112 | 0x3c256c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x3c256c | if ((unique, 0x31300, 1)) goto (ram, 0x3c25a0, 1) |  | (ram, 0x3c25a0, 1), (unique, 0x31300, 1) | inferred |
| 114 | 0x3c2574 | (unique, 0x1000072b, 8) = (register, 0x4050, 8) + (const, 0x20, 8) | (unique, 0x1000072b, 8) | (register, 0x4050, 8), (const, 0x20, 8) | exact |
| 115 | 0x3c2574 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 116 | 0x3c2574 | (register, 0x4058, 8) = cast((unique, 0x1000072b, 8)) | (register, 0x4058, 8) | (unique, 0x1000072b, 8) | inferred |
| 117 | 0x3c2578 | (unique, 0x10000733, 8) = (register, 0x4050, 8) + (const, 0x28, 8) | (unique, 0x10000733, 8) | (register, 0x4050, 8), (const, 0x28, 8) | exact |
| 118 | 0x3c2578 | (unique, 0x23700, 8) = cast((unique, 0x10000733, 8)) | (unique, 0x23700, 8) | (unique, 0x10000733, 8) | inferred |
| 119 | 0x3c257c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4060, 8) | inferred |
| 120 | 0x3c2580 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 121 | 0x3c2580 | (unique, 0x3b500, 8) = phi((unique, 0x100005ab, 8), (unique, 0x100005b3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005ab, 8), (unique, 0x100005b3, 8) | inferred |
| 122 | 0x3c2580 | (unique, 0x100005ab, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005ab, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x3c2580 | (unique, 0x100005b3, 8) = copy((register, 0x4058, 8)) | (unique, 0x100005b3, 8) | (register, 0x4058, 8) | inferred |
| 124 | 0x3c2584 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 125 | 0x3c2588 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 126 | 0x3c2588 | if ((unique, 0x31600, 1)) goto (ram, 0x3c25a0, 1) |  | (ram, 0x3c25a0, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x3c258c | *((register, 0x40b0, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4050, 8) | exact |
| 128 | 0x3c258c | *((unique, 0x74100, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8) | exact |
| 129 | 0x3c258c | (ram, 0x95bf68, 4) = indirect((ram, 0x95bf68, 4), (const, 0x106, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (const, 0x106, 4) | inferred |
| 130 | 0x3c258c | (ram, 0x95bf68, 4) = indirect((ram, 0x95bf68, 4), (const, 0x108, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (const, 0x108, 4) | inferred |
| 131 | 0x3c258c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x106, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x106, 4) | inferred |
| 132 | 0x3c258c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x108, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x108, 4) | inferred |
| 133 | 0x3c258c | (unique, 0x74100, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 134 | 0x3c2590 | *((unique, 0x1000073b, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000073b, 8), (const, 0x1, 4) | exact |
| 135 | 0x3c2590 | (ram, 0x95bf68, 4) = indirect((ram, 0x95bf68, 4), (const, 0x10a, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (const, 0x10a, 4) | inferred |
| 136 | 0x3c2590 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10a, 4) | inferred |
| 137 | 0x3c2590 | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 138 | 0x3c2590 | (unique, 0x1000073b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000073b, 8) | (unique, 0xc000, 8) | inferred |
| 139 | 0x3c2594 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000743, 8) | exact |
| 140 | 0x3c2594 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 141 | 0x3c2594 | (unique, 0x10000743, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000743, 8) | (unique, 0xc200, 8) | inferred |
| 142 | 0x3c2598 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 143 | 0x3c259c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 144 | 0x3c25a0 | (unique, 0x1000074b, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x1000074b, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 145 | 0x3c25a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x3c25a0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 147 | 0x3c25a0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 148 | 0x3c25a0 | (ram, 0x95bf68, 4) = phi((ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x95bf68, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (ram, 0x95bf68, 4), (ram, 0x95bf68, 4) | inferred |
| 149 | 0x3c25a0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 150 | 0x3c25a0 | (unique, 0xc000, 8) = cast((unique, 0x1000074b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000074b, 8) | inferred |
| 151 | 0x3c25a4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 152 | 0x3c25a8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 153 | 0x3c25ac | if ((register, 0x105, 1)) goto (ram, 0x3c2560, 1) |  | (ram, 0x3c2560, 1), (register, 0x105, 1) | inferred |
| 154 | 0x3c25b4 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 155 | 0x3c25b8 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 156 | 0x3c25bc | branch((ram, 0x3c25c4, 1)) |  | (ram, 0x3c25c4, 1) | inferred |
| 157 | 0x3c25c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000093b, 8) | exact |
| 158 | 0x3c25c0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 159 | 0x3c25c0 | (unique, 0x1000093b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000093b, 8) | (unique, 0xc200, 8) | inferred |
| 160 | 0x3c25c4 | (unique, 0xab00, 8) = int_zext((register, 0x40b8, 4)) | (unique, 0xab00, 8) | (register, 0x40b8, 4) | inferred |
| 161 | 0x3c25c4 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 162 | 0x3c25c4 | (unique, 0x10000813, 8) = (register, 0x4048, 8) + (unique, 0xd800, 8) | (unique, 0x10000813, 8) | (register, 0x4048, 8), (unique, 0xd800, 8) | exact |
| 163 | 0x3c25c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 164 | 0x3c25c4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 165 | 0x3c25c4 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 166 | 0x3c25c4 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 167 | 0x3c25c4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 168 | 0x3c25c4 | (ram, 0x95bf68, 4) = phi((ram, 0x95bf68, 4), (ram, 0x95bf68, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (ram, 0x95bf68, 4) | inferred |
| 169 | 0x3c25c4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 170 | 0x3c25c4 | (unique, 0xe300, 8) = cast((unique, 0x10000813, 8)) | (unique, 0xe300, 8) | (unique, 0x10000813, 8) | inferred |
| 171 | 0x3c25cc | (unique, 0x1000081b, 8) = (register, 0x4048, 8) + (const, 0x58, 8) | (unique, 0x1000081b, 8) | (register, 0x4048, 8), (const, 0x58, 8) | exact |
| 172 | 0x3c25cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x3c25cc | (unique, 0xc000, 8) = cast((unique, 0x1000081b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000081b, 8) | inferred |
| 174 | 0x3c25d0 | (register, 0x108, 1) = int_notequal((ram, 0x95bf68, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (ram, 0x95bf68, 4), (unique, 0x48f00, 4) | inferred |
| 175 | 0x3c25d4 | if ((register, 0x108, 1)) goto (ram, 0x3c2628, 1) |  | (ram, 0x3c2628, 1), (register, 0x108, 1) | inferred |
| 176 | 0x3c25d8 | (unique, 0x10000823, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000823, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 177 | 0x3c25d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x3c25d8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 179 | 0x3c25d8 | (unique, 0xc000, 8) = cast((unique, 0x10000823, 8)) | (unique, 0xc000, 8) | (unique, 0x10000823, 8) | inferred |
| 180 | 0x3c25dc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 181 | 0x3c25dc | if ((unique, 0x31500, 1)) goto (ram, 0x3c2614, 1) |  | (ram, 0x3c2614, 1), (unique, 0x31500, 1) | inferred |
| 182 | 0x3c25e0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 183 | 0x3c25e4 | (unique, 0x8800, 8) = int_mult((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 184 | 0x3c25e4 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x8800, 8) | exact |
| 185 | 0x3c25e4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 186 | 0x3c25e8 | (unique, 0x1000082b, 8) = (unique, 0x24100, 8) + (const, 0x38, 8) | (unique, 0x1000082b, 8) | (unique, 0x24100, 8), (const, 0x38, 8) | exact |
| 187 | 0x3c25e8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x3c25e8 | (unique, 0xc200, 8) = cast((unique, 0x1000082b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000082b, 8) | inferred |
| 189 | 0x3c25ec | (unique, 0x10000833, 8) = (register, 0x4058, 8) + (const, 0x34, 8) | (unique, 0x10000833, 8) | (register, 0x4058, 8), (const, 0x34, 8) | exact |
| 190 | 0x3c25ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x3c25ec | (unique, 0xc000, 8) = cast((unique, 0x10000833, 8)) | (unique, 0xc000, 8) | (unique, 0x10000833, 8) | inferred |
| 192 | 0x3c25f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 193 | 0x3c25f0 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2608, 1) |  | (ram, 0x3c2608, 1), (unique, 0x31500, 1) | inferred |
| 194 | 0x3c25f8 | (unique, 0x1000083b, 8) = (register, 0x4058, 8) + (const, 0x20, 8) | (unique, 0x1000083b, 8) | (register, 0x4058, 8), (const, 0x20, 8) | exact |
| 195 | 0x3c25f8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 196 | 0x3c25f8 | (register, 0x4060, 8) = cast((unique, 0x1000083b, 8)) | (register, 0x4060, 8) | (unique, 0x1000083b, 8) | inferred |
| 197 | 0x3c25fc | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 198 | 0x3c25fc | if ((unique, 0x31600, 1)) goto (ram, 0x3c2608, 1) |  | (ram, 0x3c2608, 1), (unique, 0x31600, 1) | inferred |
| 199 | 0x3c2600 | (unique, 0x10000843, 8) = (register, 0x4058, 8) + (const, 0x28, 8) | (unique, 0x10000843, 8) | (register, 0x4058, 8), (const, 0x28, 8) | exact |
| 200 | 0x3c2600 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 201 | 0x3c2600 | (register, 0x4058, 8) = cast((unique, 0x10000843, 8)) | (register, 0x4058, 8) | (unique, 0x10000843, 8) | inferred |
| 202 | 0x3c2604 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 203 | 0x3c2604 | if ((unique, 0x31400, 1)) goto (ram, 0x3c2638, 1) |  | (ram, 0x3c2638, 1), (unique, 0x31400, 1) | inferred |
| 204 | 0x3c2608 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 205 | 0x3c260c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 206 | 0x3c2610 | if ((register, 0x105, 1)) goto (ram, 0x3c25e4, 1) |  | (ram, 0x3c25e4, 1), (register, 0x105, 1) | inferred |
| 207 | 0x3c2618 | (unique, 0x1000087b, 8) = (unique, 0x10000873, 8) + (const, 0x8, 8) | (unique, 0x1000087b, 8) | (unique, 0x10000873, 8), (const, 0x8, 8) | exact |
| 208 | 0x3c2618 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 209 | 0x3c2618 | (unique, 0x1000088b, 8) = (unique, 0x10000883, 8) + (const, 0x10, 8) | (unique, 0x1000088b, 8) | (unique, 0x10000883, 8), (const, 0x10, 8) | exact |
| 210 | 0x3c2618 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 211 | 0x3c2618 | (register, 0x4000, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 212 | 0x3c2618 | (unique, 0x10000873, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000873, 8) | (register, 0x4008, 8) | inferred |
| 213 | 0x3c2618 | (unique, 0xef00, 8) = cast((unique, 0x1000087b, 8)) | (unique, 0xef00, 8) | (unique, 0x1000087b, 8) | inferred |
| 214 | 0x3c2618 | (unique, 0x10000883, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000883, 8) | (register, 0x4008, 8) | inferred |
| 215 | 0x3c2618 | (unique, 0x48500, 8) = cast((unique, 0x1000088b, 8)) | (unique, 0x48500, 8) | (unique, 0x1000088b, 8) | inferred |
| 216 | 0x3c261c | (register, 0x4000, 4) = (unique, 0x48400, 8)((register, 0x4000, 8), (ram, 0x95bf68, 4), (unique, 0x48700, 8)) | (register, 0x4000, 4) | (unique, 0x48400, 8), (register, 0x4000, 8), (ram, 0x95bf68, 4), (u... | inferred |
| 217 | 0x3c261c | (ram, 0x95bf68, 4) = indirect((ram, 0x95bf68, 4), (const, 0x533, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (const, 0x533, 4) | inferred |
| 218 | 0x3c261c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x533, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x533, 4) | inferred |
| 219 | 0x3c2620 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 220 | 0x3c2624 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40d8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40d8, 4) | exact |
| 221 | 0x3c2628 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 222 | 0x3c2628 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x23d00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x23d00, 4) | inferred |
| 223 | 0x3c2628 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 224 | 0x3c2628 | (ram, 0x95bf68, 4) = phi((ram, 0x95bf68, 4), (ram, 0x95bf68, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (ram, 0x95bf68, 4) | inferred |
| 225 | 0x3c2628 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 226 | 0x3c2630 | (unique, 0x2000, 1) = int_less((register, 0x4040, 4), (unique, 0x22f00, 4)) | (unique, 0x2000, 1) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 227 | 0x3c2630 | if ((unique, 0x2000, 1)) goto (ram, 0x3c25c0, 1) |  | (ram, 0x3c25c0, 1), (unique, 0x2000, 1) | inferred |
| 228 | 0x3c2638 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4048, 8) | inferred |
| 229 | 0x3c263c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 230 | 0x3c263c | (unique, 0x3b500, 8) = phi((unique, 0x1000057b, 8), (unique, 0x10000583, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000057b, 8), (unique, 0x10000583, 8) | inferred |
| 231 | 0x3c263c | (unique, 0x1000057b, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000057b, 8) | (register, 0x4058, 8) | inferred |
| 232 | 0x3c263c | (unique, 0x10000583, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000583, 8) | (register, 0x4060, 8) | inferred |
| 233 | 0x3c2640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 234 | 0x3c2644 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 235 | 0x3c2644 | if ((unique, 0x31600, 1)) goto (ram, 0x3c2614, 1) |  | (ram, 0x3c2614, 1), (unique, 0x31600, 1) | inferred |
| 236 | 0x3c2644 | (unique, 0x100005d3, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005d3, 8) | (register, 0x4040, 8) | inferred |
| 237 | 0x3c2644 | (unique, 0x100005fb, 8) = copy((register, 0x4048, 8)) | (unique, 0x100005fb, 8) | (register, 0x4048, 8) | inferred |
| 238 | 0x3c2648 | (unique, 0x100005e3, 8) = phi((unique, 0x100005d3, 8), (unique, 0x100005db, 8)) | (unique, 0x100005e3, 8) | (unique, 0x100005d3, 8), (unique, 0x100005db, 8) | inferred |
| 239 | 0x3c2648 | (register, 0x4048, 8) = phi((unique, 0x100005fb, 8), (unique, 0x10000603, 8)) | (register, 0x4048, 8) | (unique, 0x100005fb, 8), (unique, 0x10000603, 8) | inferred |
| 240 | 0x3c2648 | (register, 0x4040, 8) = copy((unique, 0x100005e3, 8)) | (register, 0x4040, 8) | (unique, 0x100005e3, 8) | inferred |
| 241 | 0x3c264c | (unique, 0x1000084b, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x1000084b, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 242 | 0x3c264c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x3c264c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 244 | 0x3c264c | (unique, 0xc000, 8) = cast((unique, 0x1000084b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000084b, 8) | inferred |
| 245 | 0x3c2650 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 246 | 0x3c2650 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2618, 1) |  | (ram, 0x3c2618, 1), (unique, 0x31500, 1) | inferred |
| 247 | 0x3c2654 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 248 | 0x3c2658 | (unique, 0x8800, 8) = int_mult((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 249 | 0x3c2658 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | exact |
| 250 | 0x3c2658 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 251 | 0x3c265c | (unique, 0x10000853, 8) = (unique, 0x24100, 8) + (const, 0x38, 8) | (unique, 0x10000853, 8) | (unique, 0x24100, 8), (const, 0x38, 8) | exact |
| 252 | 0x3c265c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x3c265c | (unique, 0xc200, 8) = cast((unique, 0x10000853, 8)) | (unique, 0xc200, 8) | (unique, 0x10000853, 8) | inferred |
| 254 | 0x3c2660 | (unique, 0x1000085b, 8) = (register, 0x4058, 8) + (const, 0x34, 8) | (unique, 0x1000085b, 8) | (register, 0x4058, 8), (const, 0x34, 8) | exact |
| 255 | 0x3c2660 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x3c2660 | (unique, 0xc000, 8) = cast((unique, 0x1000085b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000085b, 8) | inferred |
| 257 | 0x3c2664 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 258 | 0x3c2664 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2684, 1) |  | (ram, 0x3c2684, 1), (unique, 0x31500, 1) | inferred |
| 259 | 0x3c266c | (unique, 0x10000863, 8) = (register, 0x4058, 8) + (const, 0x20, 8) | (unique, 0x10000863, 8) | (register, 0x4058, 8), (const, 0x20, 8) | exact |
| 260 | 0x3c266c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 261 | 0x3c266c | (register, 0x4060, 8) = cast((unique, 0x10000863, 8)) | (register, 0x4060, 8) | (unique, 0x10000863, 8) | inferred |
| 262 | 0x3c2670 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4048, 8) | inferred |
| 263 | 0x3c2674 | if ((register, 0x108, 1)) goto (ram, 0x3c2684, 1) |  | (ram, 0x3c2684, 1), (register, 0x108, 1) | inferred |
| 264 | 0x3c2678 | (unique, 0x1000086b, 8) = (register, 0x4058, 8) + (const, 0x28, 8) | (unique, 0x1000086b, 8) | (register, 0x4058, 8), (const, 0x28, 8) | exact |
| 265 | 0x3c2678 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 266 | 0x3c2678 | (register, 0x4058, 8) = cast((unique, 0x1000086b, 8)) | (register, 0x4058, 8) | (unique, 0x1000086b, 8) | inferred |
| 267 | 0x3c267c | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4048, 8) | inferred |
| 268 | 0x3c2680 | if ((register, 0x108, 1)) goto (ram, 0x3c2694, 1) |  | (ram, 0x3c2694, 1), (register, 0x108, 1) | inferred |
| 269 | 0x3c2684 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 270 | 0x3c2688 | (register, 0x105, 1) = int_lessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 271 | 0x3c268c | if ((register, 0x105, 1)) goto (ram, 0x3c2658, 1) |  | (ram, 0x3c2658, 1), (register, 0x105, 1) | inferred |
| 272 | 0x3c2694 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4040, 8) | inferred |
| 273 | 0x3c2698 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 274 | 0x3c2698 | (unique, 0x3b500, 8) = phi((unique, 0x1000054b, 8), (unique, 0x10000553, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000054b, 8), (unique, 0x10000553, 8) | inferred |
| 275 | 0x3c2698 | (unique, 0x1000054b, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000054b, 8) | (register, 0x4058, 8) | inferred |
| 276 | 0x3c2698 | (unique, 0x10000553, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000553, 8) | (register, 0x4060, 8) | inferred |
| 277 | 0x3c269c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 278 | 0x3c26a4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 279 | 0x3c26a4 | if ((unique, 0x31400, 1)) goto (ram, 0x3c2648, 1) |  | (ram, 0x3c2648, 1), (unique, 0x31400, 1) | inferred |
| 280 | 0x3c26a4 | (unique, 0x100005db, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005db, 8) | (register, 0x4040, 8) | inferred |
| 281 | 0x3c26a4 | (unique, 0x10000603, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000603, 8) | (register, 0x4040, 8) | inferred |
| 282 | 0x3c26b0 | (unique, 0x22f00, 4) = (ram, 0x95bf68, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x95bf68, 4), (const, 0x1, 4) | exact |
| 283 | 0x3c26b8 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 284 | 0x3c26b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3c26e8, 1) |  | (ram, 0x3c26e8, 1), (unique, 0x31500, 1) | inferred |
| 285 | 0x3c26b8 | (unique, 0x10000213, 4) = copy((const, 0x0, 4)) | (unique, 0x10000213, 4) | (const, 0x0, 4) | inferred |
| 286 | 0x3c26b8 | (unique, 0x1000064f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000064f, 4) | (unique, 0x22f00, 4) | inferred |
| 287 | 0x3c26bc | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 288 | 0x3c26c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000893, 8) | exact |
| 289 | 0x3c26c0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 290 | 0x3c26c0 | (ram, 0x95bf68, 4) = phi((unique, 0x1000064f, 4), (ram, 0x95bf68, 4)) | (ram, 0x95bf68, 4) | (unique, 0x1000064f, 4), (ram, 0x95bf68, 4) | inferred |
| 291 | 0x3c26c0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 292 | 0x3c26c0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 293 | 0x3c26c0 | (unique, 0x10000893, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000893, 8) | (unique, 0xc200, 8) | inferred |
| 294 | 0x3c26c4 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 295 | 0x3c26c4 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 296 | 0x3c26c4 | (unique, 0x1000089b, 8) = (register, 0x4040, 8) + (unique, 0xd800, 8) | (unique, 0x1000089b, 8) | (register, 0x4040, 8), (unique, 0xd800, 8) | exact |
| 297 | 0x3c26c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 298 | 0x3c26c4 | (unique, 0xe300, 8) = cast((unique, 0x1000089b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000089b, 8) | inferred |
| 299 | 0x3c26c8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 300 | 0x3c26cc | (unique, 0x100008a3, 8) = (register, 0x4040, 8) + (const, 0x34, 8) | (unique, 0x100008a3, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 301 | 0x3c26cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x3c26cc | (unique, 0xc000, 8) = cast((unique, 0x100008a3, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a3, 8) | inferred |
| 303 | 0x3c26d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 304 | 0x3c26d8 | (unique, 0x100008ab, 8) = (register, 0x4040, 8) + (const, 0x34, 8) | (unique, 0x100008ab, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 305 | 0x3c26d8 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 306 | 0x3c26d8 | (register, 0x4050, 4) = int_zext((register, 0x108, 1)) | (register, 0x4050, 4) | (register, 0x108, 1) | inferred |
| 307 | 0x3c26d8 | (ram, 0x95bf68, 4) = indirect((ram, 0x95bf68, 4), (const, 0x57f, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (const, 0x57f, 4) | inferred |
| 308 | 0x3c26d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57f, 4) | inferred |
| 309 | 0x3c26d8 | (unique, 0xc000, 8) = cast((unique, 0x100008ab, 8)) | (unique, 0xc000, 8) | (unique, 0x100008ab, 8) | inferred |
| 310 | 0x3c26dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 311 | 0x3c26e0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 312 | 0x3c26e4 | if ((register, 0x105, 1)) goto (ram, 0x3c26c0, 1) |  | (ram, 0x3c26c0, 1), (register, 0x105, 1) | inferred |
| 313 | 0x3c26e8 | (register, 0x4040, 4) = phi((unique, 0x10000213, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x10000213, 4), (unique, 0x48f00, 4) | inferred |
| 314 | 0x3c26e8 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 315 | 0x3c26e8 | (ram, 0x95bf68, 4) = phi((unique, 0x1000064f, 4), (ram, 0x95bf68, 4)) | (ram, 0x95bf68, 4) | (unique, 0x1000064f, 4), (ram, 0x95bf68, 4) | inferred |
| 316 | 0x3c26e8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 317 | 0x3c26ec | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 318 | 0x3c26f0 | branch((ram, 0x3c2768, 1)) |  | (ram, 0x3c2768, 1) | inferred |
| 319 | 0x3c26f4 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4048, 8) | inferred |
| 320 | 0x3c26f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 321 | 0x3c26f8 | (unique, 0x3b500, 8) = phi((unique, 0x1000055b, 8), (unique, 0x10000563, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000055b, 8), (unique, 0x10000563, 8) | inferred |
| 322 | 0x3c26f8 | (unique, 0x1000055b, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000055b, 8) | (register, 0x4058, 8) | inferred |
| 323 | 0x3c26f8 | (unique, 0x10000563, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000563, 8) | (register, 0x4060, 8) | inferred |
| 324 | 0x3c26fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 325 | 0x3c2700 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 326 | 0x3c2700 | if ((unique, 0x31600, 1)) goto (ram, 0x3c27b8, 1) |  | (ram, 0x3c27b8, 1), (unique, 0x31600, 1) | inferred |
| 327 | 0x3c2700 | (unique, 0x100005bb, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005bb, 8) | (register, 0x4040, 8) | inferred |
| 328 | 0x3c2700 | (unique, 0x100005eb, 8) = copy((register, 0x4048, 8)) | (unique, 0x100005eb, 8) | (register, 0x4048, 8) | inferred |
| 329 | 0x3c2704 | (unique, 0x100005cb, 8) = phi((unique, 0x100005bb, 8), (unique, 0x100005c3, 8)) | (unique, 0x100005cb, 8) | (unique, 0x100005bb, 8), (unique, 0x100005c3, 8) | inferred |
| 330 | 0x3c2704 | (register, 0x4048, 8) = phi((unique, 0x100005eb, 8), (unique, 0x100005f3, 8)) | (register, 0x4048, 8) | (unique, 0x100005eb, 8), (unique, 0x100005f3, 8) | inferred |
| 331 | 0x3c2704 | (register, 0x4040, 8) = copy((unique, 0x100005cb, 8)) | (register, 0x4040, 8) | (unique, 0x100005cb, 8) | inferred |
| 332 | 0x3c2708 | (unique, 0x100008f3, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100008f3, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 333 | 0x3c2708 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x3c2708 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 335 | 0x3c2708 | (unique, 0xc000, 8) = cast((unique, 0x100008f3, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f3, 8) | inferred |
| 336 | 0x3c270c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 337 | 0x3c270c | if ((unique, 0x31500, 1)) goto (ram, 0x3c27bc, 1) |  | (ram, 0x3c27bc, 1), (unique, 0x31500, 1) | inferred |
| 338 | 0x3c2710 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 339 | 0x3c2714 | (unique, 0x8800, 8) = int_mult((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 340 | 0x3c2714 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | exact |
| 341 | 0x3c2714 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 342 | 0x3c2718 | (unique, 0x100008fb, 8) = (unique, 0x24100, 8) + (const, 0x38, 8) | (unique, 0x100008fb, 8) | (unique, 0x24100, 8), (const, 0x38, 8) | exact |
| 343 | 0x3c2718 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 344 | 0x3c2718 | (unique, 0xc200, 8) = cast((unique, 0x100008fb, 8)) | (unique, 0xc200, 8) | (unique, 0x100008fb, 8) | inferred |
| 345 | 0x3c271c | (unique, 0x10000903, 8) = (register, 0x4058, 8) + (const, 0x34, 8) | (unique, 0x10000903, 8) | (register, 0x4058, 8), (const, 0x34, 8) | exact |
| 346 | 0x3c271c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x3c271c | (unique, 0xc000, 8) = cast((unique, 0x10000903, 8)) | (unique, 0xc000, 8) | (unique, 0x10000903, 8) | inferred |
| 348 | 0x3c2720 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 349 | 0x3c2720 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2740, 1) |  | (ram, 0x3c2740, 1), (unique, 0x31500, 1) | inferred |
| 350 | 0x3c2728 | (unique, 0x1000090b, 8) = (register, 0x4058, 8) + (const, 0x20, 8) | (unique, 0x1000090b, 8) | (register, 0x4058, 8), (const, 0x20, 8) | exact |
| 351 | 0x3c2728 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 352 | 0x3c2728 | (register, 0x4060, 8) = cast((unique, 0x1000090b, 8)) | (register, 0x4060, 8) | (unique, 0x1000090b, 8) | inferred |
| 353 | 0x3c272c | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4048, 8) | inferred |
| 354 | 0x3c2730 | if ((register, 0x108, 1)) goto (ram, 0x3c2740, 1) |  | (ram, 0x3c2740, 1), (register, 0x108, 1) | inferred |
| 355 | 0x3c2734 | (unique, 0x10000913, 8) = (register, 0x4058, 8) + (const, 0x28, 8) | (unique, 0x10000913, 8) | (register, 0x4058, 8), (const, 0x28, 8) | exact |
| 356 | 0x3c2734 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 357 | 0x3c2734 | (register, 0x4058, 8) = cast((unique, 0x10000913, 8)) | (register, 0x4058, 8) | (unique, 0x10000913, 8) | inferred |
| 358 | 0x3c2738 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4048, 8) | inferred |
| 359 | 0x3c273c | if ((register, 0x108, 1)) goto (ram, 0x3c2750, 1) |  | (ram, 0x3c2750, 1), (register, 0x108, 1) | inferred |
| 360 | 0x3c2740 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 361 | 0x3c2744 | (register, 0x105, 1) = int_lessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 362 | 0x3c2748 | if ((register, 0x105, 1)) goto (ram, 0x3c2714, 1) |  | (ram, 0x3c2714, 1), (register, 0x105, 1) | inferred |
| 363 | 0x3c2750 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4040, 8) | inferred |
| 364 | 0x3c2754 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 365 | 0x3c2754 | (unique, 0x3b500, 8) = phi((unique, 0x1000053b, 8), (unique, 0x10000543, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000053b, 8), (unique, 0x10000543, 8) | inferred |
| 366 | 0x3c2754 | (unique, 0x1000053b, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000053b, 8) | (register, 0x4058, 8) | inferred |
| 367 | 0x3c2754 | (unique, 0x10000543, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000543, 8) | (register, 0x4060, 8) | inferred |
| 368 | 0x3c2758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 369 | 0x3c2760 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 370 | 0x3c2760 | if ((unique, 0x31400, 1)) goto (ram, 0x3c2704, 1) |  | (ram, 0x3c2704, 1), (unique, 0x31400, 1) | inferred |
| 371 | 0x3c2760 | (unique, 0x100005c3, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005c3, 8) | (register, 0x4040, 8) | inferred |
| 372 | 0x3c2760 | (unique, 0x100005f3, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005f3, 8) | (register, 0x4040, 8) | inferred |
| 373 | 0x3c2768 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100008b3, 8) | exact |
| 374 | 0x3c2768 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 375 | 0x3c2768 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 376 | 0x3c2768 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 377 | 0x3c2768 | (ram, 0x95bf68, 4) = phi((ram, 0x95bf68, 4), (ram, 0x95bf68, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (ram, 0x95bf68, 4) | inferred |
| 378 | 0x3c2768 | (register, 0x4008, 4) = phi((unique, 0x22f00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x22f00, 4), (register, 0x4008, 4) | inferred |
| 379 | 0x3c2768 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 380 | 0x3c2768 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 381 | 0x3c2768 | (unique, 0x100008b3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100008b3, 8) | (unique, 0xc200, 8) | inferred |
| 382 | 0x3c276c | (unique, 0xab00, 8) = int_zext((register, 0x40b8, 4)) | (unique, 0xab00, 8) | (register, 0x40b8, 4) | inferred |
| 383 | 0x3c276c | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 384 | 0x3c276c | (unique, 0x100008bb, 8) = (register, 0x4048, 8) + (unique, 0xd800, 8) | (unique, 0x100008bb, 8) | (register, 0x4048, 8), (unique, 0xd800, 8) | exact |
| 385 | 0x3c276c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 386 | 0x3c276c | (unique, 0xe300, 8) = cast((unique, 0x100008bb, 8)) | (unique, 0xe300, 8) | (unique, 0x100008bb, 8) | inferred |
| 387 | 0x3c2770 | (unique, 0x100008c3, 8) = (register, 0x4048, 8) + (const, 0x58, 8) | (unique, 0x100008c3, 8) | (register, 0x4048, 8), (const, 0x58, 8) | exact |
| 388 | 0x3c2770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 389 | 0x3c2770 | (unique, 0xc000, 8) = cast((unique, 0x100008c3, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c3, 8) | inferred |
| 390 | 0x3c2774 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 391 | 0x3c2778 | if ((register, 0x108, 1)) goto (ram, 0x3c27d0, 1) |  | (ram, 0x3c27d0, 1), (register, 0x108, 1) | inferred |
| 392 | 0x3c2778 | (unique, 0x10000657, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000657, 4) | (register, 0x4008, 4) | inferred |
| 393 | 0x3c277c | (unique, 0x100008cb, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x100008cb, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 394 | 0x3c277c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 395 | 0x3c277c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 396 | 0x3c277c | (unique, 0xc000, 8) = cast((unique, 0x100008cb, 8)) | (unique, 0xc000, 8) | (unique, 0x100008cb, 8) | inferred |
| 397 | 0x3c2780 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 398 | 0x3c2780 | if ((unique, 0x31500, 1)) goto (ram, 0x3c27b8, 1) |  | (ram, 0x3c27b8, 1), (unique, 0x31500, 1) | inferred |
| 399 | 0x3c2784 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 400 | 0x3c2788 | (unique, 0x8800, 8) = int_mult((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 401 | 0x3c2788 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x8800, 8) | exact |
| 402 | 0x3c2788 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 403 | 0x3c278c | (unique, 0x100008d3, 8) = (unique, 0x24100, 8) + (const, 0x38, 8) | (unique, 0x100008d3, 8) | (unique, 0x24100, 8), (const, 0x38, 8) | exact |
| 404 | 0x3c278c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 405 | 0x3c278c | (unique, 0xc200, 8) = cast((unique, 0x100008d3, 8)) | (unique, 0xc200, 8) | (unique, 0x100008d3, 8) | inferred |
| 406 | 0x3c2790 | (unique, 0x100008db, 8) = (register, 0x4058, 8) + (const, 0x34, 8) | (unique, 0x100008db, 8) | (register, 0x4058, 8), (const, 0x34, 8) | exact |
| 407 | 0x3c2790 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 408 | 0x3c2790 | (unique, 0xc000, 8) = cast((unique, 0x100008db, 8)) | (unique, 0xc000, 8) | (unique, 0x100008db, 8) | inferred |
| 409 | 0x3c2794 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 410 | 0x3c2794 | if ((unique, 0x31500, 1)) goto (ram, 0x3c27ac, 1) |  | (ram, 0x3c27ac, 1), (unique, 0x31500, 1) | inferred |
| 411 | 0x3c279c | (unique, 0x100008e3, 8) = (register, 0x4058, 8) + (const, 0x20, 8) | (unique, 0x100008e3, 8) | (register, 0x4058, 8), (const, 0x20, 8) | exact |
| 412 | 0x3c279c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 413 | 0x3c279c | (register, 0x4060, 8) = cast((unique, 0x100008e3, 8)) | (register, 0x4060, 8) | (unique, 0x100008e3, 8) | inferred |
| 414 | 0x3c27a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 415 | 0x3c27a0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c27ac, 1) |  | (ram, 0x3c27ac, 1), (unique, 0x31600, 1) | inferred |
| 416 | 0x3c27a4 | (unique, 0x100008eb, 8) = (register, 0x4058, 8) + (const, 0x28, 8) | (unique, 0x100008eb, 8) | (register, 0x4058, 8), (const, 0x28, 8) | exact |
| 417 | 0x3c27a4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 418 | 0x3c27a4 | (register, 0x4058, 8) = cast((unique, 0x100008eb, 8)) | (register, 0x4058, 8) | (unique, 0x100008eb, 8) | inferred |
| 419 | 0x3c27a8 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 420 | 0x3c27a8 | if ((unique, 0x31400, 1)) goto (ram, 0x3c26f4, 1) |  | (ram, 0x3c26f4, 1), (unique, 0x31400, 1) | inferred |
| 421 | 0x3c27ac | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 422 | 0x3c27b0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 423 | 0x3c27b4 | if ((register, 0x105, 1)) goto (ram, 0x3c2788, 1) |  | (ram, 0x3c2788, 1), (register, 0x105, 1) | inferred |
| 424 | 0x3c27bc | (unique, 0x10000923, 8) = (unique, 0x1000091b, 8) + (const, 0x8, 8) | (unique, 0x10000923, 8) | (unique, 0x1000091b, 8), (const, 0x8, 8) | exact |
| 425 | 0x3c27bc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 426 | 0x3c27bc | (unique, 0x10000933, 8) = (unique, 0x1000092b, 8) + (const, 0x10, 8) | (unique, 0x10000933, 8) | (unique, 0x1000092b, 8), (const, 0x10, 8) | exact |
| 427 | 0x3c27bc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 428 | 0x3c27bc | (register, 0x4000, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 429 | 0x3c27bc | (unique, 0x1000091b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000091b, 8) | (register, 0x4008, 8) | inferred |
| 430 | 0x3c27bc | (unique, 0xef00, 8) = cast((unique, 0x10000923, 8)) | (unique, 0xef00, 8) | (unique, 0x10000923, 8) | inferred |
| 431 | 0x3c27bc | (unique, 0x1000092b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000092b, 8) | (register, 0x4008, 8) | inferred |
| 432 | 0x3c27bc | (unique, 0x48500, 8) = cast((unique, 0x10000933, 8)) | (unique, 0x48500, 8) | (unique, 0x10000933, 8) | inferred |
| 433 | 0x3c27c0 | (register, 0x4000, 4) = (unique, 0x48400, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x48700, 8)) | (register, 0x4000, 4) | (unique, 0x48400, 8), (register, 0x4000, 8), (register, 0x4008, 4),... | inferred |
| 434 | 0x3c27c0 | (ram, 0x95bf68, 4) = indirect((ram, 0x95bf68, 4), (const, 0x5e0, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (const, 0x5e0, 4) | inferred |
| 435 | 0x3c27c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e0, 4) | inferred |
| 436 | 0x3c27c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 437 | 0x3c27cc | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40c8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40c8, 4) | exact |
| 438 | 0x3c27cc | (unique, 0x1000065b, 4) = copy((ram, 0x95bf68, 4)) | (unique, 0x1000065b, 4) | (ram, 0x95bf68, 4) | inferred |
| 439 | 0x3c27d0 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 440 | 0x3c27d0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 441 | 0x3c27d0 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x23d00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x23d00, 4) | inferred |
| 442 | 0x3c27d0 | (ram, 0x95bf68, 4) = phi((ram, 0x95bf68, 4), (ram, 0x95bf68, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (ram, 0x95bf68, 4) | inferred |
| 443 | 0x3c27d0 | (register, 0x4008, 4) = phi((unique, 0x10000657, 4), (unique, 0x1000065b, 4)) | (register, 0x4008, 4) | (unique, 0x10000657, 4), (unique, 0x1000065b, 4) | inferred |
| 444 | 0x3c27d0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 445 | 0x3c27d8 | (unique, 0x2000, 1) = int_lessequal((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 446 | 0x3c27d8 | if ((unique, 0x2000, 1)) goto (ram, 0x3c2768, 1) |  | (ram, 0x3c2768, 1), (unique, 0x2000, 1) | inferred |
| 447 | 0x3c27e0 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 448 | 0x3c27ec | (unique, 0x4f00, 1) = int_lessequal((register, 0x40c8, 4), (register, 0x40d8, 4)) | (unique, 0x4f00, 1) | (register, 0x40c8, 4), (register, 0x40d8, 4) | inferred |
| 449 | 0x3c27f4 | if ((unique, 0x4f00, 1)) goto (ram, 0x3c2800, 1) |  | (ram, 0x3c2800, 1), (unique, 0x4f00, 1) | inferred |
| 450 | 0x3c27f4 | (unique, 0x10000647, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000647, 4) | (register, 0x4040, 4) | inferred |
| 451 | 0x3c2800 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 452 | 0x3c2800 | (register, 0x4040, 4) = phi((unique, 0x10000643, 4), (unique, 0x10000647, 4), (unique, 0x1000064b, 4)) | (register, 0x4040, 4) | (unique, 0x10000643, 4), (unique, 0x10000647, 4), (unique, 0x100006... | inferred |
| 453 | 0x3c2800 | (ram, 0x95bf68, 4) = phi((ram, 0x95bf68, 4), (unique, 0x22f00, 4), (ram, 0x95bf68, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (unique, 0x22f00, 4), (ram, 0x95bf68, 4) | inferred |
| 454 | 0x3c2800 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 455 | 0x3c2800 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 456 | 0x3c2804 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 457 | 0x3c2808 | if ((register, 0x105, 1)) goto (ram, 0x3c28d0, 1) |  | (ram, 0x3c28d0, 1), (register, 0x105, 1) | inferred |
| 458 | 0x3c2808 | (unique, 0x10000623, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000623, 8) | (register, 0x40b0, 8) | inferred |
| 459 | 0x3c280c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000963, 8) | exact |
| 460 | 0x3c280c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 461 | 0x3c280c | (unique, 0x10000963, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000963, 8) | (unique, 0xc200, 8) | inferred |
| 462 | 0x3c2810 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 463 | 0x3c2810 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 464 | 0x3c2810 | (unique, 0x1000096b, 8) = (register, 0x4048, 8) + (unique, 0xd800, 8) | (unique, 0x1000096b, 8) | (register, 0x4048, 8), (unique, 0xd800, 8) | exact |
| 465 | 0x3c2810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 466 | 0x3c2810 | (unique, 0xe300, 8) = cast((unique, 0x1000096b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000096b, 8) | inferred |
| 467 | 0x3c2814 | (unique, 0x10000973, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000973, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 468 | 0x3c2814 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 469 | 0x3c2814 | (unique, 0xc000, 8) = cast((unique, 0x10000973, 8)) | (unique, 0xc000, 8) | (unique, 0x10000973, 8) | inferred |
| 470 | 0x3c2818 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 471 | 0x3c2818 | if ((unique, 0x31500, 1)) goto (ram, 0x3c28d0, 1) |  | (ram, 0x3c28d0, 1), (unique, 0x31500, 1) | inferred |
| 472 | 0x3c281c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 473 | 0x3c2820 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 474 | 0x3c2824 | branch((ram, 0x3c2838, 1)) |  | (ram, 0x3c2838, 1) | inferred |
| 475 | 0x3c2828 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 476 | 0x3c2830 | (unique, 0x1d00, 1) = int_lessequal((register, 0x4060, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (register, 0x4060, 4), (unique, 0x48f00, 4) | inferred |
| 477 | 0x3c2830 | if ((unique, 0x1d00, 1)) goto (ram, 0x3c28b0, 1) |  | (ram, 0x3c28b0, 1), (unique, 0x1d00, 1) | inferred |
| 478 | 0x3c2838 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 479 | 0x3c2838 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 480 | 0x3c2838 | (unique, 0x22800, 8) = (register, 0x4040, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb900, 8) | exact |
| 481 | 0x3c2838 | (register, 0x40b0, 8) = phi((unique, 0x10000623, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x10000623, 8), (register, 0x40b0, 8) | inferred |
| 482 | 0x3c2838 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 483 | 0x3c2838 | (ram, 0x95bf68, 4) = phi((ram, 0x95bf68, 4), (ram, 0x95bf68, 4)) | (ram, 0x95bf68, 4) | (ram, 0x95bf68, 4), (ram, 0x95bf68, 4) | inferred |
| 484 | 0x3c2838 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 485 | 0x3c283c | (unique, 0x1000097b, 8) = (unique, 0x22800, 8) + (const, 0x38, 8) | (unique, 0x1000097b, 8) | (unique, 0x22800, 8), (const, 0x38, 8) | exact |
| 486 | 0x3c283c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 487 | 0x3c283c | (unique, 0xc200, 8) = cast((unique, 0x1000097b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000097b, 8) | inferred |
| 488 | 0x3c2840 | (unique, 0x10000983, 8) = (register, 0x4058, 8) + (const, 0x34, 8) | (unique, 0x10000983, 8) | (register, 0x4058, 8), (const, 0x34, 8) | exact |
| 489 | 0x3c2840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 490 | 0x3c2840 | (unique, 0xc000, 8) = cast((unique, 0x10000983, 8)) | (unique, 0xc000, 8) | (unique, 0x10000983, 8) | inferred |
| 491 | 0x3c2844 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (unique, 0x48f00, 4) | inferred |
| 492 | 0x3c2848 | if ((register, 0x108, 1)) goto (ram, 0x3c28c0, 1) |  | (ram, 0x3c28c0, 1), (register, 0x108, 1) | inferred |
| 493 | 0x3c284c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 494 | 0x3c2850 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x1000098b, 8) | exact |
| 495 | 0x3c2850 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 496 | 0x3c2850 | (unique, 0x1000098b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000098b, 8) | (unique, 0xc200, 8) | inferred |
| 497 | 0x3c2854 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 498 | 0x3c2858 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 499 | 0x3c2858 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 145 | **Edges:** 242

```mermaid
flowchart TD
    BB0["Block 0\n0x3c2460\n0x3c2494"]
    BB1["Block 1\n0x3c2498\n0x3c2528"]
    BB2["Block 2\n0x3c252c\n0x3c2534"]
    BB3["Block 3\n0x3c2538\n0x3c2538"]
    BB4["Block 4\n0x3c2540\n0x3c2554"]
    BB5["Block 5\n0x3c2558\n0x3c255c"]
    BB6["Block 6\n0x3c2560\n0x3c256c"]
    BB7["Block 7\n0x3c2570\n0x3c2580"]
    BB8["Block 8\n0x3c2580\n0x3c2580"]
    BB9["Block 9\n0x3c2580\n0x3c2588"]
    BB10["Block 10\n0x3c258c\n0x3c259c"]
    BB11["Block 11\n0x3c25a0\n0x3c25ac"]
    BB12["Block 12\n0x3c28d0\n0x3c28d4"]
    BB13["Block 13\n0x3c28d8\n0x3c2904"]
    BB14["Block 14\n0x3c2908\n0x3c2914"]
    BB15["Block 15\n0x3c2918\n0x3c2918"]
    BB16["Block 16\n0x3c291c\n0x3c291c"]
    BB17["Block 17\n0x3c2920\n0x3c2944"]
    BB18["Block 18\n0x3c2948\n0x3c2948"]
    BB19["Block 19\n0x3c294c\n0x3c2950"]
    BB20["Block 20\n0x3c2954\n0x3c2960"]
    BB21["Block 21\n0x3c2964\n0x3c2968"]
    BB22["Block 22\n0x3c296c\n0x3c2978"]
    BB23["Block 23\n0x3c297c\n0x3c2988"]
    BB24["Block 24\n0x3c298c\n0x3c2994"]
    BB25["Block 25\n0x3c29b4\n0x3c29b8"]
    BB26["Block 26\n0x3c29b8\n0x3c29b8"]
    BB27["Block 27\n0x3c29b8\n0x3c29c8"]
    BB28["Block 28\n0x3c29c8\n0x3c29c8"]
    BB29["Block 29\n0x3c29d0\n0x3c29d0"]
    BB30["Block 30\n0x3c29d4\n0x3c29dc"]
    BB31["Block 31\n0x3c29e0\n0x3c29e0"]
    BB32["Block 32\n0x3c29e4\n0x3c29f0"]
    BB33["Block 33\n0x3c29f4\n0x3c2a00"]
    BB34["Block 34\n0x3c2a04\n0x3c2a0c"]
    BB35["Block 35\n0x3c2a20\n0x3c2a24"]
    BB36["Block 36\n0x3c2a24\n0x3c2a24"]
    BB37["Block 37\n0x3c2a24\n0x3c2a34"]
    BB38["Block 38\n0x3c2a10\n0x3c2a18"]
    BB39["Block 39\n0x3c2a44\n0x3c2a44"]
    BB40["Block 40\n0x3c2a48\n0x3c2a4c"]
    BB41["Block 41\n0x3c2998\n0x3c29a0"]
    BB42["Block 42\n0x3c29a4\n0x3c29ac"]
    BB43["Block 43\n0x3c29b0\n0x3c2a54"]
    BB44["Block 44\n0x3c25b4\n0x3c25bc"]
    BB45["Block 45\n0x3c25c4\n0x3c25d4"]
    BB46["Block 46\n0x3c25d8\n0x3c25dc"]
    BB47["Block 47\n0x3c25e0\n0x3c25e0"]
    BB48["Block 48\n0x3c25e4\n0x3c25f0"]
    BB49["Block 49\n0x3c25f4\n0x3c25fc"]
    BB50["Block 50\n0x3c2600\n0x3c2604"]
    BB51["Block 51\n0x3c2638\n0x3c263c"]
    BB52["Block 52\n0x3c263c\n0x3c263c"]
    BB53["Block 53\n0x3c263c\n0x3c2644"]
    BB54["Block 54\n0x3c2648\n0x3c2650"]
    BB55["Block 55\n0x3c2654\n0x3c2654"]
    BB56["Block 56\n0x3c2658\n0x3c2664"]
    BB57["Block 57\n0x3c2668\n0x3c2674"]
    BB58["Block 58\n0x3c2678\n0x3c2680"]
    BB59["Block 59\n0x3c2694\n0x3c2698"]
    BB60["Block 60\n0x3c2698\n0x3c2698"]
    BB61["Block 61\n0x3c2698\n0x3c26a4"]
    BB62["Block 62\n0x3c2684\n0x3c268c"]
    BB63["Block 63\n0x3c2608\n0x3c2610"]
    BB64["Block 64\n0x3c2618\n0x3c2624"]
    BB65["Block 65\n0x3c2628\n0x3c2630"]
    BB66["Block 66\n0x3c2634\n0x3c26b8"]
    BB67["Block 67\n0x3c26bc\n0x3c26bc"]
    BB68["Block 68\n0x3c26c0\n0x3c26e4"]
    BB69["Block 69\n0x3c26e8\n0x3c26f0"]
    BB70["Block 70\n0x3c2768\n0x3c2778"]
    BB71["Block 71\n0x3c277c\n0x3c2780"]
    BB72["Block 72\n0x3c2784\n0x3c2784"]
    BB73["Block 73\n0x3c2788\n0x3c2794"]
    BB74["Block 74\n0x3c2798\n0x3c27a0"]
    BB75["Block 75\n0x3c27a4\n0x3c27a8"]
    BB76["Block 76\n0x3c26f4\n0x3c26f8"]
    BB77["Block 77\n0x3c26f8\n0x3c26f8"]
    BB78["Block 78\n0x3c26f8\n0x3c2700"]
    BB79["Block 79\n0x3c2704\n0x3c270c"]
    BB80["Block 80\n0x3c2710\n0x3c2710"]
    BB81["Block 81\n0x3c2714\n0x3c2720"]
    BB82["Block 82\n0x3c2724\n0x3c2730"]
    BB83["Block 83\n0x3c2734\n0x3c273c"]
    BB84["Block 84\n0x3c2750\n0x3c2754"]
    BB85["Block 85\n0x3c2754\n0x3c2754"]
    BB86["Block 86\n0x3c2754\n0x3c2760"]
    BB87["Block 87\n0x3c2740\n0x3c2748"]
    BB88["Block 88\n0x3c27ac\n0x3c27b4"]
    BB89["Block 89\n0x3c27bc\n0x3c27cc"]
    BB90["Block 90\n0x3c27d0\n0x3c27d8"]
    BB91["Block 91\n0x3c27dc\n0x3c27f4"]
    BB92["Block 92\n0x3c25c0\n0x3c25c0"]
    BB93["Block 93\n0x3c2a58\n0x3c2a58"]
    BB94["Block 94\n0x3c2a5c\n0x3c2a5c"]
    BB95["Block 95\n0x3c2a60\n0x3c2a84"]
    BB96["Block 96\n0x3c2a88\n0x3c2a88"]
    BB97["Block 97\n0x3c2800\n0x3c2808"]
    BB98["Block 98\n0x3c280c\n0x3c2818"]
    BB99["Block 99\n0x3c281c\n0x3c2824"]
    BB100["Block 100\n0x3c2838\n0x3c2848"]
    BB101["Block 101\n0x3c284c\n0x3c2860"]
    BB102["Block 102\n0x3c2864\n0x3c2874"]
    BB103["Block 103\n0x3c2874\n0x3c2874"]
    BB104["Block 104\n0x3c2874\n0x3c2880"]
    BB105["Block 105\n0x3c2884\n0x3c2888"]
    BB106["Block 106\n0x3c288c\n0x3c2894"]
    BB107["Block 107\n0x3c2828\n0x3c2830"]
    BB108["Block 108\n0x3c2898\n0x3c28a4"]
    BB109["Block 109\n0x3c28a8\n0x3c28ac"]
    BB110["Block 110\n0x3c28b0\n0x3c28bc"]
    BB111["Block 111\n0x3c28c0\n0x3c28cc"]
    BB112["Block 112\n0x3c2aa0\n0x3c2aa0"]
    BB113["Block 113\n0x3c2aa4\n0x3c2aa4"]
    BB114["Block 114\n0x3c2aa8\n0x3c2acc"]
    BB115["Block 115\n0x3c2ad0\n0x3c2ad0"]
    BB116["Block 116\n0x3c2ad4\n0x3c2ae0"]
    BB117["Block 117\n0x3c2af8\n0x3c2b00"]
    BB118["Block 118\n0x3c2ae4\n0x3c2ae8"]
    BB119["Block 119\n0x3c2b24\n0x3c2b30"]
    BB120["Block 120\n0x3c2b34\n0x3c2b3c"]
    BB121["Block 121\n0x3c2b40\n0x3c2b58"]
    BB122["Block 122\n0x3c2b58\n0x3c2b58"]
    BB123["Block 123\n0x3c2b58\n0x3c2b60"]
    BB124["Block 124\n0x3c2b60\n0x3c2b60"]
    BB125["Block 125\n0x3c2b60\n0x3c2b64"]
    BB126["Block 126\n0x3c2b68\n0x3c2b6c"]
    BB127["Block 127\n0x3c2aec\n0x3c2af4"]
    BB128["Block 128\n0x3c2b70\n0x3c2b78"]
    BB129["Block 129\n0x3c2b7c\n0x3c2b8c"]
    BB130["Block 130\n0x3c2b8c\n0x3c2b8c"]
    BB131["Block 131\n0x3c2b8c\n0x3c2b90"]
    BB132["Block 132\n0x3c2b94\n0x3c2b98"]
    BB133["Block 133\n0x3c2b04\n0x3c2b08"]
    BB134["Block 134\n0x3c2b0c\n0x3c2b20"]
    BB135["Block 135\n0x3c2b9c\n0x3c2ba0"]
    BB136["Block 136\n0x3c2ba4\n0x3c2bb4"]
    BB137["Block 137\n0x3c2bb8\n0x3c2bc4"]
    BB138["Block 138\n0x3c2bc8\n0x3c2bdc"]
    BB139["Block 139\n0x3c2a90\n0x3c2a98"]
    BB140["Block 140\n0x3c2bec\n0x3c2bec"]
    BB141["Block 141\n0x3c2bf0\n0x3c2c18"]
    BB142["Block 142\n0x3c2c1c\n0x3c2c24"]
    BB143["Block 143\n0x3c2c28\n0x3c2c50"]
    BB144["Block 144\n0x3c2c54\n0x3c2c7c"]
    BB0 -->|"branch false"| BB144
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB140
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB139
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB12 -->|"branch false"| BB139
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB97
    BB15 -->|"branch false"| BB115
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB115
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB42
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB41
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB41
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB41
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB42
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB28
    BB38 -->|"branch false"| BB32
    BB38 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB94
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB22
    BB42 -->|"branch false"| BB20
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB93
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB65
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB64
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB63
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB63
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB63
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB64
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB64
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB62
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB62
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB62
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB54
    BB61 -->|"branch true"| BB64
    BB62 -->|"branch false"| BB56
    BB62 -->|"branch true"| BB64
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB48
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB92
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB69
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB68
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB90
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB89
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB88
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB88
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB88
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB89
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB89
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB87
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB87
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB87
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB79
    BB86 -->|"branch true"| BB89
    BB87 -->|"branch false"| BB81
    BB87 -->|"branch true"| BB89
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB73
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB70
    BB91 -->|"branch false"| BB112
    BB91 -->|"branch true"| BB97
    BB92 -->|"fallthrough"| BB45
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB95
    BB96 -->|"branch false"| BB112
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB12
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB12
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB111
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB111
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB104
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB111
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB110
    BB107 -->|"branch true"| BB111
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB106
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB12
    BB111 -->|"branch true"| BB100
    BB112 -->|"branch false"| BB115
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB114
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB135
    BB117 -->|"branch true"| BB133
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB127
    BB119 -->|"branch false"| BB120
    BB119 -->|"branch true"| BB128
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB123
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB125
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB126
    BB125 -->|"branch true"| BB121
    BB126 -->|"branch false"| BB132
    BB126 -->|"branch true"| BB128
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB131
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB132
    BB131 -->|"branch true"| BB129
    BB132 -->|"branch false"| BB133
    BB132 -->|"branch true"| BB135
    BB133 -->|"branch false"| BB137
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB137
    BB135 -->|"branch false"| BB137
    BB135 -->|"branch true"| BB136
    BB136 -->|"fallthrough"| BB137
    BB137 -->|"branch false"| BB138
    BB137 -->|"branch true"| BB116
    BB138 -->|"branch false"| BB4
    BB138 -->|"branch true"| BB141
    BB139 -->|"branch false"| BB141
    BB139 -->|"branch true"| BB4
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB143
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch false"| BB143
    BB142 -->|"branch true"| BB2
    BB143 -->|"fallthrough"| BB144
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c2460 | 0x3c2494 | 0 | 2 |
| 1 | 0x3c2498 | 0x3c2528 | 1 | 1 |
| 2 | 0x3c252c | 0x3c2534 | 2 | 2 |
| 3 | 0x3c2538 | 0x3c2538 | 1 | 1 |
| 4 | 0x3c2540 | 0x3c2554 | 3 | 2 |
| 5 | 0x3c2558 | 0x3c255c | 1 | 1 |
| 6 | 0x3c2560 | 0x3c256c | 2 | 2 |
| 7 | 0x3c2570 | 0x3c2580 | 1 | 2 |
| 8 | 0x3c2580 | 0x3c2580 | 1 | 1 |
| 9 | 0x3c2580 | 0x3c2588 | 2 | 2 |
| 10 | 0x3c258c | 0x3c259c | 1 | 1 |
| 11 | 0x3c25a0 | 0x3c25ac | 3 | 2 |
| 12 | 0x3c28d0 | 0x3c28d4 | 4 | 2 |
| 13 | 0x3c28d8 | 0x3c2904 | 1 | 2 |
| 14 | 0x3c2908 | 0x3c2914 | 1 | 2 |
| 15 | 0x3c2918 | 0x3c2918 | 2 | 2 |
| 16 | 0x3c291c | 0x3c291c | 1 | 1 |
| 17 | 0x3c2920 | 0x3c2944 | 2 | 2 |
| 18 | 0x3c2948 | 0x3c2948 | 1 | 2 |
| 19 | 0x3c294c | 0x3c2950 | 1 | 1 |
| 20 | 0x3c2954 | 0x3c2960 | 2 | 2 |
| 21 | 0x3c2964 | 0x3c2968 | 1 | 1 |
| 22 | 0x3c296c | 0x3c2978 | 2 | 2 |
| 23 | 0x3c297c | 0x3c2988 | 1 | 2 |
| 24 | 0x3c298c | 0x3c2994 | 1 | 2 |
| 25 | 0x3c29b4 | 0x3c29b8 | 1 | 2 |
| 26 | 0x3c29b8 | 0x3c29b8 | 1 | 1 |
| 27 | 0x3c29b8 | 0x3c29c8 | 2 | 1 |
| 28 | 0x3c29c8 | 0x3c29c8 | 2 | 2 |
| 29 | 0x3c29d0 | 0x3c29d0 | 1 | 2 |
| 30 | 0x3c29d4 | 0x3c29dc | 1 | 2 |
| 31 | 0x3c29e0 | 0x3c29e0 | 1 | 1 |
| 32 | 0x3c29e4 | 0x3c29f0 | 2 | 2 |
| 33 | 0x3c29f4 | 0x3c2a00 | 1 | 2 |
| 34 | 0x3c2a04 | 0x3c2a0c | 1 | 2 |
| 35 | 0x3c2a20 | 0x3c2a24 | 1 | 2 |
| 36 | 0x3c2a24 | 0x3c2a24 | 1 | 1 |
| 37 | 0x3c2a24 | 0x3c2a34 | 2 | 1 |
| 38 | 0x3c2a10 | 0x3c2a18 | 3 | 2 |
| 39 | 0x3c2a44 | 0x3c2a44 | 2 | 2 |
| 40 | 0x3c2a48 | 0x3c2a4c | 1 | 1 |
| 41 | 0x3c2998 | 0x3c29a0 | 3 | 2 |
| 42 | 0x3c29a4 | 0x3c29ac | 5 | 2 |
| 43 | 0x3c29b0 | 0x3c2a54 | 1 | 2 |
| 44 | 0x3c25b4 | 0x3c25bc | 1 | 1 |
| 45 | 0x3c25c4 | 0x3c25d4 | 2 | 2 |
| 46 | 0x3c25d8 | 0x3c25dc | 1 | 2 |
| 47 | 0x3c25e0 | 0x3c25e0 | 1 | 1 |
| 48 | 0x3c25e4 | 0x3c25f0 | 2 | 2 |
| 49 | 0x3c25f4 | 0x3c25fc | 1 | 2 |
| 50 | 0x3c2600 | 0x3c2604 | 1 | 2 |
| 51 | 0x3c2638 | 0x3c263c | 1 | 2 |
| 52 | 0x3c263c | 0x3c263c | 1 | 1 |
| 53 | 0x3c263c | 0x3c2644 | 2 | 2 |
| 54 | 0x3c2648 | 0x3c2650 | 2 | 2 |
| 55 | 0x3c2654 | 0x3c2654 | 1 | 1 |
| 56 | 0x3c2658 | 0x3c2664 | 2 | 2 |
| 57 | 0x3c2668 | 0x3c2674 | 1 | 2 |
| 58 | 0x3c2678 | 0x3c2680 | 1 | 2 |
| 59 | 0x3c2694 | 0x3c2698 | 1 | 2 |
| 60 | 0x3c2698 | 0x3c2698 | 1 | 1 |
| 61 | 0x3c2698 | 0x3c26a4 | 2 | 2 |
| 62 | 0x3c2684 | 0x3c268c | 3 | 2 |
| 63 | 0x3c2608 | 0x3c2610 | 3 | 2 |
| 64 | 0x3c2618 | 0x3c2624 | 6 | 1 |
| 65 | 0x3c2628 | 0x3c2630 | 2 | 2 |
| 66 | 0x3c2634 | 0x3c26b8 | 1 | 2 |
| 67 | 0x3c26bc | 0x3c26bc | 1 | 1 |
| 68 | 0x3c26c0 | 0x3c26e4 | 2 | 2 |
| 69 | 0x3c26e8 | 0x3c26f0 | 2 | 1 |
| 70 | 0x3c2768 | 0x3c2778 | 2 | 2 |
| 71 | 0x3c277c | 0x3c2780 | 1 | 2 |
| 72 | 0x3c2784 | 0x3c2784 | 1 | 1 |
| 73 | 0x3c2788 | 0x3c2794 | 2 | 2 |
| 74 | 0x3c2798 | 0x3c27a0 | 1 | 2 |
| 75 | 0x3c27a4 | 0x3c27a8 | 1 | 2 |
| 76 | 0x3c26f4 | 0x3c26f8 | 1 | 2 |
| 77 | 0x3c26f8 | 0x3c26f8 | 1 | 1 |
| 78 | 0x3c26f8 | 0x3c2700 | 2 | 2 |
| 79 | 0x3c2704 | 0x3c270c | 2 | 2 |
| 80 | 0x3c2710 | 0x3c2710 | 1 | 1 |
| 81 | 0x3c2714 | 0x3c2720 | 2 | 2 |
| 82 | 0x3c2724 | 0x3c2730 | 1 | 2 |
| 83 | 0x3c2734 | 0x3c273c | 1 | 2 |
| 84 | 0x3c2750 | 0x3c2754 | 1 | 2 |
| 85 | 0x3c2754 | 0x3c2754 | 1 | 1 |
| 86 | 0x3c2754 | 0x3c2760 | 2 | 2 |
| 87 | 0x3c2740 | 0x3c2748 | 3 | 2 |
| 88 | 0x3c27ac | 0x3c27b4 | 3 | 2 |
| 89 | 0x3c27bc | 0x3c27cc | 6 | 1 |
| 90 | 0x3c27d0 | 0x3c27d8 | 2 | 2 |
| 91 | 0x3c27dc | 0x3c27f4 | 1 | 2 |
| 92 | 0x3c25c0 | 0x3c25c0 | 1 | 1 |
| 93 | 0x3c2a58 | 0x3c2a58 | 1 | 1 |
| 94 | 0x3c2a5c | 0x3c2a5c | 2 | 1 |
| 95 | 0x3c2a60 | 0x3c2a84 | 2 | 2 |
| 96 | 0x3c2a88 | 0x3c2a88 | 1 | 2 |
| 97 | 0x3c2800 | 0x3c2808 | 3 | 2 |
| 98 | 0x3c280c | 0x3c2818 | 1 | 2 |
| 99 | 0x3c281c | 0x3c2824 | 1 | 1 |
| 100 | 0x3c2838 | 0x3c2848 | 2 | 2 |
| 101 | 0x3c284c | 0x3c2860 | 1 | 2 |
| 102 | 0x3c2864 | 0x3c2874 | 1 | 2 |
| 103 | 0x3c2874 | 0x3c2874 | 1 | 1 |
| 104 | 0x3c2874 | 0x3c2880 | 2 | 2 |
| 105 | 0x3c2884 | 0x3c2888 | 1 | 1 |
| 106 | 0x3c288c | 0x3c2894 | 2 | 2 |
| 107 | 0x3c2828 | 0x3c2830 | 1 | 2 |
| 108 | 0x3c2898 | 0x3c28a4 | 1 | 2 |
| 109 | 0x3c28a8 | 0x3c28ac | 1 | 2 |
| 110 | 0x3c28b0 | 0x3c28bc | 2 | 1 |
| 111 | 0x3c28c0 | 0x3c28cc | 6 | 2 |
| 112 | 0x3c2aa0 | 0x3c2aa0 | 2 | 2 |
| 113 | 0x3c2aa4 | 0x3c2aa4 | 1 | 1 |
| 114 | 0x3c2aa8 | 0x3c2acc | 2 | 2 |
| 115 | 0x3c2ad0 | 0x3c2ad0 | 4 | 1 |
| 116 | 0x3c2ad4 | 0x3c2ae0 | 2 | 2 |
| 117 | 0x3c2af8 | 0x3c2b00 | 1 | 2 |
| 118 | 0x3c2ae4 | 0x3c2ae8 | 1 | 2 |
| 119 | 0x3c2b24 | 0x3c2b30 | 1 | 2 |
| 120 | 0x3c2b34 | 0x3c2b3c | 1 | 1 |
| 121 | 0x3c2b40 | 0x3c2b58 | 2 | 2 |
| 122 | 0x3c2b58 | 0x3c2b58 | 1 | 1 |
| 123 | 0x3c2b58 | 0x3c2b60 | 2 | 2 |
| 124 | 0x3c2b60 | 0x3c2b60 | 1 | 1 |
| 125 | 0x3c2b60 | 0x3c2b64 | 2 | 2 |
| 126 | 0x3c2b68 | 0x3c2b6c | 1 | 2 |
| 127 | 0x3c2aec | 0x3c2af4 | 1 | 1 |
| 128 | 0x3c2b70 | 0x3c2b78 | 3 | 1 |
| 129 | 0x3c2b7c | 0x3c2b8c | 2 | 2 |
| 130 | 0x3c2b8c | 0x3c2b8c | 1 | 1 |
| 131 | 0x3c2b8c | 0x3c2b90 | 2 | 2 |
| 132 | 0x3c2b94 | 0x3c2b98 | 2 | 2 |
| 133 | 0x3c2b04 | 0x3c2b08 | 2 | 2 |
| 134 | 0x3c2b0c | 0x3c2b20 | 1 | 1 |
| 135 | 0x3c2b9c | 0x3c2ba0 | 2 | 2 |
| 136 | 0x3c2ba4 | 0x3c2bb4 | 1 | 1 |
| 137 | 0x3c2bb8 | 0x3c2bc4 | 4 | 2 |
| 138 | 0x3c2bc8 | 0x3c2bdc | 1 | 2 |
| 139 | 0x3c2a90 | 0x3c2a98 | 2 | 2 |
| 140 | 0x3c2bec | 0x3c2bec | 1 | 1 |
| 141 | 0x3c2bf0 | 0x3c2c18 | 3 | 2 |
| 142 | 0x3c2c1c | 0x3c2c24 | 1 | 2 |
| 143 | 0x3c2c28 | 0x3c2c50 | 2 | 1 |
| 144 | 0x3c2c54 | 0x3c2c7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 141 | **Edges:** 229

```mermaid
flowchart TD
    BB0["Block 0\n0x3c2460\n0x3c2497"]
    BB1["Block 1\n0x3c2498\n0x3c252b"]
    BB2["Block 2\n0x3c252c\n0x3c2537"]
    BB3["Block 3\n0x3c2538\n0x3c253b"]
    BB4["Block 4\n0x3c253c\n0x3c253f"]
    BB5["Block 5\n0x3c2540\n0x3c2557"]
    BB6["Block 6\n0x3c2558\n0x3c255f"]
    BB7["Block 7\n0x3c2560\n0x3c256f"]
    BB8["Block 8\n0x3c2570\n0x3c258b"]
    BB9["Block 9\n0x3c258c\n0x3c259f"]
    BB10["Block 10\n0x3c25a0\n0x3c25af"]
    BB11["Block 11\n0x3c25b0\n0x3c25b3"]
    BB12["Block 12\n0x3c25b4\n0x3c25bf"]
    BB13["Block 13\n0x3c25c0\n0x3c25c3"]
    BB14["Block 14\n0x3c25c4\n0x3c25d7"]
    BB15["Block 15\n0x3c25d8\n0x3c25df"]
    BB16["Block 16\n0x3c25e0\n0x3c25e3"]
    BB17["Block 17\n0x3c25e4\n0x3c25f3"]
    BB18["Block 18\n0x3c25f4\n0x3c25ff"]
    BB19["Block 19\n0x3c2600\n0x3c2607"]
    BB20["Block 20\n0x3c2608\n0x3c2613"]
    BB21["Block 21\n0x3c2614\n0x3c2617"]
    BB22["Block 22\n0x3c2618\n0x3c2627"]
    BB23["Block 23\n0x3c2628\n0x3c2633"]
    BB24["Block 24\n0x3c2634\n0x3c2637"]
    BB25["Block 25\n0x3c2638\n0x3c2647"]
    BB26["Block 26\n0x3c2648\n0x3c2653"]
    BB27["Block 27\n0x3c2654\n0x3c2657"]
    BB28["Block 28\n0x3c2658\n0x3c2667"]
    BB29["Block 29\n0x3c2668\n0x3c2677"]
    BB30["Block 30\n0x3c2678\n0x3c2683"]
    BB31["Block 31\n0x3c2684\n0x3c268f"]
    BB32["Block 32\n0x3c2690\n0x3c2693"]
    BB33["Block 33\n0x3c2694\n0x3c26a7"]
    BB34["Block 34\n0x3c26a8\n0x3c26ab"]
    BB35["Block 35\n0x3c26ac\n0x3c26bb"]
    BB36["Block 36\n0x3c26bc\n0x3c26bf"]
    BB37["Block 37\n0x3c26c0\n0x3c26e7"]
    BB38["Block 38\n0x3c26e8\n0x3c26f3"]
    BB39["Block 39\n0x3c26f4\n0x3c2703"]
    BB40["Block 40\n0x3c2704\n0x3c270f"]
    BB41["Block 41\n0x3c2710\n0x3c2713"]
    BB42["Block 42\n0x3c2714\n0x3c2723"]
    BB43["Block 43\n0x3c2724\n0x3c2733"]
    BB44["Block 44\n0x3c2734\n0x3c273f"]
    BB45["Block 45\n0x3c2740\n0x3c274b"]
    BB46["Block 46\n0x3c274c\n0x3c274f"]
    BB47["Block 47\n0x3c2750\n0x3c2763"]
    BB48["Block 48\n0x3c2764\n0x3c2767"]
    BB49["Block 49\n0x3c2768\n0x3c277b"]
    BB50["Block 50\n0x3c277c\n0x3c2783"]
    BB51["Block 51\n0x3c2784\n0x3c2787"]
    BB52["Block 52\n0x3c2788\n0x3c2797"]
    BB53["Block 53\n0x3c2798\n0x3c27a3"]
    BB54["Block 54\n0x3c27a4\n0x3c27ab"]
    BB55["Block 55\n0x3c27ac\n0x3c27b7"]
    BB56["Block 56\n0x3c27b8\n0x3c27bb"]
    BB57["Block 57\n0x3c27bc\n0x3c27cf"]
    BB58["Block 58\n0x3c27d0\n0x3c27db"]
    BB59["Block 59\n0x3c27dc\n0x3c27f7"]
    BB60["Block 60\n0x3c27f8\n0x3c27fb"]
    BB61["Block 61\n0x3c27fc\n0x3c27ff"]
    BB62["Block 62\n0x3c2800\n0x3c280b"]
    BB63["Block 63\n0x3c280c\n0x3c281b"]
    BB64["Block 64\n0x3c281c\n0x3c2827"]
    BB65["Block 65\n0x3c2828\n0x3c2833"]
    BB66["Block 66\n0x3c2834\n0x3c2837"]
    BB67["Block 67\n0x3c2838\n0x3c284b"]
    BB68["Block 68\n0x3c284c\n0x3c2863"]
    BB69["Block 69\n0x3c2864\n0x3c2883"]
    BB70["Block 70\n0x3c2884\n0x3c288b"]
    BB71["Block 71\n0x3c288c\n0x3c2897"]
    BB72["Block 72\n0x3c2898\n0x3c28a7"]
    BB73["Block 73\n0x3c28a8\n0x3c28af"]
    BB74["Block 74\n0x3c28b0\n0x3c28bf"]
    BB75["Block 75\n0x3c28c0\n0x3c28cf"]
    BB76["Block 76\n0x3c28d0\n0x3c28d7"]
    BB77["Block 77\n0x3c28d8\n0x3c2907"]
    BB78["Block 78\n0x3c2908\n0x3c2917"]
    BB79["Block 79\n0x3c2918\n0x3c291b"]
    BB80["Block 80\n0x3c291c\n0x3c291f"]
    BB81["Block 81\n0x3c2920\n0x3c2947"]
    BB82["Block 82\n0x3c2948\n0x3c294b"]
    BB83["Block 83\n0x3c294c\n0x3c2953"]
    BB84["Block 84\n0x3c2954\n0x3c2963"]
    BB85["Block 85\n0x3c2964\n0x3c296b"]
    BB86["Block 86\n0x3c296c\n0x3c297b"]
    BB87["Block 87\n0x3c297c\n0x3c298b"]
    BB88["Block 88\n0x3c298c\n0x3c2997"]
    BB89["Block 89\n0x3c2998\n0x3c29a3"]
    BB90["Block 90\n0x3c29a4\n0x3c29af"]
    BB91["Block 91\n0x3c29b0\n0x3c29b3"]
    BB92["Block 92\n0x3c29b4\n0x3c29cb"]
    BB93["Block 93\n0x3c29cc\n0x3c29d3"]
    BB94["Block 94\n0x3c29d4\n0x3c29df"]
    BB95["Block 95\n0x3c29e0\n0x3c29e3"]
    BB96["Block 96\n0x3c29e4\n0x3c29f3"]
    BB97["Block 97\n0x3c29f4\n0x3c2a03"]
    BB98["Block 98\n0x3c2a04\n0x3c2a0f"]
    BB99["Block 99\n0x3c2a10\n0x3c2a1b"]
    BB100["Block 100\n0x3c2a1c\n0x3c2a1f"]
    BB101["Block 101\n0x3c2a20\n0x3c2a37"]
    BB102["Block 102\n0x3c2a38\n0x3c2a43"]
    BB103["Block 103\n0x3c2a44\n0x3c2a47"]
    BB104["Block 104\n0x3c2a48\n0x3c2a4f"]
    BB105["Block 105\n0x3c2a50\n0x3c2a57"]
    BB106["Block 106\n0x3c2a58\n0x3c2a5b"]
    BB107["Block 107\n0x3c2a5c\n0x3c2a5f"]
    BB108["Block 108\n0x3c2a60\n0x3c2a87"]
    BB109["Block 109\n0x3c2a88\n0x3c2a8b"]
    BB110["Block 110\n0x3c2a8c\n0x3c2a8f"]
    BB111["Block 111\n0x3c2a90\n0x3c2a9b"]
    BB112["Block 112\n0x3c2a9c\n0x3c2a9f"]
    BB113["Block 113\n0x3c2aa0\n0x3c2aa3"]
    BB114["Block 114\n0x3c2aa4\n0x3c2aa7"]
    BB115["Block 115\n0x3c2aa8\n0x3c2acf"]
    BB116["Block 116\n0x3c2ad0\n0x3c2ad3"]
    BB117["Block 117\n0x3c2ad4\n0x3c2ae3"]
    BB118["Block 118\n0x3c2ae4\n0x3c2aeb"]
    BB119["Block 119\n0x3c2aec\n0x3c2af7"]
    BB120["Block 120\n0x3c2af8\n0x3c2b03"]
    BB121["Block 121\n0x3c2b04\n0x3c2b0b"]
    BB122["Block 122\n0x3c2b0c\n0x3c2b23"]
    BB123["Block 123\n0x3c2b24\n0x3c2b33"]
    BB124["Block 124\n0x3c2b34\n0x3c2b3f"]
    BB125["Block 125\n0x3c2b40\n0x3c2b67"]
    BB126["Block 126\n0x3c2b68\n0x3c2b6f"]
    BB127["Block 127\n0x3c2b70\n0x3c2b7b"]
    BB128["Block 128\n0x3c2b7c\n0x3c2b93"]
    BB129["Block 129\n0x3c2b94\n0x3c2b9b"]
    BB130["Block 130\n0x3c2b9c\n0x3c2ba3"]
    BB131["Block 131\n0x3c2ba4\n0x3c2bb7"]
    BB132["Block 132\n0x3c2bb8\n0x3c2bc7"]
    BB133["Block 133\n0x3c2bc8\n0x3c2bdf"]
    BB134["Block 134\n0x3c2be0\n0x3c2be3"]
    BB135["Block 135\n0x3c2be4\n0x3c2beb"]
    BB136["Block 136\n0x3c2bec\n0x3c2bef"]
    BB137["Block 137\n0x3c2bf0\n0x3c2c1b"]
    BB138["Block 138\n0x3c2c1c\n0x3c2c27"]
    BB139["Block 139\n0x3c2c28\n0x3c2c53"]
    BB140["Block 140\n0x3c2c54\n0x3c2c7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB140
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB136
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB111
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB76
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB17
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB13
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB35
    BB25 -->|"CONDITIONAL JUMP"| BB21
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB22
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB28
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB22
    BB33 -->|"CONDITIONAL JUMP"| BB26
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB22
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB49
    BB39 -->|"CONDITIONAL JUMP"| BB56
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB57
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB42
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB57
    BB47 -->|"CONDITIONAL JUMP"| BB40
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB57
    BB49 -->|"CONDITIONAL JUMP"| BB58
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB56
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB39
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB52
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB49
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB113
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB76
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB76
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB67
    BB65 -->|"CONDITIONAL JUMP"| BB74
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB75
    BB67 -->|"CONDITIONAL JUMP"| BB75
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB75
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB75
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB65
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB71
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB67
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB111
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB61
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB116
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB116
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB90
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB89
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB92
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB86
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB84
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB105
    BB92 -->|"CONDITIONAL JUMP"| BB103
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB103
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB90
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB99
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB101
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB96
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB90
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB94
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB90
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"UNCONDITIONAL JUMP"| BB107
    BB105 -->|"CONDITIONAL JUMP"| BB12
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB62
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB113
    BB111 -->|"CONDITIONAL JUMP"| BB5
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"UNCONDITIONAL JUMP"| BB135
    BB113 -->|"CONDITIONAL JUMP"| BB116
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB120
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB123
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"UNCONDITIONAL JUMP"| BB127
    BB120 -->|"CONDITIONAL JUMP"| BB130
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB132
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"UNCONDITIONAL JUMP"| BB132
    BB123 -->|"CONDITIONAL JUMP"| BB127
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB129
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB121
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB132
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB117
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB4
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"UNCONDITIONAL JUMP"| BB137
    BB135 -->|"UNCONDITIONAL JUMP"| BB137
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB139
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB2
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c2460 | 0x3c2497 | 14 |
| 1 | 0x3c2498 | 0x3c252b | 37 |
| 2 | 0x3c252c | 0x3c2537 | 3 |
| 3 | 0x3c2538 | 0x3c253b | 1 |
| 4 | 0x3c253c | 0x3c253f | 1 |
| 5 | 0x3c2540 | 0x3c2557 | 6 |
| 6 | 0x3c2558 | 0x3c255f | 2 |
| 7 | 0x3c2560 | 0x3c256f | 4 |
| 8 | 0x3c2570 | 0x3c258b | 7 |
| 9 | 0x3c258c | 0x3c259f | 5 |
| 10 | 0x3c25a0 | 0x3c25af | 4 |
| 11 | 0x3c25b0 | 0x3c25b3 | 1 |
| 12 | 0x3c25b4 | 0x3c25bf | 3 |
| 13 | 0x3c25c0 | 0x3c25c3 | 1 |
| 14 | 0x3c25c4 | 0x3c25d7 | 5 |
| 15 | 0x3c25d8 | 0x3c25df | 2 |
| 16 | 0x3c25e0 | 0x3c25e3 | 1 |
| 17 | 0x3c25e4 | 0x3c25f3 | 4 |
| 18 | 0x3c25f4 | 0x3c25ff | 3 |
| 19 | 0x3c2600 | 0x3c2607 | 2 |
| 20 | 0x3c2608 | 0x3c2613 | 3 |
| 21 | 0x3c2614 | 0x3c2617 | 1 |
| 22 | 0x3c2618 | 0x3c2627 | 4 |
| 23 | 0x3c2628 | 0x3c2633 | 3 |
| 24 | 0x3c2634 | 0x3c2637 | 1 |
| 25 | 0x3c2638 | 0x3c2647 | 4 |
| 26 | 0x3c2648 | 0x3c2653 | 3 |
| 27 | 0x3c2654 | 0x3c2657 | 1 |
| 28 | 0x3c2658 | 0x3c2667 | 4 |
| 29 | 0x3c2668 | 0x3c2677 | 4 |
| 30 | 0x3c2678 | 0x3c2683 | 3 |
| 31 | 0x3c2684 | 0x3c268f | 3 |
| 32 | 0x3c2690 | 0x3c2693 | 1 |
| 33 | 0x3c2694 | 0x3c26a7 | 5 |
| 34 | 0x3c26a8 | 0x3c26ab | 1 |
| 35 | 0x3c26ac | 0x3c26bb | 4 |
| 36 | 0x3c26bc | 0x3c26bf | 1 |
| 37 | 0x3c26c0 | 0x3c26e7 | 10 |
| 38 | 0x3c26e8 | 0x3c26f3 | 3 |
| 39 | 0x3c26f4 | 0x3c2703 | 4 |
| 40 | 0x3c2704 | 0x3c270f | 3 |
| 41 | 0x3c2710 | 0x3c2713 | 1 |
| 42 | 0x3c2714 | 0x3c2723 | 4 |
| 43 | 0x3c2724 | 0x3c2733 | 4 |
| 44 | 0x3c2734 | 0x3c273f | 3 |
| 45 | 0x3c2740 | 0x3c274b | 3 |
| 46 | 0x3c274c | 0x3c274f | 1 |
| 47 | 0x3c2750 | 0x3c2763 | 5 |
| 48 | 0x3c2764 | 0x3c2767 | 1 |
| 49 | 0x3c2768 | 0x3c277b | 5 |
| 50 | 0x3c277c | 0x3c2783 | 2 |
| 51 | 0x3c2784 | 0x3c2787 | 1 |
| 52 | 0x3c2788 | 0x3c2797 | 4 |
| 53 | 0x3c2798 | 0x3c27a3 | 3 |
| 54 | 0x3c27a4 | 0x3c27ab | 2 |
| 55 | 0x3c27ac | 0x3c27b7 | 3 |
| 56 | 0x3c27b8 | 0x3c27bb | 1 |
| 57 | 0x3c27bc | 0x3c27cf | 5 |
| 58 | 0x3c27d0 | 0x3c27db | 3 |
| 59 | 0x3c27dc | 0x3c27f7 | 7 |
| 60 | 0x3c27f8 | 0x3c27fb | 1 |
| 61 | 0x3c27fc | 0x3c27ff | 1 |
| 62 | 0x3c2800 | 0x3c280b | 3 |
| 63 | 0x3c280c | 0x3c281b | 4 |
| 64 | 0x3c281c | 0x3c2827 | 3 |
| 65 | 0x3c2828 | 0x3c2833 | 3 |
| 66 | 0x3c2834 | 0x3c2837 | 1 |
| 67 | 0x3c2838 | 0x3c284b | 5 |
| 68 | 0x3c284c | 0x3c2863 | 6 |
| 69 | 0x3c2864 | 0x3c2883 | 8 |
| 70 | 0x3c2884 | 0x3c288b | 2 |
| 71 | 0x3c288c | 0x3c2897 | 3 |
| 72 | 0x3c2898 | 0x3c28a7 | 4 |
| 73 | 0x3c28a8 | 0x3c28af | 2 |
| 74 | 0x3c28b0 | 0x3c28bf | 4 |
| 75 | 0x3c28c0 | 0x3c28cf | 4 |
| 76 | 0x3c28d0 | 0x3c28d7 | 2 |
| 77 | 0x3c28d8 | 0x3c2907 | 12 |
| 78 | 0x3c2908 | 0x3c2917 | 4 |
| 79 | 0x3c2918 | 0x3c291b | 1 |
| 80 | 0x3c291c | 0x3c291f | 1 |
| 81 | 0x3c2920 | 0x3c2947 | 10 |
| 82 | 0x3c2948 | 0x3c294b | 1 |
| 83 | 0x3c294c | 0x3c2953 | 2 |
| 84 | 0x3c2954 | 0x3c2963 | 4 |
| 85 | 0x3c2964 | 0x3c296b | 2 |
| 86 | 0x3c296c | 0x3c297b | 4 |
| 87 | 0x3c297c | 0x3c298b | 4 |
| 88 | 0x3c298c | 0x3c2997 | 3 |
| 89 | 0x3c2998 | 0x3c29a3 | 3 |
| 90 | 0x3c29a4 | 0x3c29af | 3 |
| 91 | 0x3c29b0 | 0x3c29b3 | 1 |
| 92 | 0x3c29b4 | 0x3c29cb | 6 |
| 93 | 0x3c29cc | 0x3c29d3 | 2 |
| 94 | 0x3c29d4 | 0x3c29df | 3 |
| 95 | 0x3c29e0 | 0x3c29e3 | 1 |
| 96 | 0x3c29e4 | 0x3c29f3 | 4 |
| 97 | 0x3c29f4 | 0x3c2a03 | 4 |
| 98 | 0x3c2a04 | 0x3c2a0f | 3 |
| 99 | 0x3c2a10 | 0x3c2a1b | 3 |
| 100 | 0x3c2a1c | 0x3c2a1f | 1 |
| 101 | 0x3c2a20 | 0x3c2a37 | 6 |
| 102 | 0x3c2a38 | 0x3c2a43 | 3 |
| 103 | 0x3c2a44 | 0x3c2a47 | 1 |
| 104 | 0x3c2a48 | 0x3c2a4f | 2 |
| 105 | 0x3c2a50 | 0x3c2a57 | 2 |
| 106 | 0x3c2a58 | 0x3c2a5b | 1 |
| 107 | 0x3c2a5c | 0x3c2a5f | 1 |
| 108 | 0x3c2a60 | 0x3c2a87 | 10 |
| 109 | 0x3c2a88 | 0x3c2a8b | 1 |
| 110 | 0x3c2a8c | 0x3c2a8f | 1 |
| 111 | 0x3c2a90 | 0x3c2a9b | 3 |
| 112 | 0x3c2a9c | 0x3c2a9f | 1 |
| 113 | 0x3c2aa0 | 0x3c2aa3 | 1 |
| 114 | 0x3c2aa4 | 0x3c2aa7 | 1 |
| 115 | 0x3c2aa8 | 0x3c2acf | 10 |
| 116 | 0x3c2ad0 | 0x3c2ad3 | 1 |
| 117 | 0x3c2ad4 | 0x3c2ae3 | 4 |
| 118 | 0x3c2ae4 | 0x3c2aeb | 2 |
| 119 | 0x3c2aec | 0x3c2af7 | 3 |
| 120 | 0x3c2af8 | 0x3c2b03 | 3 |
| 121 | 0x3c2b04 | 0x3c2b0b | 2 |
| 122 | 0x3c2b0c | 0x3c2b23 | 6 |
| 123 | 0x3c2b24 | 0x3c2b33 | 4 |
| 124 | 0x3c2b34 | 0x3c2b3f | 3 |
| 125 | 0x3c2b40 | 0x3c2b67 | 10 |
| 126 | 0x3c2b68 | 0x3c2b6f | 2 |
| 127 | 0x3c2b70 | 0x3c2b7b | 3 |
| 128 | 0x3c2b7c | 0x3c2b93 | 6 |
| 129 | 0x3c2b94 | 0x3c2b9b | 2 |
| 130 | 0x3c2b9c | 0x3c2ba3 | 2 |
| 131 | 0x3c2ba4 | 0x3c2bb7 | 5 |
| 132 | 0x3c2bb8 | 0x3c2bc7 | 4 |
| 133 | 0x3c2bc8 | 0x3c2bdf | 6 |
| 134 | 0x3c2be0 | 0x3c2be3 | 1 |
| 135 | 0x3c2be4 | 0x3c2beb | 2 |
| 136 | 0x3c2bec | 0x3c2bef | 1 |
| 137 | 0x3c2bf0 | 0x3c2c1b | 11 |
| 138 | 0x3c2c1c | 0x3c2c27 | 3 |
| 139 | 0x3c2c28 | 0x3c2c53 | 11 |
| 140 | 0x3c2c54 | 0x3c2c7f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 4 | 5 |
| 6 | 7 |
| 9 | 10 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 38 |
| 28 | 39 |
| 39 | 40 |
| 22 | 41 |
| 42 | 43 |
| 43 | 44 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 56 | 62 |
| 48 | 63 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 66 | 69 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 81 | 87 |
| 73 | 88 |
| 90 | 91 |
| 65 | 92 |
| 43 | 93 |
| 94 | 95 |
| 95 | 96 |
| 97 | 98 |
| 98 | 99 |
| 100 | 101 |
| 101 | 102 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 106 | 108 |
| 108 | 109 |
| 106 | 110 |
| 112 | 113 |
| 113 | 114 |
| 116 | 117 |
| 116 | 118 |
| 118 | 119 |
| 119 | 120 |
| 125 | 126 |
| 118 | 127 |
| 133 | 134 |
| 135 | 136 |
| 137 | 138 |
| 2 | 140 |
| 141 | 142 |
| 141 | 143 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mesh | RpTriStripMesh * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x100006a7, 8) |
| global_write | addr: (unique, 0x1000052b, 8) |
| global_write | addr: (unique, 0x10000533, 8) |
| global_write | addr: (unique, 0x100006bf, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000073b, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x100009bb, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000041d, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100003e1, 8) |
| global_write | addr: (unique, 0x100004ad, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100004c5, 8) |

## Call Graph

```mermaid
flowchart LR
    RpTriStripMeshTunnel["RpTriStripMeshTunnel"]
    None_callee[""]
    RpTriStripMeshTunnel --->|"indirect"| None_callee
    None_callee[""]
    RpTriStripMeshTunnel --->|"indirect"| None_callee
    powf_callee["powf"]
    RpTriStripMeshTunnel -->|"call"| powf_callee
    None_callee[""]
    RpTriStripMeshTunnel --->|"indirect"| None_callee
    None_callee[""]
    RpTriStripMeshTunnel --->|"indirect"| None_callee
    None_callee[""]
    RpTriStripMeshTunnel -->|"call"| None_callee
    None_callee[""]
    RpTriStripMeshTunnel --->|"indirect"| None_callee
    None_callee[""]
    RpTriStripMeshTunnel --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3c24b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c24f4` | Yes | No |  |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x3c2508` | No | Yes | powf |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3c261c` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3c27c0` | Yes | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x3c2c08` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c2c40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c2c50` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b220` | — | — | INDIRECTION | No | Yes |
| `0x8992c0` | — | — | DATA | No | Yes |
