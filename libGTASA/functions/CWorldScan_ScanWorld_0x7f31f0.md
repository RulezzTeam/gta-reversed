# Function: `ScanWorld`

> **Qualified Name:** `CWorldScan::ScanWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f31f0` |
| **Signature** | `void ScanWorld(RwV2d * Points, Int32 NumPoints, _func_void_Int32_Int32 * HitFunc)` |
| **Return Type** | `void` |
| **Namespace** | `CWorldScan` |
| **Class** | `CWorldScan` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 540 |
| **Body Range** | `0x7f31f0` .. `0x7f3a5f` |

## Function Metadata

**Comment:**

worldscan.cpp:68
DWARF DIE: 12c1d9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f31f0
 * Qualified namespace: CWorldScan
 * Class / struct (namespace): CWorldScan
 * Signature: void ScanWorld(RwV2d * Points, Int32 NumPoints, _func_void_Int32_Int32 * HitFunc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: Int32 * | Int32
 * TYPE: RwReal * | RwReal
 * TYPE: RwV2d * | RwV2d
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: RwReal[3] | RwReal[3
 * TYPE: _func_void_Int32_Int32 * | _func_void_Int32_Int32
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 */

/* worldscan.cpp:68
   DWARF DIE: 12c1d9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorldScan::ScanWorld(RwV2d *Points,Int32 NumPoints,_func_void_Int32_Int32 *HitFunc)

{
  int iVar1;
  Int32 IVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  RwReal *pRVar7;
  float *pfVar8;
  int iVar9;
  ulong uVar10;
  Int32 *pIVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  Int32 *pIVar16;
  long lVar17;
  RwV2d *pRVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  ulong uVar25;
  float fVar26;
  RwReal RVar27;
  RwV2d RVar28;
  float fVar29;
  RwV2d RVar30;
  float fVar31;
  float fVar32;
  RwV2d RVar33;
  undefined8 uVar34;
  RwV2d RVar35;
  undefined8 uVar36;
  RwV2d RVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  float fVar40;
  float fVar41;
  RwReal local_c0 [3];
  float local_b4 [7];
  uint local_98;
  byte local_94;
  
                    /* Unresolved local var: bool[5] bFrustumPointAllreadyFound@[DW_OP_breg31(sp):
                       +72]
                       Unresolved local var: RwV2d[5] HullPoints@[DW_OP_breg31(sp): +32]
                       Unresolved local var: Int32 C@[???]
                       Unresolved local var: Int32 C2@[???]
                       Unresolved local var: Int32 CurrentIndex@[???]
                       Unresolved local var: float SmallestY@[???]
                       Unresolved local var: float CurrentAngle@[???]
                       Unresolved local var: Int32 NumHullPoints@[???]
                       Unresolved local var: int32 lowest@[???]
                       Unresolved local var: int32 highest@[???]
                       Unresolved local var: float highestY@[???]
                       Unresolved local var: float lowestY@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 tempRightValue@[???]
                       Unresolved local var: int32 tempLeftValue@[???]
                       Unresolved local var: int32 count@[???]
                       Unresolved local var: int32 nextLeft@[???]
                       Unresolved local var: float leftValue@[???]
                       Unresolved local var: int32 iLowestY@[???]
                       Unresolved local var: int32 iHighestY@[???]
                       Unresolved local var: int32 nextRight@[???]
                       Unresolved local var: float rightValue@[???]
                       Unresolved local var: float difference@[???]
                       Unresolved local var: float rightDelta@[???]
                       Unresolved local var: float leftDelta@[???]
                       Unresolved local var: Int32 C3@[???]
                       Unresolved local var: int32 left@[???]
                       Unresolved local var: int32 right@[???] */
  uVar5 = (ulong)(uint)NumPoints;
  uVar20 = 0;
  local_94 = 0;
  local_98 = 0;
  if (1 < NumPoints) {
    uVar10 = 0;
    do {
      uVar25 = uVar10 + 1;
      if ((long)uVar25 < (long)(int)uVar5) {
        uVar13 = uVar25 & 0xffffffff;
        do {
          if (Points[uVar10].x ==
              *(float *)((long)&Points->x + (-(uVar13 >> 0x1f) & 0xfffffff800000000 | uVar13 << 3)))
          {
            iVar12 = (int)uVar13;
            lVar17 = (long)iVar12;
            if (Points[uVar10].y == Points[lVar17].y) {
              uVar20 = (int)uVar5 - 1;
              uVar5 = (ulong)uVar20;
              if (iVar12 < (int)uVar20) {
                uVar13 = (int)uVar20 - lVar17;
                lVar15 = lVar17;
                if ((7 < uVar13) && (uVar19 = uVar13 & 0xfffffffffffffff8, uVar19 != 0)) {
                  lVar15 = uVar19 + lVar17;
                  pRVar18 = Points + lVar17 + 5;
                  uVar4 = uVar19;
                  do {
                    RVar28 = pRVar18[-4];
                    RVar30 = pRVar18[-2];
                    RVar35 = pRVar18[1];
                    RVar33 = *pRVar18;
                    RVar37 = pRVar18[2];
                    uVar4 = uVar4 - 8;
                    pRVar18[-4] = pRVar18[-3];
                    pRVar18[-5] = RVar28;
                    pRVar18[-2] = pRVar18[-1];
                    pRVar18[-3] = RVar30;
                    pRVar18[2] = pRVar18[3];
                    pRVar18[1] = RVar37;
                    *pRVar18 = RVar35;
                    pRVar18[-1] = RVar33;
                    pRVar18 = pRVar18 + 8;
                  } while (uVar4 != 0);
                  if (uVar13 == uVar19) goto LAB_007f3308;
                }
                pRVar18 = Points + lVar15 + 1;
                lVar15 = (int)uVar20 - lVar15;
                do {
                  RVar27 = pRVar18->y;
                  lVar15 = lVar15 + -1;
                  pRVar18[-1].x = pRVar18->x;
                  pRVar18[-1].y = RVar27;
                  pRVar18 = pRVar18 + 1;
                } while (lVar15 != 0);
              }
LAB_007f3308:
              uVar13 = (ulong)(iVar12 - 1);
            }
          }
          uVar20 = (int)uVar13 + 1;
          uVar13 = (ulong)uVar20;
        } while ((int)uVar20 < (int)uVar5);
      }
      uVar10 = uVar25;
    } while ((long)uVar25 < (long)((int)uVar5 + -1));
    uVar20 = 0;
    if (1 < (int)uVar5) {
      fVar26 = Points->y;
      uVar10 = 1;
      pRVar7 = &Points[1].y;
      uVar21 = uVar20;
      do {
        uVar20 = (uint)uVar10;
        if (fVar26 <= *pRVar7) {
          uVar20 = uVar21;
        }
        uVar10 = uVar10 + 1;
        fVar26 = (float)NEON_fminnm(*pRVar7,fVar26);
        pRVar7 = pRVar7 + 2;
        uVar21 = uVar20;
      } while (uVar5 != uVar10);
    }
  }
  fVar26 = 0.0;
  local_c0[0] = Points[(int)uVar20].x;
  local_c0[1] = Points[(int)uVar20].y;
  *(undefined1 *)((long)&local_98 + (long)(int)uVar20) = 1;
                    /* Begin: lexical_block_0
                       Unresolved local var: float SmallestAngleDiff@[???]
                       Unresolved local var: Int32 CandidateIndex@[???] */
  uVar10 = 1;
  while( true ) {
    fVar31 = 99999.9;
    if (0 < (int)uVar5) {
      lVar17 = (long)(int)uVar20;
      uVar25 = 0;
      uVar13 = (ulong)uVar20;
      uVar21 = uVar20;
      do {
        uVar20 = uVar21;
        if (uVar25 != uVar13) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float Angle@[???]
                       Unresolved local var: float AngleDiff@[???] */
          fVar29 = CGeneral::GetATanOfXY
                             (Points[uVar25].x - Points[lVar17].x,
                              Points[uVar25].y - Points[lVar17].y);
          for (fVar29 = fVar29 - fVar26; fVar29 < 0.0; fVar29 = fVar29 + 6.2831855) {
          }
          for (; 6.2831855 <= fVar29; fVar29 = fVar29 + -6.2831855) {
          }
          bVar3 = fVar31 <= fVar29;
          fVar31 = (float)NEON_fminnm(fVar29,fVar31);
          uVar20 = (uint)uVar25;
          if (bVar3) {
            uVar20 = uVar21;
          }
        }
        uVar25 = uVar25 + 1;
        uVar21 = uVar20;
      } while (uVar25 != uVar5);
    }
    lVar17 = (long)(int)uVar20;
    if (*(char *)((long)&local_98 + lVar17) != '\0') break;
    RVar27 = Points[lVar17].y;
    local_c0[uVar10 * 2] = Points[lVar17].x;
    local_c0[uVar10 * 2 + 1] = RVar27;
    *(undefined1 *)((long)&local_98 + lVar17) = 1;
    fVar26 = fVar26 + fVar31;
    uVar10 = uVar10 + 1;
  }
  iVar12 = (int)uVar10;
  if (2 < iVar12) {
    uVar25 = 0;
    pfVar8 = local_b4;
    uVar5 = 1;
    RVar27 = local_c0[1];
    fVar26 = local_c0[1];
    do {
      fVar31 = *pfVar8;
      if (fVar26 <= fVar31) {
        if (RVar27 < fVar31) {
          RVar27 = fVar31;
        }
      }
      else {
        uVar25 = uVar5 & 0xffffffff;
        fVar26 = fVar31;
      }
      uVar5 = uVar5 + 1;
      pfVar8 = pfVar8 + 2;
    } while ((uVar10 & 0xffffffff) != uVar5);
                    /* Begin: inline float Floor(float f) */
    iVar24 = 9999;
    iVar23 = 1;
    uVar5 = uVar25;
    do {
      fVar31 = *(float *)((long)local_c0 +
                         (-(uVar5 >> 0x1f & 1) & 0xfffffff800000000 | (uVar5 & 0xffffffff) << 3));
      iVar14 = (int)uVar5;
      iVar6 = iVar12;
      if (0 < iVar14) {
        iVar6 = iVar14;
      }
      uVar5 = (long)iVar6 - 1;
      if (fVar31 < (float)iVar24) {
        iVar24 = (int)fVar31;
      }
      fVar29 = local_c0[(long)iVar14 * 2 + 1];
    } while ((iVar23 < iVar12) && (iVar23 = iVar23 + 1, (int)fVar29 == (int)local_c0[uVar5 * 2 + 1])
            );
    iVar6 = (int)(float)(int)fVar26;
    iVar14 = (int)(float)(int)RVar27;
    iVar22 = -9999;
    iVar23 = 1;
    do {
      fVar26 = *(float *)((long)local_c0 + (-(uVar25 >> 0x1f) & 0xfffffff800000000 | uVar25 << 3));
      iVar9 = (int)uVar25;
      uVar20 = 0;
      if (iVar9 + 1 != iVar12) {
        uVar20 = iVar9 + 1;
      }
      uVar25 = (ulong)uVar20;
      if ((float)iVar22 < fVar26) {
        iVar22 = (int)fVar26;
      }
      fVar40 = local_c0[(long)iVar9 * 2 + 1];
    } while ((iVar23 < iVar12) &&
            (iVar23 = iVar23 + 1, (int)fVar40 == (int)local_c0[(long)(int)uVar20 * 2 + 1]));
                    /* Begin: inline float CalcNewDeltaVal(RwV2d * pStartPoint, RwV2d * pEndPoint)
                       Unresolved local var: float delta@[???] */
                    /* Begin: inline float CalcNewDeltaVal(RwV2d * pStartPoint, RwV2d * pEndPoint)
                       Unresolved local var: float delta@[???] */
                    /* Begin: inline type.conflict isfinite<float>(float __lcpp_x)
                       Begin: inline bool __libcpp_isfinite<float>(float __lcpp_x) */
    fVar32 = (local_c0[uVar5 * 2] - fVar31) / (local_c0[uVar5 * 2 + 1] - fVar29);
    fVar41 = (local_c0[(long)(int)uVar20 * 2] - fVar26) /
             (local_c0[(long)(int)uVar20 * 2 + 1] - fVar40);
    if (ABS(fVar41) == INFINITY) {
      fVar41 = 0.0;
    }
    if (ABS(fVar32) == INFINITY) {
      fVar32 = 0.0;
    }
    fVar26 = fVar26 + fVar41 * ((float)(int)fVar40 - fVar40);
    fVar31 = fVar31 + fVar32 * ((float)(int)fVar29 - fVar29);
    iVar23 = iVar22;
    if (iVar6 != iVar14) {
      iVar9 = iVar24;
      if ((fVar32 < 0.0) && (iVar9 = (int)fVar31, iVar24 <= (int)fVar31)) {
        iVar9 = iVar24;
      }
      iVar24 = iVar9;
      if ((0.0 <= fVar41) && (iVar23 = (int)fVar26, (int)fVar26 <= iVar22)) {
        iVar23 = iVar22;
      }
    }
    if (iVar6 <= iVar14) {
LAB_007f3658:
      do {
        iVar22 = iVar6;
LAB_007f366c:
        if (iVar24 <= iVar23) {
          do {
            (*HitFunc)(iVar24,iVar22);
                    /* Begin: lexical_block_7
                       Unresolved local var: Int32 Ex@[???] */
            if (0 < NumExtraBlocks) {
              iVar6 = 0;
              iVar9 = NumExtraBlocks;
              do {
                if ((iVar24 == ExtraBlocksX[iVar6]) &&
                   (lVar17 = (long)iVar6, iVar22 == ExtraBlocksY[lVar17])) {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: Int32 R@[???] */
                  iVar9 = iVar9 + -1;
                  if (iVar6 < iVar9) {
                    uVar10 = iVar9 - lVar17;
                    lVar15 = lVar17;
                    if ((7 < uVar10) && (uVar13 = uVar10 & 0xfffffffffffffff8, uVar13 != 0)) {
                      lVar15 = uVar13 + lVar17;
                      pIVar11 = &CCullZones::NumMirrorAttributeZones + lVar17;
                      pIVar16 = ExtraBlocksY + lVar17;
                      uVar19 = uVar13;
                      do {
                        uVar36 = *(undefined8 *)(pIVar11 + -2);
                        uVar34 = *(undefined8 *)(pIVar11 + -4);
                        uVar39 = *(undefined8 *)(pIVar11 + 2);
                        uVar38 = *(undefined8 *)pIVar11;
                        uVar19 = uVar19 - 8;
                        *(undefined8 *)(pIVar16 + -2) = *(undefined8 *)(pIVar16 + -1);
                        *(undefined8 *)(pIVar16 + -4) = *(undefined8 *)(pIVar16 + -3);
                        *(undefined8 *)(pIVar16 + 2) = *(undefined8 *)(pIVar16 + 3);
                        *(undefined8 *)pIVar16 = *(undefined8 *)(pIVar16 + 1);
                        *(undefined8 *)(pIVar11 + -3) = uVar36;
                        *(undefined8 *)(pIVar11 + -5) = uVar34;
                        *(undefined8 *)(pIVar11 + 1) = uVar39;
                        *(undefined8 *)(pIVar11 + -1) = uVar38;
                        pIVar11 = pIVar11 + 8;
                        pIVar16 = pIVar16 + 8;
                      } while (uVar19 != 0);
                      if (uVar10 == uVar13) goto LAB_007f3760;
                    }
                    pIVar11 = ExtraBlocksX + lVar15;
                    pIVar16 = ExtraBlocksY + lVar15;
                    do {
                      IVar2 = pIVar16[1];
                      lVar15 = lVar15 + 1;
                      *pIVar11 = pIVar11[1];
                      *pIVar16 = IVar2;
                      pIVar11 = pIVar11 + 1;
                      pIVar16 = pIVar16 + 1;
                    } while (lVar15 < iVar9);
                  }
LAB_007f3760:
                  iVar6 = 4;
                  NumExtraBlocks = iVar9;
                }
                iVar6 = iVar6 + 1;
              } while (iVar6 < iVar9);
            }
            bVar3 = iVar24 < iVar23;
            iVar24 = iVar24 + 1;
          } while (bVar3);
        }
        iVar23 = (int)uVar5;
        iVar6 = iVar22 + 1;
        fVar31 = fVar32 + fVar31;
        if (iVar6 == (int)local_c0[(long)iVar23 * 2 + 1]) {
          if (iVar6 == iVar14) {
            if (0.0 <= fVar32) goto LAB_007f37fc;
            fVar29 = local_c0[(long)iVar23 * 2];
            do {
              iVar23 = iVar12;
              if (0 < (int)uVar5) {
                iVar23 = (int)uVar5;
              }
              uVar5 = (long)iVar23 - 1;
              iVar24 = (int)fVar29;
              fVar29 = local_c0[uVar5 * 2];
            } while ((int)fVar29 < iVar24);
          }
          else {
            if (0.0 <= fVar32) {
              fVar31 = fVar31 - fVar32;
            }
            else {
              fVar31 = local_c0[(long)iVar23 * 2];
            }
            iVar23 = (int)fVar31;
            do {
              iVar9 = (int)uVar5;
              iVar24 = iVar12;
              if (0 < iVar9) {
                iVar24 = iVar9;
              }
              fVar31 = *(float *)((long)local_c0 +
                                 (-((uVar5 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 |
                                 (uVar5 & 0xffffffff) << 3));
              uVar5 = (long)iVar24 - 1;
              iVar1 = (int)fVar31;
              if (iVar23 <= (int)fVar31) {
                iVar1 = iVar23;
              }
              iVar23 = iVar1;
            } while (iVar6 == (int)local_c0[uVar5 * 2 + 1]);
                    /* Begin: inline float CalcNewDeltaVal(RwV2d * pStartPoint, RwV2d * pEndPoint)
                       Unresolved local var: float delta@[???] */
            fVar29 = local_c0[(long)iVar9 * 2 + 1];
            fVar32 = (local_c0[uVar5 * 2] - fVar31) / (local_c0[uVar5 * 2 + 1] - fVar29);
            if (ABS(fVar32) == INFINITY) {
              fVar32 = 0.0;
            }
            fVar31 = fVar31 + fVar32 * ((float)(int)fVar29 - fVar29);
            iVar24 = iVar1;
            if ((fVar32 < 0.0) && (iVar24 = (int)fVar31, iVar1 <= (int)fVar31)) {
              iVar24 = iVar1;
            }
          }
        }
        else if (0.0 <= fVar32) {
LAB_007f37fc:
          iVar24 = (int)(fVar31 - fVar32);
        }
        else {
          iVar24 = (int)fVar31;
        }
        fVar26 = fVar41 + fVar26;
        if (iVar6 != (int)*(float *)((ulong)(local_c0 + (long)(int)uVar25 * 2) | 4)) {
          fVar29 = fVar26;
          if (fVar41 < 0.0) goto LAB_007f38e4;
LAB_007f38e8:
          iVar23 = (int)fVar29;
          bVar3 = iVar14 <= iVar22;
          iVar22 = iVar6;
          if (bVar3) break;
          goto LAB_007f366c;
        }
        if (iVar6 != iVar14) {
          if (fVar41 < 0.0) {
            fVar26 = fVar26 - fVar41;
          }
          else {
            fVar26 = local_c0[(long)(int)uVar25 * 2];
          }
          iVar23 = (int)fVar26;
          do {
            iVar9 = (int)uVar25;
            fVar26 = *(float *)((long)local_c0 +
                               (-(uVar25 >> 0x1f) & 0xfffffff800000000 | uVar25 << 3));
            uVar20 = 0;
            if (iVar9 + 1 != iVar12) {
              uVar20 = iVar9 + 1;
            }
            uVar25 = (ulong)uVar20;
            iVar1 = (int)fVar26;
            if ((int)fVar26 <= iVar23) {
              iVar1 = iVar23;
            }
            iVar23 = iVar1;
          } while (iVar6 == (int)local_c0[(long)(int)uVar20 * 2 + 1]);
                    /* Begin: inline float CalcNewDeltaVal(RwV2d * pStartPoint, RwV2d * pEndPoint)
                       Unresolved local var: float delta@[???] */
          fVar29 = local_c0[(long)iVar9 * 2 + 1];
          fVar41 = (local_c0[(long)(int)uVar20 * 2] - fVar26) /
                   (local_c0[(long)(int)uVar20 * 2 + 1] - fVar29);
          if (ABS(fVar41) == INFINITY) {
            fVar41 = 0.0;
          }
          fVar26 = fVar26 + fVar41 * ((float)(int)fVar29 - fVar29);
          if ((0.0 <= fVar41) && (iVar23 = (int)fVar26, (int)fVar26 <= iVar1)) {
            iVar23 = iVar1;
          }
          if (iVar14 <= iVar22) break;
          goto LAB_007f3658;
        }
        if (fVar41 < 0.0) {
LAB_007f38e4:
          fVar29 = fVar26 - fVar41;
          goto LAB_007f38e8;
        }
        do {
          uVar10 = uVar25 << 3;
          uVar13 = uVar25 >> 0x1f;
          uVar20 = 0;
          if ((int)uVar25 + 1 != iVar12) {
            uVar20 = (int)uVar25 + 1;
          }
          uVar25 = (ulong)uVar20;
          iVar23 = (int)*(float *)((long)local_c0 + (-uVar13 & 0xfffffff800000000 | uVar10));
        } while (iVar23 < (int)*(float *)((long)local_c0 +
                                         (-(ulong)(uVar20 >> 0x1f) & 0xfffffff800000000 |
                                         uVar25 << 3)));
        iVar6 = iVar14;
      } while (iVar22 < iVar14);
    }
                    /* Begin: lexical_block_12
                       Unresolved local var: Int32 E@[???] */
    if (0 < NumExtraBlocks) {
      lVar17 = 0;
      do {
        (*HitFunc)(ExtraBlocksX[lVar17],ExtraBlocksY[lVar17]);
        lVar17 = lVar17 + 1;
      } while (lVar17 < NumExtraBlocks);
    }
    NumExtraBlocks = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f31f0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10001039, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7f31f0` | **CAST** | `(unique, 0x10001039, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x7f3220` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7f3228` | **COPY** | `(stack, 0xffffffffffffff6c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x7f322c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7f3234` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 6 | `0x7f3234` | **CBRANCH** | `` | `(ram, 0x7f335c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7f3238` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7f3240` | **COPY** | `(unique, 0x10000efd, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 9 | `0x7f3244` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7f3244` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000efd, 8), (unique, 0x10000f05, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7f3244` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7f3248` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x7f324c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x7f324c` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x7f3250` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000103d, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 16 | `0x7f3250` | **CBRANCH** | `` | `(ram, 0x7f3318, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7f3250` | **CAST** | `(unique, 0x1000103d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x7f3254` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7f3258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f325c` | **INT_AND** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 21 | `0x7f3260` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4068, 8), (const, 0x3, 8)` | Left bit shift |
| 22 | `0x7f3260` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4068, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 23 | `0x7f3260` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 24 | `0x7f3260` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 25 | `0x7f3260` | **INT_OR** | `(register, 0x4070, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 26 | `0x7f3260` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7f3260` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7f3260` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7f3264` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000483, 8)` | Load value from memory address |
| 30 | `0x7f3264` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7f3268` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 32 | `0x7f3268` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7f3268` | **INT_ADD** | `(unique, 0x1000104d, 8)` | `(unique, 0x10001045, 8), (register, 0x4070, 8)` | Integer addition |
| 34 | `0x7f3268` | **CAST** | `(unique, 0x10001045, 8)` | `(unique, 0x1000048b, 8)` | Type cast without changing bit representation |
| 35 | `0x7f3268` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000104d, 8)` | Type cast without changing bit representation |
| 36 | `0x7f326c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 37 | `0x7f3270` | **CBRANCH** | `` | `(ram, 0x7f330c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7f3274` | **INT_SEXT** | `(register, 0x4078, 8)` | `(register, 0x4068, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x7f3274` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x7f327c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 41 | `0x7f3280` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x7f3280` | **PTRADD** | `(unique, 0x100004a3, 8)` | `(register, 0x4000, 8), (register, 0x4078, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7f3280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7f3284` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 45 | `0x7f3288` | **CBRANCH** | `` | `(ram, 0x7f330c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7f328c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 47 | `0x7f328c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x7f328c` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x7f3294` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4068, 4), (unique, 0x10001055, 4)` | Signed integer less-than (<) |
| 50 | `0x7f3294` | **CBRANCH** | `` | `(ram, 0x7f3308, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7f3294` | **CAST** | `(unique, 0x10001055, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 52 | `0x7f3298` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x10001059, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x7f3298` | **CAST** | `(unique, 0x10001059, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 54 | `0x7f329c` | **INT_SUB** | `(register, 0x4080, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8)` | Integer subtraction |
| 55 | `0x7f32a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 8), (register, 0x4080, 8)` | Unsigned integer less-than (<) |
| 56 | `0x7f32a4` | **CBRANCH** | `` | `(ram, 0x7f32ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7f32a4` | **COPY** | `(unique, 0x10000f25, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 58 | `0x7f32a8` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 59 | `0x7f32ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x7f32ac` | **CBRANCH** | `` | `(ram, 0x7f32ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7f32b0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (register, 0x4078, 8)` | Integer addition |
| 62 | `0x7f32b4` | **INT_ADD** | `(unique, 0x100004b3, 8)` | `(register, 0x4078, 8), (const, 0x5, 8)` | Integer addition |
| 63 | `0x7f32b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100004b3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7f32b8` | **COPY** | `(unique, 0x10000ee5, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 65 | `0x7f32bc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 66 | `0x7f32bc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 67 | `0x7f32bc` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 68 | `0x7f32bc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 69 | `0x7f32bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000ee5, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7f32bc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7f32bc` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7f32bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7f32bc` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7f32bc` | **PTRADD** | `(unique, 0x1000001b, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7f32bc` | **PTRADD** | `(unique, 0x1000003b, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7f32c0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 77 | `0x7f32c0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 78 | `0x7f32c0` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 79 | `0x7f32c0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 80 | `0x7f32c0` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7f32c0` | **PTRADD** | `(unique, 0x1000005b, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7f32c0` | **PTRADD** | `(unique, 0x1000007b, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7f32c4` | **INT_SUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Integer subtraction |
| 84 | `0x7f32c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 85 | `0x7f32c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 86 | `0x7f32c8` | **INDIRECT** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7f32c8` | **INDIRECT** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7f32c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7f32c8` | **PTRADD** | `(unique, 0x1000002b, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7f32cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (register, 0x5028, 8)` | Store value to memory address |
| 91 | `0x7f32cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 92 | `0x7f32cc` | **INDIRECT** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7f32cc` | **INDIRECT** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7f32cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7f32cc` | **PTRADD** | `(unique, 0x1000004b, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7f32d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x5068, 8)` | Store value to memory address |
| 97 | `0x7f32d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5060, 8)` | Store value to memory address |
| 98 | `0x7f32d0` | **INDIRECT** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (const, 0xac2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7f32d0` | **INDIRECT** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7f32d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7f32d0` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x7f32d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5048, 8)` | Store value to memory address |
| 103 | `0x7f32d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 8)` | Store value to memory address |
| 104 | `0x7f32d4` | **INDIRECT** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7f32d4` | **INDIRECT** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7f32d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7f32d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x7f32dc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x7f32dc` | **CBRANCH** | `` | `(ram, 0x7f32bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7f32e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4088, 8)` | Integer equality comparison (==) |
| 111 | `0x7f32e8` | **CBRANCH** | `` | `(ram, 0x7f3308, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7f32ec` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000f25, 8), (unique, 0x10000f25, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7f32ec` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7f32ec` | **INT_ADD** | `(unique, 0x1000053b, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 115 | `0x7f32ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x1000053b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x7f32f0` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8)` | Integer subtraction |
| 117 | `0x7f32f4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8)` | Load value from memory address |
| 118 | `0x7f32f4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 119 | `0x7f32f4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7f32f4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7f32f4` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7f32f4` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7f32f4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7f32f8` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 125 | `0x7f32fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000563, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 126 | `0x7f32fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 127 | `0x7f32fc` | **INDIRECT** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7f32fc` | **INDIRECT** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7f32fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7f32fc` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7f32fc` | **PTRADD** | `(unique, 0x1000056b, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7f32fc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000056b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7f3300` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x7f3304` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x7f3304` | **CBRANCH** | `` | `(ram, 0x7f32f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7f3308` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer subtraction |
| 137 | `0x7f3308` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x7f3308` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7f330c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 140 | `0x7f330c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x7f330c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7f330c` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x7f330c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7f330c` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7f3310` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x7f3314` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000105d, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 147 | `0x7f3314` | **CBRANCH** | `` | `(ram, 0x7f3260, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7f3314` | **CAST** | `(unique, 0x1000105d, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 149 | `0x7f3318` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 150 | `0x7f3318` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x7f3318` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7f3318` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7f331c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 154 | `0x7f3320` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001061, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 155 | `0x7f3320` | **CBRANCH** | `` | `(ram, 0x7f3244, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 156 | `0x7f3320` | **COPY** | `(unique, 0x10000f05, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 157 | `0x7f3320` | **CAST** | `(unique, 0x10001061, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 158 | `0x7f332c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x7f3330` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 160 | `0x7f3330` | **CBRANCH** | `` | `(ram, 0x7f335c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7f3334` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x7f3334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7f3338` | **PTRADD** | `(unique, 0x1000058b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7f3338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000058b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7f333c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 166 | `0x7f333c` | **COPY** | `(unique, 0x10000eed, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 167 | `0x7f333c` | **COPY** | `(unique, 0x10000f51, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 168 | `0x7f3340` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 169 | `0x7f3340` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000eed, 8), (unique, 0x10000ef5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7f3340` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7f3340` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000f51, 4), (unique, 0x10000f55, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7f3340` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7f3340` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7f3344` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 175 | `0x7f3348` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 176 | `0x7f3348` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000edd, 4), (unique, 0x10000ee1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7f3348` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x7f3348` | **COPY** | `(unique, 0x10000edd, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 179 | `0x7f3348` | **COPY** | `(unique, 0x10000ee1, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 180 | `0x7f334c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 181 | `0x7f3350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 182 | `0x7f3354` | **CALLOTHER** | `(unique, 0x10001069, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 183 | `0x7f3354` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001069, 4)` | Type cast without changing bit representation |
| 184 | `0x7f3358` | **CBRANCH** | `` | `(ram, 0x7f3340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7f3358` | **COPY** | `(unique, 0x10000ef5, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 186 | `0x7f3358` | **COPY** | `(unique, 0x10000f55, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 187 | `0x7f335c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7f335c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7f335c` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7f3360` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000106d, 4)` | Sign-extend integer to a larger bit-width |
| 191 | `0x7f3360` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x7f3360` | **CAST** | `(unique, 0x1000106d, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 193 | `0x7f3370` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| 194 | `0x7f3374` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8)` | Load value from memory address |
| 195 | `0x7f3374` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 196 | `0x7f3374` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7f3374` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7f337c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001071, 4)` | Sign-extend integer to a larger bit-width |
| 199 | `0x7f337c` | **CAST** | `(unique, 0x10001071, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 200 | `0x7f338c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 201 | `0x7f3390` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 202 | `0x7f3394` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 203 | `0x7f3394` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 204 | `0x7f3398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 205 | `0x7f3398` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7f3398` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7f3398` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7f3398` | **INT_ADD** | `(unique, 0x1000107d, 8)` | `(unique, 0x10001075, 8), (register, 0x4040, 8)` | Integer addition |
| 209 | `0x7f3398` | **CAST** | `(unique, 0x10001075, 8)` | `(unique, 0x100005db, 8)` | Type cast without changing bit representation |
| 210 | `0x7f3398` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000107d, 8)` | Type cast without changing bit representation |
| 211 | `0x7f339c` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x7f33a0` | **INT_SLESS** | `(unique, 0x10000c15, 1)` | `(const, 0x0, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 213 | `0x7f33a0` | **CBRANCH** | `` | `(ram, 0x7f33d0, 1), (unique, 0x10000c15, 1)` | Conditional branch based on boolean condition |
| 214 | `0x7f33a0` | **MULTIEQUAL** | `(unique, 0x10000c0d, 8)` | `(unique, 0x10001029, 8), (unique, 0x10001031, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7f33a0` | **MULTIEQUAL** | `(unique, 0x10000c16, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7f33a0` | **MULTIEQUAL** | `(unique, 0x10000c1a, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7f33a0` | **MULTIEQUAL** | `(unique, 0x10000c1e, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7f33a0` | **MULTIEQUAL** | `(unique, 0x10000c22, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7f33a0` | **MULTIEQUAL** | `(unique, 0x10000c26, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7f33a0` | **MULTIEQUAL** | `(unique, 0x10000c2a, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7f33a0` | **MULTIEQUAL** | `(unique, 0x10000c2b, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7f33a0` | **COPY** | `(unique, 0x10000f5d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 223 | `0x7f33a0` | **COPY** | `(unique, 0x10001029, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 224 | `0x7f33a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7f33ac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f3, 8)` | Load value from memory address |
| 226 | `0x7f33ac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 227 | `0x7f33ac` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7f33ac` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7f33b4` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7f33b4` | **INT_MULT** | `(unique, 0x10000a4d, 8)` | `(unique, 0x10000c0d, 8), (const, 0x2, 8)` | Integer multiplication |
| 231 | `0x7f33b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000613, 8), (unique, 0x10000a4d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x7f33b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c0d, 8), (const, 0x1, 8)` | Integer addition |
| 233 | `0x7f33bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 234 | `0x7f33bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 235 | `0x7f33bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7f33bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7f33bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7f33bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7f33bc` | **PTRSUB** | `(unique, 0x10000c92, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7f33bc` | **INT_MULT** | `(unique, 0x10000dc5, 8)` | `(unique, 0x10000c0d, 8), (const, 0x2, 8)` | Integer multiplication |
| 241 | `0x7f33bc` | **INT_ADD** | `(unique, 0x10000dcd, 8)` | `(unique, 0x10000dc5, 8), (const, 0x1, 8)` | Integer addition |
| 242 | `0x7f33bc` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000c92, 8), (unique, 0x10000dcd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x7f33c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 244 | `0x7f33c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7f33c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7f33c0` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7f33c0` | **INT_ADD** | `(unique, 0x100010a9, 8)` | `(unique, 0x100010a1, 8), (register, 0x4040, 8)` | Integer addition |
| 248 | `0x7f33c0` | **CAST** | `(unique, 0x100010a1, 8)` | `(unique, 0x10000633, 8)` | Type cast without changing bit representation |
| 249 | `0x7f33c0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100010a9, 8)` | Type cast without changing bit representation |
| 250 | `0x7f33c4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x10000c16, 4), (register, 0x5180, 4)` | Floating-point addition |
| 251 | `0x7f33cc` | **COPY** | `(unique, 0x10001031, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 252 | `0x7f33d0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001085, 4)` | Sign-extend integer to a larger bit-width |
| 253 | `0x7f33d0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x7f33d0` | **CAST** | `(unique, 0x10001085, 4)` | `(unique, 0x10000c1a, 4)` | Type cast without changing bit representation |
| 255 | `0x7f33d4` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 256 | `0x7f33d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7f33dc` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x10000c1a, 4)` | Zero-extend integer to a larger bit-width |
| 258 | `0x7f33e0` | **COPY** | `(unique, 0x10000f49, 4)` | `(unique, 0x10000c1a, 4)` | Direct copy/assignment of a value |
| 259 | `0x7f33e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 260 | `0x7f33e4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7f33e4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000f49, 4), (unique, 0x10000f4d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7f33e4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000f5d, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7f33e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000c1e, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7f33e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000c22, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7f33e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000c26, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7f33e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(unique, 0x10000c2a, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7f33e4` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(unique, 0x10000c2b, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7f33e8` | **CBRANCH** | `` | `(ram, 0x7f343c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7f33e8` | **COPY** | `(unique, 0x10000f3d, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 270 | `0x7f33ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x7f33f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065b, 8)` | Load value from memory address |
| 272 | `0x7f33f0` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7f33f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 274 | `0x7f33f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000663, 8)` | Load value from memory address |
| 275 | `0x7f33f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 276 | `0x7f33f8` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7f33f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7f33fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 279 | `0x7f3400` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 280 | `0x7f3404` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 281 | `0x7f3404` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7f3404` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7f3404` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7f3404` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7f3404` | **INDIRECT** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7f3408` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000c16, 4)` | Floating-point subtraction |
| 287 | `0x7f340c` | **FLOAT_LESS** | `(unique, 0x10000a47, 1)` | `(unique, 0x10000a43, 4), (const, 0x0, 4)` | Floating-point less-than |
| 288 | `0x7f3410` | **CBRANCH** | `` | `(ram, 0x7f3428, 1), (unique, 0x10000a47, 1)` | Conditional branch based on boolean condition |
| 289 | `0x7f3410` | **MULTIEQUAL** | `(unique, 0x10000a43, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7f3414` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000a43, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 291 | `0x7f3424` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 292 | `0x7f3428` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a43, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7f3428` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40c90fdb, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 294 | `0x7f342c` | **CBRANCH** | `` | `(ram, 0x7f3424, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 295 | `0x7f3430` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 296 | `0x7f3434` | **CALLOTHER** | `(unique, 0x10001089, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5180, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 297 | `0x7f3434` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x10001089, 4)` | Type cast without changing bit representation |
| 298 | `0x7f3438` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 299 | `0x7f3438` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 300 | `0x7f3438` | **COPY** | `(unique, 0x10000f41, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 301 | `0x7f3438` | **COPY** | `(unique, 0x10000f45, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 302 | `0x7f343c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 303 | `0x7f343c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000f3d, 4), (unique, 0x10000f41, 4), (unique, 0x10000f45...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7f343c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7f343c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7f343c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7f343c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7f343c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7f343c` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7f3440` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 311 | `0x7f3444` | **CBRANCH** | `` | `(ram, 0x7f33e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x7f3444` | **COPY** | `(unique, 0x10000f4d, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 313 | `0x7f3450` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000108d, 4)` | Sign-extend integer to a larger bit-width |
| 314 | `0x7f3450` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000c1a, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7f3450` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000f5d, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7f3450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000c1e, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7f3450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000c22, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7f3450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000c26, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7f3450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(unique, 0x10000c2a, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7f3450` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(unique, 0x10000c2b, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7f3450` | **CAST** | `(unique, 0x1000108d, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 322 | `0x7f3454` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 323 | `0x7f3454` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7f3454` | **INT_ADD** | `(unique, 0x10001099, 8)` | `(unique, 0x10001091, 8), (register, 0x4040, 8)` | Integer addition |
| 325 | `0x7f3454` | **CAST** | `(unique, 0x10001091, 8)` | `(unique, 0x1000067b, 8)` | Type cast without changing bit representation |
| 326 | `0x7f3454` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001099, 8)` | Type cast without changing bit representation |
| 327 | `0x7f3458` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 328 | `0x7f3458` | **CBRANCH** | `` | `(ram, 0x7f33a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 329 | `0x7f345c` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(unique, 0x10000c0d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 330 | `0x7f3460` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 331 | `0x7f3460` | **CBRANCH** | `` | `(ram, 0x7f3a34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 332 | `0x7f346c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 333 | `0x7f3470` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7f3474` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000c0d, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 335 | `0x7f3478` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 336 | `0x7f347c` | **COPY** | `(unique, 0x10000f61, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 337 | `0x7f347c` | **COPY** | `(unique, 0x10000f75, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 338 | `0x7f3480` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 339 | `0x7f3480` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x7f3480` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7f3480` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7f3480` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000f61, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7f3480` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000f75, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7f3484` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 345 | `0x7f3488` | **CBRANCH** | `` | `(ram, 0x7f3498, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 346 | `0x7f348c` | **INT_AND** | `(register, 0x40b8, 8)` | `(register, 0x4050, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 347 | `0x7f3494` | **BRANCH** | `` | `(ram, 0x7f34a4, 1)` | Unconditional jump to target address |
| 348 | `0x7f3494` | **COPY** | `(unique, 0x10000f65, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 349 | `0x7f3494` | **COPY** | `(unique, 0x10000f71, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 350 | `0x7f349c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 351 | `0x7f349c` | **CBRANCH** | `` | `(ram, 0x7f34a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 352 | `0x7f349c` | **COPY** | `(unique, 0x10000f69, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 353 | `0x7f34a0` | **COPY** | `(unique, 0x10000f6d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 354 | `0x7f34a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 355 | `0x7f34a4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7f34a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000f65, 4), (unique, 0x10000f69, 4), (unique, 0x10000f6d...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7f34a4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000f71, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7f34a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 359 | `0x7f34ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x7f34b0` | **CBRANCH** | `` | `(ram, 0x7f3480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 361 | `0x7f34b4` | **TRUNC** | `(register, 0x5080, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 362 | `0x7f34b8` | **TRUNC** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 363 | `0x7f34bc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x270f, 4)` | Direct copy/assignment of a value |
| 364 | `0x7f34c0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 365 | `0x7f34c8` | **COPY** | `(unique, 0x10000f35, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 366 | `0x7f34cc` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000350, 8), (const, 0x3, 8)` | Left bit shift |
| 367 | `0x7f34cc` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x40c0, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 368 | `0x7f34cc` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 369 | `0x7f34cc` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 370 | `0x7f34cc` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 371 | `0x7f34cc` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 372 | `0x7f34cc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000f35, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7f34cc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7f34cc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7f34cc` | **INT_AND** | `(unique, 0x10000350, 8)` | `(register, 0x40c0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 376 | `0x7f34d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 377 | `0x7f34d0` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7f34d0` | **INT_ADD** | `(unique, 0x100010b9, 8)` | `(unique, 0x100010b1, 8), (register, 0x4050, 8)` | Integer addition |
| 379 | `0x7f34d0` | **CAST** | `(unique, 0x100010b1, 8)` | `(unique, 0x100006ab, 8)` | Type cast without changing bit representation |
| 380 | `0x7f34d0` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100010b9, 8)` | Type cast without changing bit representation |
| 381 | `0x7f34d4` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x7f34d8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 383 | `0x7f34d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 384 | `0x7f34d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000ed5, 4), (unique, 0x10000ed9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7f34d8` | **COPY** | `(unique, 0x10000ed5, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 386 | `0x7f34d8` | **COPY** | `(unique, 0x10000ed9, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 387 | `0x7f34dc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 388 | `0x7f34e0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 389 | `0x7f34e4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 390 | `0x7f34e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 391 | `0x7f34ec` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 392 | `0x7f34f0` | **CBRANCH** | `` | `(ram, 0x7f34f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 393 | `0x7f34f4` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 394 | `0x7f34f8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7f3500` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 396 | `0x7f3500` | **PTRSUB** | `(unique, 0x10000cb2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7f3500` | **INT_MULT** | `(unique, 0x10000ddd, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 398 | `0x7f3500` | **INT_ADD** | `(unique, 0x10000de5, 8)` | `(unique, 0x10000ddd, 8), (const, 0x1, 8)` | Integer addition |
| 399 | `0x7f3500` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cb2, 8), (unique, 0x10000de5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x7f3504` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x7f3504` | **PTRSUB** | `(unique, 0x10000cd2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7f3504` | **INT_MULT** | `(unique, 0x10000df5, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 403 | `0x7f3504` | **INT_ADD** | `(unique, 0x10000dfd, 8)` | `(unique, 0x10000df5, 8), (const, 0x1, 8)` | Integer addition |
| 404 | `0x7f3504` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cd2, 8), (unique, 0x10000dfd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x7f350c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 406 | `0x7f350c` | **CBRANCH** | `` | `(ram, 0x7f3524, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 407 | `0x7f3510` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 408 | `0x7f3514` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 409 | `0x7f3518` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 410 | `0x7f351c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 411 | `0x7f3520` | **CBRANCH** | `` | `(ram, 0x7f34cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 412 | `0x7f3524` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x100010c1, 4)` | P-code operation |
| 413 | `0x7f3524` | **CAST** | `(unique, 0x100010c1, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 414 | `0x7f3528` | **TRUNC** | `(register, 0x4070, 4)` | `(unique, 0x100010c5, 4)` | P-code operation |
| 415 | `0x7f3528` | **CAST** | `(unique, 0x100010c5, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 416 | `0x7f352c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffd8f1, 4)` | Direct copy/assignment of a value |
| 417 | `0x7f3530` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 418 | `0x7f3538` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7f3538` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7f3538` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7f353c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Left bit shift |
| 422 | `0x7f353c` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x40b8, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 423 | `0x7f353c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 424 | `0x7f353c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 425 | `0x7f353c` | **INT_OR** | `(register, 0x4068, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 426 | `0x7f3540` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 427 | `0x7f3540` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7f3540` | **INT_ADD** | `(unique, 0x100010d1, 8)` | `(unique, 0x100010c9, 8), (register, 0x4068, 8)` | Integer addition |
| 429 | `0x7f3540` | **CAST** | `(unique, 0x100010c9, 8)` | `(unique, 0x100006db, 8)` | Type cast without changing bit representation |
| 430 | `0x7f3540` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100010d1, 8)` | Type cast without changing bit representation |
| 431 | `0x7f3544` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 432 | `0x7f3544` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x7f3548` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | Integer inequality comparison (!=) |
| 434 | `0x7f354c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 435 | `0x7f3550` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 436 | `0x7f3550` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 437 | `0x7f3550` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 438 | `0x7f3550` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 439 | `0x7f3550` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7f3558` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 441 | `0x7f355c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 442 | `0x7f355c` | **CBRANCH** | `` | `(ram, 0x7f3564, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 443 | `0x7f3560` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 444 | `0x7f3564` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7f3568` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100010d9, 4)` | Sign-extend integer to a larger bit-width |
| 446 | `0x7f3568` | **CAST** | `(unique, 0x100010d9, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 447 | `0x7f356c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 448 | `0x7f356c` | **PTRSUB** | `(unique, 0x10000cf2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7f356c` | **INT_MULT** | `(unique, 0x10000e0d, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 450 | `0x7f356c` | **INT_ADD** | `(unique, 0x10000e15, 8)` | `(unique, 0x10000e0d, 8), (const, 0x1, 8)` | Integer addition |
| 451 | `0x7f356c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf2, 8), (unique, 0x10000e15, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x7f3570` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 453 | `0x7f3570` | **PTRSUB** | `(unique, 0x10000d12, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7f3570` | **INT_MULT** | `(unique, 0x10000e25, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 455 | `0x7f3570` | **INT_ADD** | `(unique, 0x10000e2d, 8)` | `(unique, 0x10000e25, 8), (const, 0x1, 8)` | Integer addition |
| 456 | `0x7f3570` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d12, 8), (unique, 0x10000e2d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x7f3578` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 458 | `0x7f3578` | **CBRANCH** | `` | `(ram, 0x7f3590, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 459 | `0x7f357c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 460 | `0x7f3580` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 461 | `0x7f3584` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Integer equality comparison (==) |
| 462 | `0x7f3588` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 463 | `0x7f358c` | **CBRANCH** | `` | `(ram, 0x7f3538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 464 | `0x7f3598` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 465 | `0x7f3598` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7f3598` | **INT_MULT** | `(unique, 0x10000aad, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 467 | `0x7f3598` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000713, 8), (unique, 0x10000aad, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x7f359c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x100010dd, 4)` | Sign-extend integer to a larger bit-width |
| 469 | `0x7f359c` | **CAST** | `(unique, 0x100010dd, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 470 | `0x7f35a4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 471 | `0x7f35a4` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7f35a4` | **INT_MULT** | `(unique, 0x10000abd, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 473 | `0x7f35a4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000072b, 8), (unique, 0x10000abd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x7f35ac` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 475 | `0x7f35b0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 476 | `0x7f35b8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 477 | `0x7f35bc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point division |
| 478 | `0x7f35c0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 479 | `0x7f35c4` | **TRUNC** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 480 | `0x7f35c8` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point division |
| 481 | `0x7f35cc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x100010e1, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 482 | `0x7f35cc` | **CAST** | `(unique, 0x100010e1, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 483 | `0x7f35d0` | **TRUNC** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 484 | `0x7f35d4` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 485 | `0x7f35d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100010e5, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 486 | `0x7f35d8` | **CAST** | `(unique, 0x100010e5, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 487 | `0x7f35e0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 488 | `0x7f35e4` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 489 | `0x7f35e8` | **CBRANCH** | `` | `(ram, 0x7f35ec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 490 | `0x7f35e8` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 491 | `0x7f35ec` | **MULTIEQUAL** | `(unique, 0x100001a1, 4)` | `(register, 0x50a0, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x7f35ec` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 493 | `0x7f35f0` | **CBRANCH** | `` | `(ram, 0x7f35f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 494 | `0x7f35f0` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 495 | `0x7f35f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100001a1, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 496 | `0x7f35f4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 497 | `0x7f35f4` | **MULTIEQUAL** | `(unique, 0x100001b4, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x7f35f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4070, 4)` | Integer inequality comparison (!=) |
| 499 | `0x7f35fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100001b4, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 500 | `0x7f35fc` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 501 | `0x7f3600` | **CBRANCH** | `` | `(ram, 0x7f362c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 502 | `0x7f3600` | **COPY** | `(unique, 0x10000fbd, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 503 | `0x7f3604` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100001b4, 4), (const, 0x0, 4)` | Floating-point less-than |
| 504 | `0x7f3608` | **CBRANCH** | `` | `(ram, 0x7f3618, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 505 | `0x7f3608` | **COPY** | `(unique, 0x10000f79, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 506 | `0x7f360c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x51a0, 4)` | P-code operation |
| 507 | `0x7f3614` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x40a0, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 508 | `0x7f3614` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 509 | `0x7f3614` | **COPY** | `(unique, 0x10000f7d, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 510 | `0x7f3614` | **COPY** | `(unique, 0x10000f81, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 511 | `0x7f3618` | **MULTIEQUAL** | `(unique, 0x10000f85, 4)` | `(unique, 0x10000f79, 4), (unique, 0x10000f7d, 4), (unique, 0x10000f81...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x7f3618` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x100001a1, 4)` | Floating-point less-than-or-equal |
| 513 | `0x7f3618` | **COPY** | `(register, 0x40a0, 4)` | `(unique, 0x10000f85, 4)` | Direct copy/assignment of a value |
| 514 | `0x7f361c` | **CBRANCH** | `` | `(ram, 0x7f362c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 515 | `0x7f3620` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5180, 4)` | P-code operation |
| 516 | `0x7f3628` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4048, 4), (register, 0x4098, 4)` | Signed integer less-than-or-equal (<=) |
| 517 | `0x7f3628` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 518 | `0x7f3628` | **COPY** | `(unique, 0x10000fc5, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 519 | `0x7f3628` | **COPY** | `(unique, 0x10000fc9, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 520 | `0x7f362c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x7f362c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000fbd, 4), (unique, 0x10000fbd, 4), (unique, 0x10000fc5...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x7f3630` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (register, 0x4070, 4)` | Signed integer less-than-or-equal (<=) |
| 523 | `0x7f3630` | **CBRANCH** | `` | `(ram, 0x7f39e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 524 | `0x7f3650` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 525 | `0x7f3654` | **COPY** | `(unique, 0x10000fad, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 526 | `0x7f3658` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 527 | `0x7f3658` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 528 | `0x7f3658` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x7f3658` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x7f3658` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x7f3658` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000fad, 4), (unique, 0x10000fb1, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x7f3658` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x7f3658` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100001a1, 4), (register, 0x5140, 4), (unique, 0x100002c1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x7f3658` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100001b4, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x7f3658` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x7f3658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x7f3658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x7f3658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x7f3658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x7f3658` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x7f3658` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x7f3660` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 543 | `0x7f3660` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7f3660` | **INT_MULT** | `(unique, 0x10000acd, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 545 | `0x7f3660` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000079b, 8), (unique, 0x10000acd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x7f3664` | **INT_OR** | `(unique, 0x100010f1, 8)` | `(unique, 0x100010e9, 8), (const, 0x4, 8)` | Bitwise OR |
| 547 | `0x7f3664` | **CAST** | `(unique, 0x100010e9, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 548 | `0x7f3664` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100010f1, 8)` | Type cast without changing bit representation |
| 549 | `0x7f3668` | **COPY** | `(unique, 0x10000fb5, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 550 | `0x7f366c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7f366c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7f366c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000fb5, 4), (unique, 0x10000fb9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7f366c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7f366c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7f366c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7f366c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7f366c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7f366c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7f366c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7f366c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7f366c` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7f3674` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x40a0, 4), (register, 0x4098, 4)` | Signed integer less-than-or-equal (<=) |
| 563 | `0x7f3674` | **CBRANCH** | `` | `(ram, 0x7f3780, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 564 | `0x7f3674` | **COPY** | `(unique, 0x10000f89, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 565 | `0x7f3678` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000f89, 4), (unique, 0x10000f8d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7f3678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7f3678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7f3678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7f3678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7f3678` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7f3684` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x40a0, 4), (register, 0x4040, 4)` | Indirect (virtual/computed) function call |
| 572 | `0x7f3684` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7f3684` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7f3684` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7f3684` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7f3684` | **INDIRECT** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7f3690` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe2193c, 4)` | Signed integer less-than (<) |
| 578 | `0x7f3690` | **CBRANCH** | `` | `(ram, 0x7f3774, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 579 | `0x7f3694` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 580 | `0x7f3694` | **COPY** | `(unique, 0x10000fd5, 4)` | `(ram, 0xe2193c, 4)` | Direct copy/assignment of a value |
| 581 | `0x7f3698` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 582 | `0x7f3698` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 583 | `0x7f3698` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000fd5, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x7f3698` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x7f3698` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x7f3698` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(const, 0x0, 8), (const, 0xe21940, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x7f3698` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000423, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x7f369c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 589 | `0x7f36a0` | **CBRANCH** | `` | `(ram, 0x7f3768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 590 | `0x7f36a0` | **COPY** | `(unique, 0x1000101d, 4)` | `(ram, 0xe2193c, 4)` | Direct copy/assignment of a value |
| 591 | `0x7f36a4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 592 | `0x7f36a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 593 | `0x7f36a8` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(const, 0x0, 8), (const, 0xe21950, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7f36a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000043b, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x7f36ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 596 | `0x7f36b0` | **CBRANCH** | `` | `(ram, 0x7f3768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 597 | `0x7f36b0` | **COPY** | `(unique, 0x10001021, 4)` | `(ram, 0xe2193c, 4)` | Direct copy/assignment of a value |
| 598 | `0x7f36b4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 599 | `0x7f36bc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 600 | `0x7f36bc` | **CBRANCH** | `` | `(ram, 0x7f3760, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 601 | `0x7f36c0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 602 | `0x7f36c4` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 603 | `0x7f36cc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x7, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 604 | `0x7f36cc` | **CBRANCH** | `` | `(ram, 0x7f3728, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 605 | `0x7f36cc` | **COPY** | `(unique, 0x10000f0d, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 606 | `0x7f36d0` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 607 | `0x7f36d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 608 | `0x7f36d4` | **CBRANCH** | `` | `(ram, 0x7f3728, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 609 | `0x7f36d8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8)` | Integer addition |
| 610 | `0x7f36e8` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(const, 0x0, 8), (const, 0xe21964, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x7f36e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000045b, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x7f36ec` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(const, 0x0, 8), (const, 0xe21950, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x7f36ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000443, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x7f36f0` | **COPY** | `(unique, 0x10000f1d, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 615 | `0x7f36f4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100010f9, 8)` | Load value from memory address |
| 616 | `0x7f36f4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001101, 8)` | Load value from memory address |
| 617 | `0x7f36f4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x7f36f4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x7f36f4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000f1d, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x7f36f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x7f36f4` | **PTRADD** | `(unique, 0x10000023, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x7f36f4` | **CAST** | `(unique, 0x100010f9, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 623 | `0x7f36f4` | **CAST** | `(unique, 0x10001101, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 624 | `0x7f36f8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10001109, 8)` | Load value from memory address |
| 625 | `0x7f36f8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10001111, 8)` | Load value from memory address |
| 626 | `0x7f36f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x7f36f8` | **PTRADD** | `(unique, 0x10000043, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 628 | `0x7f36f8` | **CAST** | `(unique, 0x10001109, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 629 | `0x7f36f8` | **CAST** | `(unique, 0x10001111, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 630 | `0x7f36fc` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001119, 8)` | Load value from memory address |
| 631 | `0x7f36fc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001121, 8)` | Load value from memory address |
| 632 | `0x7f36fc` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10001129, 8)` | Load value from memory address |
| 633 | `0x7f36fc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10001131, 8)` | Load value from memory address |
| 634 | `0x7f36fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x7f36fc` | **PTRADD** | `(unique, 0x10000063, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x7f36fc` | **PTRADD** | `(unique, 0x10000083, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x7f36fc` | **CAST** | `(unique, 0x10001119, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 638 | `0x7f36fc` | **CAST** | `(unique, 0x10001121, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 639 | `0x7f36fc` | **CAST** | `(unique, 0x10001129, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 640 | `0x7f36fc` | **CAST** | `(unique, 0x10001131, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 641 | `0x7f3700` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Integer subtraction |
| 642 | `0x7f3704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001139, 8), (register, 0x5008, 8)` | Store value to memory address |
| 643 | `0x7f3704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001141, 8), (register, 0x5000, 8)` | Store value to memory address |
| 644 | `0x7f3704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001149, 8), (register, 0x5028, 8)` | Store value to memory address |
| 645 | `0x7f3704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001151, 8), (register, 0x5020, 8)` | Store value to memory address |
| 646 | `0x7f3704` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x7f3704` | **PTRADD** | `(unique, 0x10000033, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x7f3704` | **PTRADD** | `(unique, 0x10000053, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x7f3704` | **CAST** | `(unique, 0x10001139, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 650 | `0x7f3704` | **CAST** | `(unique, 0x10001141, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 651 | `0x7f3704` | **CAST** | `(unique, 0x10001149, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 652 | `0x7f3704` | **CAST** | `(unique, 0x10001151, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 653 | `0x7f3708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001159, 8), (register, 0x5048, 8)` | Store value to memory address |
| 654 | `0x7f3708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001161, 8), (register, 0x5040, 8)` | Store value to memory address |
| 655 | `0x7f3708` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x7f3708` | **PTRADD** | `(unique, 0x10000073, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x7f3708` | **CAST** | `(unique, 0x10001159, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 658 | `0x7f3708` | **CAST** | `(unique, 0x10001161, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 659 | `0x7f370c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001169, 8), (register, 0x5068, 8)` | Store value to memory address |
| 660 | `0x7f370c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001171, 8), (register, 0x5060, 8)` | Store value to memory address |
| 661 | `0x7f370c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x7f370c` | **PTRADD** | `(unique, 0x10000093, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x7f370c` | **CAST** | `(unique, 0x10001169, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 664 | `0x7f370c` | **CAST** | `(unique, 0x10001171, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 665 | `0x7f3710` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x7f3714` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x7f3718` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 668 | `0x7f3718` | **CBRANCH** | `` | `(ram, 0x7f36f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 669 | `0x7f371c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 670 | `0x7f3724` | **CBRANCH** | `` | `(ram, 0x7f3760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 671 | `0x7f3728` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000f0d, 8), (unique, 0x10000f0d, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x7f372c` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(const, 0x0, 8), (const, 0xe21940, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x7f372c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000042b, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x7f3730` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(const, 0x0, 8), (const, 0xe21950, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x7f3730` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000044b, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x7f3734` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000368, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x7f3738` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x10000370, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x7f3738` | **COPY** | `(unique, 0x10000ff5, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 679 | `0x7f3738` | **COPY** | `(unique, 0x10001005, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 680 | `0x7f373c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 681 | `0x7f373c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x7f373c` | **MULTIEQUAL** | `(unique, 0x10000368, 8)` | `(unique, 0x10000ff5, 8), (unique, 0x10000ffd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x7f373c` | **MULTIEQUAL** | `(unique, 0x10000370, 8)` | `(unique, 0x10001005, 8), (unique, 0x1000100d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x7f3740` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 685 | `0x7f3744` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 686 | `0x7f374c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000368, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 687 | `0x7f3750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000370, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 688 | `0x7f375c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 689 | `0x7f375c` | **CBRANCH** | `` | `(ram, 0x7f373c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 690 | `0x7f375c` | **COPY** | `(unique, 0x10000ffd, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 691 | `0x7f375c` | **COPY** | `(unique, 0x1000100d, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 692 | `0x7f3760` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 693 | `0x7f3764` | **COPY** | `(unique, 0x10001025, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 694 | `0x7f3768` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 695 | `0x7f3768` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x7f3768` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x7f3768` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(unique, 0x1000101d, 4), (unique, 0x10001021, 4), (unique, 0x10001025...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7f3770` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 699 | `0x7f3770` | **CBRANCH** | `` | `(ram, 0x7f3698, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 700 | `0x7f3774` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x7f3778` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 702 | `0x7f377c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 4), (register, 0x4098, 4)` | Signed integer less-than (<) |
| 703 | `0x7f377c` | **CBRANCH** | `` | `(ram, 0x7f3678, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 704 | `0x7f377c` | **COPY** | `(unique, 0x10000f8d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 705 | `0x7f3780` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 706 | `0x7f3780` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 707 | `0x7f3780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x7f3780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x7f3780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7f3780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x7f3780` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7f3784` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 713 | `0x7f3784` | **PTRSUB** | `(unique, 0x10000d32, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x7f3784` | **INT_MULT** | `(unique, 0x10000e3d, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 715 | `0x7f3784` | **INT_ADD** | `(unique, 0x10000e45, 8)` | `(unique, 0x10000e3d, 8), (const, 0x1, 8)` | Integer addition |
| 716 | `0x7f3784` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d32, 8), (unique, 0x10000e45, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x7f3788` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 718 | `0x7f378c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 719 | `0x7f3790` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 720 | `0x7f3794` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 721 | `0x7f3798` | **CBRANCH** | `` | `(ram, 0x7f37e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 722 | `0x7f37a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 723 | `0x7f37a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4070, 4)` | Integer equality comparison (==) |
| 724 | `0x7f37a8` | **CBRANCH** | `` | `(ram, 0x7f3808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 725 | `0x7f37ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 726 | `0x7f37b0` | **CBRANCH** | `` | `(ram, 0x7f37fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 727 | `0x7f37b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 728 | `0x7f37b8` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x7f37b8` | **INT_MULT** | `(unique, 0x10000b6d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 730 | `0x7f37b8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000083b, 8), (unique, 0x10000b6d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x7f37bc` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 732 | `0x7f37bc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x7f37bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x7f37c0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 735 | `0x7f37c0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 736 | `0x7f37c0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000ecd, 4), (unique, 0x10000ed1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x7f37c0` | **COPY** | `(unique, 0x10000ecd, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 738 | `0x7f37c0` | **COPY** | `(unique, 0x10000ed1, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 739 | `0x7f37c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 740 | `0x7f37c8` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 741 | `0x7f37d0` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 742 | `0x7f37d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 743 | `0x7f37d4` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x7f37d4` | **INT_MULT** | `(unique, 0x10000b7d, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 745 | `0x7f37d4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000853, 8), (unique, 0x10000b7d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x7f37d8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 747 | `0x7f37e0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4048, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 748 | `0x7f37e0` | **CBRANCH** | `` | `(ram, 0x7f37bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 749 | `0x7f37ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 750 | `0x7f37f0` | **CBRANCH** | `` | `(ram, 0x7f37fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 751 | `0x7f37f4` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x51a0, 4)` | P-code operation |
| 752 | `0x7f37f8` | **BRANCH** | `` | `(ram, 0x7f38ac, 1)` | Unconditional jump to target address |
| 753 | `0x7f37f8` | **COPY** | `(unique, 0x10000f99, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 754 | `0x7f37fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 755 | `0x7f3800` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 756 | `0x7f3804` | **BRANCH** | `` | `(ram, 0x7f38ac, 1)` | Unconditional jump to target address |
| 757 | `0x7f3804` | **COPY** | `(unique, 0x10000f91, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 758 | `0x7f3808` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 759 | `0x7f380c` | **CBRANCH** | `` | `(ram, 0x7f381c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 760 | `0x7f3814` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 761 | `0x7f3814` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x7f3814` | **INT_MULT** | `(unique, 0x10000b8d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 763 | `0x7f3814` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000086b, 8), (unique, 0x10000b8d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x7f3818` | **BRANCH** | `` | `(ram, 0x7f3820, 1)` | Unconditional jump to target address |
| 765 | `0x7f381c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 766 | `0x7f3820` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 767 | `0x7f3820` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x7f3820` | **COPY** | `(unique, 0x10000fa5, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 769 | `0x7f3824` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 770 | `0x7f3824` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x7f3824` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000fa5, 4), (unique, 0x10000fa9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x7f3828` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 773 | `0x7f382c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 774 | `0x7f382c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 775 | `0x7f382c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000ec5, 4), (unique, 0x10000ec9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x7f382c` | **COPY** | `(unique, 0x10000ec5, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 777 | `0x7f382c` | **COPY** | `(unique, 0x10000ec9, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 778 | `0x7f3830` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 779 | `0x7f3830` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4048, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 780 | `0x7f3830` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 781 | `0x7f3830` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 782 | `0x7f3830` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 783 | `0x7f3834` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 784 | `0x7f3838` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 785 | `0x7f3838` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x7f3838` | **INT_ADD** | `(unique, 0x10001181, 8)` | `(unique, 0x10001179, 8), (register, 0x4050, 8)` | Integer addition |
| 787 | `0x7f3838` | **CAST** | `(unique, 0x10001179, 8)` | `(unique, 0x10000883, 8)` | Type cast without changing bit representation |
| 788 | `0x7f3838` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001181, 8)` | Type cast without changing bit representation |
| 789 | `0x7f383c` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 790 | `0x7f3844` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 791 | `0x7f3844` | **PTRSUB** | `(unique, 0x10000d52, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x7f3844` | **INT_MULT** | `(unique, 0x10000e55, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 793 | `0x7f3844` | **INT_ADD** | `(unique, 0x10000e5d, 8)` | `(unique, 0x10000e55, 8), (const, 0x1, 8)` | Integer addition |
| 794 | `0x7f3844` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d52, 8), (unique, 0x10000e5d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 795 | `0x7f3848` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 796 | `0x7f3850` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x40a0, 4), (register, 0x4050, 4)` | Signed integer less-than-or-equal (<=) |
| 797 | `0x7f3850` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 798 | `0x7f3850` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000ebd, 4), (unique, 0x10000ec1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x7f3850` | **COPY** | `(unique, 0x10000ebd, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 800 | `0x7f3850` | **COPY** | `(unique, 0x10000ec1, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 801 | `0x7f3854` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 802 | `0x7f3858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 803 | `0x7f385c` | **CBRANCH** | `` | `(ram, 0x7f3824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 804 | `0x7f385c` | **COPY** | `(unique, 0x10000fa9, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 805 | `0x7f3860` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 806 | `0x7f386c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 807 | `0x7f386c` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x7f386c` | **INT_MULT** | `(unique, 0x10000bad, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 809 | `0x7f386c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100008a3, 8), (unique, 0x10000bad, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x7f3870` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 811 | `0x7f3870` | **PTRSUB** | `(unique, 0x10000d72, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x7f3870` | **INT_MULT** | `(unique, 0x10000e6d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 813 | `0x7f3870` | **INT_ADD** | `(unique, 0x10000e75, 8)` | `(unique, 0x10000e6d, 8), (const, 0x1, 8)` | Integer addition |
| 814 | `0x7f3870` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d72, 8), (unique, 0x10000e75, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 815 | `0x7f3874` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 816 | `0x7f3878` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 817 | `0x7f387c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 818 | `0x7f3880` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 819 | `0x7f3884` | **TRUNC** | `(register, 0x5080, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 820 | `0x7f3888` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 821 | `0x7f388c` | **CBRANCH** | `` | `(ram, 0x7f3890, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 822 | `0x7f388c` | **COPY** | `(unique, 0x10000fd9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 823 | `0x7f388c` | **COPY** | `(unique, 0x10000fdd, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 824 | `0x7f3890` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10001189, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 825 | `0x7f3890` | **MULTIEQUAL** | `(unique, 0x10000262, 4)` | `(unique, 0x10000fd9, 4), (unique, 0x10000fdd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x7f3890` | **CAST** | `(unique, 0x10001189, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 827 | `0x7f3894` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000262, 4), (const, 0x0, 4)` | Floating-point less-than |
| 828 | `0x7f3898` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000262, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 829 | `0x7f3898` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 830 | `0x7f389c` | **CBRANCH** | `` | `(ram, 0x7f38ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 831 | `0x7f389c` | **COPY** | `(unique, 0x10000f95, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 832 | `0x7f38a0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x51a0, 4)` | P-code operation |
| 833 | `0x7f38a8` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x3b200, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 834 | `0x7f38a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 835 | `0x7f38a8` | **COPY** | `(unique, 0x10000f9d, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 836 | `0x7f38a8` | **COPY** | `(unique, 0x10000fa1, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 837 | `0x7f38ac` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x7f38ac` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000f91, 4), (unique, 0x10000f95, 4), (unique, 0x10000f99...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x7f38ac` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x10000262, 4), (register, 0x5160, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x7f38ac` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x7f38b0` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | Floating-point addition |
| 842 | `0x7f38b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 843 | `0x7f38b8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 844 | `0x7f38bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 845 | `0x7f38c0` | **CBRANCH** | `` | `(ram, 0x7f38d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 846 | `0x7f38c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4070, 4)` | Integer inequality comparison (!=) |
| 847 | `0x7f38c8` | **CBRANCH** | `` | `(ram, 0x7f3934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 848 | `0x7f38cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than |
| 849 | `0x7f38d0` | **CBRANCH** | `` | `(ram, 0x7f38e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 850 | `0x7f38d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than |
| 851 | `0x7f38e0` | **CBRANCH** | `` | `(ram, 0x7f38e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 852 | `0x7f38e0` | **COPY** | `(unique, 0x10001019, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 853 | `0x7f38e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 854 | `0x7f38e4` | **COPY** | `(unique, 0x10001015, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 855 | `0x7f38e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001015, 4), (unique, 0x10001019, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x7f38ec` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 857 | `0x7f38f0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4070, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 858 | `0x7f38f0` | **CBRANCH** | `` | `(ram, 0x7f366c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 859 | `0x7f38f0` | **COPY** | `(unique, 0x10000fb9, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 860 | `0x7f38f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 861 | `0x7f38f8` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 862 | `0x7f38f8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x7f38fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | Integer inequality comparison (!=) |
| 864 | `0x7f3900` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Left bit shift |
| 865 | `0x7f3900` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x40b8, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 866 | `0x7f3900` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 867 | `0x7f3900` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 868 | `0x7f3900` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 869 | `0x7f3904` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 870 | `0x7f3904` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 871 | `0x7f3904` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 872 | `0x7f3904` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 873 | `0x7f3904` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x7f3908` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 875 | `0x7f3908` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x7f3908` | **INT_ADD** | `(unique, 0x10001195, 8)` | `(unique, 0x1000118d, 8), (register, 0x4040, 8)` | Integer addition |
| 877 | `0x7f3908` | **CAST** | `(unique, 0x1000118d, 8)` | `(unique, 0x100008c3, 8)` | Type cast without changing bit representation |
| 878 | `0x7f3908` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001195, 8)` | Type cast without changing bit representation |
| 879 | `0x7f390c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Left bit shift |
| 880 | `0x7f390c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000297, 4)` | Zero-extend integer to a larger bit-width |
| 881 | `0x7f390c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 882 | `0x7f390c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 883 | `0x7f390c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 884 | `0x7f390c` | **INT_RIGHT** | `(unique, 0x10000297, 4)` | `(unique, 0x3c500, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 885 | `0x7f3910` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 886 | `0x7f3910` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x7f3910` | **INT_ADD** | `(unique, 0x100011a5, 8)` | `(unique, 0x1000119d, 8), (register, 0x4040, 8)` | Integer addition |
| 888 | `0x7f3910` | **CAST** | `(unique, 0x1000119d, 8)` | `(unique, 0x100008db, 8)` | Type cast without changing bit representation |
| 889 | `0x7f3910` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100011a5, 8)` | Type cast without changing bit representation |
| 890 | `0x7f3914` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 891 | `0x7f3918` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 892 | `0x7f3920` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4098, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 893 | `0x7f3920` | **CBRANCH** | `` | `(ram, 0x7f38f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 894 | `0x7f392c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (register, 0x4070, 4)` | Signed integer less-than (<) |
| 895 | `0x7f392c` | **CBRANCH** | `` | `(ram, 0x7f3658, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 896 | `0x7f392c` | **COPY** | `(unique, 0x10000fb1, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 897 | `0x7f3934` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than |
| 898 | `0x7f3938` | **CBRANCH** | `` | `(ram, 0x7f394c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 899 | `0x7f3944` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 900 | `0x7f3944` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x7f3944` | **INT_MULT** | `(unique, 0x10000bcd, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 902 | `0x7f3944` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100008f3, 8), (unique, 0x10000bcd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x7f3948` | **BRANCH** | `` | `(ram, 0x7f3950, 1)` | Unconditional jump to target address |
| 904 | `0x7f394c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 905 | `0x7f3950` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 906 | `0x7f3950` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x7f3950` | **COPY** | `(unique, 0x10000fcd, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 908 | `0x7f3954` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x7f3954` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000fcd, 4), (unique, 0x10000fd1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x7f3958` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 911 | `0x7f3958` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 912 | `0x7f395c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Left bit shift |
| 913 | `0x7f395c` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x40b8, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 914 | `0x7f395c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 915 | `0x7f395c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 916 | `0x7f395c` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 917 | `0x7f3960` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | Integer inequality comparison (!=) |
| 918 | `0x7f3964` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 919 | `0x7f3964` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x7f3964` | **INT_ADD** | `(unique, 0x100011b5, 8)` | `(unique, 0x100011ad, 8), (register, 0x4058, 8)` | Integer addition |
| 921 | `0x7f3964` | **CAST** | `(unique, 0x100011ad, 8)` | `(unique, 0x1000090b, 8)` | Type cast without changing bit representation |
| 922 | `0x7f3964` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100011b5, 8)` | Type cast without changing bit representation |
| 923 | `0x7f3968` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 924 | `0x7f3968` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 925 | `0x7f3968` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 926 | `0x7f3968` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 927 | `0x7f3968` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x7f396c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100011bd, 4)` | Sign-extend integer to a larger bit-width |
| 929 | `0x7f396c` | **CAST** | `(unique, 0x100011bd, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 930 | `0x7f3970` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 931 | `0x7f3970` | **PTRSUB** | `(unique, 0x10000d92, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x7f3970` | **INT_MULT** | `(unique, 0x10000e85, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 933 | `0x7f3970` | **INT_ADD** | `(unique, 0x10000e8d, 8)` | `(unique, 0x10000e85, 8), (const, 0x1, 8)` | Integer addition |
| 934 | `0x7f3970` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d92, 8), (unique, 0x10000e8d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 935 | `0x7f3974` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 936 | `0x7f397c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4050, 4), (register, 0x4098, 4)` | Signed integer less-than-or-equal (<=) |
| 937 | `0x7f397c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 938 | `0x7f397c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000eb5, 4), (unique, 0x10000eb9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x7f397c` | **COPY** | `(unique, 0x10000eb5, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 940 | `0x7f397c` | **COPY** | `(unique, 0x10000eb9, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 941 | `0x7f3980` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 942 | `0x7f3984` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 943 | `0x7f3988` | **CBRANCH** | `` | `(ram, 0x7f3954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 944 | `0x7f3988` | **COPY** | `(unique, 0x10000fd1, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 945 | `0x7f398c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 946 | `0x7f3990` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x100011c1, 4)` | Sign-extend integer to a larger bit-width |
| 947 | `0x7f3990` | **CAST** | `(unique, 0x100011c1, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 948 | `0x7f399c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 949 | `0x7f399c` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x7f399c` | **INT_MULT** | `(unique, 0x10000bed, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 951 | `0x7f399c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000092b, 8), (unique, 0x10000bed, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 952 | `0x7f39a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 953 | `0x7f39a0` | **PTRSUB** | `(unique, 0x10000db2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x7f39a0` | **INT_MULT** | `(unique, 0x10000e9d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 955 | `0x7f39a0` | **INT_ADD** | `(unique, 0x10000ea5, 8)` | `(unique, 0x10000e9d, 8), (const, 0x1, 8)` | Integer addition |
| 956 | `0x7f39a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000db2, 8), (unique, 0x10000ea5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 957 | `0x7f39a4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 958 | `0x7f39a8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 959 | `0x7f39ac` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 960 | `0x7f39b0` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 961 | `0x7f39b4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 962 | `0x7f39b8` | **TRUNC** | `(register, 0x5040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 963 | `0x7f39bc` | **CBRANCH** | `` | `(ram, 0x7f39c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 964 | `0x7f39bc` | **COPY** | `(unique, 0x10000fe1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 965 | `0x7f39bc` | **COPY** | `(unique, 0x10000fe5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 966 | `0x7f39c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100011c5, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 967 | `0x7f39c0` | **MULTIEQUAL** | `(unique, 0x100002c1, 4)` | `(unique, 0x10000fe1, 4), (unique, 0x10000fe5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x7f39c0` | **CAST** | `(unique, 0x100011c5, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 969 | `0x7f39c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x100002c1, 4)` | Floating-point less-than-or-equal |
| 970 | `0x7f39c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002c1, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 971 | `0x7f39c8` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 972 | `0x7f39cc` | **CBRANCH** | `` | `(ram, 0x7f39dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 973 | `0x7f39cc` | **COPY** | `(unique, 0x10000fe9, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 974 | `0x7f39d0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5180, 4)` | P-code operation |
| 975 | `0x7f39d8` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 976 | `0x7f39d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 977 | `0x7f39d8` | **COPY** | `(unique, 0x10000fed, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 978 | `0x7f39d8` | **COPY** | `(unique, 0x10000ff1, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 979 | `0x7f39dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000fe9, 4), (unique, 0x10000fed, 4), (unique, 0x10000ff1...` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x7f39e0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4070, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 981 | `0x7f39e0` | **CBRANCH** | `` | `(ram, 0x7f3658, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 982 | `0x7f39e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7f39e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x7f39e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7f39e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x7f39e4` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x7f39f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe2193c, 4)` | Signed integer less-than (<) |
| 988 | `0x7f39f8` | **CBRANCH** | `` | `(ram, 0x7f3a30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 989 | `0x7f3a0c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 990 | `0x7f3a10` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x7f3a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x7f3a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x7f3a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x7f3a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x7f3a10` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x7f3a14` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 997 | `0x7f3a14` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(const, 0x0, 8), (const, 0xe21940, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x7f3a14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000433, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 999 | `0x7f3a18` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1000 | `0x7f3a18` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(const, 0x0, 8), (const, 0xe21950, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x7f3a18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000453, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1002 | `0x7f3a1c` | **CALLIND** | `` | `(register, 0x4010, 8), (unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Indirect (virtual/computed) function call |
| 1003 | `0x7f3a1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7f3a1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7f3a1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7f3a1c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7f3a1c` | **INDIRECT** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7f3a20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe2193c, 4)` | Sign-extend integer to a larger bit-width |
| 1009 | `0x7f3a24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1010 | `0x7f3a2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1011 | `0x7f3a2c` | **CBRANCH** | `` | `(ram, 0x7f3a10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1012 | `0x7f3a30` | **COPY** | `(ram, 0xe2193c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1013 | `0x7f3a34` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x7f3a5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1015 | `0x7f3a5c` | **COPY** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| LOAD | Load value from memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_MULT | Integer multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar39 | (register, 0x5068, 8) | ? | — | 2751 | 2757 | 6 |
| uVar38 | (register, 0x5060, 8) | ? | — | 2752 | 2758 | 6 |
| fVar41 | (unique, 0x100001a1, 4) | ? | — | 1055 | 7676 | 6621 |
| fVar41 | (unique, 0x100002c1, 4) | ? | — | 2128 | 7887 | 5759 |
| fVar41 | (unique, 0x10000fe1, 4) | ? | — | 7885 | 9699 | 1814 |
| fVar41 | (unique, 0x10000fe5, 4) | ? | — | 7885 | 9700 | 1815 |
| fVar41 | (register, 0x5020, 4) | ? | — | 2070 | 9699 | 7629 |
| fVar41 | (register, 0x50a0, 4) | ? | — | 969 | 7643 | 6674 |
| fVar41 | (register, 0x5140, 4) | ? | — | 1615 | 7837 | 6222 |
| fVar41 | (register, 0x5140, 4) | ? | — | 6939 | 7643 | 704 |
| fVar40 | (register, 0x5080, 4) | ? | — | 865 | 974 | 109 |
| RVar27 | (unique, 0x48000, 4) | ? | — | 314 | 324 | 10 |
| RVar27 | (unique, 0x48000, 4) | ? | — | 2469 | 2500 | 31 |
| RVar27 | (unique, 0x10000f61, 4) | ? | — | 7499 | 9667 | 2168 |
| RVar27 | (unique, 0x10000f65, 4) | ? | — | 7500 | 9668 | 2168 |
| RVar27 | (unique, 0x10000f69, 4) | ? | — | 7500 | 9669 | 2169 |
| RVar27 | (unique, 0x10000f6d, 4) | ? | — | 7500 | 9670 | 2170 |
| RVar27 | (register, 0x5000, 4) | ? | — | 2452 | 9669 | 7217 |
| RVar27 | (register, 0x5000, 4) | ? | — | 630 | 7500 | 6870 |
| fVar26 | (unique, 0x10000c16, 4) | ? | — | 2507 | 9542 | 7035 |
| fVar26 | (unique, 0x10000f71, 4) | ? | — | 7504 | 9671 | 2167 |
| fVar26 | (unique, 0x10000f75, 4) | ? | — | 7505 | 9672 | 2167 |
| fVar26 | (register, 0x5000, 4) | ? | — | 440 | 7414 | 6974 |
| fVar26 | (register, 0x5000, 4) | ? | — | 387 | 7408 | 7021 |
| fVar26 | (register, 0x5000, 4) | ? | — | 7408 | 9723 | 2315 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1946 | 7842 | 5896 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1940 | 7842 | 5902 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2159 | 7842 | 5683 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1982 | 2129 | 147 |
| fVar26 | (register, 0x5020, 4) | ? | — | 625 | 7505 | 6880 |
| fVar26 | (register, 0x5020, 4) | ? | — | 7504 | 7509 | 5 |
| fVar26 | (register, 0x5060, 4) | ? | — | 797 | 1056 | 259 |
| fVar26 | (register, 0x5160, 4) | ? | — | 7041 | 9542 | 2501 |
| fVar26 | (register, 0x5160, 4) | ? | — | 2507 | 9542 | 7035 |
| fVar26 | (register, 0x5180, 4) | ? | — | 1615 | 9169 | 7554 |
| fVar26 | (register, 0x5180, 4) | ? | — | 9168 | 9169 | 1 |
| fVar26 | (register, 0x5180, 4) | ? | — | 1056 | 9168 | 8112 |
| fVar26 | (register, 0x5180, 4) | ? | — | 1615 | 9709 | 8094 |
| fVar26 | (register, 0x5180, 4) | ? | — | 2129 | 9168 | 7039 |
| fVar29 | (unique, 0x10000a43, 4) | ? | — | 2620 | 9477 | 6857 |
| fVar29 | (unique, 0x10001015, 4) | ? | — | 9172 | 9708 | 536 |
| fVar29 | (unique, 0x10001019, 4) | ? | — | 9172 | 9709 | 537 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2667 | 7490 | 4823 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2692 | 7470 | 4778 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2600 | 9477 | 6877 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2620 | 9477 | 6857 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2599 | 2600 | 1 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1588 | 7730 | 6142 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1565 | 7730 | 6165 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1592 | 7730 | 6138 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1915 | 9172 | 7257 |
| fVar29 | (register, 0x5020, 4) | ? | — | 723 | 989 | 266 |
| fVar29 | (register, 0x5060, 4) | ? | — | 2318 | 2373 | 55 |
| fVar29 | (register, 0x5060, 4) | ? | — | 2055 | 2110 | 55 |
| RVar28 | (register, 0x5000, 8) | ? | — | 2705 | 2715 | 10 |
| iVar23 | (unique, 0x22f00, 4) | ? | — | 761 | 7563 | 6802 |
| iVar23 | (unique, 0x22f00, 4) | ? | — | 903 | 7609 | 6706 |
| iVar23 | (unique, 0x3b200, 4) | ? | — | 7587 | 7894 | 307 |
| iVar23 | (unique, 0x3b200, 4) | ? | — | 1585 | 3597 | 2012 |
| iVar23 | (unique, 0x10000ecd, 4) | ? | — | 3597 | 9641 | 6044 |
| iVar23 | (unique, 0x10000ed1, 4) | ? | — | 3597 | 9642 | 6045 |
| iVar23 | (unique, 0x10000fa5, 4) | ? | — | 7543 | 9684 | 2141 |
| iVar23 | (unique, 0x10000fa9, 4) | ? | — | 7543 | 9685 | 2142 |
| iVar23 | (unique, 0x10000fbd, 4) | ? | — | 7586 | 9690 | 2104 |
| iVar23 | (unique, 0x10000fc5, 4) | ? | — | 7586 | 9692 | 2106 |
| iVar23 | (unique, 0x10000fc9, 4) | ? | — | 7586 | 9693 | 2107 |
| iVar23 | (unique, 0x10000fcd, 4) | ? | — | 7593 | 9694 | 2101 |
| iVar23 | (unique, 0x10000fd1, 4) | ? | — | 7593 | 9695 | 2102 |
| iVar23 | (unique, 0x10000fe9, 4) | ? | — | 7894 | 9701 | 1807 |
| iVar23 | (unique, 0x10000fed, 4) | ? | — | 7894 | 9702 | 1808 |
| iVar23 | (unique, 0x10000ff1, 4) | ? | — | 7894 | 9703 | 1809 |
| iVar23 | (register, 0x4040, 4) | ? | — | 743 | 7563 | 6820 |
| iVar23 | (register, 0x4040, 4) | ? | — | 7563 | 7565 | 2 |
| iVar23 | (register, 0x4048, 4) | ? | — | 885 | 7609 | 6724 |
| iVar23 | (register, 0x4048, 4) | ? | — | 7609 | 7611 | 2 |
| iVar23 | (register, 0x4098, 4) | ? | — | 1198 | 7588 | 6390 |
| iVar23 | (register, 0x4098, 4) | ? | — | 7587 | 7588 | 1 |
| iVar23 | (register, 0x4098, 4) | ? | — | 7586 | 7587 | 1 |
| iVar23 | (register, 0x4098, 4) | ? | — | 1731 | 7587 | 5856 |
| iVar23 | (register, 0x4098, 4) | ? | — | 1915 | 7588 | 5673 |
| iVar23 | (register, 0x4098, 4) | ? | — | 2019 | 9636 | 7617 |
| iVar23 | (register, 0x40a0, 4) | ? | — | 2283 | 9638 | 7355 |
| iVar23 | (register, 0x40c0, 4) | ? | — | 1491 | 5415 | 3924 |
| iVar22 | (unique, 0x10000fb5, 4) | ? | — | 7574 | 9688 | 2114 |
| iVar22 | (unique, 0x10000fb9, 4) | ? | — | 7574 | 9689 | 2115 |
| iVar22 | (register, 0x4040, 4) | ? | — | 1206 | 7574 | 6368 |
| iVar22 | (register, 0x4098, 4) | ? | — | 818 | 7585 | 6767 |
| iVar22 | (register, 0x4098, 4) | ? | — | 7584 | 7598 | 14 |
| iVar22 | (register, 0x4098, 4) | ? | — | 1128 | 9693 | 8565 |
| iVar22 | (register, 0x4098, 4) | ? | — | 844 | 7585 | 6741 |
| uVar25 | (unique, 0x23700, 8) | ? | — | 99 | 9722 | 9623 |
| uVar25 | (unique, 0x23700, 8) | ? | — | 2676 | 5441 | 2765 |
| uVar25 | (register, 0x40b8, 8) | ? | — | 786 | 5404 | 4618 |
| uVar25 | (register, 0x40b8, 8) | ? | — | 5404 | 9657 | 4253 |
| uVar25 | (register, 0x40b8, 8) | ? | — | 1688 | 5402 | 3714 |
| uVar25 | (register, 0x40b8, 8) | ? | — | 1962 | 5399 | 3437 |
| uVar25 | (register, 0x40b8, 8) | ? | — | 5389 | 5402 | 13 |
| uVar25 | (register, 0x40b8, 8) | ? | — | 1991 | 5401 | 3410 |
| uVar25 | (register, 0x40b8, 8) | ? | — | 827 | 5404 | 4577 |
| uVar25 | (register, 0x40b8, 8) | ? | — | 1701 | 5402 | 3701 |
| uVar25 | (register, 0x40b8, 8) | ? | — | 595 | 5405 | 4810 |
| uVar25 | (register, 0x40b8, 8) | ? | — | 5405 | 5406 | 1 |
| uVar25 | (register, 0x40b8, 8) | ? | — | 562 | 5406 | 4844 |
| uVar25 | (register, 0x40d0, 8) | ? | — | 2550 | 9351 | 6801 |
| uVar25 | (register, 0x40d0, 8) | ? | — | 2534 | 5441 | 2907 |
| iVar24 | (unique, 0x3b200, 4) | ? | — | 2247 | 3596 | 1349 |
| iVar24 | (unique, 0x10000ec5, 4) | ? | — | 3596 | 9639 | 6043 |
| iVar24 | (unique, 0x10000ec9, 4) | ? | — | 3596 | 9640 | 6044 |
| iVar24 | (unique, 0x10000f89, 4) | ? | — | 7537 | 9677 | 2140 |
| iVar24 | (unique, 0x10000f8d, 4) | ? | — | 7537 | 9678 | 2141 |
| iVar24 | (unique, 0x10000f91, 4) | ? | — | 7539 | 9679 | 2140 |
| iVar24 | (unique, 0x10000f95, 4) | ? | — | 7539 | 9680 | 2141 |
| iVar24 | (unique, 0x10000f99, 4) | ? | — | 7539 | 9681 | 2142 |
| iVar24 | (unique, 0x10000f9d, 4) | ? | — | 7539 | 9682 | 2143 |
| iVar24 | (unique, 0x10000fa1, 4) | ? | — | 7539 | 9683 | 2144 |
| iVar24 | (register, 0x40a0, 4) | ? | — | 1206 | 7537 | 6331 |
| iVar24 | (register, 0x40a0, 4) | ? | — | 1198 | 9677 | 8479 |
| iVar24 | (register, 0x40a0, 4) | ? | — | 7535 | 7536 | 1 |
| iVar24 | (register, 0x40a0, 4) | ? | — | 7532 | 7535 | 3 |
| iVar24 | (register, 0x40a0, 4) | ? | — | 683 | 7531 | 6848 |
| iVar24 | (register, 0x40a0, 4) | ? | — | 7530 | 7548 | 18 |
| iVar24 | (register, 0x40a0, 4) | ? | — | 1097 | 9675 | 8578 |
| iVar24 | (register, 0x40a0, 4) | ? | — | 704 | 7531 | 6827 |
| iVar24 | (register, 0x40a0, 4) | ? | — | 7532 | 9676 | 2144 |
| iVar24 | (register, 0x40a0, 4) | ? | — | 7535 | 7539 | 4 |
| iVar24 | (register, 0x40a0, 4) | ? | — | 1588 | 7539 | 5951 |
| RVar35 | (register, 0x5048, 8) | ? | — | 2736 | 2742 | 6 |
| uVar34 | (register, 0x5040, 8) | ? | — | 2740 | 2746 | 6 |
| RVar37 | (register, 0x5060, 8) | ? | — | 2749 | 2755 | 6 |
| uVar36 | (register, 0x5048, 8) | ? | — | 2739 | 2745 | 6 |
| fVar31 | (unique, 0x10000f5d, 4) | ? | — | 7424 | 9666 | 2242 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2214 | 7754 | 5540 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2208 | 7754 | 5546 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2413 | 7754 | 5341 |
| fVar31 | (register, 0x5000, 4) | ? | — | 662 | 7554 | 6892 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2250 | 2392 | 142 |
| fVar31 | (register, 0x5040, 4) | ? | — | 576 | 9671 | 9095 |
| fVar31 | (register, 0x5180, 4) | ? | — | 2507 | 7426 | 4919 |
| fVar31 | (register, 0x5180, 4) | ? | — | 2667 | 7490 | 4823 |
| fVar31 | (register, 0x5180, 4) | ? | — | 7424 | 7426 | 2 |
| fVar31 | (register, 0x5180, 4) | ? | — | 7425 | 9729 | 2304 |
| fVar31 | (register, 0x51a0, 4) | ? | — | 1514 | 7664 | 6150 |
| fVar31 | (register, 0x51a0, 4) | ? | — | 7663 | 7664 | 1 |
| fVar31 | (register, 0x51a0, 4) | ? | — | 1067 | 7663 | 6596 |
| fVar31 | (register, 0x51a0, 4) | ? | — | 7663 | 7665 | 2 |
| fVar31 | (register, 0x51a0, 4) | ? | — | 1514 | 7665 | 6151 |
| fVar31 | (register, 0x51a0, 4) | ? | — | 2392 | 7665 | 5273 |
| RVar30 | (register, 0x5020, 8) | ? | — | 2723 | 2731 | 8 |
| RVar33 | (register, 0x5040, 8) | ? | — | 2737 | 2743 | 6 |
| fVar32 | (unique, 0x100001b4, 4) | ? | — | 1066 | 7669 | 6603 |
| fVar32 | (unique, 0x10000262, 4) | ? | — | 2391 | 7796 | 5405 |
| fVar32 | (unique, 0x10000fd9, 4) | ? | — | 7794 | 9697 | 1903 |
| fVar32 | (unique, 0x10000fdd, 4) | ? | — | 7794 | 9698 | 1904 |
| fVar32 | (register, 0x5020, 4) | ? | — | 2333 | 9697 | 7364 |
| fVar32 | (register, 0x5040, 4) | ? | — | 954 | 7660 | 6706 |
| fVar32 | (register, 0x5160, 4) | ? | — | 1514 | 7749 | 6235 |
| fVar32 | (register, 0x5160, 4) | ? | — | 7650 | 7651 | 1 |
| fVar32 | (register, 0x5160, 4) | ? | — | 7650 | 7652 | 2 |
| fVar32 | (register, 0x5160, 4) | ? | — | 7047 | 7660 | 613 |
| pIVar11 | (unique, 0x23700, 8) | ? | — | 4892 | 9396 | 4504 |
| pIVar11 | (unique, 0x23700, 8) | ? | — | 4892 | 9516 | 4624 |
| pIVar11 | (unique, 0x10000368, 8) | ? | — | 1432 | 9408 | 7976 |
| pIVar11 | (unique, 0x10000ff5, 8) | ? | — | 7926 | 9704 | 1778 |
| pIVar11 | (unique, 0x10000ffd, 8) | ? | — | 7926 | 9705 | 1779 |
| pIVar11 | (register, 0x4050, 8) | ? | — | 4892 | 9754 | 4862 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 427 | 4831 | 4404 |
| uVar10 | (unique, 0x67500, 8) | ? | — | 1688 | 1696 | 8 |
| uVar10 | (unique, 0x10000c0d, 8) | ? | — | 570 | 9605 | 9035 |
| uVar10 | (unique, 0x10000efd, 8) | ? | — | 4837 | 9650 | 4813 |
| uVar10 | (unique, 0x10000f05, 8) | ? | — | 4837 | 9651 | 4814 |
| uVar10 | (unique, 0x10001029, 8) | ? | — | 9540 | 9713 | 173 |
| uVar10 | (unique, 0x10001031, 8) | ? | — | 9540 | 9714 | 174 |
| uVar10 | (register, 0x4048, 8) | ? | — | 99 | 9291 | 9192 |
| uVar10 | (register, 0x4048, 8) | ? | — | 427 | 4831 | 4404 |
| uVar10 | (register, 0x4048, 8) | ? | — | 399 | 4831 | 4432 |
| uVar10 | (register, 0x4058, 8) | ? | — | 1273 | 1372 | 99 |
| uVar13 | (unique, 0x67600, 8) | ? | — | 1689 | 1692 | 3 |
| uVar13 | (register, 0x4060, 8) | ? | — | 1287 | 9654 | 8367 |
| uVar13 | (register, 0x4068, 8) | ? | — | 5014 | 5037 | 23 |
| uVar13 | (register, 0x4068, 8) | ? | — | 139 | 5039 | 4900 |
| uVar13 | (register, 0x4068, 8) | ? | — | 335 | 5037 | 4702 |
| uVar13 | (register, 0x4068, 8) | ? | — | 132 | 5039 | 4907 |
| uVar13 | (register, 0x4068, 8) | ? | — | 342 | 5039 | 4697 |
| uVar13 | (register, 0x4080, 8) | ? | — | 224 | 294 | 70 |
| uVar13 | (register, 0x40c8, 8) | ? | — | 2542 | 2550 | 8 |
| iVar12 | (register, 0x4068, 4) | ? | — | 175 | 5007 | 4832 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 546 | 9643 | 9097 |
| pRVar7 | (unique, 0x10000eed, 8) | ? | — | 4707 | 9648 | 4941 |
| pRVar7 | (unique, 0x10000ef5, 8) | ? | — | 4707 | 9649 | 4942 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 402 | 9328 | 8926 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 1510 | 9689 | 8179 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 1458 | 7693 | 6235 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 682 | 3605 | 2923 |
| iVar6 | (unique, 0x10000ed5, 4) | ? | — | 3605 | 9643 | 6038 |
| iVar6 | (unique, 0x10000ed9, 4) | ? | — | 3605 | 9644 | 6039 |
| iVar6 | (unique, 0x10000fad, 4) | ? | — | 7573 | 9686 | 2113 |
| iVar6 | (unique, 0x10000fb1, 4) | ? | — | 7573 | 9687 | 2114 |
| iVar6 | (register, 0x4040, 4) | ? | — | 7573 | 9688 | 2115 |
| iVar6 | (register, 0x4040, 4) | ? | — | 766 | 9686 | 8920 |
| iVar6 | (register, 0x4048, 4) | ? | — | 1458 | 7694 | 6236 |
| iVar6 | (register, 0x4048, 4) | ? | — | 1224 | 7694 | 6470 |
| iVar6 | (register, 0x4048, 4) | ? | — | 7692 | 7693 | 1 |
| iVar6 | (register, 0x4048, 4) | ? | — | 7694 | 7695 | 1 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 1259 | 9712 | 8453 |
| iVar9 | (unique, 0x10000f79, 4) | ? | — | 7533 | 9673 | 2140 |
| iVar9 | (unique, 0x10000f7d, 4) | ? | — | 7533 | 9674 | 2141 |
| iVar9 | (unique, 0x10000f81, 4) | ? | — | 7533 | 9675 | 2142 |
| iVar9 | (unique, 0x10000f85, 4) | ? | — | 7533 | 9676 | 2143 |
| iVar9 | (unique, 0x10000fd5, 4) | ? | — | 7688 | 9696 | 2008 |
| iVar9 | (register, 0x4040, 4) | ? | — | 1259 | 7689 | 6430 |
| iVar9 | (register, 0x4040, 4) | ? | — | 1471 | 7689 | 6218 |
| iVar9 | (register, 0x4048, 4) | ? | — | 2227 | 9640 | 7413 |
| iVar9 | (register, 0x4048, 4) | ? | — | 1952 | 4757 | 2805 |
| iVar9 | (register, 0x4058, 4) | ? | — | 805 | 4921 | 4116 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 4705 | 9358 | 4653 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 4705 | 9359 | 4654 |
| pfVar8 | (register, 0x4040, 8) | ? | — | 576 | 9359 | 8783 |
| uVar19 | (unique, 0x10000f1d, 8) | ? | — | 5111 | 9654 | 4543 |
| uVar19 | (register, 0x4078, 8) | ? | — | 1343 | 5111 | 3768 |
| uVar19 | (register, 0x4078, 8) | ? | — | 1343 | 5111 | 3768 |
| uVar19 | (register, 0x4088, 8) | ? | — | 237 | 9647 | 9410 |
| pRVar18 | (unique, 0x23700, 8) | ? | — | 5127 | 9315 | 4188 |
| pRVar18 | (unique, 0x23700, 8) | ? | — | 5151 | 9324 | 4173 |
| pRVar18 | (unique, 0x24100, 8) | ? | — | 5127 | 9300 | 4173 |
| pRVar18 | (unique, 0x24100, 8) | ? | — | 5151 | 9317 | 4166 |
| pRVar18 | (register, 0x4078, 8) | ? | — | 2737 | 9315 | 6578 |
| pRVar18 | (register, 0x4080, 8) | ? | — | 5151 | 9324 | 4173 |
| uVar21 | (unique, 0x10000f49, 4) | ? | — | 7364 | 9661 | 2297 |
| uVar21 | (unique, 0x10000f4d, 4) | ? | — | 7364 | 9662 | 2298 |
| uVar21 | (unique, 0x10000f51, 4) | ? | — | 7366 | 9663 | 2297 |
| uVar21 | (unique, 0x10000f55, 4) | ? | — | 7366 | 9664 | 2298 |
| uVar21 | (register, 0x4098, 4) | ? | — | 7366 | 9646 | 2280 |
| uVar21 | (register, 0x4098, 4) | ? | — | 7364 | 9660 | 2296 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 339 | 9721 | 9382 |
| uVar20 | (unique, 0x3b200, 4) | ? | — | 3609 | 9664 | 6055 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 827 | 9742 | 8915 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 824 | 3623 | 2799 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 826 | 3623 | 2797 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1701 | 7828 | 6127 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1698 | 3620 | 1922 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1700 | 3620 | 1920 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1991 | 9773 | 7782 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1988 | 3616 | 1628 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1990 | 3616 | 1626 |
| uVar20 | (unique, 0x78c00, 4) | ? | — | 210 | 9720 | 9510 |
| uVar20 | (unique, 0x10000c1a, 4) | ? | — | 2542 | 9728 | 7186 |
| uVar20 | (unique, 0x10000edd, 4) | ? | — | 3609 | 9645 | 6036 |
| uVar20 | (unique, 0x10000ee1, 4) | ? | — | 3609 | 9646 | 6037 |
| uVar20 | (unique, 0x10000f3d, 4) | ? | — | 7362 | 9658 | 2296 |
| uVar20 | (unique, 0x10000f41, 4) | ? | — | 7362 | 9659 | 2297 |
| uVar20 | (unique, 0x10000f45, 4) | ? | — | 7362 | 9660 | 2298 |
| uVar20 | (register, 0x4098, 4) | ? | — | 7361 | 9730 | 2369 |
| uVar20 | (register, 0x4098, 4) | ? | — | 7361 | 9662 | 2301 |
| uVar20 | (register, 0x4098, 4) | ? | — | 7358 | 9725 | 2367 |
| uVar20 | (register, 0x4098, 4) | ? | — | 7357 | 7358 | 1 |
| uVar20 | (register, 0x4098, 4) | ? | — | 7358 | 9663 | 2305 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 1417 | 4894 | 3477 |
| lVar15 | (unique, 0x24100, 8) | ? | — | 243 | 5126 | 4883 |
| lVar15 | (unique, 0x24100, 8) | ? | — | 1293 | 4890 | 3597 |
| lVar15 | (unique, 0x10000f0d, 8) | ? | — | 4890 | 9652 | 4762 |
| lVar15 | (unique, 0x10000f25, 8) | ? | — | 5126 | 9655 | 4529 |
| lVar15 | (register, 0x4050, 8) | ? | — | 1417 | 4894 | 3477 |
| lVar15 | (register, 0x4050, 8) | ? | — | 4890 | 9407 | 4517 |
| lVar15 | (register, 0x4070, 8) | ? | — | 318 | 5096 | 4778 |
| lVar15 | (register, 0x4070, 8) | ? | — | 309 | 5096 | 4787 |
| lVar15 | (register, 0x4070, 8) | ? | — | 318 | 5096 | 4778 |
| lVar15 | (register, 0x4078, 8) | ? | — | 309 | 9316 | 9007 |
| iVar14 | (register, 0x4070, 4) | ? | — | 768 | 9687 | 8919 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 677 | 9644 | 8967 |
| Points | (register, 0x4000, 8) | ? | — | 9291 | 9351 | 60 |
| lVar17 | (unique, 0xb700, 8) | ? | — | 2524 | 9349 | 6825 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 1808 | 5330 | 3522 |
| lVar17 | (register, 0x4040, 8) | ? | — | 527 | 9357 | 8830 |
| lVar17 | (register, 0x4050, 8) | ? | — | 1241 | 9652 | 8411 |
| lVar17 | (register, 0x4078, 8) | ? | — | 175 | 9655 | 9480 |
| lVar17 | (register, 0x40a0, 8) | ? | — | 1808 | 9446 | 7638 |
| lVar17 | (register, 0x40a0, 8) | ? | — | 1785 | 5330 | 3545 |
| local_c0 | (unique, 0x10000c1e, 4) | ? | — | 8161 | 9544 | 1383 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 502 | 9544 | 9042 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8120 | 8161 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8120 | 8160 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8160 | 8162 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8154 | 9544 | 1390 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8155 | 8156 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8152 | 8156 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8121 | 8152 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8121 | 8153 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8153 | 8156 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8154 | 8158 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8122 | 8158 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8122 | 8158 | 36 |
| pIVar16 | (unique, 0x23700, 8) | ? | — | 5078 | 9397 | 4319 |
| pIVar16 | (unique, 0x23700, 8) | ? | — | 5078 | 9517 | 4439 |
| pIVar16 | (unique, 0x10000370, 8) | ? | — | 1435 | 9409 | 7974 |
| pIVar16 | (unique, 0x10001005, 8) | ? | — | 7927 | 9706 | 1779 |
| pIVar16 | (unique, 0x1000100d, 8) | ? | — | 7927 | 9707 | 1780 |
| pIVar16 | (register, 0x4070, 8) | ? | — | 5078 | 9758 | 4680 |
| HitFunc | (register, 0x4010, 8) | ? | — | 1206 | 1801 | 595 |
| NumPoints | (register, 0x4008, 4) | ? | — | 78 | 9715 | 9637 |
| local_98 | (unique, 0x10000c26, 4) | ? | — | 8251 | 9546 | 1295 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 75 | 8213 | 8138 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8213 | 9546 | 1333 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8214 | 8215 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8215 | 8216 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8216 | 9546 | 1330 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8210 | 8251 | 41 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8210 | 8250 | 40 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8250 | 8252 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8214 | 8252 | 38 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8245 | 8246 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8242 | 8246 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8211 | 8242 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8211 | 8243 | 32 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8243 | 8246 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8244 | 8248 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8212 | 8248 | 36 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8212 | 8248 | 36 |
| local_94 | (unique, 0x10000c2a, 1) | ? | — | 8296 | 9547 | 1251 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 72 | 8258 | 8186 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8258 | 9547 | 1289 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8259 | 8260 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8260 | 8261 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8261 | 9547 | 1286 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8255 | 8296 | 41 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8255 | 8295 | 40 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8295 | 8297 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8259 | 8297 | 38 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8290 | 8291 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8287 | 8291 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8256 | 8287 | 31 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8256 | 8288 | 32 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8288 | 8291 | 3 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8289 | 8293 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8257 | 8293 | 36 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 8257 | 8293 | 36 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 1489 | 1490 | 1 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 1917 | 1918 | 1 |
| bVar3 | (register, 0x100, 1) | ? | — | 2670 | 7490 | 4820 |
| IVar2 | (unique, 0x48f00, 4) | ? | — | 1412 | 1435 | 23 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 603 | 4907 | 4304 |
| uVar5 | (unique, 0x10000f35, 8) | ? | — | 5432 | 9657 | 4225 |
| uVar5 | (register, 0x4008, 8) | ? | — | 2684 | 5408 | 2724 |
| uVar5 | (register, 0x4008, 8) | ? | — | 2697 | 4612 | 1915 |
| uVar5 | (register, 0x4008, 8) | ? | — | 435 | 4612 | 4177 |
| uVar5 | (register, 0x4008, 8) | ? | — | 4579 | 4612 | 33 |
| uVar5 | (register, 0x4008, 8) | ? | — | 4586 | 4607 | 21 |
| uVar5 | (register, 0x4008, 8) | ? | — | 4580 | 4607 | 27 |
| uVar5 | (register, 0x4008, 8) | ? | — | 211 | 4605 | 4394 |
| uVar5 | (register, 0x4050, 8) | ? | — | 595 | 4907 | 4312 |
| uVar5 | (register, 0x4050, 8) | ? | — | 571 | 4907 | 4336 |
| uVar5 | (register, 0x40c0, 8) | ? | — | 652 | 7923 | 7271 |
| uVar5 | (register, 0x40c0, 8) | ? | — | 5429 | 5430 | 1 |
| uVar5 | (register, 0x40c0, 8) | ? | — | 701 | 9611 | 8910 |
| uVar5 | (register, 0x40c0, 8) | ? | — | 5418 | 5427 | 9 |
| uVar5 | (register, 0x40c0, 8) | ? | — | 5426 | 5430 | 4 |
| uVar5 | (register, 0x40c0, 8) | ? | — | 2216 | 5425 | 3209 |
| uVar5 | (register, 0x40c0, 8) | ? | — | 5415 | 5430 | 15 |
| uVar5 | (register, 0x40c0, 8) | ? | — | 2255 | 9623 | 7368 |
| uVar5 | (register, 0x40c0, 8) | ? | — | 1586 | 9522 | 7936 |
| uVar4 | (unique, 0x10000ee5, 8) | ? | — | 4562 | 9647 | 5085 |
| uVar4 | (register, 0x4000, 8) | ? | — | 272 | 4562 | 4290 |
| uVar4 | (register, 0x4000, 8) | ? | — | 272 | 4562 | 4290 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 2408 | 9685 | 7277 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 2143 | 9703 | 7560 |
| iVar1 | (unique, 0x10000eb5, 4) | ? | — | 3592 | 9635 | 6043 |
| iVar1 | (unique, 0x10000eb9, 4) | ? | — | 3592 | 9636 | 6044 |
| iVar1 | (unique, 0x10000ebd, 4) | ? | — | 3594 | 9637 | 6043 |
| iVar1 | (unique, 0x10000ec1, 4) | ? | — | 3594 | 9638 | 6044 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Points | RwV2d * | 1 |
| HitFunc | _func_void_Int32_Int32 * | 1 |
| NumPoints | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar41 | (unique, 0x100001a1, 4) | 0x7f35ec | FLOAT_MULT@0x7f35f4, FLOAT_LESSEQUAL@0x7f3618, MULTIEQUAL@0x7f3658 |
| fVar41 | (unique, 0x100002c1, 4) | 0x7f39c0 | MULTIEQUAL@0x7f3658, FLOAT_LESSEQUAL@0x7f39c4, FLOAT_MULT@0x7f39c8 |
| fVar41 | (register, 0x5140, 4) | 0x7f3658 | MULTIEQUAL@0x7f3658, FLOAT_ADD@0x7f38b0, FLOAT_LESS@0x7f38d8, FLOAT_LESS@0x7f38cc, FLOA... |
| RVar27 | (register, 0x5000, 4) | 0x7f3480 | FLOAT_LESS@0x7f349c, COPY@0x7f349c, COPY@0x7f3494 |
| RVar27 | (register, 0x5000, 4) | 0x7f34a4 | MULTIEQUAL@0x7f3480, TRUNC@0x7f34b8 |
| fVar26 | (unique, 0x10000c16, 4) | 0x7f33a0 | FLOAT_SUB@0x7f3408, FLOAT_ADD@0x7f33c4 |
| fVar26 | (register, 0x5000, 4) | 0x7f3340 | FLOAT_LESSEQUAL@0x7f3344, CALLOTHER@0x7f3354 |
| fVar26 | (register, 0x5000, 4) | 0x7f3950 | TRUNC@0x7f3950 |
| fVar26 | (register, 0x5020, 4) | 0x7f34a4 | MULTIEQUAL@0x7f3480, TRUNC@0x7f34b4 |
| fVar26 | (register, 0x5020, 4) | 0x7f3480 | FLOAT_LESSEQUAL@0x7f3484, MULTIEQUAL@0x7f34a4, MULTIEQUAL@0x7f34a4 |
| fVar26 | (register, 0x5180, 4) | 0x7f366c | FLOAT_ADD@0x7f38b0 |
| fVar26 | (register, 0x5180, 4) | 0x7f3658 | MULTIEQUAL@0x7f366c |
| fVar29 | (unique, 0x10000a43, 4) | 0x7f3410 | FLOAT_LESS@0x7f340c, FLOAT_ADD@0x7f3414, MULTIEQUAL@0x7f3428 |
| fVar29 | (register, 0x5000, 4) | 0x7f3428 | FLOAT_LESSEQUAL@0x7f3428, FLOAT_ADD@0x7f3424, FLOAT_LESSEQUAL@0x7f3430, CALLOTHER@0x7f3434 |
| fVar29 | (register, 0x5000, 4) | 0x7f37bc | TRUNC@0x7f37d0 |
| fVar29 | (register, 0x5000, 4) | 0x7f38e8 | TRUNC@0x7f38ec |
| iVar23 | (unique, 0x3b200, 4) | 0x7f39dc | MULTIEQUAL@0x7f3658 |
| iVar23 | (unique, 0x3b200, 4) | 0x7f37c0 | INT_SEXT@0x7f37c4 |
| iVar23 | (register, 0x4040, 4) | 0x7f34cc | INT_SLESS@0x7f350c, INT_ADD@0x7f351c |
| iVar23 | (register, 0x4048, 4) | 0x7f3538 | INT_SLESS@0x7f3578, INT_ADD@0x7f3588 |
| iVar23 | (register, 0x4098, 4) | 0x7f366c | INT_SLESSEQUAL@0x7f3674, INT_SLESS@0x7f377c |
| iVar23 | (register, 0x4098, 4) | 0x7f3658 | MULTIEQUAL@0x7f366c |
| iVar23 | (register, 0x4098, 4) | 0x7f362c | MULTIEQUAL@0x7f3658 |
| iVar23 | (register, 0x4098, 4) | 0x7f3954 | INT_SLESSEQUAL@0x7f397c, COPY@0x7f397c |
| iVar23 | (register, 0x40a0, 4) | 0x7f3824 | INT_SLESSEQUAL@0x7f3850, COPY@0x7f3850 |
| iVar22 | (register, 0x4040, 4) | 0x7f366c | CALLIND@0x7f3684, INT_EQUAL@0x7f36ac, INT_ADD@0x7f3788, INT_SLESSEQUAL@0x7f38f0, INT_SL... |
| iVar22 | (register, 0x4098, 4) | 0x7f3538 | INT2FLOAT@0x7f354c, MULTIEQUAL@0x7f3564 |
| iVar22 | (register, 0x4098, 4) | 0x7f3564 | MULTIEQUAL@0x7f3538, COPY@0x7f3600, INT_SLESSEQUAL@0x7f3628, COPY@0x7f3628 |
| uVar25 | (register, 0x40b8, 8) | 0x7f3538 | INT_LEFT@0x7f353c, INT_RIGHT@0x7f353c, SUBPIECE@0x7f3544 |
| uVar25 | (register, 0x40b8, 8) | 0x7f34a4 | MULTIEQUAL@0x7f3480, COPY@0x7f34c8, MULTIEQUAL@0x7f3538 |
| uVar25 | (register, 0x40b8, 8) | 0x7f38f8 | SUBPIECE@0x7f38f8, INT_LEFT@0x7f3900, INT_RIGHT@0x7f3900 |
| uVar25 | (register, 0x40b8, 8) | 0x7f3954 | SUBPIECE@0x7f3958, INT_LEFT@0x7f395c, INT_RIGHT@0x7f395c |
| uVar25 | (register, 0x40b8, 8) | 0x7f3658 | SUBPIECE@0x7f3658, MULTIEQUAL@0x7f38f8, MULTIEQUAL@0x7f3954 |
| uVar25 | (register, 0x40b8, 8) | 0x7f3480 | MULTIEQUAL@0x7f34a4, MULTIEQUAL@0x7f34a4 |
| uVar25 | (register, 0x40d0, 8) | 0x7f33e4 | INT_NOTEQUAL@0x7f33e4, PTRADD@0x7f33ec, SUBPIECE@0x7f3438, INT_ADD@0x7f343c |
| iVar24 | (unique, 0x3b200, 4) | 0x7f382c | INT_SEXT@0x7f3834 |
| iVar24 | (register, 0x40a0, 4) | 0x7f3678 | CALLIND@0x7f3684, INT_EQUAL@0x7f369c, INT_ADD@0x7f3778, INT_SLESS@0x7f377c |
| iVar24 | (register, 0x40a0, 4) | 0x7f366c | INT_SLESSEQUAL@0x7f3674, COPY@0x7f3674 |
| iVar24 | (register, 0x40a0, 4) | 0x7f3658 | MULTIEQUAL@0x7f366c |
| iVar24 | (register, 0x40a0, 4) | 0x7f362c | MULTIEQUAL@0x7f3658 |
| iVar24 | (register, 0x40a0, 4) | 0x7f34cc | INT2FLOAT@0x7f34e0, MULTIEQUAL@0x7f34f8 |
| iVar24 | (register, 0x40a0, 4) | 0x7f34f8 | MULTIEQUAL@0x7f34cc, COPY@0x7f3608, INT_SLESSEQUAL@0x7f3614, COPY@0x7f3614, MULTIEQUAL@... |
| iVar24 | (register, 0x40a0, 4) | 0x7f38ac | MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f366c |
| fVar31 | (register, 0x5000, 4) | 0x7f3820 | TRUNC@0x7f3820 |
| fVar31 | (register, 0x5180, 4) | 0x7f3450 | FLOAT_ADD@0x7f33c4 |
| fVar31 | (register, 0x5180, 4) | 0x7f33e4 | FLOAT_LESSEQUAL@0x7f3430, CALLOTHER@0x7f3434, MULTIEQUAL@0x7f343c |
| fVar31 | (register, 0x5180, 4) | 0x7f343c | MULTIEQUAL@0x7f33e4, MULTIEQUAL@0x7f3450 |
| fVar31 | (register, 0x51a0, 4) | 0x7f366c | FLOAT_ADD@0x7f378c |
| fVar31 | (register, 0x51a0, 4) | 0x7f3658 | MULTIEQUAL@0x7f366c |
| fVar31 | (register, 0x51a0, 4) | 0x7f38ac | MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f366c |
| fVar32 | (unique, 0x100001b4, 4) | 0x7f35f4 | FLOAT_MULT@0x7f35fc, FLOAT_LESS@0x7f3604, MULTIEQUAL@0x7f3658 |
| fVar32 | (unique, 0x10000262, 4) | 0x7f3890 | FLOAT_LESS@0x7f3894, FLOAT_MULT@0x7f3898, MULTIEQUAL@0x7f38ac, MULTIEQUAL@0x7f38ac, MUL... |
| fVar32 | (register, 0x5160, 4) | 0x7f366c | FLOAT_ADD@0x7f378c, FLOAT_LESSEQUAL@0x7f37ec, FLOAT_LESSEQUAL@0x7f3808, FLOAT_SUB@0x7f3... |
| fVar32 | (register, 0x5160, 4) | 0x7f3658 | MULTIEQUAL@0x7f366c |
| fVar32 | (register, 0x5160, 4) | 0x7f38ac | MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f366c |
| pIVar11 | (unique, 0x10000368, 8) | 0x7f373c | PTRADD@0x7f3734, STORE@0x7f374c |
| pIVar11 | (register, 0x4050, 8) | 0x7f36f4 | PTRADD@0x7f36fc, PTRADD@0x7f36fc, PTRADD@0x7f36fc, CAST@0x7f36fc, PTRADD@0x7f3708, PTRA... |
| uVar10 | (unique, 0x10000c0d, 8) | 0x7f33a0 | INT_MULT@0x7f33b4, INT_ADD@0x7f33b8, INT_MULT@0x7f33bc, SUBPIECE@0x7f345c, INT_AND@0x7f... |
| uVar10 | (register, 0x4048, 8) | 0x7f3244 | INT_ADD@0x7f3248, PTRADD@0x7f3254 |
| uVar10 | (register, 0x4048, 8) | 0x7f3340 | SUBPIECE@0x7f3348, INT_ADD@0x7f334c |
| uVar13 | (register, 0x4068, 8) | 0x7f330c | SUBPIECE@0x7f330c |
| uVar13 | (register, 0x4068, 8) | 0x7f3260 | INT_LEFT@0x7f3260, INT_RIGHT@0x7f3260, SUBPIECE@0x7f3274, MULTIEQUAL@0x7f330c, MULTIEQU... |
| pRVar7 | (register, 0x4040, 8) | 0x7f3340 | PTRADD@0x7f3340, LOAD@0x7f3340 |
| iVar6 | (unique, 0x3b200, 4) | 0x7f34d8 | INT_SEXT@0x7f34dc |
| iVar6 | (register, 0x4040, 4) | 0x7f3658 | COPY@0x7f3668 |
| iVar6 | (register, 0x4048, 4) | 0x7f3768 | INT_ADD@0x7f3768 |
| iVar6 | (register, 0x4048, 4) | 0x7f3698 | INT_SEXT@0x7f3698, INT_SEXT@0x7f36a4, INT_SLESS@0x7f36bc, MULTIEQUAL@0x7f3768, MULTIEQU... |
| iVar9 | (unique, 0x10000f85, 4) | 0x7f3618 | COPY@0x7f3618 |
| iVar9 | (register, 0x4040, 4) | 0x7f3698 | INT_ADD@0x7f36b4, MULTIEQUAL@0x7f3768, MULTIEQUAL@0x7f3768 |
| iVar9 | (register, 0x4040, 4) | 0x7f3768 | MULTIEQUAL@0x7f3698, INT_SLESS@0x7f3770 |
| pfVar8 | (register, 0x4040, 8) | 0x7f3480 | LOAD@0x7f3480, PTRADD@0x7f34ac |
| uVar19 | (register, 0x4078, 8) | 0x7f36f4 | INT_SUB@0x7f3700 |
| pRVar18 | (register, 0x4078, 8) | 0x7f32bc | PTRADD@0x7f32bc, PTRADD@0x7f32bc, PTRADD@0x7f32bc, PTRADD@0x7f32bc, PTRADD@0x7f32c0, LO... |
| pRVar18 | (register, 0x4080, 8) | 0x7f32f4 | PTRSUB@0x7f32f4, PTRSUB@0x7f32f4, PTRADD@0x7f32fc, PTRADD@0x7f32fc, PTRADD@0x7f3300 |
| uVar21 | (register, 0x4098, 4) | 0x7f3340 | COPY@0x7f3348 |
| uVar21 | (register, 0x4098, 4) | 0x7f33e4 | COPY@0x7f33e8, COPY@0x7f3438 |
| uVar20 | (unique, 0x3b200, 4) | 0x7f3348 | COPY@0x7f3358, MULTIEQUAL@0x7f335c |
| uVar20 | (unique, 0x3c500, 4) | 0x7f3550 | INT_ZEXT@0x7f3550, CAST@0x7f3568, CAST@0x7f359c |
| uVar20 | (unique, 0x3c500, 4) | 0x7f3904 | INT_ZEXT@0x7f3904, INT_RIGHT@0x7f390c |
| uVar20 | (unique, 0x3c500, 4) | 0x7f3968 | INT_ZEXT@0x7f3968, CAST@0x7f396c, CAST@0x7f3990 |
| uVar20 | (unique, 0x10000c1a, 4) | 0x7f33a0 | CAST@0x7f33d0, INT_ZEXT@0x7f33dc, COPY@0x7f33e0, MULTIEQUAL@0x7f3450 |
| uVar20 | (register, 0x4098, 4) | 0x7f3450 | MULTIEQUAL@0x7f33a0, CAST@0x7f3450 |
| uVar20 | (register, 0x4098, 4) | 0x7f343c | COPY@0x7f3444, MULTIEQUAL@0x7f3450 |
| uVar20 | (register, 0x4098, 4) | 0x7f335c | CAST@0x7f3360, CAST@0x7f337c, MULTIEQUAL@0x7f33a0 |
| lVar15 | (register, 0x4050, 8) | 0x7f373c | INT_ADD@0x7f3744 |
| lVar15 | (register, 0x4050, 8) | 0x7f3728 | PTRADD@0x7f372c, PTRADD@0x7f3730, MULTIEQUAL@0x7f373c |
| lVar15 | (register, 0x4070, 8) | 0x7f32f4 | INT_ADD@0x7f32f8 |
| lVar15 | (register, 0x4078, 8) | 0x7f32ec | INT_ADD@0x7f32ec, INT_SUB@0x7f32f0 |
| lVar17 | (register, 0x40a0, 8) | 0x7f3a10 | PTRADD@0x7f3a14, PTRADD@0x7f3a18, INT_ADD@0x7f3a24 |
| local_c0 | (unique, 0x10000c1e, 4) | 0x7f33a0 | MULTIEQUAL@0x7f33e4, MULTIEQUAL@0x7f3450 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7f33e4 | INDIRECT@0x7f3404, MULTIEQUAL@0x7f343c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7f343c | MULTIEQUAL@0x7f33e4, MULTIEQUAL@0x7f3450 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7f3450 | MULTIEQUAL@0x7f33a0, MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f39e4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7f3658 | MULTIEQUAL@0x7f366c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7f366c | MULTIEQUAL@0x7f3678, MULTIEQUAL@0x7f3780 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7f3678 | INDIRECT@0x7f3684 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7f3780 | MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f366c, MULTIEQUAL@0x7f39e4, MUL... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7f39e4 | MULTIEQUAL@0x7f3a10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7f3a10 | INDIRECT@0x7f3a1c |
| pIVar16 | (unique, 0x10000370, 8) | 0x7f373c | PTRADD@0x7f3738, STORE@0x7f3750 |
| pIVar16 | (register, 0x4070, 8) | 0x7f36f4 | PTRADD@0x7f36f4, PTRADD@0x7f36f4, PTRADD@0x7f36f8, PTRADD@0x7f36f8, PTRADD@0x7f3704, PT... |
| local_98 | (unique, 0x10000c26, 4) | 0x7f33a0 | MULTIEQUAL@0x7f33e4, MULTIEQUAL@0x7f3450 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7f33e4 | INDIRECT@0x7f3404, MULTIEQUAL@0x7f343c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7f343c | MULTIEQUAL@0x7f33e4, MULTIEQUAL@0x7f3450 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7f3450 | INDIRECT@0x7f33bc, MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f39e4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7f3658 | MULTIEQUAL@0x7f366c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7f366c | MULTIEQUAL@0x7f3678, MULTIEQUAL@0x7f3780 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7f3678 | INDIRECT@0x7f3684 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7f3780 | MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f366c, MULTIEQUAL@0x7f39e4, MUL... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7f39e4 | MULTIEQUAL@0x7f3a10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7f3a10 | INDIRECT@0x7f3a1c |
| local_94 | (unique, 0x10000c2a, 1) | 0x7f33a0 | MULTIEQUAL@0x7f33e4, MULTIEQUAL@0x7f3450 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x7f33e4 | INDIRECT@0x7f3404, MULTIEQUAL@0x7f343c |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x7f343c | MULTIEQUAL@0x7f33e4, MULTIEQUAL@0x7f3450 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x7f3450 | INDIRECT@0x7f33bc, MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f39e4 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x7f3658 | MULTIEQUAL@0x7f366c |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x7f366c | MULTIEQUAL@0x7f3678, MULTIEQUAL@0x7f3780 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x7f3678 | INDIRECT@0x7f3684 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x7f3780 | MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f366c, MULTIEQUAL@0x7f39e4, MUL... |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x7f39e4 | MULTIEQUAL@0x7f3a10 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x7f3a10 | INDIRECT@0x7f3a1c |
| uVar5 | (register, 0x4008, 8) | 0x7f335c | SUBPIECE@0x7f339c, INT_NOTEQUAL@0x7f3440 |
| uVar5 | (register, 0x4008, 8) | 0x7f3318 | MULTIEQUAL@0x7f3244, SUBPIECE@0x7f3318, INT_NOTEQUAL@0x7f3350, MULTIEQUAL@0x7f335c, MUL... |
| uVar5 | (register, 0x4008, 8) | 0x7f3244 | SUBPIECE@0x7f324c, MULTIEQUAL@0x7f3260, MULTIEQUAL@0x7f3318 |
| uVar5 | (register, 0x4008, 8) | 0x7f330c | MULTIEQUAL@0x7f3260, SUBPIECE@0x7f3310, MULTIEQUAL@0x7f3318 |
| uVar5 | (register, 0x4008, 8) | 0x7f3260 | SUBPIECE@0x7f328c, MULTIEQUAL@0x7f330c, MULTIEQUAL@0x7f330c |
| uVar5 | (register, 0x4050, 8) | 0x7f3480 | INT_AND@0x7f348c, INT_ADD@0x7f34a4 |
| uVar5 | (register, 0x40c0, 8) | 0x7f34cc | INT_AND@0x7f34cc, INT_RIGHT@0x7f34cc, SUBPIECE@0x7f34d4 |
| uVar5 | (register, 0x40c0, 8) | 0x7f3658 | MULTIEQUAL@0x7f366c |
| uVar5 | (register, 0x40c0, 8) | 0x7f37bc | SUBPIECE@0x7f37bc |
| uVar5 | (register, 0x40c0, 8) | 0x7f38ac | MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f3658, MULTIEQUAL@0x7f366c |
| uVar5 | (register, 0x40c0, 8) | 0x7f3824 | INT_AND@0x7f3824, SUBPIECE@0x7f3828 |
| uVar5 | (register, 0x40c0, 8) | 0x7f366c | SUBPIECE@0x7f3780, MULTIEQUAL@0x7f3824, MULTIEQUAL@0x7f37bc, MULTIEQUAL@0x7f38ac, MULTI... |
| uVar4 | (register, 0x4000, 8) | 0x7f32bc | INT_SUB@0x7f32c4 |
| iVar1 | (unique, 0x3b200, 4) | 0x7f3850 | COPY@0x7f385c, COPY@0x7f389c, INT_SLESSEQUAL@0x7f38a8, COPY@0x7f38a8 |
| iVar1 | (unique, 0x3b200, 4) | 0x7f397c | COPY@0x7f3988, COPY@0x7f39cc, INT_SLESSEQUAL@0x7f39d8, COPY@0x7f39d8 |

### SSA Def-Use Graph

Nodes: 368 | Edges: 1112

## Decompiler AST

Nodes: 2174 | Edges: 2173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f31f0 | — |
| block_1 | BlockNode | B1 | 0x7f3238 | — |
| block_2 | BlockNode | B2 | 0x7f3244 | — |
| block_3 | BlockNode | B3 | 0x7f3254 | — |
| block_4 | BlockNode | B4 | 0x7f3260 | — |
| block_5 | BlockNode | B5 | 0x7f3274 | — |
| block_6 | BlockNode | B6 | 0x7f328c | — |
| block_7 | BlockNode | B7 | 0x7f3298 | — |
| block_8 | BlockNode | B8 | 0x7f32a8 | — |
| block_9 | BlockNode | B9 | 0x7f32b0 | — |
| block_10 | BlockNode | B10 | 0x7f32bc | — |
| block_11 | BlockNode | B11 | 0x7f32e0 | — |
| block_12 | BlockNode | B12 | 0x7f32ec | — |
| block_13 | BlockNode | B13 | 0x7f32f4 | — |
| block_14 | BlockNode | B14 | 0x7f3308 | — |
| block_15 | BlockNode | B15 | 0x7f330c | — |
| block_16 | BlockNode | B16 | 0x7f3318 | — |
| block_17 | BlockNode | B17 | 0x7f3324 | — |
| block_18 | BlockNode | B18 | 0x7f3334 | — |
| block_19 | BlockNode | B19 | 0x7f3340 | — |
| block_20 | BlockNode | B20 | 0x7f3348 | — |
| block_21 | BlockNode | B21 | 0x7f3348 | — |
| block_22 | BlockNode | B22 | 0x7f335c | — |
| block_23 | BlockNode | B23 | 0x7f33a0 | — |
| block_24 | BlockNode | B24 | 0x7f33d0 | — |
| block_25 | BlockNode | B25 | 0x7f33e4 | — |
| block_26 | BlockNode | B26 | 0x7f33ec | — |
| block_27 | BlockNode | B27 | 0x7f3410 | — |
| block_28 | BlockNode | B28 | 0x7f3414 | — |
| block_29 | BlockNode | B29 | 0x7f3428 | — |
| block_30 | BlockNode | B30 | 0x7f3424 | — |
| block_31 | BlockNode | B31 | 0x7f3430 | — |
| block_32 | BlockNode | B32 | 0x7f3438 | — |
| block_33 | BlockNode | B33 | 0x7f343c | — |
| block_34 | BlockNode | B34 | 0x7f3450 | — |
| block_35 | BlockNode | B35 | 0x7f33a8 | — |
| block_36 | BlockNode | B36 | 0x7f345c | — |
| block_37 | BlockNode | B37 | 0x7f3464 | — |
| block_38 | BlockNode | B38 | 0x7f3480 | — |
| block_39 | BlockNode | B39 | 0x7f3498 | — |
| block_40 | BlockNode | B40 | 0x7f34a0 | — |
| block_41 | BlockNode | B41 | 0x7f348c | — |
| block_42 | BlockNode | B42 | 0x7f34a4 | — |
| block_43 | BlockNode | B43 | 0x7f34b4 | — |
| block_44 | BlockNode | B44 | 0x7f34cc | — |
| block_45 | BlockNode | B45 | 0x7f34d8 | — |
| block_46 | BlockNode | B46 | 0x7f34d8 | — |
| block_47 | BlockNode | B47 | 0x7f34f4 | — |
| block_48 | BlockNode | B48 | 0x7f34f8 | — |
| block_49 | BlockNode | B49 | 0x7f3510 | — |
| block_50 | BlockNode | B50 | 0x7f3524 | — |
| block_51 | BlockNode | B51 | 0x7f3538 | — |
| block_52 | BlockNode | B52 | 0x7f3550 | — |
| block_53 | BlockNode | B53 | 0x7f3550 | — |
| block_54 | BlockNode | B54 | 0x7f3560 | — |
| block_55 | BlockNode | B55 | 0x7f3564 | — |
| block_56 | BlockNode | B56 | 0x7f357c | — |
| block_57 | BlockNode | B57 | 0x7f3590 | — |
| block_58 | BlockNode | B58 | 0x7f35e8 | — |
| block_59 | BlockNode | B59 | 0x7f35ec | — |
| block_60 | BlockNode | B60 | 0x7f35f0 | — |
| block_61 | BlockNode | B61 | 0x7f35f4 | — |
| block_62 | BlockNode | B62 | 0x7f3604 | — |
| block_63 | BlockNode | B63 | 0x7f360c | — |
| block_64 | BlockNode | B64 | 0x7f3614 | — |
| block_65 | BlockNode | B65 | 0x7f3618 | — |
| block_66 | BlockNode | B66 | 0x7f3620 | — |
| block_67 | BlockNode | B67 | 0x7f3628 | — |
| block_68 | BlockNode | B68 | 0x7f362c | — |
| block_69 | BlockNode | B69 | 0x7f3634 | — |
| block_70 | BlockNode | B70 | 0x7f3658 | — |
| block_71 | BlockNode | B71 | 0x7f366c | — |
| block_72 | BlockNode | B72 | 0x7f3678 | — |
| block_73 | BlockNode | B73 | 0x7f3694 | — |
| block_74 | BlockNode | B74 | 0x7f3698 | — |
| block_75 | BlockNode | B75 | 0x7f36a4 | — |
| block_76 | BlockNode | B76 | 0x7f36b4 | — |
| block_77 | BlockNode | B77 | 0x7f36c0 | — |
| block_78 | BlockNode | B78 | 0x7f36d0 | — |
| block_79 | BlockNode | B79 | 0x7f36d8 | — |
| block_80 | BlockNode | B80 | 0x7f36f4 | — |
| block_81 | BlockNode | B81 | 0x7f371c | — |
| block_82 | BlockNode | B82 | 0x7f3728 | — |
| block_83 | BlockNode | B83 | 0x7f373c | — |
| block_84 | BlockNode | B84 | 0x7f3760 | — |
| block_85 | BlockNode | B85 | 0x7f3768 | — |
| block_86 | BlockNode | B86 | 0x7f3774 | — |
| block_87 | BlockNode | B87 | 0x7f3780 | — |
| block_88 | BlockNode | B88 | 0x7f37e8 | — |
| block_89 | BlockNode | B89 | 0x7f37f4 | — |
| block_90 | BlockNode | B90 | 0x7f379c | — |
| block_91 | BlockNode | B91 | 0x7f3808 | — |
| block_92 | BlockNode | B92 | 0x7f381c | — |
| block_93 | BlockNode | B93 | 0x7f3810 | — |
| block_94 | BlockNode | B94 | 0x7f3820 | — |
| block_95 | BlockNode | B95 | 0x7f3824 | — |
| block_96 | BlockNode | B96 | 0x7f382c | — |
| block_97 | BlockNode | B97 | 0x7f382c | — |
| block_98 | BlockNode | B98 | 0x7f3850 | — |
| block_99 | BlockNode | B99 | 0x7f3850 | — |
| block_100 | BlockNode | B100 | 0x7f3860 | — |
| block_101 | BlockNode | B101 | 0x7f388c | — |
| block_102 | BlockNode | B102 | 0x7f3890 | — |
| block_103 | BlockNode | B103 | 0x7f38a0 | — |
| block_104 | BlockNode | B104 | 0x7f38a8 | — |
| block_105 | BlockNode | B105 | 0x7f37ac | — |
| block_106 | BlockNode | B106 | 0x7f37fc | — |
| block_107 | BlockNode | B107 | 0x7f37b4 | — |
| block_108 | BlockNode | B108 | 0x7f37bc | — |
| block_109 | BlockNode | B109 | 0x7f37c0 | — |
| block_110 | BlockNode | B110 | 0x7f37c0 | — |
| block_111 | BlockNode | B111 | 0x7f38ac | — |
| block_112 | BlockNode | B112 | 0x7f38d8 | — |
| block_113 | BlockNode | B113 | 0x7f38c4 | — |
| block_114 | BlockNode | B114 | 0x7f38cc | — |
| block_115 | BlockNode | B115 | 0x7f38e4 | — |
| block_116 | BlockNode | B116 | 0x7f38e8 | — |
| block_117 | BlockNode | B117 | 0x7f38f8 | — |
| block_118 | BlockNode | B118 | 0x7f3904 | — |
| block_119 | BlockNode | B119 | 0x7f3904 | — |
| block_120 | BlockNode | B120 | 0x7f3924 | — |
| block_121 | BlockNode | B121 | 0x7f3934 | — |
| block_122 | BlockNode | B122 | 0x7f394c | — |
| block_123 | BlockNode | B123 | 0x7f393c | — |
| block_124 | BlockNode | B124 | 0x7f3950 | — |
| block_125 | BlockNode | B125 | 0x7f3954 | — |
| block_126 | BlockNode | B126 | 0x7f3968 | — |
| block_127 | BlockNode | B127 | 0x7f3968 | — |
| block_128 | BlockNode | B128 | 0x7f397c | — |
| block_129 | BlockNode | B129 | 0x7f397c | — |
| block_130 | BlockNode | B130 | 0x7f398c | — |
| block_131 | BlockNode | B131 | 0x7f39bc | — |
| block_132 | BlockNode | B132 | 0x7f39c0 | — |
| block_133 | BlockNode | B133 | 0x7f39d0 | — |
| block_134 | BlockNode | B134 | 0x7f39d8 | — |
| block_135 | BlockNode | B135 | 0x7f39dc | — |
| block_136 | BlockNode | B136 | 0x7f39e4 | — |
| block_137 | BlockNode | B137 | 0x7f39fc | — |
| block_138 | BlockNode | B138 | 0x7f3a10 | — |
| block_139 | BlockNode | B139 | 0x7f3a30 | — |
| block_140 | BlockNode | B140 | 0x7f3a34 | — |
| stmt_0 | StmtNode | assignment | 0x7f31f0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x10001039, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f31f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10001039, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f3220 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f3228 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff6c, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f322c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f3234 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7f3234 | 6 |
| expr_13 | ExprNode | None (ram, 0x7f335c, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f3238 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f3240 | 8 |
| expr_17 | ExprNode | (unique, 0x10000efd, 8) (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f3244 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f3244 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x10000efd, 8), (unique, 0x10000f05, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f3244 | 11 |
| expr_23 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f3248 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f324c | 13 |
| expr_27 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f324c | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f3250 | 15 |
| expr_31 | ExprNode | (unique, 0x2200, 1) (unique, 0x1000103d, 8), (unique, 0xb700, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7f3250 | 16 |
| expr_33 | ExprNode | None (ram, 0x7f3318, 1), (unique, 0x2200, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f3250 | 17 |
| expr_35 | ExprNode | (unique, 0x1000103d, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f3254 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x7f3258 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f325c | 20 |
| expr_41 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (const, 0xffffffff, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f3260 | 21 |
| expr_43 | ExprNode | (unique, 0x67500, 8) (register, 0x4068, 8), (const, 0x3, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f3260 | 22 |
| expr_45 | ExprNode | (unique, 0x67600, 8) (register, 0x4068, 8), (const, 0x1f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f3260 | 23 |
| expr_47 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f3260 | 24 |
| expr_49 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f3260 | 25 |
| expr_51 | ExprNode | (register, 0x4070, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f3260 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f3260 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f3260 | 28 |
| expr_57 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | — | — |
| stmt_58 | StmtNode | load | 0x7f3264 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000483, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f3264 | 30 |
| expr_61 | ExprNode | (unique, 0x10000483, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7f3268 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f3268 | 32 |
| expr_65 | ExprNode | (unique, 0x1000048b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f3268 | 33 |
| expr_67 | ExprNode | (unique, 0x1000104d, 8) (unique, 0x10001045, 8), (register, 0x4070, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f3268 | 34 |
| expr_69 | ExprNode | (unique, 0x10001045, 8) (unique, 0x1000048b, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f3268 | 35 |
| expr_71 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000104d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f326c | 36 |
| expr_73 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7f3270 | 37 |
| expr_75 | ExprNode | None (ram, 0x7f330c, 1), (register, 0x101, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f3274 | 38 |
| expr_77 | ExprNode | (register, 0x4078, 8) (register, 0x4068, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f3274 | 39 |
| expr_79 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x7f327c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7f3280 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f3280 | 42 |
| expr_85 | ExprNode | (unique, 0x100004a3, 8) (register, 0x4000, 8), (register, 0x4078, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x7f3280 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a3, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f3284 | 44 |
| expr_89 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x7f3288 | 45 |
| expr_91 | ExprNode | None (ram, 0x7f330c, 1), (register, 0x101, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f328c | 46 |
| expr_93 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f328c | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (unique, 0x78c00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f328c | 48 |
| expr_97 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f3294 | 49 |
| expr_99 | ExprNode | (unique, 0x2200, 1) (register, 0x4068, 4), (unique, 0x10001055, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7f3294 | 50 |
| expr_101 | ExprNode | None (ram, 0x7f3308, 1), (unique, 0x2200, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f3294 | 51 |
| expr_103 | ExprNode | (unique, 0x10001055, 4) (unique, 0x78c00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f3298 | 52 |
| expr_105 | ExprNode | (register, 0x4070, 8) (unique, 0x10001059, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f3298 | 53 |
| expr_107 | ExprNode | (unique, 0x10001059, 4) (unique, 0x78c00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f329c | 54 |
| expr_109 | ExprNode | (register, 0x4080, 8) (register, 0x4070, 8), (register, 0x4078, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f32a0 | 55 |
| expr_111 | ExprNode | (register, 0x105, 1) (const, 0x7, 8), (register, 0x4080, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x7f32a4 | 56 |
| expr_113 | ExprNode | None (ram, 0x7f32ec, 1), (register, 0x105, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f32a4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000f25, 8) (register, 0x4078, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f32a8 | 58 |
| expr_117 | ExprNode | (register, 0x4088, 8) (register, 0x4080, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f32ac | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x7f32ac | 60 |
| expr_121 | ExprNode | None (ram, 0x7f32ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f32b0 | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (register, 0x4088, 8), (register, 0x4078, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f32b4 | 62 |
| expr_125 | ExprNode | (unique, 0x100004b3, 8) (register, 0x4078, 8), (const, 0x5, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f32b4 | 63 |
| expr_127 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x100004b3, 8), (const, ... | — | — |
| stmt_128 | StmtNode | assignment | 0x7f32b8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000ee5, 8) (register, 0x4088, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7f32bc | 65 |
| expr_131 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7f32bc | 66 |
| expr_133 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_134 | StmtNode | load | 0x7f32bc | 67 |
| expr_135 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7f32bc | 68 |
| expr_137 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f32bc | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (unique, 0x10000ee5, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f32bc | 70 |
| expr_141 | ExprNode | (register, 0x4078, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f32bc | 71 |
| expr_143 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f32bc | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_146 | StmtNode | assignment | 0x7f32bc | 73 |
| expr_147 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_148 | StmtNode | assignment | 0x7f32bc | 74 |
| expr_149 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_150 | StmtNode | assignment | 0x7f32bc | 75 |
| expr_151 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4078, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_152 | StmtNode | load | 0x7f32c0 | 76 |
| expr_153 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_154 | StmtNode | load | 0x7f32c0 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7f32c0 | 78 |
| expr_157 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7f32c0 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f32c0 | 80 |
| expr_161 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f32c0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f32c0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4078, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f32c4 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | store | 0x7f32c8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x5008, 8) | — | — |
| stmt_170 | StmtNode | store | 0x7f32c8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f32c8 | 86 |
| expr_173 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (const, 0xa9a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f32c8 | 87 |
| expr_175 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (const, 0xa9b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f32c8 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_178 | StmtNode | assignment | 0x7f32c8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_180 | StmtNode | store | 0x7f32cc | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (register, 0x5028, 8) | — | — |
| stmt_182 | StmtNode | store | 0x7f32cc | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f32cc | 92 |
| expr_185 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (const, 0xaaa, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f32cc | 93 |
| expr_187 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (const, 0xaab, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f32cc | 94 |
| expr_189 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_190 | StmtNode | assignment | 0x7f32cc | 95 |
| expr_191 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_192 | StmtNode | store | 0x7f32d0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x5068, 8) | — | — |
| stmt_194 | StmtNode | store | 0x7f32d0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5060, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f32d0 | 98 |
| expr_197 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (const, 0xac2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f32d0 | 99 |
| expr_199 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (const, 0xac3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f32d0 | 100 |
| expr_201 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f32d0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | store | 0x7f32d4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5048, 8) | — | — |
| stmt_206 | StmtNode | store | 0x7f32d4 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f32d4 | 104 |
| expr_209 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (const, 0xab6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f32d4 | 105 |
| expr_211 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (const, 0xab7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f32d4 | 106 |
| expr_213 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_214 | StmtNode | assignment | 0x7f32d8 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f32dc | 108 |
| expr_217 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x7f32dc | 109 |
| expr_219 | ExprNode | None (ram, 0x7f32bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f32e0 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4080, 8), (register, 0x4088, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x7f32e8 | 111 |
| expr_223 | ExprNode | None (ram, 0x7f3308, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f32ec | 112 |
| expr_225 | ExprNode | (register, 0x4078, 8) (unique, 0x10000f25, 8), (unique, 0x10000f25, 8), (uniq... | — | — |
| stmt_226 | StmtNode | assignment | 0x7f32ec | 113 |
| expr_227 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f32ec | 114 |
| expr_229 | ExprNode | (unique, 0x1000053b, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f32ec | 115 |
| expr_231 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x1000053b, 8), (const, ... | — | — |
| stmt_232 | StmtNode | assignment | 0x7f32f0 | 116 |
| expr_233 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4078, 8) | — | — |
| stmt_234 | StmtNode | load | 0x7f32f4 | 117 |
| expr_235 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000054b, 8) | — | — |
| stmt_236 | StmtNode | load | 0x7f32f4 | 118 |
| expr_237 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f32f4 | 119 |
| expr_239 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f32f4 | 120 |
| expr_241 | ExprNode | (register, 0x4080, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f32f4 | 121 |
| expr_243 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f32f4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000054b, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f32f4 | 123 |
| expr_247 | ExprNode | (unique, 0x47f00, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f32f8 | 124 |
| expr_249 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_250 | StmtNode | store | 0x7f32fc | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000563, 8), (unique, 0x47c00, 4) | — | — |
| stmt_252 | StmtNode | store | 0x7f32fc | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f32fc | 127 |
| expr_255 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (const, 0x142, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f32fc | 128 |
| expr_257 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (const, 0x144, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f32fc | 129 |
| expr_259 | ExprNode | (unique, 0xef00, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_260 | StmtNode | assignment | 0x7f32fc | 130 |
| expr_261 | ExprNode | (unique, 0x10000563, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f32fc | 131 |
| expr_263 | ExprNode | (unique, 0x1000056b, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_264 | StmtNode | assignment | 0x7f32fc | 132 |
| expr_265 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000056b, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f3300 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f3304 | 134 |
| expr_269 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x7f3304 | 135 |
| expr_271 | ExprNode | None (ram, 0x7f32f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f3308 | 136 |
| expr_273 | ExprNode | (unique, 0x78c00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f3308 | 137 |
| expr_275 | ExprNode | (register, 0x4068, 8) (unique, 0x78c00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f3308 | 138 |
| expr_277 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f330c | 139 |
| expr_279 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f330c | 140 |
| expr_281 | ExprNode | (register, 0x4068, 8) (unique, 0x22f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f330c | 141 |
| expr_283 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_284 | StmtNode | assignment | 0x7f330c | 142 |
| expr_285 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f330c | 143 |
| expr_287 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8), (register... | — | — |
| stmt_288 | StmtNode | assignment | 0x7f330c | 144 |
| expr_289 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f3310 | 145 |
| expr_291 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f3314 | 146 |
| expr_293 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000105d, 4), (register, 0x4008, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x7f3314 | 147 |
| expr_295 | ExprNode | None (ram, 0x7f3260, 1), (unique, 0x2400, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f3314 | 148 |
| expr_297 | ExprNode | (unique, 0x1000105d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f3318 | 149 |
| expr_299 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f3318 | 150 |
| expr_301 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f3318 | 151 |
| expr_303 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f3318 | 152 |
| expr_305 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f331c | 153 |
| expr_307 | ExprNode | (unique, 0xb700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f3320 | 154 |
| expr_309 | ExprNode | (unique, 0x2400, 1) (unique, 0x10001061, 8), (unique, 0xb700, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x7f3320 | 155 |
| expr_311 | ExprNode | None (ram, 0x7f3244, 1), (unique, 0x2400, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f3320 | 156 |
| expr_313 | ExprNode | (unique, 0x10000f05, 8) (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f3320 | 157 |
| expr_315 | ExprNode | (unique, 0x10001061, 8) (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f332c | 158 |
| expr_317 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f3330 | 159 |
| expr_319 | ExprNode | (unique, 0x2b00, 1) (const, 0x1, 4), (register, 0x4008, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x7f3330 | 160 |
| expr_321 | ExprNode | None (ram, 0x7f335c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_322 | StmtNode | load | 0x7f3334 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f3334 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f3338 | 163 |
| expr_327 | ExprNode | (unique, 0x1000058b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f3338 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000058b, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f333c | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f333c | 166 |
| expr_333 | ExprNode | (unique, 0x10000eed, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7f333c | 167 |
| expr_335 | ExprNode | (unique, 0x10000f51, 4) (register, 0x4098, 4) | — | — |
| stmt_336 | StmtNode | load | 0x7f3340 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7f3340 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (unique, 0x10000eed, 8), (unique, 0x10000ef5, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f3340 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7f3340 | 171 |
| expr_343 | ExprNode | (register, 0x4098, 4) (unique, 0x10000f51, 4), (unique, 0x10000f55, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7f3340 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7f3340 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7f3344 | 174 |
| expr_349 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x7f3348 | 175 |
| expr_351 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7f3348 | 176 |
| expr_353 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000edd, 4), (unique, 0x10000ee1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f3348 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7f3348 | 178 |
| expr_357 | ExprNode | (unique, 0x10000edd, 4) (register, 0x4048, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f31f0 | (register, 0x4008, 8) = int_zext((unique, 0x10001039, 4)) | (register, 0x4008, 8) | (unique, 0x10001039, 4) | inferred |
| 1 | 0x7f31f0 | (unique, 0x10001039, 4) = cast((register, 0x4008, 4)) | (unique, 0x10001039, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x7f3220 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7f3228 | (stack, 0xffffffffffffff6c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff6c, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x7f322c | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x7f3234 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x4008, 4) | inferred |
| 6 | 0x7f3234 | if ((unique, 0x2400, 1)) goto (ram, 0x7f335c, 1) |  | (ram, 0x7f335c, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x7f3238 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x7f3240 | (unique, 0x10000efd, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000efd, 8) | (register, 0x4048, 8) | inferred |
| 9 | 0x7f3244 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x7f3244 | (register, 0x4048, 8) = phi((unique, 0x10000efd, 8), (unique, 0x10000f05, 8)) | (register, 0x4048, 8) | (unique, 0x10000efd, 8), (unique, 0x10000f05, 8) | inferred |
| 11 | 0x7f3244 | (ram, 0xe2193c, 4) = phi((ram, 0xe2193c, 4), (ram, 0xe2193c, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | inferred |
| 12 | 0x7f3248 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 13 | 0x7f324c | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x7f324c | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 15 | 0x7f3250 | (unique, 0x2200, 1) = int_sless((unique, 0x1000103d, 8), (unique, 0xb700, 8)) | (unique, 0x2200, 1) | (unique, 0x1000103d, 8), (unique, 0xb700, 8) | inferred |
| 16 | 0x7f3250 | if ((unique, 0x2200, 1)) goto (ram, 0x7f3318, 1) |  | (ram, 0x7f3318, 1), (unique, 0x2200, 1) | inferred |
| 17 | 0x7f3250 | (unique, 0x1000103d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000103d, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x7f3254 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7f3258 | (unique, 0x23700, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7f325c | (register, 0x4068, 8) = int_and((unique, 0x23700, 8), (const, 0xffffffff, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (const, 0xffffffff, 8) | inferred |
| 21 | 0x7f3260 | (unique, 0x67500, 8) = int_left((register, 0x4068, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4068, 8), (const, 0x3, 8) | inferred |
| 22 | 0x7f3260 | (unique, 0x67600, 8) = int_right((register, 0x4068, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4068, 8), (const, 0x1f, 8) | inferred |
| 23 | 0x7f3260 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 24 | 0x7f3260 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 25 | 0x7f3260 | (register, 0x4070, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4070, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 26 | 0x7f3260 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x7f3260 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 28 | 0x7f3260 | (ram, 0xe2193c, 4) = phi((ram, 0xe2193c, 4), (ram, 0xe2193c, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | inferred |
| 29 | 0x7f3264 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000483, 8) | exact |
| 30 | 0x7f3264 | (unique, 0x10000483, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7f3268 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 32 | 0x7f3268 | (unique, 0x1000048b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7f3268 | (unique, 0x1000104d, 8) = (unique, 0x10001045, 8) + (register, 0x4070, 8) | (unique, 0x1000104d, 8) | (unique, 0x10001045, 8), (register, 0x4070, 8) | exact |
| 34 | 0x7f3268 | (unique, 0x10001045, 8) = cast((unique, 0x1000048b, 8)) | (unique, 0x10001045, 8) | (unique, 0x1000048b, 8) | inferred |
| 35 | 0x7f3268 | (unique, 0x1a5b00, 8) = cast((unique, 0x1000104d, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000104d, 8) | inferred |
| 36 | 0x7f326c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x7f3270 | if ((register, 0x101, 1)) goto (ram, 0x7f330c, 1) |  | (ram, 0x7f330c, 1), (register, 0x101, 1) | inferred |
| 38 | 0x7f3274 | (register, 0x4078, 8) = int_sext((register, 0x4068, 4)) | (register, 0x4078, 8) | (register, 0x4068, 4) | inferred |
| 39 | 0x7f3274 | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 40 | 0x7f327c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 41 | 0x7f3280 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x7f3280 | (unique, 0x100004a3, 8) = ptradd((register, 0x4000, 8), (register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0x100004a3, 8) | (register, 0x4000, 8), (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7f3280 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a3, 8), (const, 0x4, 8) | inferred |
| 44 | 0x7f3284 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x7f3288 | if ((register, 0x101, 1)) goto (ram, 0x7f330c, 1) |  | (ram, 0x7f330c, 1), (register, 0x101, 1) | inferred |
| 46 | 0x7f328c | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 47 | 0x7f328c | (register, 0x4008, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4008, 8) | (unique, 0x78c00, 4) | inferred |
| 48 | 0x7f328c | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 49 | 0x7f3294 | (unique, 0x2200, 1) = int_sless((register, 0x4068, 4), (unique, 0x10001055, 4)) | (unique, 0x2200, 1) | (register, 0x4068, 4), (unique, 0x10001055, 4) | inferred |
| 50 | 0x7f3294 | if ((unique, 0x2200, 1)) goto (ram, 0x7f3308, 1) |  | (ram, 0x7f3308, 1), (unique, 0x2200, 1) | inferred |
| 51 | 0x7f3294 | (unique, 0x10001055, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10001055, 4) | (unique, 0x78c00, 4) | inferred |
| 52 | 0x7f3298 | (register, 0x4070, 8) = int_sext((unique, 0x10001059, 4)) | (register, 0x4070, 8) | (unique, 0x10001059, 4) | inferred |
| 53 | 0x7f3298 | (unique, 0x10001059, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10001059, 4) | (unique, 0x78c00, 4) | inferred |
| 54 | 0x7f329c | (register, 0x4080, 8) = (register, 0x4070, 8) - (register, 0x4078, 8) | (register, 0x4080, 8) | (register, 0x4070, 8), (register, 0x4078, 8) | exact |
| 55 | 0x7f32a0 | (register, 0x105, 1) = int_less((const, 0x7, 8), (register, 0x4080, 8)) | (register, 0x105, 1) | (const, 0x7, 8), (register, 0x4080, 8) | inferred |
| 56 | 0x7f32a4 | if ((register, 0x105, 1)) goto (ram, 0x7f32ec, 1) |  | (ram, 0x7f32ec, 1), (register, 0x105, 1) | inferred |
| 57 | 0x7f32a4 | (unique, 0x10000f25, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000f25, 8) | (register, 0x4078, 8) | inferred |
| 58 | 0x7f32a8 | (register, 0x4088, 8) = int_and((register, 0x4080, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4088, 8) | (register, 0x4080, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 59 | 0x7f32ac | (unique, 0x31600, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7f32ac | if ((unique, 0x31600, 1)) goto (ram, 0x7f32ec, 1) |  | (ram, 0x7f32ec, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x7f32b0 | (unique, 0x24100, 8) = (register, 0x4088, 8) + (register, 0x4078, 8) | (unique, 0x24100, 8) | (register, 0x4088, 8), (register, 0x4078, 8) | exact |
| 62 | 0x7f32b4 | (unique, 0x100004b3, 8) = (register, 0x4078, 8) + (const, 0x5, 8) | (unique, 0x100004b3, 8) | (register, 0x4078, 8), (const, 0x5, 8) | exact |
| 63 | 0x7f32b4 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x100004b3, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x100004b3, 8), (const, 0x8, 8) | inferred |
| 64 | 0x7f32b8 | (unique, 0x10000ee5, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000ee5, 8) | (register, 0x4088, 8) | inferred |
| 65 | 0x7f32bc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 66 | 0x7f32bc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 67 | 0x7f32bc | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 68 | 0x7f32bc | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 69 | 0x7f32bc | (register, 0x4000, 8) = phi((unique, 0x10000ee5, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000ee5, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x7f32bc | (register, 0x4078, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x7f32bc | (ram, 0xe2193c, 4) = phi((ram, 0xe2193c, 4), (ram, 0xe2193c, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | inferred |
| 72 | 0x7f32bc | (unique, 0xef00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 73 | 0x7f32bc | (unique, 0x1a1f00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 74 | 0x7f32bc | (unique, 0x1000001b, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)) | (unique, 0x1000001b, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8) | inferred |
| 75 | 0x7f32bc | (unique, 0x1000003b, 8) = ptradd((register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000003b, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 76 | 0x7f32c0 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 77 | 0x7f32c0 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 78 | 0x7f32c0 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 79 | 0x7f32c0 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 80 | 0x7f32c0 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 81 | 0x7f32c0 | (unique, 0x1000005b, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000005b, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 82 | 0x7f32c0 | (unique, 0x1000007b, 8) = ptradd((register, 0x4078, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000007b, 8) | (register, 0x4078, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 83 | 0x7f32c4 | (register, 0x4000, 8) = (register, 0x4000, 8) - (const, 0x8, 8) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | exact |
| 84 | 0x7f32c8 | *((unique, 0x1000002b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x5008, 8) | exact |
| 85 | 0x7f32c8 | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 86 | 0x7f32c8 | (ram, 0xe2193c, 4) = indirect((ram, 0xe2193c, 4), (const, 0xa9a, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (const, 0xa9a, 4) | inferred |
| 87 | 0x7f32c8 | (ram, 0xe2193c, 4) = indirect((ram, 0xe2193c, 4), (const, 0xa9b, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (const, 0xa9b, 4) | inferred |
| 88 | 0x7f32c8 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8) | inferred |
| 89 | 0x7f32c8 | (unique, 0x1000002b, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0x1000002b, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 90 | 0x7f32cc | *((unique, 0x1000004b, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (register, 0x5028, 8) | exact |
| 91 | 0x7f32cc | *((unique, 0xcb00, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 8) | exact |
| 92 | 0x7f32cc | (ram, 0xe2193c, 4) = indirect((ram, 0xe2193c, 4), (const, 0xaaa, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (const, 0xaaa, 4) | inferred |
| 93 | 0x7f32cc | (ram, 0xe2193c, 4) = indirect((ram, 0xe2193c, 4), (const, 0xaab, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (const, 0xaab, 4) | inferred |
| 94 | 0x7f32cc | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8) | inferred |
| 95 | 0x7f32cc | (unique, 0x1000004b, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x1000004b, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 96 | 0x7f32d0 | *((unique, 0x1000008b, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x5068, 8) | exact |
| 97 | 0x7f32d0 | *((unique, 0xcb00, 8)) = (register, 0x5060, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5060, 8) | exact |
| 98 | 0x7f32d0 | (ram, 0xe2193c, 4) = indirect((ram, 0xe2193c, 4), (const, 0xac2, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (const, 0xac2, 4) | inferred |
| 99 | 0x7f32d0 | (ram, 0xe2193c, 4) = indirect((ram, 0xe2193c, 4), (const, 0xac3, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (const, 0xac3, 4) | inferred |
| 100 | 0x7f32d0 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 101 | 0x7f32d0 | (unique, 0x1000008b, 8) = ptradd((register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1000008b, 8) | (register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 102 | 0x7f32d4 | *((register, 0x4078, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5048, 8) | exact |
| 103 | 0x7f32d4 | *((unique, 0xcb00, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 8) | exact |
| 104 | 0x7f32d4 | (ram, 0xe2193c, 4) = indirect((ram, 0xe2193c, 4), (const, 0xab6, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (const, 0xab6, 4) | inferred |
| 105 | 0x7f32d4 | (ram, 0xe2193c, 4) = indirect((ram, 0xe2193c, 4), (const, 0xab7, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (const, 0xab7, 4) | inferred |
| 106 | 0x7f32d4 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 107 | 0x7f32d8 | (unique, 0x23700, 8) = ptradd((register, 0x4078, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 108 | 0x7f32dc | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7f32dc | if ((unique, 0x31400, 1)) goto (ram, 0x7f32bc, 1) |  | (ram, 0x7f32bc, 1), (unique, 0x31400, 1) | inferred |
| 110 | 0x7f32e0 | (register, 0x108, 1) = int_equal((register, 0x4080, 8), (register, 0x4088, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (register, 0x4088, 8) | inferred |
| 111 | 0x7f32e8 | if ((register, 0x108, 1)) goto (ram, 0x7f3308, 1) |  | (ram, 0x7f3308, 1), (register, 0x108, 1) | inferred |
| 112 | 0x7f32ec | (register, 0x4078, 8) = phi((unique, 0x10000f25, 8), (unique, 0x10000f25, 8), (unique, 0x24100, 8)) | (register, 0x4078, 8) | (unique, 0x10000f25, 8), (unique, 0x10000f25, 8), (unique, 0x24100, 8) | inferred |
| 113 | 0x7f32ec | (ram, 0xe2193c, 4) = phi((ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | inferred |
| 114 | 0x7f32ec | (unique, 0x1000053b, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x1000053b, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 115 | 0x7f32ec | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000053b, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x1000053b, 8), (const, 0x8, 8) | inferred |
| 116 | 0x7f32f0 | (register, 0x4070, 8) = (register, 0x4070, 8) - (register, 0x4078, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4078, 8) | exact |
| 117 | 0x7f32f4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000054b, 8) | exact |
| 118 | 0x7f32f4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 119 | 0x7f32f4 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 120 | 0x7f32f4 | (register, 0x4080, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x7f32f4 | (ram, 0xe2193c, 4) = phi((ram, 0xe2193c, 4), (ram, 0xe2193c, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | inferred |
| 122 | 0x7f32f4 | (unique, 0x1000054b, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7f32f4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 124 | 0x7f32f8 | (register, 0x4070, 8) = (register, 0x4070, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | exact |
| 125 | 0x7f32fc | *((unique, 0x10000563, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000563, 8), (unique, 0x47c00, 4) | exact |
| 126 | 0x7f32fc | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 127 | 0x7f32fc | (ram, 0xe2193c, 4) = indirect((ram, 0xe2193c, 4), (const, 0x142, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (const, 0x142, 4) | inferred |
| 128 | 0x7f32fc | (ram, 0xe2193c, 4) = indirect((ram, 0xe2193c, 4), (const, 0x144, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (const, 0x144, 4) | inferred |
| 129 | 0x7f32fc | (unique, 0xef00, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 130 | 0x7f32fc | (unique, 0x10000563, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7f32fc | (unique, 0x1000056b, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000056b, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 132 | 0x7f32fc | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000056b, 8), (const, 0x4, 8) | inferred |
| 133 | 0x7f3300 | (unique, 0x23700, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 134 | 0x7f3304 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7f3304 | if ((unique, 0x31400, 1)) goto (ram, 0x7f32f4, 1) |  | (ram, 0x7f32f4, 1), (unique, 0x31400, 1) | inferred |
| 136 | 0x7f3308 | (unique, 0x78c00, 4) = (register, 0x4068, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 137 | 0x7f3308 | (register, 0x4068, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4068, 8) | (unique, 0x78c00, 4) | inferred |
| 138 | 0x7f3308 | (ram, 0xe2193c, 4) = phi((ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | inferred |
| 139 | 0x7f330c | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 140 | 0x7f330c | (register, 0x4068, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4068, 8) | (unique, 0x22f00, 4) | inferred |
| 141 | 0x7f330c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 142 | 0x7f330c | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 143 | 0x7f330c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 144 | 0x7f330c | (ram, 0xe2193c, 4) = phi((ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | inferred |
| 145 | 0x7f3310 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 146 | 0x7f3314 | (unique, 0x2400, 1) = int_sless((unique, 0x1000105d, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (unique, 0x1000105d, 4), (register, 0x4008, 4) | inferred |
| 147 | 0x7f3314 | if ((unique, 0x2400, 1)) goto (ram, 0x7f3260, 1) |  | (ram, 0x7f3260, 1), (unique, 0x2400, 1) | inferred |
| 148 | 0x7f3314 | (unique, 0x1000105d, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000105d, 4) | (unique, 0x22f00, 4) | inferred |
| 149 | 0x7f3318 | (unique, 0x78c00, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 150 | 0x7f3318 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 151 | 0x7f3318 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 152 | 0x7f3318 | (ram, 0xe2193c, 4) = phi((ram, 0xe2193c, 4), (ram, 0xe2193c, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | inferred |
| 153 | 0x7f331c | (unique, 0xb700, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0xb700, 8) | (unique, 0x78c00, 4) | inferred |
| 154 | 0x7f3320 | (unique, 0x2400, 1) = int_sless((unique, 0x10001061, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x10001061, 8), (unique, 0xb700, 8) | inferred |
| 155 | 0x7f3320 | if ((unique, 0x2400, 1)) goto (ram, 0x7f3244, 1) |  | (ram, 0x7f3244, 1), (unique, 0x2400, 1) | inferred |
| 156 | 0x7f3320 | (unique, 0x10000f05, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f05, 8) | (unique, 0x23700, 8) | inferred |
| 157 | 0x7f3320 | (unique, 0x10001061, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001061, 8) | (unique, 0x23700, 8) | inferred |
| 158 | 0x7f332c | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x7f3330 | (unique, 0x2b00, 1) = int_sless((const, 0x1, 4), (register, 0x4008, 4)) | (unique, 0x2b00, 1) | (const, 0x1, 4), (register, 0x4008, 4) | inferred |
| 160 | 0x7f3330 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f335c, 1) |  | (ram, 0x7f335c, 1), (unique, 0x2b00, 1) | inferred |
| 161 | 0x7f3334 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x7f3334 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 163 | 0x7f3338 | (unique, 0x1000058b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000058b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 164 | 0x7f3338 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000058b, 8), (const, 0x4, 8) | inferred |
| 165 | 0x7f333c | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 166 | 0x7f333c | (unique, 0x10000eed, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000eed, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x7f333c | (unique, 0x10000f51, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000f51, 4) | (register, 0x4098, 4) | inferred |
| 168 | 0x7f3340 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 169 | 0x7f3340 | (register, 0x4040, 8) = phi((unique, 0x10000eed, 8), (unique, 0x10000ef5, 8)) | (register, 0x4040, 8) | (unique, 0x10000eed, 8), (unique, 0x10000ef5, 8) | inferred |
| 170 | 0x7f3340 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 171 | 0x7f3340 | (register, 0x4098, 4) = phi((unique, 0x10000f51, 4), (unique, 0x10000f55, 4)) | (register, 0x4098, 4) | (unique, 0x10000f51, 4), (unique, 0x10000f55, 4) | inferred |
| 172 | 0x7f3340 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x7f3340 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 174 | 0x7f3344 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 175 | 0x7f3348 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 176 | 0x7f3348 | (unique, 0x3b200, 4) = phi((unique, 0x10000edd, 4), (unique, 0x10000ee1, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000edd, 4), (unique, 0x10000ee1, 4) | inferred |
| 177 | 0x7f3348 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 178 | 0x7f3348 | (unique, 0x10000edd, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000edd, 4) | (register, 0x4048, 4) | inferred |
| 179 | 0x7f3348 | (unique, 0x10000ee1, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000ee1, 4) | (register, 0x4098, 4) | inferred |
| 180 | 0x7f334c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 181 | 0x7f3350 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 182 | 0x7f3354 | (unique, 0x10001069, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x10001069, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 183 | 0x7f3354 | (register, 0x5000, 4) = cast((unique, 0x10001069, 4)) | (register, 0x5000, 4) | (unique, 0x10001069, 4) | inferred |
| 184 | 0x7f3358 | if ((register, 0x108, 1)) goto (ram, 0x7f3340, 1) |  | (ram, 0x7f3340, 1), (register, 0x108, 1) | inferred |
| 185 | 0x7f3358 | (unique, 0x10000ef5, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000ef5, 8) | (register, 0x4040, 8) | inferred |
| 186 | 0x7f3358 | (unique, 0x10000f55, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000f55, 4) | (unique, 0x3b200, 4) | inferred |
| 187 | 0x7f335c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 188 | 0x7f335c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x3b200, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x3b200, 4) | inferred |
| 189 | 0x7f335c | (ram, 0xe2193c, 4) = phi((ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | inferred |
| 190 | 0x7f3360 | (unique, 0xb700, 8) = int_sext((unique, 0x1000106d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000106d, 4) | inferred |
| 191 | 0x7f3360 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 192 | 0x7f3360 | (unique, 0x1000106d, 4) = cast((register, 0x4098, 4)) | (unique, 0x1000106d, 4) | (register, 0x4098, 4) | inferred |
| 193 | 0x7f3370 | (register, 0x5100, 4) = copy((const, 0x47c34ff3, 4)) | (register, 0x5100, 4) | (const, 0x47c34ff3, 4) | inferred |
| 194 | 0x7f3374 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100005ab, 8) | exact |
| 195 | 0x7f3374 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 196 | 0x7f3374 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7f3374 | (unique, 0x47f00, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 198 | 0x7f337c | (register, 0x4040, 8) = int_sext((unique, 0x10001071, 4)) | (register, 0x4040, 8) | (unique, 0x10001071, 4) | inferred |
| 199 | 0x7f337c | (unique, 0x10001071, 4) = cast((register, 0x4098, 4)) | (unique, 0x10001071, 4) | (register, 0x4098, 4) | inferred |
| 200 | 0x7f338c | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 201 | 0x7f3390 | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 202 | 0x7f3394 | (stack, 0xffffffffffffff40, 4) = copy((unique, 0x47c00, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x47c00, 4) | inferred |
| 203 | 0x7f3394 | (stack, 0xffffffffffffff44, 4) = copy((unique, 0x48000, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x48000, 4) | inferred |
| 204 | 0x7f3398 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 205 | 0x7f3398 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1fe, 4) | inferred |
| 206 | 0x7f3398 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x1fe, 4) | inferred |
| 207 | 0x7f3398 | (unique, 0x100005db, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x100005db, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 208 | 0x7f3398 | (unique, 0x1000107d, 8) = (unique, 0x10001075, 8) + (register, 0x4040, 8) | (unique, 0x1000107d, 8) | (unique, 0x10001075, 8), (register, 0x4040, 8) | exact |
| 209 | 0x7f3398 | (unique, 0x10001075, 8) = cast((unique, 0x100005db, 8)) | (unique, 0x10001075, 8) | (unique, 0x100005db, 8) | inferred |
| 210 | 0x7f3398 | (unique, 0xe300, 8) = cast((unique, 0x1000107d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000107d, 8) | inferred |
| 211 | 0x7f339c | (register, 0x40c0, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 212 | 0x7f33a0 | (unique, 0x10000c15, 1) = int_sless((const, 0x0, 4), (register, 0x40c0, 4)) | (unique, 0x10000c15, 1) | (const, 0x0, 4), (register, 0x40c0, 4) | inferred |
| 213 | 0x7f33a0 | if ((unique, 0x10000c15, 1)) goto (ram, 0x7f33d0, 1) |  | (ram, 0x7f33d0, 1), (unique, 0x10000c15, 1) | inferred |
| 214 | 0x7f33a0 | (unique, 0x10000c0d, 8) = phi((unique, 0x10001029, 8), (unique, 0x10001031, 8)) | (unique, 0x10000c0d, 8) | (unique, 0x10001029, 8), (unique, 0x10001031, 8) | inferred |
| 215 | 0x7f33a0 | (unique, 0x10000c16, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x10000c16, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 216 | 0x7f33a0 | (unique, 0x10000c1a, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (unique, 0x10000c1a, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 217 | 0x7f33a0 | (unique, 0x10000c1e, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (unique, 0x10000c1e, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 218 | 0x7f33a0 | (unique, 0x10000c22, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (unique, 0x10000c22, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 219 | 0x7f33a0 | (unique, 0x10000c26, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x10000c26, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 220 | 0x7f33a0 | (unique, 0x10000c2a, 1) = phi((stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)) | (unique, 0x10000c2a, 1) | (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1) | inferred |
| 221 | 0x7f33a0 | (unique, 0x10000c2b, 4) = phi((ram, 0xe2193c, 4), (ram, 0xe2193c, 4)) | (unique, 0x10000c2b, 4) | (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | inferred |
| 222 | 0x7f33a0 | (unique, 0x10000f5d, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000f5d, 4) | (register, 0x5100, 4) | inferred |
| 223 | 0x7f33a0 | (unique, 0x10001029, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10001029, 8) | (register, 0x40b0, 8) | inferred |
| 224 | 0x7f33a8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 225 | 0x7f33ac | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100005f3, 8) | exact |
| 226 | 0x7f33ac | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 227 | 0x7f33ac | (unique, 0x100005f3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005f3, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7f33ac | (unique, 0x47f00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 229 | 0x7f33b4 | (unique, 0x10000613, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x10000613, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 230 | 0x7f33b4 | (unique, 0x10000a4d, 8) = int_mult((unique, 0x10000c0d, 8), (const, 0x2, 8)) | (unique, 0x10000a4d, 8) | (unique, 0x10000c0d, 8), (const, 0x2, 8) | inferred |
| 231 | 0x7f33b4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000613, 8), (unique, 0x10000a4d, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000613, 8), (unique, 0x10000a4d, 8), (const, 0x4, 8) | inferred |
| 232 | 0x7f33b8 | (unique, 0x23700, 8) = (unique, 0x10000c0d, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x10000c0d, 8), (const, 0x1, 8) | exact |
| 233 | 0x7f33bc | *((unique, 0x24100, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x47c00, 4) | exact |
| 234 | 0x7f33bc | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 235 | 0x7f33bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9c2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9c2, 4) | inferred |
| 236 | 0x7f33bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9c4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9c4, 4) | inferred |
| 237 | 0x7f33bc | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x9c2, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x9c2, 4) | inferred |
| 238 | 0x7f33bc | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x9c4, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x9c4, 4) | inferred |
| 239 | 0x7f33bc | (unique, 0x10000c92, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x10000c92, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 240 | 0x7f33bc | (unique, 0x10000dc5, 8) = int_mult((unique, 0x10000c0d, 8), (const, 0x2, 8)) | (unique, 0x10000dc5, 8) | (unique, 0x10000c0d, 8), (const, 0x2, 8) | inferred |
| 241 | 0x7f33bc | (unique, 0x10000dcd, 8) = (unique, 0x10000dc5, 8) + (const, 0x1, 8) | (unique, 0x10000dcd, 8) | (unique, 0x10000dc5, 8), (const, 0x1, 8) | exact |
| 242 | 0x7f33bc | (unique, 0x73e00, 8) = ptradd((unique, 0x10000c92, 8), (unique, 0x10000dcd, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000c92, 8), (unique, 0x10000dcd, 8), (const, 0x4, 8) | inferred |
| 243 | 0x7f33c0 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 244 | 0x7f33c0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9ca, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9ca, 4) | inferred |
| 245 | 0x7f33c0 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x9ca, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x9ca, 4) | inferred |
| 246 | 0x7f33c0 | (unique, 0x10000633, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10000633, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 247 | 0x7f33c0 | (unique, 0x100010a9, 8) = (unique, 0x100010a1, 8) + (register, 0x4040, 8) | (unique, 0x100010a9, 8) | (unique, 0x100010a1, 8), (register, 0x4040, 8) | exact |
| 248 | 0x7f33c0 | (unique, 0x100010a1, 8) = cast((unique, 0x10000633, 8)) | (unique, 0x100010a1, 8) | (unique, 0x10000633, 8) | inferred |
| 249 | 0x7f33c0 | (unique, 0xe300, 8) = cast((unique, 0x100010a9, 8)) | (unique, 0xe300, 8) | (unique, 0x100010a9, 8) | inferred |
| 250 | 0x7f33c4 | (register, 0x5160, 4) = float_add((unique, 0x10000c16, 4), (register, 0x5180, 4)) | (register, 0x5160, 4) | (unique, 0x10000c16, 4), (register, 0x5180, 4) | inferred |
| 251 | 0x7f33cc | (unique, 0x10001031, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001031, 8) | (unique, 0x23700, 8) | inferred |
| 252 | 0x7f33d0 | (unique, 0xb700, 8) = int_sext((unique, 0x10001085, 4)) | (unique, 0xb700, 8) | (unique, 0x10001085, 4) | inferred |
| 253 | 0x7f33d0 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 254 | 0x7f33d0 | (unique, 0x10001085, 4) = cast((unique, 0x10000c1a, 4)) | (unique, 0x10001085, 4) | (unique, 0x10000c1a, 4) | inferred |
| 255 | 0x7f33d4 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 256 | 0x7f33d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 257 | 0x7f33dc | (register, 0x40c8, 8) = int_zext((unique, 0x10000c1a, 4)) | (register, 0x40c8, 8) | (unique, 0x10000c1a, 4) | inferred |
| 258 | 0x7f33e0 | (unique, 0x10000f49, 4) = copy((unique, 0x10000c1a, 4)) | (unique, 0x10000f49, 4) | (unique, 0x10000c1a, 4) | inferred |
| 259 | 0x7f33e4 | (register, 0x108, 1) = int_notequal((register, 0x40d0, 8), (register, 0x40c8, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (register, 0x40c8, 8) | inferred |
| 260 | 0x7f33e4 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 261 | 0x7f33e4 | (register, 0x4098, 4) = phi((unique, 0x10000f49, 4), (unique, 0x10000f4d, 4)) | (register, 0x4098, 4) | (unique, 0x10000f49, 4), (unique, 0x10000f4d, 4) | inferred |
| 262 | 0x7f33e4 | (register, 0x5180, 4) = phi((unique, 0x10000f5d, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (unique, 0x10000f5d, 4), (register, 0x5180, 4) | inferred |
| 263 | 0x7f33e4 | (stack, 0xffffffffffffff40, 4) = phi((unique, 0x10000c1e, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x10000c1e, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 264 | 0x7f33e4 | (stack, 0xffffffffffffff44, 4) = phi((unique, 0x10000c22, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000c22, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 265 | 0x7f33e4 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x10000c26, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x10000c26, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 266 | 0x7f33e4 | (stack, 0xffffffffffffff6c, 1) = phi((unique, 0x10000c2a, 1), (stack, 0xffffffffffffff6c, 1)) | (stack, 0xffffffffffffff6c, 1) | (unique, 0x10000c2a, 1), (stack, 0xffffffffffffff6c, 1) | inferred |
| 267 | 0x7f33e4 | (ram, 0xe2193c, 4) = phi((unique, 0x10000c2b, 4), (ram, 0xe2193c, 4)) | (ram, 0xe2193c, 4) | (unique, 0x10000c2b, 4), (ram, 0xe2193c, 4) | inferred |
| 268 | 0x7f33e8 | if ((register, 0x108, 1)) goto (ram, 0x7f343c, 1) |  | (ram, 0x7f343c, 1), (register, 0x108, 1) | inferred |
| 269 | 0x7f33e8 | (unique, 0x10000f3d, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000f3d, 4) | (register, 0x4098, 4) | inferred |
| 270 | 0x7f33ec | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 271 | 0x7f33f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000065b, 8) | exact |
| 272 | 0x7f33f0 | (unique, 0x1000065b, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7f33f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 274 | 0x7f33f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000663, 8) | exact |
| 275 | 0x7f33f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 276 | 0x7f33f8 | (unique, 0x10000663, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000663, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 277 | 0x7f33f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 278 | 0x7f33fc | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 279 | 0x7f3400 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 280 | 0x7f3404 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 281 | 0x7f3404 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xa27, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xa27, 4) | inferred |
| 282 | 0x7f3404 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xa27, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xa27, 4) | inferred |
| 283 | 0x7f3404 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xa27, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xa27, 4) | inferred |
| 284 | 0x7f3404 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0xa27, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0xa27, 4) | inferred |
| 285 | 0x7f3404 | (ram, 0xe2193c, 4) = indirect((ram, 0xe2193c, 4), (const, 0xa27, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (const, 0xa27, 4) | inferred |
| 286 | 0x7f3408 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000c16, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000c16, 4) | inferred |
| 287 | 0x7f340c | (unique, 0x10000a47, 1) = float_less((unique, 0x10000a43, 4), (const, 0x0, 4)) | (unique, 0x10000a47, 1) | (unique, 0x10000a43, 4), (const, 0x0, 4) | inferred |
| 288 | 0x7f3410 | if ((unique, 0x10000a47, 1)) goto (ram, 0x7f3428, 1) |  | (ram, 0x7f3428, 1), (unique, 0x10000a47, 1) | inferred |
| 289 | 0x7f3410 | (unique, 0x10000a43, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000a43, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 290 | 0x7f3414 | (register, 0x5000, 4) = float_add((unique, 0x10000a43, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000a43, 4), (const, 0x40c90fdb, 4) | inferred |
| 291 | 0x7f3424 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | inferred |
| 292 | 0x7f3428 | (register, 0x5000, 4) = phi((unique, 0x10000a43, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000a43, 4), (register, 0x5000, 4) | inferred |
| 293 | 0x7f3428 | (register, 0x100, 1) = float_lessequal((const, 0x40c90fdb, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40c90fdb, 4), (register, 0x5000, 4) | inferred |
| 294 | 0x7f342c | if ((register, 0x100, 1)) goto (ram, 0x7f3424, 1) |  | (ram, 0x7f3424, 1), (register, 0x100, 1) | inferred |
| 295 | 0x7f3430 | (register, 0x100, 1) = float_lessequal((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 296 | 0x7f3434 | (unique, 0x10001089, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x10001089, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 297 | 0x7f3434 | (register, 0x5180, 4) = cast((unique, 0x10001089, 4)) | (register, 0x5180, 4) | (unique, 0x10001089, 4) | inferred |
| 298 | 0x7f3438 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 299 | 0x7f3438 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 300 | 0x7f3438 | (unique, 0x10000f41, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000f41, 4) | (register, 0x40d0, 4) | inferred |
| 301 | 0x7f3438 | (unique, 0x10000f45, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000f45, 4) | (register, 0x4098, 4) | inferred |
| 302 | 0x7f343c | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 303 | 0x7f343c | (register, 0x4098, 4) = phi((unique, 0x10000f3d, 4), (unique, 0x10000f41, 4), (unique, 0x10000f45, 4)) | (register, 0x4098, 4) | (unique, 0x10000f3d, 4), (unique, 0x10000f41, 4), (unique, 0x10000f... | inferred |
| 304 | 0x7f343c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 305 | 0x7f343c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 306 | 0x7f343c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 307 | 0x7f343c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 308 | 0x7f343c | (stack, 0xffffffffffffff6c, 1) = phi((stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (st... | inferred |
| 309 | 0x7f343c | (ram, 0xe2193c, 4) = phi((ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | inferred |
| 310 | 0x7f3440 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 311 | 0x7f3444 | if ((register, 0x108, 1)) goto (ram, 0x7f33e4, 1) |  | (ram, 0x7f33e4, 1), (register, 0x108, 1) | inferred |
| 312 | 0x7f3444 | (unique, 0x10000f4d, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000f4d, 4) | (register, 0x4098, 4) | inferred |
| 313 | 0x7f3450 | (register, 0x4040, 8) = int_sext((unique, 0x1000108d, 4)) | (register, 0x4040, 8) | (unique, 0x1000108d, 4) | inferred |
| 314 | 0x7f3450 | (register, 0x4098, 4) = phi((unique, 0x10000c1a, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x10000c1a, 4), (register, 0x4098, 4) | inferred |
| 315 | 0x7f3450 | (register, 0x5180, 4) = phi((unique, 0x10000f5d, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (unique, 0x10000f5d, 4), (register, 0x5180, 4) | inferred |
| 316 | 0x7f3450 | (stack, 0xffffffffffffff40, 4) = phi((unique, 0x10000c1e, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x10000c1e, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 317 | 0x7f3450 | (stack, 0xffffffffffffff44, 4) = phi((unique, 0x10000c22, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000c22, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 318 | 0x7f3450 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x10000c26, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x10000c26, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 319 | 0x7f3450 | (stack, 0xffffffffffffff6c, 1) = phi((unique, 0x10000c2a, 1), (stack, 0xffffffffffffff6c, 1)) | (stack, 0xffffffffffffff6c, 1) | (unique, 0x10000c2a, 1), (stack, 0xffffffffffffff6c, 1) | inferred |
| 320 | 0x7f3450 | (ram, 0xe2193c, 4) = phi((unique, 0x10000c2b, 4), (ram, 0xe2193c, 4)) | (ram, 0xe2193c, 4) | (unique, 0x10000c2b, 4), (ram, 0xe2193c, 4) | inferred |
| 321 | 0x7f3450 | (unique, 0x1000108d, 4) = cast((register, 0x4098, 4)) | (unique, 0x1000108d, 4) | (register, 0x4098, 4) | inferred |
| 322 | 0x7f3454 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 323 | 0x7f3454 | (unique, 0x1000067b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x1000067b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 324 | 0x7f3454 | (unique, 0x10001099, 8) = (unique, 0x10001091, 8) + (register, 0x4040, 8) | (unique, 0x10001099, 8) | (unique, 0x10001091, 8), (register, 0x4040, 8) | exact |
| 325 | 0x7f3454 | (unique, 0x10001091, 8) = cast((unique, 0x1000067b, 8)) | (unique, 0x10001091, 8) | (unique, 0x1000067b, 8) | inferred |
| 326 | 0x7f3454 | (unique, 0xe300, 8) = cast((unique, 0x10001099, 8)) | (unique, 0xe300, 8) | (unique, 0x10001099, 8) | inferred |
| 327 | 0x7f3458 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 328 | 0x7f3458 | if ((unique, 0x31500, 1)) goto (ram, 0x7f33a8, 1) |  | (ram, 0x7f33a8, 1), (unique, 0x31500, 1) | inferred |
| 329 | 0x7f345c | (register, 0x40b0, 4) = subpiece((unique, 0x10000c0d, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (unique, 0x10000c0d, 8), (const, 0x0, 4) | inferred |
| 330 | 0x7f3460 | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (register, 0x40b0, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (register, 0x40b0, 4) | inferred |
| 331 | 0x7f3460 | if ((unique, 0x2400, 1)) goto (ram, 0x7f3a34, 1) |  | (ram, 0x7f3a34, 1), (unique, 0x2400, 1) | inferred |
| 332 | 0x7f346c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 333 | 0x7f3470 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 334 | 0x7f3474 | (register, 0x4048, 8) = int_and((unique, 0x10000c0d, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (unique, 0x10000c0d, 8), (const, 0xffffffff, 8) | inferred |
| 335 | 0x7f3478 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 336 | 0x7f347c | (unique, 0x10000f61, 4) = copy((stack, 0xffffffffffffff44, 4)) | (unique, 0x10000f61, 4) | (stack, 0xffffffffffffff44, 4) | inferred |
| 337 | 0x7f347c | (unique, 0x10000f75, 4) = copy((stack, 0xffffffffffffff44, 4)) | (unique, 0x10000f75, 4) | (stack, 0xffffffffffffff44, 4) | inferred |
| 338 | 0x7f3480 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 339 | 0x7f3480 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 340 | 0x7f3480 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 341 | 0x7f3480 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 342 | 0x7f3480 | (register, 0x5000, 4) = phi((unique, 0x10000f61, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000f61, 4), (register, 0x5000, 4) | inferred |
| 343 | 0x7f3480 | (register, 0x5020, 4) = phi((unique, 0x10000f75, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000f75, 4), (register, 0x5020, 4) | inferred |
| 344 | 0x7f3484 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 345 | 0x7f3488 | if ((register, 0x100, 1)) goto (ram, 0x7f3498, 1) |  | (ram, 0x7f3498, 1), (register, 0x100, 1) | inferred |
| 346 | 0x7f348c | (register, 0x40b8, 8) = int_and((register, 0x4050, 8), (const, 0xffffffff, 8)) | (register, 0x40b8, 8) | (register, 0x4050, 8), (const, 0xffffffff, 8) | inferred |
| 347 | 0x7f3494 | branch((ram, 0x7f34a4, 1)) |  | (ram, 0x7f34a4, 1) | inferred |
| 348 | 0x7f3494 | (unique, 0x10000f65, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000f65, 4) | (register, 0x5000, 4) | inferred |
| 349 | 0x7f3494 | (unique, 0x10000f71, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000f71, 4) | (register, 0x5040, 4) | inferred |
| 350 | 0x7f349c | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 351 | 0x7f349c | if ((unique, 0x2b00, 1)) goto (ram, 0x7f34a4, 1) |  | (ram, 0x7f34a4, 1), (unique, 0x2b00, 1) | inferred |
| 352 | 0x7f349c | (unique, 0x10000f69, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000f69, 4) | (register, 0x5000, 4) | inferred |
| 353 | 0x7f34a0 | (unique, 0x10000f6d, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000f6d, 4) | (register, 0x5040, 4) | inferred |
| 354 | 0x7f34a4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 355 | 0x7f34a4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 356 | 0x7f34a4 | (register, 0x5000, 4) = phi((unique, 0x10000f65, 4), (unique, 0x10000f69, 4), (unique, 0x10000f6d, 4)) | (register, 0x5000, 4) | (unique, 0x10000f65, 4), (unique, 0x10000f69, 4), (unique, 0x10000f... | inferred |
| 357 | 0x7f34a4 | (register, 0x5020, 4) = phi((unique, 0x10000f71, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000f71, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 358 | 0x7f34a8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 359 | 0x7f34ac | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 360 | 0x7f34b0 | if ((register, 0x108, 1)) goto (ram, 0x7f3480, 1) |  | (ram, 0x7f3480, 1), (register, 0x108, 1) | inferred |
| 361 | 0x7f34b4 | (register, 0x5080, 4) = trunc((register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4) | inferred |
| 362 | 0x7f34b8 | (register, 0x5060, 4) = trunc((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 363 | 0x7f34bc | (register, 0x40a0, 4) = copy((const, 0x270f, 4)) | (register, 0x40a0, 4) | (const, 0x270f, 4) | inferred |
| 364 | 0x7f34c0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 365 | 0x7f34c8 | (unique, 0x10000f35, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000f35, 8) | (register, 0x40b8, 8) | inferred |
| 366 | 0x7f34cc | (unique, 0x67500, 8) = int_left((unique, 0x10000350, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (unique, 0x10000350, 8), (const, 0x3, 8) | inferred |
| 367 | 0x7f34cc | (unique, 0x67600, 8) = int_right((register, 0x40c0, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x40c0, 8), (const, 0x1f, 8) | inferred |
| 368 | 0x7f34cc | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 369 | 0x7f34cc | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 370 | 0x7f34cc | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 371 | 0x7f34cc | (register, 0x4050, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4050, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 372 | 0x7f34cc | (register, 0x40c0, 8) = phi((unique, 0x10000f35, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x10000f35, 8), (register, 0x40c0, 8) | inferred |
| 373 | 0x7f34cc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 374 | 0x7f34cc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 375 | 0x7f34cc | (unique, 0x10000350, 8) = int_and((register, 0x40c0, 8), (const, 0xffffffff, 8)) | (unique, 0x10000350, 8) | (register, 0x40c0, 8), (const, 0xffffffff, 8) | inferred |
| 376 | 0x7f34d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 377 | 0x7f34d0 | (unique, 0x100006ab, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100006ab, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 378 | 0x7f34d0 | (unique, 0x100010b9, 8) = (unique, 0x100010b1, 8) + (register, 0x4050, 8) | (unique, 0x100010b9, 8) | (unique, 0x100010b1, 8), (register, 0x4050, 8) | exact |
| 379 | 0x7f34d0 | (unique, 0x100010b1, 8) = cast((unique, 0x100006ab, 8)) | (unique, 0x100010b1, 8) | (unique, 0x100006ab, 8) | inferred |
| 380 | 0x7f34d0 | (unique, 0x1a5b00, 8) = cast((unique, 0x100010b9, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100010b9, 8) | inferred |
| 381 | 0x7f34d4 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 382 | 0x7f34d8 | (unique, 0x3d00, 1) = int_sless((const, 0x0, 4), (register, 0x40c0, 4)) | (unique, 0x3d00, 1) | (const, 0x0, 4), (register, 0x40c0, 4) | inferred |
| 383 | 0x7f34d8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 384 | 0x7f34d8 | (unique, 0x3b200, 4) = phi((unique, 0x10000ed5, 4), (unique, 0x10000ed9, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000ed5, 4), (unique, 0x10000ed9, 4) | inferred |
| 385 | 0x7f34d8 | (unique, 0x10000ed5, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000ed5, 4) | (register, 0x40b0, 4) | inferred |
| 386 | 0x7f34d8 | (unique, 0x10000ed9, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000ed9, 4) | (register, 0x40c0, 4) | inferred |
| 387 | 0x7f34dc | (register, 0x4058, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4058, 8) | (unique, 0x3b200, 4) | inferred |
| 388 | 0x7f34e0 | (register, 0x5020, 4) = int2float((register, 0x40a0, 4)) | (register, 0x5020, 4) | (register, 0x40a0, 4) | inferred |
| 389 | 0x7f34e4 | (register, 0x4050, 8) = int_sext((register, 0x40c0, 4)) | (register, 0x4050, 8) | (register, 0x40c0, 4) | inferred |
| 390 | 0x7f34e8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 391 | 0x7f34ec | (register, 0x40c0, 8) = (register, 0x4058, 8) - (const, 0x1, 8) | (register, 0x40c0, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 392 | 0x7f34f0 | if ((register, 0x100, 1)) goto (ram, 0x7f34f8, 1) |  | (ram, 0x7f34f8, 1), (register, 0x100, 1) | inferred |
| 393 | 0x7f34f4 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 394 | 0x7f34f8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 395 | 0x7f3500 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 396 | 0x7f3500 | (unique, 0x10000cb2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x10000cb2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 397 | 0x7f3500 | (unique, 0x10000ddd, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x10000ddd, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 398 | 0x7f3500 | (unique, 0x10000de5, 8) = (unique, 0x10000ddd, 8) + (const, 0x1, 8) | (unique, 0x10000de5, 8) | (unique, 0x10000ddd, 8), (const, 0x1, 8) | exact |
| 399 | 0x7f3500 | (unique, 0xc000, 8) = ptradd((unique, 0x10000cb2, 8), (unique, 0x10000de5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cb2, 8), (unique, 0x10000de5, 8), (const, 0x4, 8) | inferred |
| 400 | 0x7f3504 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x7f3504 | (unique, 0x10000cd2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x10000cd2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 402 | 0x7f3504 | (unique, 0x10000df5, 8) = int_mult((register, 0x40c0, 8), (const, 0x2, 8)) | (unique, 0x10000df5, 8) | (register, 0x40c0, 8), (const, 0x2, 8) | inferred |
| 403 | 0x7f3504 | (unique, 0x10000dfd, 8) = (unique, 0x10000df5, 8) + (const, 0x1, 8) | (unique, 0x10000dfd, 8) | (unique, 0x10000df5, 8), (const, 0x1, 8) | exact |
| 404 | 0x7f3504 | (unique, 0xc000, 8) = ptradd((unique, 0x10000cd2, 8), (unique, 0x10000dfd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cd2, 8), (unique, 0x10000dfd, 8), (const, 0x4, 8) | inferred |
| 405 | 0x7f350c | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (register, 0x40b0, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (register, 0x40b0, 4) | inferred |
| 406 | 0x7f350c | if ((unique, 0x2200, 1)) goto (ram, 0x7f3524, 1) |  | (ram, 0x7f3524, 1), (unique, 0x2200, 1) | inferred |
| 407 | 0x7f3510 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 408 | 0x7f3514 | (register, 0x4058, 4) = trunc((register, 0x5040, 4)) | (register, 0x4058, 4) | (register, 0x5040, 4) | inferred |
| 409 | 0x7f3518 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (register, 0x4058, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 410 | 0x7f351c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 411 | 0x7f3520 | if ((register, 0x108, 1)) goto (ram, 0x7f34cc, 1) |  | (ram, 0x7f34cc, 1), (register, 0x108, 1) | inferred |
| 412 | 0x7f3524 | (register, 0x4040, 4) = trunc((unique, 0x100010c1, 4)) | (register, 0x4040, 4) | (unique, 0x100010c1, 4) | inferred |
| 413 | 0x7f3524 | (unique, 0x100010c1, 4) = cast((register, 0x5080, 4)) | (unique, 0x100010c1, 4) | (register, 0x5080, 4) | inferred |
| 414 | 0x7f3528 | (register, 0x4070, 4) = trunc((unique, 0x100010c5, 4)) | (register, 0x4070, 4) | (unique, 0x100010c5, 4) | inferred |
| 415 | 0x7f3528 | (unique, 0x100010c5, 4) = cast((register, 0x5060, 4)) | (unique, 0x100010c5, 4) | (register, 0x5060, 4) | inferred |
| 416 | 0x7f352c | (register, 0x4098, 4) = copy((const, 0xffffd8f1, 4)) | (register, 0x4098, 4) | (const, 0xffffd8f1, 4) | inferred |
| 417 | 0x7f3530 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 418 | 0x7f3538 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 419 | 0x7f3538 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 420 | 0x7f3538 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 421 | 0x7f353c | (unique, 0x67500, 8) = int_left((register, 0x40b8, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40b8, 8), (const, 0x3, 8) | inferred |
| 422 | 0x7f353c | (unique, 0x67600, 8) = int_right((register, 0x40b8, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x40b8, 8), (const, 0x1f, 8) | inferred |
| 423 | 0x7f353c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 424 | 0x7f353c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 425 | 0x7f353c | (register, 0x4068, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4068, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 426 | 0x7f3540 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 427 | 0x7f3540 | (unique, 0x100006db, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100006db, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 428 | 0x7f3540 | (unique, 0x100010d1, 8) = (unique, 0x100010c9, 8) + (register, 0x4068, 8) | (unique, 0x100010d1, 8) | (unique, 0x100010c9, 8), (register, 0x4068, 8) | exact |
| 429 | 0x7f3540 | (unique, 0x100010c9, 8) = cast((unique, 0x100006db, 8)) | (unique, 0x100010c9, 8) | (unique, 0x100006db, 8) | inferred |
| 430 | 0x7f3540 | (unique, 0x1a5b00, 8) = cast((unique, 0x100010d1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100010d1, 8) | inferred |
| 431 | 0x7f3544 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 432 | 0x7f3544 | (register, 0x4058, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 433 | 0x7f3548 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (register, 0x40b0, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x40b0, 4) | inferred |
| 434 | 0x7f354c | (register, 0x5080, 4) = int2float((register, 0x4098, 4)) | (register, 0x5080, 4) | (register, 0x4098, 4) | inferred |
| 435 | 0x7f3550 | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 436 | 0x7f3550 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 437 | 0x7f3550 | (unique, 0x3c500, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 438 | 0x7f3550 | (register, 0x40b8, 8) = int_zext((unique, 0x3c500, 4)) | (register, 0x40b8, 8) | (unique, 0x3c500, 4) | inferred |
| 439 | 0x7f3550 | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 440 | 0x7f3558 | (register, 0x4058, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 441 | 0x7f355c | (unique, 0x2b00, 1) = float_less((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 442 | 0x7f355c | if ((unique, 0x2b00, 1)) goto (ram, 0x7f3564, 1) |  | (ram, 0x7f3564, 1), (unique, 0x2b00, 1) | inferred |
| 443 | 0x7f3560 | (register, 0x4098, 4) = trunc((register, 0x5060, 4)) | (register, 0x4098, 4) | (register, 0x5060, 4) | inferred |
| 444 | 0x7f3564 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 445 | 0x7f3568 | (unique, 0xb700, 8) = int_sext((unique, 0x100010d9, 4)) | (unique, 0xb700, 8) | (unique, 0x100010d9, 4) | inferred |
| 446 | 0x7f3568 | (unique, 0x100010d9, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x100010d9, 4) | (unique, 0x3c500, 4) | inferred |
| 447 | 0x7f356c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 448 | 0x7f356c | (unique, 0x10000cf2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x10000cf2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 449 | 0x7f356c | (unique, 0x10000e0d, 8) = int_mult((register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0x10000e0d, 8) | (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 450 | 0x7f356c | (unique, 0x10000e15, 8) = (unique, 0x10000e0d, 8) + (const, 0x1, 8) | (unique, 0x10000e15, 8) | (unique, 0x10000e0d, 8), (const, 0x1, 8) | exact |
| 451 | 0x7f356c | (unique, 0xc000, 8) = ptradd((unique, 0x10000cf2, 8), (unique, 0x10000e15, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cf2, 8), (unique, 0x10000e15, 8), (const, 0x4, 8) | inferred |
| 452 | 0x7f3570 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 453 | 0x7f3570 | (unique, 0x10000d12, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x10000d12, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 454 | 0x7f3570 | (unique, 0x10000e25, 8) = int_mult((unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0x10000e25, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 455 | 0x7f3570 | (unique, 0x10000e2d, 8) = (unique, 0x10000e25, 8) + (const, 0x1, 8) | (unique, 0x10000e2d, 8) | (unique, 0x10000e25, 8), (const, 0x1, 8) | exact |
| 456 | 0x7f3570 | (unique, 0xc000, 8) = ptradd((unique, 0x10000d12, 8), (unique, 0x10000e2d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d12, 8), (unique, 0x10000e2d, 8), (const, 0x4, 8) | inferred |
| 457 | 0x7f3578 | (unique, 0x2200, 1) = int_sless((register, 0x4048, 4), (register, 0x40b0, 4)) | (unique, 0x2200, 1) | (register, 0x4048, 4), (register, 0x40b0, 4) | inferred |
| 458 | 0x7f3578 | if ((unique, 0x2200, 1)) goto (ram, 0x7f3590, 1) |  | (ram, 0x7f3590, 1), (unique, 0x2200, 1) | inferred |
| 459 | 0x7f357c | (register, 0x4058, 4) = trunc((register, 0x5080, 4)) | (register, 0x4058, 4) | (register, 0x5080, 4) | inferred |
| 460 | 0x7f3580 | (register, 0x4060, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4060, 4) | (register, 0x50a0, 4) | inferred |
| 461 | 0x7f3584 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x4060, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4060, 4) | inferred |
| 462 | 0x7f3588 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 463 | 0x7f358c | if ((register, 0x108, 1)) goto (ram, 0x7f3538, 1) |  | (ram, 0x7f3538, 1), (register, 0x108, 1) | inferred |
| 464 | 0x7f3598 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 465 | 0x7f3598 | (unique, 0x10000713, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x10000713, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 466 | 0x7f3598 | (unique, 0x10000aad, 8) = int_mult((register, 0x40c0, 8), (const, 0x2, 8)) | (unique, 0x10000aad, 8) | (register, 0x40c0, 8), (const, 0x2, 8) | inferred |
| 467 | 0x7f3598 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000713, 8), (unique, 0x10000aad, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000713, 8), (unique, 0x10000aad, 8), (const, 0x4, 8) | inferred |
| 468 | 0x7f359c | (register, 0x4050, 8) = int_sext((unique, 0x100010dd, 4)) | (register, 0x4050, 8) | (unique, 0x100010dd, 4) | inferred |
| 469 | 0x7f359c | (unique, 0x100010dd, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x100010dd, 4) | (unique, 0x3c500, 4) | inferred |
| 470 | 0x7f35a4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 471 | 0x7f35a4 | (unique, 0x1000072b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x1000072b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 472 | 0x7f35a4 | (unique, 0x10000abd, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x10000abd, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 473 | 0x7f35a4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000072b, 8), (unique, 0x10000abd, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000072b, 8), (unique, 0x10000abd, 8), (const, 0x4, 8) | inferred |
| 474 | 0x7f35ac | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 475 | 0x7f35b0 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 476 | 0x7f35b8 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 477 | 0x7f35bc | (register, 0x5040, 4) = float_div((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 478 | 0x7f35c0 | (register, 0x50c0, 4) = float_sub((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 479 | 0x7f35c4 | (register, 0x50e0, 4) = trunc((register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4) | inferred |
| 480 | 0x7f35c8 | (register, 0x50a0, 4) = float_div((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 481 | 0x7f35cc | (register, 0x5080, 4) = float_sub((unique, 0x100010e1, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x100010e1, 4), (register, 0x5080, 4) | inferred |
| 482 | 0x7f35cc | (unique, 0x100010e1, 4) = cast((register, 0x50e0, 4)) | (unique, 0x100010e1, 4) | (register, 0x50e0, 4) | inferred |
| 483 | 0x7f35d0 | (register, 0x50e0, 4) = trunc((register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4) | inferred |
| 484 | 0x7f35d4 | (register, 0x50c0, 4) = float_abs((register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4) | inferred |
| 485 | 0x7f35d8 | (register, 0x5020, 4) = float_sub((unique, 0x100010e5, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100010e5, 4), (register, 0x5020, 4) | inferred |
| 486 | 0x7f35d8 | (unique, 0x100010e5, 4) = cast((register, 0x50e0, 4)) | (unique, 0x100010e5, 4) | (register, 0x50e0, 4) | inferred |
| 487 | 0x7f35e0 | (register, 0x101, 1) = float_equal((register, 0x50c0, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x50c0, 4), (const, 0x7f800000, 4) | inferred |
| 488 | 0x7f35e4 | (register, 0x50c0, 4) = float_abs((register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4) | inferred |
| 489 | 0x7f35e8 | if ((register, 0x101, 1)) goto (ram, 0x7f35ec, 1) |  | (ram, 0x7f35ec, 1), (register, 0x101, 1) | inferred |
| 490 | 0x7f35e8 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 491 | 0x7f35ec | (unique, 0x100001a1, 4) = phi((register, 0x50a0, 4), (register, 0x5140, 4)) | (unique, 0x100001a1, 4) | (register, 0x50a0, 4), (register, 0x5140, 4) | inferred |
| 492 | 0x7f35ec | (register, 0x101, 1) = float_equal((register, 0x50c0, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x50c0, 4), (const, 0x7f800000, 4) | inferred |
| 493 | 0x7f35f0 | if ((register, 0x101, 1)) goto (ram, 0x7f35f4, 1) |  | (ram, 0x7f35f4, 1), (register, 0x101, 1) | inferred |
| 494 | 0x7f35f0 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 495 | 0x7f35f4 | (unique, 0x176400, 4) = float_mult((unique, 0x100001a1, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (unique, 0x100001a1, 4), (register, 0x5080, 4) | inferred |
| 496 | 0x7f35f4 | (register, 0x5180, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 497 | 0x7f35f4 | (unique, 0x100001b4, 4) = phi((register, 0x5040, 4), (register, 0x5160, 4)) | (unique, 0x100001b4, 4) | (register, 0x5040, 4), (register, 0x5160, 4) | inferred |
| 498 | 0x7f35f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4070, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4070, 4) | inferred |
| 499 | 0x7f35fc | (unique, 0x176400, 4) = float_mult((unique, 0x100001b4, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x100001b4, 4), (register, 0x5020, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 141 | **Edges:** 225

```mermaid
flowchart TD
    BB0["Block 0\n0x7f31f0\n0x7f3234"]
    BB1["Block 1\n0x7f3238\n0x7f3240"]
    BB2["Block 2\n0x7f3244\n0x7f3250"]
    BB3["Block 3\n0x7f3254\n0x7f325c"]
    BB4["Block 4\n0x7f3260\n0x7f3270"]
    BB5["Block 5\n0x7f3274\n0x7f3288"]
    BB6["Block 6\n0x7f328c\n0x7f3294"]
    BB7["Block 7\n0x7f3298\n0x7f32a4"]
    BB8["Block 8\n0x7f32a8\n0x7f32ac"]
    BB9["Block 9\n0x7f32b0\n0x7f32b8"]
    BB10["Block 10\n0x7f32bc\n0x7f32dc"]
    BB11["Block 11\n0x7f32e0\n0x7f32e8"]
    BB12["Block 12\n0x7f32ec\n0x7f32f0"]
    BB13["Block 13\n0x7f32f4\n0x7f3304"]
    BB14["Block 14\n0x7f3308\n0x7f3308"]
    BB15["Block 15\n0x7f330c\n0x7f3314"]
    BB16["Block 16\n0x7f3318\n0x7f3320"]
    BB17["Block 17\n0x7f3324\n0x7f3330"]
    BB18["Block 18\n0x7f3334\n0x7f333c"]
    BB19["Block 19\n0x7f3340\n0x7f3348"]
    BB20["Block 20\n0x7f3348\n0x7f3348"]
    BB21["Block 21\n0x7f3348\n0x7f3358"]
    BB22["Block 22\n0x7f335c\n0x7f33a0"]
    BB23["Block 23\n0x7f33a0\n0x7f33a0"]
    BB24["Block 24\n0x7f33d0\n0x7f33e0"]
    BB25["Block 25\n0x7f33e4\n0x7f33e8"]
    BB26["Block 26\n0x7f33ec\n0x7f3410"]
    BB27["Block 27\n0x7f3410\n0x7f3410"]
    BB28["Block 28\n0x7f3414\n0x7f341c"]
    BB29["Block 29\n0x7f3428\n0x7f342c"]
    BB30["Block 30\n0x7f3424\n0x7f3424"]
    BB31["Block 31\n0x7f3430\n0x7f3438"]
    BB32["Block 32\n0x7f3438\n0x7f3438"]
    BB33["Block 33\n0x7f343c\n0x7f3444"]
    BB34["Block 34\n0x7f3450\n0x7f3458"]
    BB35["Block 35\n0x7f33a8\n0x7f33cc"]
    BB36["Block 36\n0x7f345c\n0x7f3460"]
    BB37["Block 37\n0x7f3464\n0x7f347c"]
    BB38["Block 38\n0x7f3480\n0x7f3488"]
    BB39["Block 39\n0x7f3498\n0x7f349c"]
    BB40["Block 40\n0x7f34a0\n0x7f34a0"]
    BB41["Block 41\n0x7f348c\n0x7f3494"]
    BB42["Block 42\n0x7f34a4\n0x7f34b0"]
    BB43["Block 43\n0x7f34b4\n0x7f34c8"]
    BB44["Block 44\n0x7f34cc\n0x7f34d8"]
    BB45["Block 45\n0x7f34d8\n0x7f34d8"]
    BB46["Block 46\n0x7f34d8\n0x7f34f0"]
    BB47["Block 47\n0x7f34f4\n0x7f34f4"]
    BB48["Block 48\n0x7f34f8\n0x7f350c"]
    BB49["Block 49\n0x7f3510\n0x7f3520"]
    BB50["Block 50\n0x7f3524\n0x7f3534"]
    BB51["Block 51\n0x7f3538\n0x7f3550"]
    BB52["Block 52\n0x7f3550\n0x7f3550"]
    BB53["Block 53\n0x7f3550\n0x7f355c"]
    BB54["Block 54\n0x7f3560\n0x7f3560"]
    BB55["Block 55\n0x7f3564\n0x7f3578"]
    BB56["Block 56\n0x7f357c\n0x7f358c"]
    BB57["Block 57\n0x7f3590\n0x7f35e8"]
    BB58["Block 58\n0x7f35e8\n0x7f35e8"]
    BB59["Block 59\n0x7f35ec\n0x7f35f0"]
    BB60["Block 60\n0x7f35f0\n0x7f35f0"]
    BB61["Block 61\n0x7f35f4\n0x7f3600"]
    BB62["Block 62\n0x7f3604\n0x7f3608"]
    BB63["Block 63\n0x7f360c\n0x7f3614"]
    BB64["Block 64\n0x7f3614\n0x7f3614"]
    BB65["Block 65\n0x7f3618\n0x7f361c"]
    BB66["Block 66\n0x7f3620\n0x7f3628"]
    BB67["Block 67\n0x7f3628\n0x7f3628"]
    BB68["Block 68\n0x7f362c\n0x7f3630"]
    BB69["Block 69\n0x7f3634\n0x7f3654"]
    BB70["Block 70\n0x7f3658\n0x7f3668"]
    BB71["Block 71\n0x7f366c\n0x7f3674"]
    BB72["Block 72\n0x7f3678\n0x7f3690"]
    BB73["Block 73\n0x7f3694\n0x7f3694"]
    BB74["Block 74\n0x7f3698\n0x7f36a0"]
    BB75["Block 75\n0x7f36a4\n0x7f36b0"]
    BB76["Block 76\n0x7f36b4\n0x7f36bc"]
    BB77["Block 77\n0x7f36c0\n0x7f36cc"]
    BB78["Block 78\n0x7f36d0\n0x7f36d4"]
    BB79["Block 79\n0x7f36d8\n0x7f36f0"]
    BB80["Block 80\n0x7f36f4\n0x7f3718"]
    BB81["Block 81\n0x7f371c\n0x7f3724"]
    BB82["Block 82\n0x7f3728\n0x7f3738"]
    BB83["Block 83\n0x7f373c\n0x7f375c"]
    BB84["Block 84\n0x7f3760\n0x7f3764"]
    BB85["Block 85\n0x7f3768\n0x7f3770"]
    BB86["Block 86\n0x7f3774\n0x7f377c"]
    BB87["Block 87\n0x7f3780\n0x7f3798"]
    BB88["Block 88\n0x7f37e8\n0x7f37f0"]
    BB89["Block 89\n0x7f37f4\n0x7f37f8"]
    BB90["Block 90\n0x7f379c\n0x7f37a8"]
    BB91["Block 91\n0x7f3808\n0x7f380c"]
    BB92["Block 92\n0x7f381c\n0x7f381c"]
    BB93["Block 93\n0x7f3810\n0x7f3818"]
    BB94["Block 94\n0x7f3820\n0x7f3820"]
    BB95["Block 95\n0x7f3824\n0x7f382c"]
    BB96["Block 96\n0x7f382c\n0x7f382c"]
    BB97["Block 97\n0x7f382c\n0x7f3850"]
    BB98["Block 98\n0x7f3850\n0x7f3850"]
    BB99["Block 99\n0x7f3850\n0x7f385c"]
    BB100["Block 100\n0x7f3860\n0x7f388c"]
    BB101["Block 101\n0x7f388c\n0x7f388c"]
    BB102["Block 102\n0x7f3890\n0x7f389c"]
    BB103["Block 103\n0x7f38a0\n0x7f38a8"]
    BB104["Block 104\n0x7f38a8\n0x7f38a8"]
    BB105["Block 105\n0x7f37ac\n0x7f37b0"]
    BB106["Block 106\n0x7f37fc\n0x7f3804"]
    BB107["Block 107\n0x7f37b4\n0x7f37b8"]
    BB108["Block 108\n0x7f37bc\n0x7f37c0"]
    BB109["Block 109\n0x7f37c0\n0x7f37c0"]
    BB110["Block 110\n0x7f37c0\n0x7f37e0"]
    BB111["Block 111\n0x7f38ac\n0x7f38c0"]
    BB112["Block 112\n0x7f38d8\n0x7f38e0"]
    BB113["Block 113\n0x7f38c4\n0x7f38c8"]
    BB114["Block 114\n0x7f38cc\n0x7f38d0"]
    BB115["Block 115\n0x7f38e4\n0x7f38e4"]
    BB116["Block 116\n0x7f38e8\n0x7f38f0"]
    BB117["Block 117\n0x7f38f8\n0x7f3904"]
    BB118["Block 118\n0x7f3904\n0x7f3904"]
    BB119["Block 119\n0x7f3904\n0x7f3920"]
    BB120["Block 120\n0x7f3924\n0x7f392c"]
    BB121["Block 121\n0x7f3934\n0x7f3938"]
    BB122["Block 122\n0x7f394c\n0x7f394c"]
    BB123["Block 123\n0x7f393c\n0x7f3948"]
    BB124["Block 124\n0x7f3950\n0x7f3950"]
    BB125["Block 125\n0x7f3954\n0x7f3968"]
    BB126["Block 126\n0x7f3968\n0x7f3968"]
    BB127["Block 127\n0x7f3968\n0x7f397c"]
    BB128["Block 128\n0x7f397c\n0x7f397c"]
    BB129["Block 129\n0x7f397c\n0x7f3988"]
    BB130["Block 130\n0x7f398c\n0x7f39bc"]
    BB131["Block 131\n0x7f39bc\n0x7f39bc"]
    BB132["Block 132\n0x7f39c0\n0x7f39cc"]
    BB133["Block 133\n0x7f39d0\n0x7f39d8"]
    BB134["Block 134\n0x7f39d8\n0x7f39d8"]
    BB135["Block 135\n0x7f39dc\n0x7f39e0"]
    BB136["Block 136\n0x7f39e4\n0x7f39f8"]
    BB137["Block 137\n0x7f39fc\n0x7f3a0c"]
    BB138["Block 138\n0x7f3a10\n0x7f3a2c"]
    BB139["Block 139\n0x7f3a30\n0x7f3a30"]
    BB140["Block 140\n0x7f3a34\n0x7f3a5c"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB4
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB2
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB19
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB27
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB29
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB25
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB23
    BB36 -->|"branch false"| BB140
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB38
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB44
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB51
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB68
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB65
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB136
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB87
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB86
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB85
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB85
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB84
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB82
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB82
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB80
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB84
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB83
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB74
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB72
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB90
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB106
    BB89 -->|"fallthrough"| BB111
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB105
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB97
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB95
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB111
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB111
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB111
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB111
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB110
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB108
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB116
    BB112 -->|"branch true"| BB115
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB121
    BB114 -->|"branch false"| BB117
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB71
    BB116 -->|"branch true"| BB136
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB119
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB120
    BB119 -->|"branch true"| BB117
    BB120 -->|"branch false"| BB136
    BB120 -->|"branch true"| BB70
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB124
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB127
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB129
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB125
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"branch false"| BB135
    BB132 -->|"branch true"| BB133
    BB133 -->|"branch false"| BB135
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB70
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch false"| BB139
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB139
    BB138 -->|"branch true"| BB138
    BB139 -->|"fallthrough"| BB140
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f31f0 | 0x7f3234 | 0 | 2 |
| 1 | 0x7f3238 | 0x7f3240 | 1 | 1 |
| 2 | 0x7f3244 | 0x7f3250 | 2 | 2 |
| 3 | 0x7f3254 | 0x7f325c | 1 | 1 |
| 4 | 0x7f3260 | 0x7f3270 | 2 | 2 |
| 5 | 0x7f3274 | 0x7f3288 | 1 | 2 |
| 6 | 0x7f328c | 0x7f3294 | 1 | 2 |
| 7 | 0x7f3298 | 0x7f32a4 | 1 | 2 |
| 8 | 0x7f32a8 | 0x7f32ac | 1 | 2 |
| 9 | 0x7f32b0 | 0x7f32b8 | 1 | 1 |
| 10 | 0x7f32bc | 0x7f32dc | 2 | 2 |
| 11 | 0x7f32e0 | 0x7f32e8 | 1 | 2 |
| 12 | 0x7f32ec | 0x7f32f0 | 3 | 1 |
| 13 | 0x7f32f4 | 0x7f3304 | 2 | 2 |
| 14 | 0x7f3308 | 0x7f3308 | 3 | 1 |
| 15 | 0x7f330c | 0x7f3314 | 3 | 2 |
| 16 | 0x7f3318 | 0x7f3320 | 2 | 2 |
| 17 | 0x7f3324 | 0x7f3330 | 1 | 2 |
| 18 | 0x7f3334 | 0x7f333c | 1 | 1 |
| 19 | 0x7f3340 | 0x7f3348 | 2 | 2 |
| 20 | 0x7f3348 | 0x7f3348 | 1 | 1 |
| 21 | 0x7f3348 | 0x7f3358 | 2 | 2 |
| 22 | 0x7f335c | 0x7f33a0 | 3 | 1 |
| 23 | 0x7f33a0 | 0x7f33a0 | 2 | 2 |
| 24 | 0x7f33d0 | 0x7f33e0 | 1 | 1 |
| 25 | 0x7f33e4 | 0x7f33e8 | 2 | 2 |
| 26 | 0x7f33ec | 0x7f3410 | 1 | 1 |
| 27 | 0x7f3410 | 0x7f3410 | 2 | 2 |
| 28 | 0x7f3414 | 0x7f341c | 1 | 1 |
| 29 | 0x7f3428 | 0x7f342c | 2 | 2 |
| 30 | 0x7f3424 | 0x7f3424 | 1 | 1 |
| 31 | 0x7f3430 | 0x7f3438 | 1 | 2 |
| 32 | 0x7f3438 | 0x7f3438 | 1 | 1 |
| 33 | 0x7f343c | 0x7f3444 | 3 | 2 |
| 34 | 0x7f3450 | 0x7f3458 | 2 | 2 |
| 35 | 0x7f33a8 | 0x7f33cc | 1 | 1 |
| 36 | 0x7f345c | 0x7f3460 | 1 | 2 |
| 37 | 0x7f3464 | 0x7f347c | 1 | 1 |
| 38 | 0x7f3480 | 0x7f3488 | 2 | 2 |
| 39 | 0x7f3498 | 0x7f349c | 1 | 2 |
| 40 | 0x7f34a0 | 0x7f34a0 | 1 | 1 |
| 41 | 0x7f348c | 0x7f3494 | 1 | 1 |
| 42 | 0x7f34a4 | 0x7f34b0 | 3 | 2 |
| 43 | 0x7f34b4 | 0x7f34c8 | 1 | 1 |
| 44 | 0x7f34cc | 0x7f34d8 | 2 | 2 |
| 45 | 0x7f34d8 | 0x7f34d8 | 1 | 1 |
| 46 | 0x7f34d8 | 0x7f34f0 | 2 | 2 |
| 47 | 0x7f34f4 | 0x7f34f4 | 1 | 1 |
| 48 | 0x7f34f8 | 0x7f350c | 2 | 2 |
| 49 | 0x7f3510 | 0x7f3520 | 1 | 2 |
| 50 | 0x7f3524 | 0x7f3534 | 2 | 1 |
| 51 | 0x7f3538 | 0x7f3550 | 2 | 2 |
| 52 | 0x7f3550 | 0x7f3550 | 1 | 1 |
| 53 | 0x7f3550 | 0x7f355c | 2 | 2 |
| 54 | 0x7f3560 | 0x7f3560 | 1 | 1 |
| 55 | 0x7f3564 | 0x7f3578 | 2 | 2 |
| 56 | 0x7f357c | 0x7f358c | 1 | 2 |
| 57 | 0x7f3590 | 0x7f35e8 | 2 | 2 |
| 58 | 0x7f35e8 | 0x7f35e8 | 1 | 1 |
| 59 | 0x7f35ec | 0x7f35f0 | 2 | 2 |
| 60 | 0x7f35f0 | 0x7f35f0 | 1 | 1 |
| 61 | 0x7f35f4 | 0x7f3600 | 2 | 2 |
| 62 | 0x7f3604 | 0x7f3608 | 1 | 2 |
| 63 | 0x7f360c | 0x7f3614 | 1 | 2 |
| 64 | 0x7f3614 | 0x7f3614 | 1 | 1 |
| 65 | 0x7f3618 | 0x7f361c | 3 | 2 |
| 66 | 0x7f3620 | 0x7f3628 | 1 | 2 |
| 67 | 0x7f3628 | 0x7f3628 | 1 | 1 |
| 68 | 0x7f362c | 0x7f3630 | 4 | 2 |
| 69 | 0x7f3634 | 0x7f3654 | 1 | 1 |
| 70 | 0x7f3658 | 0x7f3668 | 3 | 1 |
| 71 | 0x7f366c | 0x7f3674 | 2 | 2 |
| 72 | 0x7f3678 | 0x7f3690 | 2 | 2 |
| 73 | 0x7f3694 | 0x7f3694 | 1 | 1 |
| 74 | 0x7f3698 | 0x7f36a0 | 2 | 2 |
| 75 | 0x7f36a4 | 0x7f36b0 | 1 | 2 |
| 76 | 0x7f36b4 | 0x7f36bc | 1 | 2 |
| 77 | 0x7f36c0 | 0x7f36cc | 1 | 2 |
| 78 | 0x7f36d0 | 0x7f36d4 | 1 | 2 |
| 79 | 0x7f36d8 | 0x7f36f0 | 1 | 1 |
| 80 | 0x7f36f4 | 0x7f3718 | 2 | 2 |
| 81 | 0x7f371c | 0x7f3724 | 1 | 2 |
| 82 | 0x7f3728 | 0x7f3738 | 3 | 1 |
| 83 | 0x7f373c | 0x7f375c | 2 | 2 |
| 84 | 0x7f3760 | 0x7f3764 | 3 | 1 |
| 85 | 0x7f3768 | 0x7f3770 | 3 | 2 |
| 86 | 0x7f3774 | 0x7f377c | 2 | 2 |
| 87 | 0x7f3780 | 0x7f3798 | 2 | 2 |
| 88 | 0x7f37e8 | 0x7f37f0 | 1 | 2 |
| 89 | 0x7f37f4 | 0x7f37f8 | 1 | 1 |
| 90 | 0x7f379c | 0x7f37a8 | 1 | 2 |
| 91 | 0x7f3808 | 0x7f380c | 1 | 2 |
| 92 | 0x7f381c | 0x7f381c | 1 | 1 |
| 93 | 0x7f3810 | 0x7f3818 | 1 | 1 |
| 94 | 0x7f3820 | 0x7f3820 | 2 | 1 |
| 95 | 0x7f3824 | 0x7f382c | 2 | 2 |
| 96 | 0x7f382c | 0x7f382c | 1 | 1 |
| 97 | 0x7f382c | 0x7f3850 | 2 | 2 |
| 98 | 0x7f3850 | 0x7f3850 | 1 | 1 |
| 99 | 0x7f3850 | 0x7f385c | 2 | 2 |
| 100 | 0x7f3860 | 0x7f388c | 1 | 2 |
| 101 | 0x7f388c | 0x7f388c | 1 | 1 |
| 102 | 0x7f3890 | 0x7f389c | 2 | 2 |
| 103 | 0x7f38a0 | 0x7f38a8 | 1 | 2 |
| 104 | 0x7f38a8 | 0x7f38a8 | 1 | 1 |
| 105 | 0x7f37ac | 0x7f37b0 | 1 | 2 |
| 106 | 0x7f37fc | 0x7f3804 | 2 | 1 |
| 107 | 0x7f37b4 | 0x7f37b8 | 1 | 1 |
| 108 | 0x7f37bc | 0x7f37c0 | 2 | 2 |
| 109 | 0x7f37c0 | 0x7f37c0 | 1 | 1 |
| 110 | 0x7f37c0 | 0x7f37e0 | 2 | 2 |
| 111 | 0x7f38ac | 0x7f38c0 | 6 | 2 |
| 112 | 0x7f38d8 | 0x7f38e0 | 1 | 2 |
| 113 | 0x7f38c4 | 0x7f38c8 | 1 | 2 |
| 114 | 0x7f38cc | 0x7f38d0 | 1 | 2 |
| 115 | 0x7f38e4 | 0x7f38e4 | 2 | 1 |
| 116 | 0x7f38e8 | 0x7f38f0 | 2 | 2 |
| 117 | 0x7f38f8 | 0x7f3904 | 2 | 2 |
| 118 | 0x7f3904 | 0x7f3904 | 1 | 1 |
| 119 | 0x7f3904 | 0x7f3920 | 2 | 2 |
| 120 | 0x7f3924 | 0x7f392c | 1 | 2 |
| 121 | 0x7f3934 | 0x7f3938 | 1 | 2 |
| 122 | 0x7f394c | 0x7f394c | 1 | 1 |
| 123 | 0x7f393c | 0x7f3948 | 1 | 1 |
| 124 | 0x7f3950 | 0x7f3950 | 2 | 1 |
| 125 | 0x7f3954 | 0x7f3968 | 2 | 2 |
| 126 | 0x7f3968 | 0x7f3968 | 1 | 1 |
| 127 | 0x7f3968 | 0x7f397c | 2 | 2 |
| 128 | 0x7f397c | 0x7f397c | 1 | 1 |
| 129 | 0x7f397c | 0x7f3988 | 2 | 2 |
| 130 | 0x7f398c | 0x7f39bc | 1 | 2 |
| 131 | 0x7f39bc | 0x7f39bc | 1 | 1 |
| 132 | 0x7f39c0 | 0x7f39cc | 2 | 2 |
| 133 | 0x7f39d0 | 0x7f39d8 | 1 | 2 |
| 134 | 0x7f39d8 | 0x7f39d8 | 1 | 1 |
| 135 | 0x7f39dc | 0x7f39e0 | 3 | 2 |
| 136 | 0x7f39e4 | 0x7f39f8 | 4 | 2 |
| 137 | 0x7f39fc | 0x7f3a0c | 1 | 1 |
| 138 | 0x7f3a10 | 0x7f3a2c | 2 | 2 |
| 139 | 0x7f3a30 | 0x7f3a30 | 2 | 1 |
| 140 | 0x7f3a34 | 0x7f3a5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 116 | **Edges:** 184

```mermaid
flowchart TD
    BB0["Block 0\n0x7f31f0\n0x7f3237"]
    BB1["Block 1\n0x7f3238\n0x7f3243"]
    BB2["Block 2\n0x7f3244\n0x7f3253"]
    BB3["Block 3\n0x7f3254\n0x7f325f"]
    BB4["Block 4\n0x7f3260\n0x7f3273"]
    BB5["Block 5\n0x7f3274\n0x7f328b"]
    BB6["Block 6\n0x7f328c\n0x7f3297"]
    BB7["Block 7\n0x7f3298\n0x7f32a7"]
    BB8["Block 8\n0x7f32a8\n0x7f32af"]
    BB9["Block 9\n0x7f32b0\n0x7f32bb"]
    BB10["Block 10\n0x7f32bc\n0x7f32df"]
    BB11["Block 11\n0x7f32e0\n0x7f32eb"]
    BB12["Block 12\n0x7f32ec\n0x7f32f3"]
    BB13["Block 13\n0x7f32f4\n0x7f3307"]
    BB14["Block 14\n0x7f3308\n0x7f330b"]
    BB15["Block 15\n0x7f330c\n0x7f3317"]
    BB16["Block 16\n0x7f3318\n0x7f3323"]
    BB17["Block 17\n0x7f3324\n0x7f3333"]
    BB18["Block 18\n0x7f3334\n0x7f333f"]
    BB19["Block 19\n0x7f3340\n0x7f335b"]
    BB20["Block 20\n0x7f335c\n0x7f33a3"]
    BB21["Block 21\n0x7f33a4\n0x7f33a7"]
    BB22["Block 22\n0x7f33a8\n0x7f33cf"]
    BB23["Block 23\n0x7f33d0\n0x7f33e3"]
    BB24["Block 24\n0x7f33e4\n0x7f33eb"]
    BB25["Block 25\n0x7f33ec\n0x7f3413"]
    BB26["Block 26\n0x7f3414\n0x7f341f"]
    BB27["Block 27\n0x7f3420\n0x7f3423"]
    BB28["Block 28\n0x7f3424\n0x7f3427"]
    BB29["Block 29\n0x7f3428\n0x7f342f"]
    BB30["Block 30\n0x7f3430\n0x7f343b"]
    BB31["Block 31\n0x7f343c\n0x7f3447"]
    BB32["Block 32\n0x7f3448\n0x7f344b"]
    BB33["Block 33\n0x7f344c\n0x7f344f"]
    BB34["Block 34\n0x7f3450\n0x7f345b"]
    BB35["Block 35\n0x7f345c\n0x7f3463"]
    BB36["Block 36\n0x7f3464\n0x7f347f"]
    BB37["Block 37\n0x7f3480\n0x7f348b"]
    BB38["Block 38\n0x7f348c\n0x7f3497"]
    BB39["Block 39\n0x7f3498\n0x7f349f"]
    BB40["Block 40\n0x7f34a0\n0x7f34a3"]
    BB41["Block 41\n0x7f34a4\n0x7f34b3"]
    BB42["Block 42\n0x7f34b4\n0x7f34cb"]
    BB43["Block 43\n0x7f34cc\n0x7f34f3"]
    BB44["Block 44\n0x7f34f4\n0x7f34f7"]
    BB45["Block 45\n0x7f34f8\n0x7f350f"]
    BB46["Block 46\n0x7f3510\n0x7f3523"]
    BB47["Block 47\n0x7f3524\n0x7f3537"]
    BB48["Block 48\n0x7f3538\n0x7f355f"]
    BB49["Block 49\n0x7f3560\n0x7f3563"]
    BB50["Block 50\n0x7f3564\n0x7f357b"]
    BB51["Block 51\n0x7f357c\n0x7f358f"]
    BB52["Block 52\n0x7f3590\n0x7f3603"]
    BB53["Block 53\n0x7f3604\n0x7f360b"]
    BB54["Block 54\n0x7f360c\n0x7f3617"]
    BB55["Block 55\n0x7f3618\n0x7f361f"]
    BB56["Block 56\n0x7f3620\n0x7f362b"]
    BB57["Block 57\n0x7f362c\n0x7f3633"]
    BB58["Block 58\n0x7f3634\n0x7f3657"]
    BB59["Block 59\n0x7f3658\n0x7f366b"]
    BB60["Block 60\n0x7f366c\n0x7f3677"]
    BB61["Block 61\n0x7f3678\n0x7f3693"]
    BB62["Block 62\n0x7f3694\n0x7f3697"]
    BB63["Block 63\n0x7f3698\n0x7f36a3"]
    BB64["Block 64\n0x7f36a4\n0x7f36b3"]
    BB65["Block 65\n0x7f36b4\n0x7f36bf"]
    BB66["Block 66\n0x7f36c0\n0x7f36cf"]
    BB67["Block 67\n0x7f36d0\n0x7f36d7"]
    BB68["Block 68\n0x7f36d8\n0x7f36f3"]
    BB69["Block 69\n0x7f36f4\n0x7f371b"]
    BB70["Block 70\n0x7f371c\n0x7f3727"]
    BB71["Block 71\n0x7f3728\n0x7f373b"]
    BB72["Block 72\n0x7f373c\n0x7f375f"]
    BB73["Block 73\n0x7f3760\n0x7f3767"]
    BB74["Block 74\n0x7f3768\n0x7f3773"]
    BB75["Block 75\n0x7f3774\n0x7f377f"]
    BB76["Block 76\n0x7f3780\n0x7f379b"]
    BB77["Block 77\n0x7f379c\n0x7f37ab"]
    BB78["Block 78\n0x7f37ac\n0x7f37b3"]
    BB79["Block 79\n0x7f37b4\n0x7f37bb"]
    BB80["Block 80\n0x7f37bc\n0x7f37e3"]
    BB81["Block 81\n0x7f37e4\n0x7f37e7"]
    BB82["Block 82\n0x7f37e8\n0x7f37f3"]
    BB83["Block 83\n0x7f37f4\n0x7f37fb"]
    BB84["Block 84\n0x7f37fc\n0x7f3807"]
    BB85["Block 85\n0x7f3808\n0x7f380f"]
    BB86["Block 86\n0x7f3810\n0x7f381b"]
    BB87["Block 87\n0x7f381c\n0x7f381f"]
    BB88["Block 88\n0x7f3820\n0x7f3823"]
    BB89["Block 89\n0x7f3824\n0x7f385f"]
    BB90["Block 90\n0x7f3860\n0x7f389f"]
    BB91["Block 91\n0x7f38a0\n0x7f38ab"]
    BB92["Block 92\n0x7f38ac\n0x7f38c3"]
    BB93["Block 93\n0x7f38c4\n0x7f38cb"]
    BB94["Block 94\n0x7f38cc\n0x7f38d3"]
    BB95["Block 95\n0x7f38d4\n0x7f38d7"]
    BB96["Block 96\n0x7f38d8\n0x7f38e3"]
    BB97["Block 97\n0x7f38e4\n0x7f38e7"]
    BB98["Block 98\n0x7f38e8\n0x7f38f3"]
    BB99["Block 99\n0x7f38f4\n0x7f38f7"]
    BB100["Block 100\n0x7f38f8\n0x7f3923"]
    BB101["Block 101\n0x7f3924\n0x7f392f"]
    BB102["Block 102\n0x7f3930\n0x7f3933"]
    BB103["Block 103\n0x7f3934\n0x7f393b"]
    BB104["Block 104\n0x7f393c\n0x7f394b"]
    BB105["Block 105\n0x7f394c\n0x7f394f"]
    BB106["Block 106\n0x7f3950\n0x7f3953"]
    BB107["Block 107\n0x7f3954\n0x7f398b"]
    BB108["Block 108\n0x7f398c\n0x7f39cf"]
    BB109["Block 109\n0x7f39d0\n0x7f39db"]
    BB110["Block 110\n0x7f39dc\n0x7f39e3"]
    BB111["Block 111\n0x7f39e4\n0x7f39fb"]
    BB112["Block 112\n0x7f39fc\n0x7f3a0f"]
    BB113["Block 113\n0x7f3a10\n0x7f3a2f"]
    BB114["Block 114\n0x7f3a30\n0x7f3a33"]
    BB115["Block 115\n0x7f3a34\n0x7f3a5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB4
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB33
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB24
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB22
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB115
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB37
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB43
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB48
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB57
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB111
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB76
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB75
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB74
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB74
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB73
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB71
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB71
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB63
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB61
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB82
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB85
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB84
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB92
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB92
    BB84 -->|"UNCONDITIONAL JUMP"| BB92
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB88
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB96
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB103
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB97
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB100
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB60
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB111
    BB100 -->|"CONDITIONAL JUMP"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB59
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB111
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"UNCONDITIONAL JUMP"| BB106
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB110
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB59
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB114
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f31f0 | 0x7f3237 | 18 |
| 1 | 0x7f3238 | 0x7f3243 | 3 |
| 2 | 0x7f3244 | 0x7f3253 | 4 |
| 3 | 0x7f3254 | 0x7f325f | 3 |
| 4 | 0x7f3260 | 0x7f3273 | 5 |
| 5 | 0x7f3274 | 0x7f328b | 6 |
| 6 | 0x7f328c | 0x7f3297 | 3 |
| 7 | 0x7f3298 | 0x7f32a7 | 4 |
| 8 | 0x7f32a8 | 0x7f32af | 2 |
| 9 | 0x7f32b0 | 0x7f32bb | 3 |
| 10 | 0x7f32bc | 0x7f32df | 9 |
| 11 | 0x7f32e0 | 0x7f32eb | 3 |
| 12 | 0x7f32ec | 0x7f32f3 | 2 |
| 13 | 0x7f32f4 | 0x7f3307 | 5 |
| 14 | 0x7f3308 | 0x7f330b | 1 |
| 15 | 0x7f330c | 0x7f3317 | 3 |
| 16 | 0x7f3318 | 0x7f3323 | 3 |
| 17 | 0x7f3324 | 0x7f3333 | 4 |
| 18 | 0x7f3334 | 0x7f333f | 3 |
| 19 | 0x7f3340 | 0x7f335b | 7 |
| 20 | 0x7f335c | 0x7f33a3 | 18 |
| 21 | 0x7f33a4 | 0x7f33a7 | 1 |
| 22 | 0x7f33a8 | 0x7f33cf | 10 |
| 23 | 0x7f33d0 | 0x7f33e3 | 5 |
| 24 | 0x7f33e4 | 0x7f33eb | 2 |
| 25 | 0x7f33ec | 0x7f3413 | 10 |
| 26 | 0x7f3414 | 0x7f341f | 3 |
| 27 | 0x7f3420 | 0x7f3423 | 1 |
| 28 | 0x7f3424 | 0x7f3427 | 1 |
| 29 | 0x7f3428 | 0x7f342f | 2 |
| 30 | 0x7f3430 | 0x7f343b | 3 |
| 31 | 0x7f343c | 0x7f3447 | 3 |
| 32 | 0x7f3448 | 0x7f344b | 1 |
| 33 | 0x7f344c | 0x7f344f | 1 |
| 34 | 0x7f3450 | 0x7f345b | 3 |
| 35 | 0x7f345c | 0x7f3463 | 2 |
| 36 | 0x7f3464 | 0x7f347f | 7 |
| 37 | 0x7f3480 | 0x7f348b | 3 |
| 38 | 0x7f348c | 0x7f3497 | 3 |
| 39 | 0x7f3498 | 0x7f349f | 2 |
| 40 | 0x7f34a0 | 0x7f34a3 | 1 |
| 41 | 0x7f34a4 | 0x7f34b3 | 4 |
| 42 | 0x7f34b4 | 0x7f34cb | 6 |
| 43 | 0x7f34cc | 0x7f34f3 | 10 |
| 44 | 0x7f34f4 | 0x7f34f7 | 1 |
| 45 | 0x7f34f8 | 0x7f350f | 6 |
| 46 | 0x7f3510 | 0x7f3523 | 5 |
| 47 | 0x7f3524 | 0x7f3537 | 5 |
| 48 | 0x7f3538 | 0x7f355f | 10 |
| 49 | 0x7f3560 | 0x7f3563 | 1 |
| 50 | 0x7f3564 | 0x7f357b | 6 |
| 51 | 0x7f357c | 0x7f358f | 5 |
| 52 | 0x7f3590 | 0x7f3603 | 29 |
| 53 | 0x7f3604 | 0x7f360b | 2 |
| 54 | 0x7f360c | 0x7f3617 | 3 |
| 55 | 0x7f3618 | 0x7f361f | 2 |
| 56 | 0x7f3620 | 0x7f362b | 3 |
| 57 | 0x7f362c | 0x7f3633 | 2 |
| 58 | 0x7f3634 | 0x7f3657 | 9 |
| 59 | 0x7f3658 | 0x7f366b | 5 |
| 60 | 0x7f366c | 0x7f3677 | 3 |
| 61 | 0x7f3678 | 0x7f3693 | 7 |
| 62 | 0x7f3694 | 0x7f3697 | 1 |
| 63 | 0x7f3698 | 0x7f36a3 | 3 |
| 64 | 0x7f36a4 | 0x7f36b3 | 4 |
| 65 | 0x7f36b4 | 0x7f36bf | 3 |
| 66 | 0x7f36c0 | 0x7f36cf | 4 |
| 67 | 0x7f36d0 | 0x7f36d7 | 2 |
| 68 | 0x7f36d8 | 0x7f36f3 | 7 |
| 69 | 0x7f36f4 | 0x7f371b | 10 |
| 70 | 0x7f371c | 0x7f3727 | 3 |
| 71 | 0x7f3728 | 0x7f373b | 5 |
| 72 | 0x7f373c | 0x7f375f | 9 |
| 73 | 0x7f3760 | 0x7f3767 | 2 |
| 74 | 0x7f3768 | 0x7f3773 | 3 |
| 75 | 0x7f3774 | 0x7f377f | 3 |
| 76 | 0x7f3780 | 0x7f379b | 7 |
| 77 | 0x7f379c | 0x7f37ab | 4 |
| 78 | 0x7f37ac | 0x7f37b3 | 2 |
| 79 | 0x7f37b4 | 0x7f37bb | 2 |
| 80 | 0x7f37bc | 0x7f37e3 | 10 |
| 81 | 0x7f37e4 | 0x7f37e7 | 1 |
| 82 | 0x7f37e8 | 0x7f37f3 | 3 |
| 83 | 0x7f37f4 | 0x7f37fb | 2 |
| 84 | 0x7f37fc | 0x7f3807 | 3 |
| 85 | 0x7f3808 | 0x7f380f | 2 |
| 86 | 0x7f3810 | 0x7f381b | 3 |
| 87 | 0x7f381c | 0x7f381f | 1 |
| 88 | 0x7f3820 | 0x7f3823 | 1 |
| 89 | 0x7f3824 | 0x7f385f | 15 |
| 90 | 0x7f3860 | 0x7f389f | 16 |
| 91 | 0x7f38a0 | 0x7f38ab | 3 |
| 92 | 0x7f38ac | 0x7f38c3 | 6 |
| 93 | 0x7f38c4 | 0x7f38cb | 2 |
| 94 | 0x7f38cc | 0x7f38d3 | 2 |
| 95 | 0x7f38d4 | 0x7f38d7 | 1 |
| 96 | 0x7f38d8 | 0x7f38e3 | 3 |
| 97 | 0x7f38e4 | 0x7f38e7 | 1 |
| 98 | 0x7f38e8 | 0x7f38f3 | 3 |
| 99 | 0x7f38f4 | 0x7f38f7 | 1 |
| 100 | 0x7f38f8 | 0x7f3923 | 11 |
| 101 | 0x7f3924 | 0x7f392f | 3 |
| 102 | 0x7f3930 | 0x7f3933 | 1 |
| 103 | 0x7f3934 | 0x7f393b | 2 |
| 104 | 0x7f393c | 0x7f394b | 4 |
| 105 | 0x7f394c | 0x7f394f | 1 |
| 106 | 0x7f3950 | 0x7f3953 | 1 |
| 107 | 0x7f3954 | 0x7f398b | 14 |
| 108 | 0x7f398c | 0x7f39cf | 17 |
| 109 | 0x7f39d0 | 0x7f39db | 3 |
| 110 | 0x7f39dc | 0x7f39e3 | 2 |
| 111 | 0x7f39e4 | 0x7f39fb | 6 |
| 112 | 0x7f39fc | 0x7f3a0f | 5 |
| 113 | 0x7f3a10 | 0x7f3a2f | 8 |
| 114 | 0x7f3a30 | 0x7f3a33 | 1 |
| 115 | 0x7f3a34 | 0x7f3a5f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 7 | 12 |
| 12 | 13 |
| 6 | 14 |
| 4 | 15 |
| 2 | 16 |
| 16 | 17 |
| 17 | 18 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 25 | 33 |
| 23 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 38 | 42 |
| 42 | 43 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 62 | 65 |
| 65 | 66 |
| 66 | 67 |
| 61 | 68 |
| 68 | 69 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 77 | 82 |
| 82 | 83 |
| 76 | 84 |
| 74 | 85 |
| 72 | 86 |
| 71 | 87 |
| 87 | 88 |
| 88 | 89 |
| 87 | 90 |
| 90 | 91 |
| 91 | 92 |
| 91 | 93 |
| 91 | 94 |
| 99 | 100 |
| 100 | 101 |
| 100 | 102 |
| 102 | 103 |
| 103 | 104 |
| 90 | 105 |
| 87 | 106 |
| 105 | 107 |
| 111 | 112 |
| 111 | 113 |
| 113 | 114 |
| 111 | 115 |
| 111 | 116 |
| 119 | 120 |
| 113 | 121 |
| 121 | 122 |
| 121 | 123 |
| 121 | 124 |
| 129 | 130 |
| 130 | 131 |
| 130 | 132 |
| 132 | 133 |
| 133 | 134 |
| 132 | 135 |
| 136 | 137 |
| 137 | 138 |
| 136 | 139 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Points | RwV2d * |
| parameter | HitFunc | _func_void_Int32_Int32 * |
| parameter | NumPoints | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002b, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000004b, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4078, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000563, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x10001139, 8) |
| global_write | addr: (unique, 0x10001141, 8) |
| global_write | addr: (unique, 0x10001149, 8) |
| global_write | addr: (unique, 0x10001151, 8) |
| global_write | addr: (unique, 0x10001159, 8) |
| global_write | addr: (unique, 0x10001161, 8) |
| global_write | addr: (unique, 0x10001169, 8) |
| global_write | addr: (unique, 0x10001171, 8) |
| global_write | addr: (unique, 0x10000368, 8) |
| global_write | addr: (unique, 0x10000370, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanWorld["ScanWorld"]
    ScanWorld_caller["ScanWorld"]
    ScanWorld_caller --> ScanWorld
    None_callee[""]
    ScanWorld -->|"call"| None_callee
    GetATanOfXY_callee["GetATanOfXY"]
    ScanWorld -->|"call"| GetATanOfXY_callee
    None_callee[""]
    ScanWorld -->|"call"| None_callee
    None_callee[""]
    ScanWorld --->|"indirect"| None_callee
    None_callee[""]
    ScanWorld --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanWorld` | `CWorldScan` | `0x321560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7f3354` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x7f3404` | No | Yes | GetATanOfXY |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7f3434` | No | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x7f3684` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x7f3a1c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b60` | — | — | DATA | No | Yes |
| `0x32156c` | CWorldScan::ScanWorld | CWorldScan | COMPUTED_CALL | Yes | Yes |
| `0x887048` | — | — | INDIRECTION | No | Yes |
| `0x90d7e8` | — | — | DATA | No | Yes |

## Class Context: `CWorldScan`

```mermaid
classDiagram
    class CWorldScan {
        undefined ?
        ScanWorld()
        ScanWorld()
        SetExtraRectangleToScan()
    }
    note "No inheritance relations found"
```

