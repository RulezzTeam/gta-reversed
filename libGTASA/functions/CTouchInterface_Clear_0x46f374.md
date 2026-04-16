# Function: `Clear`

> **Qualified Name:** `CTouchInterface::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46f374` |
| **Signature** | `void Clear(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 396 |
| **Body Range** | `0x46f374` .. `0x46f9a3` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1074
DWARF DIE: 2fdfa1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46f374
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void Clear(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateTiming @ 0x324630 | CWidget
 * CALLEE: LIB_PointerGetButton @ 0x323e50 | (global)
 * CALLEE: LIB_PointerGetCoordinates @ 0x326510 | (global)
 * CALLEE: SetReleasedWidget @ 0x32fed0 | CWidget
 * CALLEE: SetSwipedWidget @ 0x31aa80 | CWidget
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetInitialTouchWidget @ 0x32f120 | CWidget
 * CALLEE: SetPinchZoomWidget @ 0x329a10 | CWidget
 * CALLEE: DecrementFrameCount @ 0x321650 | CWidget
 * TYPE: float | float
 * TYPE: CVector2D * | CVector2D
 * TYPE: bool | bool
 * TYPE: OSPointerState | OSPointerState
 * TYPE: uint | uint
 * TYPE: CWidget * | CWidget
 * TYPE: long * | long
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: double | double
 */

/* TouchInterface.cpp:1074
   DWARF DIE: 2fdfa1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::Clear(void)

{
  CVector2D *pCVar1;
  bool bVar2;
  OSPointerState OVar3;
  uint uVar4;
  CWidget *pCVar5;
  CWidget *pCVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  bool *pbVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  float *pfVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  
  CWidget::UpdateTiming();
                    /* Begin: lexical_block_0
                       Unresolved local var: uint ndx@[???] */
  if (m_nMaxTouches != 0) {
    uVar4 = 0;
    do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: bool invalidDelta@[???]
                       Unresolved local var: int x@[???]
                       Unresolved local var: int y@[???]
                       Unresolved local var: CVector2D curPos@[???] */
      local_88 = 0.0;
      local_90 = 0.0;
      OVar3 = LIB_PointerGetButton(uVar4,0);
      LIB_PointerGetCoordinates(uVar4,(int *)&local_88,(int *)&local_90,(float *)0x0);
      fVar22 = m_vecCachedPos[uVar4].x;
      if ((fVar22 == 0.0) && (m_vecCachedPos[uVar4].y == 0.0)) {
        fVar24 = 0.0;
        fVar23 = 0.0;
      }
      else if (local_88 == 0.0) {
        fVar24 = 0.0;
        fVar23 = 0.0;
        if ((OVar3 != OSPS_ButtonPressed) && (local_90 != 0.0)) goto LAB_0046f450;
      }
      else {
        fVar24 = 0.0;
        fVar23 = 0.0;
        if (OVar3 != OSPS_ButtonPressed) {
LAB_0046f450:
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
          fVar24 = (float)(int)local_88 - fVar22;
          fVar23 = (float)(int)local_90 - m_vecCachedPos[uVar4].y;
        }
      }
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
      m_vecCachedPos[uVar4].x = (float)(int)local_88;
      iVar11 = m_nMaxTouches;
      bVar2 = uVar4 + 1 < (uint)m_nMaxTouches;
      m_vecCachedDelta[uVar4].x = fVar24;
      m_vecCachedDelta[uVar4].y = fVar23;
      m_vecCachedPos[uVar4].y = (float)(int)local_90;
      uVar4 = uVar4 + 1;
    } while (bVar2);
                    /* Begin: lexical_block_1
                       Unresolved local var: int ndxTouch@[???] */
    if (0 < iVar11) {
      lVar14 = 0;
      do {
        iVar11 = (int)lVar14;
        CWidget::SetReleasedWidget(iVar11,(CWidget *)0x0);
        CWidget::SetSwipedWidget(iVar11,(CWidget *)0x0);
                    /* Begin: inline bool IsTouchDown(int nTouchIndex)
                       Unresolved local var: OSPointerState state@[???] */
        OVar3 = LIB_PointerGetButton(iVar11,0);
        if (((OVar3 | OSPS_ButtonUp) != OSPS_ButtonDown) && (m_bTouchDown[lVar14] != false)) {
          lVar15 = 0;
          do {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: int ndx@[???] */
            pCVar5 = m_pWidgets[lVar15];
            if (((pCVar5 != (CWidget *)0x0) && (pCVar5->m_bEnabled != false)) &&
               (pCVar5 == CWidget::m_pInitialTouchWidget[lVar14])) {
                    /* Begin: inline CVector2D GetTouchPosition(int nTouchIndex) */
              local_88 = m_vecCachedPos[lVar14].x;
              fStack_84 = m_vecCachedPos[lVar14].y;
              uVar4 = (*pCVar5->_vptr_CWidget[3])(pCVar5,&local_88,1);
              if ((uVar4 & 1) == 0) {
                pCVar5 = m_pWidgets[lVar15];
                if ((pCVar5->m_nFlags >> 8 & 1) == 0) goto LAB_0046f56c;
              }
              else {
                pCVar5 = m_pWidgets[lVar15];
              }
              CWidget::SetReleasedWidget(iVar11,pCVar5);
              if (((byte)m_pWidgets[lVar15]->m_nFlags >> 3 & 1) == 0) break;
            }
LAB_0046f56c:
            bVar2 = lVar15 < 0xbd;
            lVar15 = lVar15 + 1;
          } while (bVar2);
          lVar15 = 0;
          do {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: int ndx@[???] */
            pCVar5 = m_pWidgets[lVar15];
                    /* Begin: inline CVector2D GetTouchPosition(int nTouchIndex) */
                    /* Begin: inline CVector2D GetTouchAnchor(int nTouchIndex) */
            if ((((pCVar5 != (CWidget *)0x0) && (pCVar5->m_bEnabled != false)) &&
                ((pCVar5 == CWidget::m_pInitialTouchWidget[lVar14] &&
                 ((CWidget::SWIPE_DISTANCE <
                   ABS(m_vecCachedPos[lVar14].x - CWidget::m_vecTouchAnchor[lVar14].x) ||
                  (CWidget::SWIPE_DISTANCE <
                   ABS(m_vecCachedPos[lVar14].y - CWidget::m_vecTouchAnchor[lVar14].y))))))) &&
               (CWidget::SetSwipedWidget(iVar11,pCVar5),
               ((byte)m_pWidgets[lVar15]->m_nFlags >> 3 & 1) == 0)) break;
            bVar2 = lVar15 < 0xbd;
            lVar15 = lVar15 + 1;
          } while (bVar2);
          CWidget::SetInitialTouchWidget(iVar11,(CWidget *)0x0);
          m_bTouchDown[lVar14] = false;
        }
        lVar14 = lVar14 + 1;
      } while (lVar14 < m_nMaxTouches);
                    /* Begin: lexical_block_2
                       Unresolved local var: int ndxTouch@[???] */
      if (0 < m_nMaxTouches) {
        lVar14 = 0;
        do {
                    /* Begin: inline bool IsTouchDown(int nTouchIndex)
                       Unresolved local var: OSPointerState state@[???] */
          iVar11 = (int)lVar14;
          OVar3 = LIB_PointerGetButton(iVar11,0);
          if (((OVar3 | OSPS_ButtonUp) == OSPS_ButtonDown) && (m_bTouchDown[lVar14] == false)) {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CWidget * pTouchedWidget@[???]
                       Begin: inline CVector2D GetTouchPosition(int nTouchIndex) */
            pCVar1 = m_vecCachedPos + lVar14;
                    /* Begin: inline void SetTouchAnchor(int nTouchIndex, CVector2D *
                       vecTouchAnchor) */
            pfVar16 = &m_vecCachedPos[lVar14].y;
            fVar22 = *pfVar16;
            pCVar5 = (CWidget *)0x0;
            CWidget::m_vecTouchAnchor[lVar14].x = pCVar1->x;
            CWidget::m_vecTouchAnchor[lVar14].y = fVar22;
            lVar15 = 0;
            do {
                    /* Begin: lexical_block_2_1_2
                       Unresolved local var: int ndx@[???] */
              pCVar6 = m_pWidgets[lVar15];
              if ((pCVar6 != (CWidget *)0x0) && (pCVar6->m_bEnabled != false)) {
                    /* Begin: inline CVector2D GetTouchPosition(int nTouchIndex) */
                local_88 = pCVar1->x;
                fStack_84 = *pfVar16;
                uVar4 = (*pCVar6->_vptr_CWidget[3])(pCVar6,&local_88,0);
                if ((uVar4 & 1) != 0) {
                  pCVar5 = m_pWidgets[lVar15];
                  CWidget::SetInitialTouchWidget(iVar11,pCVar5);
                  if (((byte)m_pWidgets[lVar15]->m_nFlags >> 3 & 1) == 0) break;
                }
              }
              bVar2 = lVar15 < 0xbd;
              lVar15 = lVar15 + 1;
            } while (bVar2);
            if ((pCVar5 == (CWidget *)0x0) ||
               (uVar4 = (*pCVar5->_vptr_CWidget[9])(pCVar5), (uVar4 & 1) == 0)) {
              lVar15 = 0;
              fVar22 = 99999.9;
              do {
                    /* Begin: lexical_block_2_1_3
                       Unresolved local var: float fClosestDistanceSq@[???]
                       Begin: lexical_block_2_1_3_0
                       Unresolved local var: int ndx@[???] */
                plVar7 = *(long **)((long)m_pWidgets + lVar15);
                if (((plVar7 != (long *)0x0) && (*(char *)((long)plVar7 + 0x59) != '\0')) &&
                   (uVar8 = (**(code **)(*plVar7 + 0x48))(), (uVar8 & 1) != 0)) {
                    /* Begin: inline CVector2D GetTouchPosition(int nTouchIndex) */
                  local_88 = pCVar1->x;
                  fStack_84 = *pfVar16;
                  uVar8 = (**(code **)(**(long **)((long)m_pWidgets + lVar15) + 0x18))
                                    (*(long **)((long)m_pWidgets + lVar15),&local_88,1);
                  if ((uVar8 & 1) != 0) {
                    /* Begin: lexical_block_2_1_3_0_1
                       Unresolved local var: CVector2D vecDistancToOrigin@[???] */
                    pCVar5 = *(CWidget **)((long)m_pWidgets + lVar15);
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
                    uVar17 = (pCVar5->m_RectScreen).left;
                    uVar18 = (pCVar5->m_RectScreen).top;
                    uVar19 = (pCVar5->m_RectScreen).right;
                    uVar20 = (pCVar5->m_RectScreen).bottom;
                    dVar21 = (double)*pCVar1 -
                             (double)CONCAT44(((float)uVar18 + (float)uVar20) * 0.5,
                                              ((float)uVar17 + (float)uVar19) * 0.5);
                    fVar24 = SUB84(dVar21,0);
                    /* Begin: inline float MagnitudeSqr(CVector2D * this) */
                    fVar23 = (float)((ulong)dVar21 >> 0x20);
                    fVar24 = fVar24 * fVar24 + fVar23 * fVar23;
                    if (fVar24 < fVar22) {
                      CWidget::SetInitialTouchWidget(iVar11,pCVar5);
                      fVar22 = fVar24;
                    }
                  }
                }
                lVar15 = lVar15 + 8;
              } while (lVar15 != 0x5f0);
            }
            m_bTouchDown[lVar14] = true;
          }
          uVar8 = (ulong)m_nMaxTouches;
          lVar14 = lVar14 + 1;
        } while (lVar14 < (long)uVar8);
                    /* Begin: inline int GetNumTouches(void)
                       Unresolved local var: int nTouches@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: int ndxTouch@[???] */
        if (0 < m_nMaxTouches) {
          if (m_nMaxTouches == 1) {
            uVar9 = 0;
            iVar11 = 0;
LAB_0046f818:
            lVar14 = uVar8 - uVar9;
            pbVar10 = m_bTouchDown + uVar9;
            do {
              lVar14 = lVar14 + -1;
              iVar11 = iVar11 + (uint)*pbVar10;
              pbVar10 = pbVar10 + 1;
            } while (lVar14 != 0);
          }
          else {
            iVar11 = 0;
            uVar9 = uVar8 & 0xfffffffffffffffe;
            if (uVar9 == 0) goto LAB_0046f818;
            iVar12 = 0;
            pbVar10 = m_bTouchDown + 1;
            uVar13 = uVar9;
            do {
              uVar13 = uVar13 - 2;
              iVar11 = iVar11 + (uint)pbVar10[-1];
              iVar12 = iVar12 + (uint)*pbVar10;
              pbVar10 = pbVar10 + 2;
            } while (uVar13 != 0);
            iVar11 = iVar12 + iVar11;
            if (uVar9 != uVar8) goto LAB_0046f818;
          }
          if (1 < iVar11) {
                    /* Begin: inline int GetNumTouches(void)
                       Unresolved local var: int nTouches@[???] */
            if ((uint)m_nMaxTouches < 2) {
              uVar9 = 0;
LAB_0046f8ec:
              iVar12 = 0;
LAB_0046f8f0:
              lVar14 = uVar8 - uVar9;
              pbVar10 = m_bTouchDown + uVar9;
              do {
                lVar14 = lVar14 + -1;
                iVar12 = iVar12 + (uint)*pbVar10;
                pbVar10 = pbVar10 + 1;
              } while (lVar14 != 0);
            }
            else {
              uVar9 = uVar8 & 0xfffffffffffffffe;
              if (uVar9 == 0) goto LAB_0046f8ec;
              iVar11 = 0;
              iVar12 = 0;
              pbVar10 = m_bTouchDown + 1;
              uVar13 = uVar9;
              do {
                uVar13 = uVar13 - 2;
                iVar11 = iVar11 + (uint)pbVar10[-1];
                iVar12 = iVar12 + (uint)*pbVar10;
                pbVar10 = pbVar10 + 2;
              } while (uVar13 != 0);
              iVar12 = iVar12 + iVar11;
              if (uVar9 != uVar8) goto LAB_0046f8f0;
            }
            if ((1 < iVar12) && (m_bPinchZoom == false)) {
              lVar14 = 0;
              do {
                    /* Begin: lexical_block_5
                       Unresolved local var: int ndx@[???] */
                pCVar5 = m_pWidgets[lVar14];
                if ((pCVar5 != (CWidget *)0x0) && (pCVar5->m_bEnabled != false)) {
                  local_88 = m_vecCachedPos[0].x;
                  fStack_84 = m_vecCachedPos[0].y;
                  uVar4 = (*pCVar5->_vptr_CWidget[3])(pCVar5,&local_88,0);
                  if ((uVar4 & 1) != 0) {
                    local_90 = m_vecCachedPos[1].x;
                    fStack_8c = m_vecCachedPos[1].y;
                    uVar4 = (*m_pWidgets[lVar14]->_vptr_CWidget[3])(m_pWidgets[lVar14],&local_90,0);
                    if (((uVar4 & 1) != 0) &&
                       (CWidget::SetPinchZoomWidget(m_pWidgets[lVar14]),
                       ((byte)m_pWidgets[lVar14]->m_nFlags >> 3 & 1) == 0)) break;
                  }
                }
                bVar2 = lVar14 < 0xbd;
                lVar14 = lVar14 + 1;
              } while (bVar2);
              m_bPinchZoom = true;
            }
            goto LAB_0046f850;
          }
        }
      }
    }
  }
  CWidget::SetPinchZoomWidget((CWidget *)0x0);
  m_bPinchZoom = false;
LAB_0046f850:
  lVar14 = 0;
  do {
                    /* Begin: lexical_block_6
                       Unresolved local var: int ndx@[???] */
    if (*(CWidget **)((long)m_pWidgets + lVar14) != (CWidget *)0x0) {
      CWidget::DecrementFrameCount(*(CWidget **)((long)m_pWidgets + lVar14));
    }
    lVar14 = lVar14 + 8;
  } while (lVar14 != 0x5f0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46f374` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x46f374` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x46f39c` | **CALL** | `` | `(ram, 0x324630, 8)` | Direct function call |
| 3 | `0x46f39c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x46f39c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x46f39c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46f39c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x46f39c` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x46f39c` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x46f39c` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x46f39c` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x46f39c` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x46f39c` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x46f39c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x46f3ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95e748, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x46f3ac` | **CBRANCH** | `` | `(ram, 0x46f838, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x46f3c0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x46f3c0` | **COPY** | `(unique, 0x1000077d, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 18 | `0x46f3c4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x1000077d, 4), (unique, 0x10000781, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x46f3c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x46f3c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x46f3c4` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x46f3c4` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x46f3c4` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x46f3c4` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x46f3c4` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x46f3c4` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x46f3c4` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x46f3cc` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x46f3d0` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x46f3d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (register, 0x4098, 4), (const, 0x0, 4)` | Direct function call |
| 31 | `0x46f3d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x46f3d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x46f3d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x46f3d4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x46f3d4` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x46f3d4` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x46f3d4` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x46f3d4` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x46f3d4` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x46f3d4` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x46f3d4` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x46f3dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x46f3ec` | **CALL** | `` | `(ram, 0x326510, 8), (register, 0x4098, 4), (unique, 0x100007a1, 8), (...` | Direct function call |
| 44 | `0x46f3ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x46f3ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x46f3ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x46f3ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x46f3ec` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x46f3ec` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x46f3ec` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x46f3ec` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x46f3ec` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x46f3ec` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x46f3ec` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x46f3ec` | **CAST** | `(unique, 0x100007a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x46f3ec` | **CAST** | `(unique, 0x100007a9, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 57 | `0x46f3f0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x46f3f0` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(const, 0x0, 8), (const, 0x9d2ea8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x46f3f0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000320, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x46f3fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b7, 8)` | Load value from memory address |
| 61 | `0x46f3fc` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x46f400` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x46f400` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x46f400` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x46f400` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x46f400` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x46f404` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100007b1, 4)` | P-code operation |
| 68 | `0x46f404` | **CAST** | `(unique, 0x100007b1, 4)` | `(stack, 0xffffffffffffff78, 4)` | Type cast without changing bit representation |
| 69 | `0x46f408` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100007b5, 4)` | P-code operation |
| 70 | `0x46f408` | **CAST** | `(unique, 0x100007b5, 4)` | `(stack, 0xffffffffffffff70, 4)` | Type cast without changing bit representation |
| 71 | `0x46f40c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 72 | `0x46f410` | **CBRANCH** | `` | `(ram, 0x46f424, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 73 | `0x46f418` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x46f418` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(const, 0x0, 8), (const, 0x9d2ea8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x46f418` | **PTRADD** | `(unique, 0x10000530, 8)` | `(unique, 0x10000338, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x46f418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000530, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x46f41c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 78 | `0x46f420` | **CBRANCH** | `` | `(ram, 0x46f464, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 79 | `0x46f424` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x46f424` | **CBRANCH** | `` | `(ram, 0x46f43c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x46f428` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x46f42c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 83 | `0x46f430` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x46f434` | **CBRANCH** | `` | `(ram, 0x46f450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x46f43c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 86 | `0x46f440` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x46f444` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x46f448` | **CBRANCH** | `` | `(ram, 0x46f46c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x46f44c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x46f44c` | **CBRANCH** | `` | `(ram, 0x46f46c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x46f454` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x46f454` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(const, 0x0, 8), (const, 0x9d2ea8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x46f454` | **PTRADD** | `(unique, 0x10000540, 8)` | `(unique, 0x10000348, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x46f454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000540, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x46f458` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 96 | `0x46f45c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 97 | `0x46f460` | **BRANCH** | `` | `(ram, 0x46f46c, 1)` | Unconditional jump to target address |
| 98 | `0x46f464` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x46f468` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x46f46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bf, 8), (register, 0x5020, 4)` | Store value to memory address |
| 101 | `0x46f46c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x46f46c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x46f46c` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x46f46c` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x46f46c` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x46f46c` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x46f46c` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x46f46c` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x46f46c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x46f46c` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x46f46c` | **COPY** | `(unique, 0x100006e9, 4)` | `(ram, 0x95e748, 4)` | Direct copy/assignment of a value |
| 112 | `0x46f478` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x46f47c` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(const, 0x0, 8), (const, 0x9d2ec8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x46f47c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000388, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x46f484` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x100007b9, 4)` | Unsigned integer less-than (<) |
| 116 | `0x46f484` | **CAST** | `(unique, 0x100007b9, 4)` | `(ram, 0x95e748, 4)` | Type cast without changing bit representation |
| 117 | `0x46f488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c7, 8), (register, 0x5040, 4)` | Store value to memory address |
| 118 | `0x46f488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 119 | `0x46f488` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x46f488` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x46f488` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x46f488` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x46f488` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x46f488` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x46f488` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x46f488` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x46f488` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x46f488` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x46f488` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x46f488` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x46f488` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x46f488` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x46f488` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(const, 0x0, 8), (const, 0x9d2ec8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x46f488` | **PTRADD** | `(unique, 0x10000550, 8)` | `(unique, 0x10000390, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x46f488` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000550, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x46f488` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x46f48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 138 | `0x46f48c` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x46f48c` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x46f48c` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x46f48c` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x46f48c` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x46f48c` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x46f48c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x46f48c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(const, 0x0, 8), (const, 0x9d2ea8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x46f48c` | **PTRADD** | `(unique, 0x10000560, 8)` | `(unique, 0x10000358, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x46f48c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000560, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x46f490` | **CBRANCH** | `` | `(ram, 0x46f3c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 149 | `0x46f490` | **COPY** | `(unique, 0x10000781, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 150 | `0x46f498` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100006e9, 4)` | Signed integer less-than (<) |
| 151 | `0x46f498` | **CBRANCH** | `` | `(ram, 0x46f838, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 152 | `0x46f4b4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 153 | `0x46f4b8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x46f4b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x46f4b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x46f4b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x46f4b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x46f4b8` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x46f4b8` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x46f4b8` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x46f4b8` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x46f4b8` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x46f4b8` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x46f4b8` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x46f4c0` | **CALL** | `` | `(ram, 0x32fed0, 8), (unique, 0x1000010c, 4), (const, 0x0, 8)` | Direct function call |
| 166 | `0x46f4c0` | **SUBPIECE** | `(unique, 0x1000010c, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x46f4c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x46f4c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x46f4c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x46f4c0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x46f4c0` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x46f4c0` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x46f4c0` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x46f4c0` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x46f4c0` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x46f4c0` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x46f4c0` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x46f4cc` | **CALL** | `` | `(ram, 0x31aa80, 8), (unique, 0x1000010c, 4), (const, 0x0, 8)` | Direct function call |
| 179 | `0x46f4cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x46f4cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x46f4cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x46f4cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x46f4cc` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x46f4cc` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x46f4cc` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x46f4cc` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x46f4cc` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x46f4cc` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x46f4cc` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x46f4d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (unique, 0x1000010c, 4), (const, 0x0, 4)` | Direct function call |
| 191 | `0x46f4d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x46f4d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x46f4d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x46f4d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x46f4d8` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x46f4d8` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x46f4d8` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x46f4d8` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x46f4d8` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x46f4d8` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x46f4d8` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x46f4dc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 203 | `0x46f4e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 204 | `0x46f4e4` | **CBRANCH** | `` | `(ram, 0x46f624, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x46f4e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e0, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x46f4e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 207 | `0x46f4e8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(const, 0x0, 8), (const, 0x9d2ea1, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x46f4ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 209 | `0x46f4ec` | **CBRANCH** | `` | `(ram, 0x46f624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 210 | `0x46f4f0` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(const, 0x0, 8), (const, 0x9d2ea8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x46f4f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000328, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x46f4fc` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 213 | `0x46f500` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(const, 0x0, 8), (const, 0x9d2ea8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x46f500` | **PTRADD** | `(unique, 0x10000570, 8)` | `(unique, 0x10000368, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x46f500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000570, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x46f500` | **COPY** | `(unique, 0x1000075d, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 217 | `0x46f504` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 218 | `0x46f504` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x1000075d, 8), (unique, 0x10000765, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x46f504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x46f504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x46f504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x46f504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x46f504` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x46f504` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x46f504` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x46f504` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x46f504` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x46f504` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x46f504` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x46f504` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x46f504` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000258, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x46f508` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 233 | `0x46f508` | **CBRANCH** | `` | `(ram, 0x46f56c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 234 | `0x46f50c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x46f50c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x46f510` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 237 | `0x46f510` | **CBRANCH** | `` | `(ram, 0x46f56c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 238 | `0x46f514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 239 | `0x46f514` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x46f514` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003a0, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x46f518` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 242 | `0x46f51c` | **CBRANCH** | `` | `(ram, 0x46f56c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x46f520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8)` | Load value from memory address |
| 244 | `0x46f520` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x46f524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005df, 8)` | Load value from memory address |
| 246 | `0x46f524` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x46f528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 248 | `0x46f52c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x46f530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x46f530` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x46f53c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 252 | `0x46f53c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x46f53c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x46f53c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x46f53c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x48f00, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x46f53c` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x46f53c` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x46f53c` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x46f53c` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x46f53c` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x46f53c` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x46f53c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x46f540` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 264 | `0x46f540` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 265 | `0x46f540` | **CBRANCH** | `` | `(ram, 0x46f54c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x46f544` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 267 | `0x46f544` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x46f544` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000260, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x46f548` | **BRANCH** | `` | `(ram, 0x46f558, 1)` | Unconditional jump to target address |
| 270 | `0x46f54c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 271 | `0x46f54c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x46f54c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000268, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x46f550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x46f550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x46f554` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 276 | `0x46f554` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 277 | `0x46f554` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 278 | `0x46f554` | **CBRANCH** | `` | `(ram, 0x46f56c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 279 | `0x46f558` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x46f55c` | **CALL** | `` | `(ram, 0x32fed0, 8), (unique, 0x1000010c, 4), (register, 0x4008, 8)` | Direct function call |
| 281 | `0x46f55c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x46f55c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x46f55c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x46f55c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x46f55c` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x46f55c` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x46f55c` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x46f55c` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x46f55c` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x46f55c` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x46f55c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x46f560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 293 | `0x46f560` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x46f560` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000270, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x46f564` | **LOAD** | `(unique, 0x10000691, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 296 | `0x46f564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x46f564` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000691, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x46f568` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000224, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 299 | `0x46f568` | **CBRANCH** | `` | `(ram, 0x46f578, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 300 | `0x46f568` | **INT_RIGHT** | `(unique, 0x10000223, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 301 | `0x46f568` | **INT_AND** | `(unique, 0x10000224, 1)` | `(unique, 0x10000223, 1), (const, 0x1, 1)` | Bitwise AND |
| 302 | `0x46f56c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x46f56c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x46f56c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x46f56c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x46f56c` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x46f56c` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x46f56c` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x46f56c` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x46f56c` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x46f56c` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x46f56c` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x46f570` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 314 | `0x46f574` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c8, 8), (const, 0xbd, 8)` | Signed integer less-than (<) |
| 315 | `0x46f574` | **CBRANCH** | `` | `(ram, 0x46f504, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 316 | `0x46f574` | **COPY** | `(unique, 0x10000765, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 317 | `0x46f578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x46f578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x46f578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x46f578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x46f578` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x46f578` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x46f578` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x46f578` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x46f578` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x46f578` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x46f578` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x46f580` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 329 | `0x46f584` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x46f584` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003b0, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x46f588` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x46f588` | **PTRADD** | `(unique, 0x10000580, 8)` | `(unique, 0x100003c0, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x46f588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000580, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x46f588` | **COPY** | `(unique, 0x1000074d, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 335 | `0x46f58c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 336 | `0x46f58c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000074d, 8), (unique, 0x10000755, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x46f58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x46f58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x46f58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x46f58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x46f58c` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x46f58c` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x46f58c` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x46f58c` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x46f58c` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x46f58c` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x46f58c` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x46f58c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x46f58c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000278, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x46f590` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 351 | `0x46f590` | **CBRANCH** | `` | `(ram, 0x46f5f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 352 | `0x46f594` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 353 | `0x46f594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x46f598` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 355 | `0x46f598` | **CBRANCH** | `` | `(ram, 0x46f5f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 356 | `0x46f59c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 357 | `0x46f59c` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x46f59c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003a8, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x46f5a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 360 | `0x46f5a4` | **CBRANCH** | `` | `(ram, 0x46f5f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 361 | `0x46f5ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ef, 8)` | Load value from memory address |
| 362 | `0x46f5ac` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x46f5b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f7, 8)` | Load value from memory address |
| 364 | `0x46f5b0` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x46f5b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 366 | `0x46f5c0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 367 | `0x46f5c8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0x9d8e88, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 368 | `0x46f5c8` | **CBRANCH** | `` | `(ram, 0x46f5e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 369 | `0x46f5cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 370 | `0x46f5d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 371 | `0x46f5d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 372 | `0x46f5d8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 373 | `0x46f5e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0x9d8e88, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 374 | `0x46f5e0` | **CBRANCH** | `` | `(ram, 0x46f5f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 375 | `0x46f5e8` | **CALL** | `` | `(ram, 0x31aa80, 8), (unique, 0x1000010c, 4), (register, 0x4008, 8)` | Direct function call |
| 376 | `0x46f5e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x46f5e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x46f5e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x46f5e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x46f5e8` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x46f5e8` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x46f5e8` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x46f5e8` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x46f5e8` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x46f5e8` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x46f5e8` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x46f5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 388 | `0x46f5ec` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x46f5ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000280, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x46f5f0` | **LOAD** | `(unique, 0x10000695, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 391 | `0x46f5f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x46f5f0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000695, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 393 | `0x46f5f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000022a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 394 | `0x46f5f4` | **CBRANCH** | `` | `(ram, 0x46f604, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 395 | `0x46f5f4` | **INT_RIGHT** | `(unique, 0x10000229, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 396 | `0x46f5f4` | **INT_AND** | `(unique, 0x1000022a, 1)` | `(unique, 0x10000229, 1), (const, 0x1, 1)` | Bitwise AND |
| 397 | `0x46f5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x46f5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x46f5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x46f5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x46f5f8` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x46f5f8` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x46f5f8` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x46f5f8` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x46f5f8` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x46f5f8` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x46f5f8` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x46f5fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 409 | `0x46f600` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b8, 8), (const, 0xbd, 8)` | Signed integer less-than (<) |
| 410 | `0x46f600` | **CBRANCH** | `` | `(ram, 0x46f58c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 411 | `0x46f600` | **COPY** | `(unique, 0x10000755, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 412 | `0x46f604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x46f604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x46f604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x46f604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x46f604` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x46f604` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x46f604` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x46f604` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x46f604` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x46f604` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x46f604` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x46f60c` | **CALL** | `` | `(ram, 0x32f120, 8), (unique, 0x1000010c, 4), (const, 0x0, 8)` | Direct function call |
| 424 | `0x46f60c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x46f60c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x46f60c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x46f60c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x46f60c` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x46f60c` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x46f60c` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x46f60c` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x46f60c` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x46f60c` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x46f60c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x46f614` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e8, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x46f614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 437 | `0x46f614` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x46f614` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x46f614` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x46f614` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x46f614` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x46f614` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x46f614` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x46f614` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(const, 0x0, 8), (const, 0x9d2ea1, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x46f624` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95e748, 4)` | Sign-extend integer to a larger bit-width |
| 446 | `0x46f624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x46f624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x46f624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x46f624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x46f624` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x46f624` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x46f624` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x46f624` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x46f624` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x46f624` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x46f624` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x46f628` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 458 | `0x46f630` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 459 | `0x46f630` | **CBRANCH** | `` | `(ram, 0x46f4b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 460 | `0x46f638` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x95e748, 4)` | Signed integer less-than (<) |
| 461 | `0x46f638` | **CBRANCH** | `` | `(ram, 0x46f838, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 462 | `0x46f640` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| 463 | `0x46f644` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 464 | `0x46f650` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x46f650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x46f650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x46f650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x46f650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x46f650` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x46f650` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x46f650` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x46f650` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x46f650` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x46f650` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x46f650` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x46f658` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (unique, 0x10000178, 4), (const, 0x0, 4)` | Direct function call |
| 477 | `0x46f658` | **SUBPIECE** | `(unique, 0x10000178, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x46f658` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x46f658` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x46f658` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x46f658` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x46f658` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x46f658` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x46f658` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x46f658` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x46f658` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x46f658` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x46f658` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x46f65c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 490 | `0x46f660` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 491 | `0x46f664` | **CBRANCH** | `` | `(ram, 0x46f7b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 492 | `0x46f668` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002f0, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x46f668` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 494 | `0x46f668` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(const, 0x0, 8), (const, 0x9d2ea1, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x46f66c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 496 | `0x46f66c` | **CBRANCH** | `` | `(ram, 0x46f7b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 497 | `0x46f674` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(const, 0x0, 8), (const, 0x9d2ea8, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x46f674` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000330, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x46f680` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000607, 8)` | Load value from memory address |
| 500 | `0x46f680` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x46f684` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 502 | `0x46f684` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(const, 0x0, 8), (const, 0x9d2ea8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x46f684` | **PTRADD** | `(unique, 0x10000590, 8)` | `(unique, 0x10000378, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x46f684` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x10000590, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x46f68c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 506 | `0x46f690` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 507 | `0x46f694` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x46f694` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003b8, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x46f698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060f, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 510 | `0x46f698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 511 | `0x46f698` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x46f698` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x46f698` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x46f698` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x46f698` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x46f698` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x46f698` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x46f698` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x46f698` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x46f698` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x46f698` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x46f698` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x46f698` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x46f698` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x46f698` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x46f698` | **PTRADD** | `(unique, 0x100005a0, 8)` | `(unique, 0x100003d0, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x46f698` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100005a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x46f698` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x46f698` | **COPY** | `(unique, 0x1000076d, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 530 | `0x46f69c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 531 | `0x46f69c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x46f69c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x1000076d, 8), (unique, 0x10000775, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x46f69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x46f69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x46f69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x46f69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x46f69c` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x46f69c` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x46f69c` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x46f69c` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x46f69c` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x46f69c` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x46f69c` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x46f69c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x46f69c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000288, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x46f6a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 547 | `0x46f6a0` | **CBRANCH** | `` | `(ram, 0x46f6f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 548 | `0x46f6a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 549 | `0x46f6a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x46f6a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 551 | `0x46f6a8` | **CBRANCH** | `` | `(ram, 0x46f6f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 552 | `0x46f6ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000061f, 8)` | Load value from memory address |
| 553 | `0x46f6ac` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x46f6b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000627, 8)` | Load value from memory address |
| 555 | `0x46f6b0` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x46f6b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 557 | `0x46f6b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x46f6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 559 | `0x46f6bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x46f6c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 561 | `0x46f6c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x46f6c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x46f6c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x46f6c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x48f00, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x46f6c8` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x46f6c8` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x46f6c8` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x46f6c8` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x46f6c8` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x46f6c8` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x46f6c8` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x46f6cc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 573 | `0x46f6cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 574 | `0x46f6cc` | **CBRANCH** | `` | `(ram, 0x46f6f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 575 | `0x46f6d4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 576 | `0x46f6d4` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x46f6d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000290, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x46f6e0` | **CALL** | `` | `(ram, 0x32f120, 8), (unique, 0x10000178, 4), (register, 0x40a0, 8)` | Direct function call |
| 579 | `0x46f6e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x46f6e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x46f6e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x46f6e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x46f6e0` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x46f6e0` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x46f6e0` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x46f6e0` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x46f6e0` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x46f6e0` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x46f6e0` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x46f6e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 591 | `0x46f6e4` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x46f6e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000298, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x46f6e8` | **LOAD** | `(unique, 0x10000699, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 594 | `0x46f6e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x46f6e8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000699, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 596 | `0x46f6ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000022c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 597 | `0x46f6ec` | **CBRANCH** | `` | `(ram, 0x46f6fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 598 | `0x46f6ec` | **INT_RIGHT** | `(unique, 0x1000022b, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 599 | `0x46f6ec` | **INT_AND** | `(unique, 0x1000022c, 1)` | `(unique, 0x1000022b, 1), (const, 0x1, 1)` | Bitwise AND |
| 600 | `0x46f6f0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x46f6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x46f6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x46f6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x46f6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x46f6f0` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x46f6f0` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x46f6f0` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x46f6f0` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x46f6f0` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x46f6f0` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x46f6f0` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x46f6f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 613 | `0x46f6f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40d0, 8), (const, 0xbd, 8)` | Signed integer less-than (<) |
| 614 | `0x46f6f8` | **CBRANCH** | `` | `(ram, 0x46f69c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 615 | `0x46f6f8` | **COPY** | `(unique, 0x10000775, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 616 | `0x46f6fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 617 | `0x46f6fc` | **CBRANCH** | `` | `(ram, 0x46f714, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 618 | `0x46f6fc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x46f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x46f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x46f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x46f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x46f6fc` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x46f6fc` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x46f6fc` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x46f6fc` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x46f6fc` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x46f6fc` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x46f6fc` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x46f700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e0, 8)` | Load value from memory address |
| 631 | `0x46f700` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x46f708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 633 | `0x46f708` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x46f70c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 635 | `0x46f70c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x46f70c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x46f70c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x46f70c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x46f70c` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x46f70c` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x46f70c` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x46f70c` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x46f70c` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x46f70c` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x46f70c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x46f710` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 647 | `0x46f710` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 648 | `0x46f710` | **CBRANCH** | `` | `(ram, 0x46f7a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 649 | `0x46f714` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 650 | `0x46f714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x46f714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x46f714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x46f714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x46f714` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x46f714` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x46f714` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x46f714` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x46f714` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x46f714` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x46f714` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x46f718` | **COPY** | `(unique, 0x10000785, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 662 | `0x46f71c` | **INT_ADD** | `(unique, 0x100007c5, 8)` | `(unique, 0x100007bd, 8), (register, 0x40a0, 8)` | Integer addition |
| 663 | `0x46f71c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 664 | `0x46f71c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x46f71c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000785, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x46f71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x46f71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x46f71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x46f71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x46f71c` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x46f71c` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x46f71c` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x46f71c` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x46f71c` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x46f71c` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x46f71c` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x46f71c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x46f71c` | **CAST** | `(unique, 0x100007bd, 8)` | `(unique, 0x100002a0, 8)` | Type cast without changing bit representation |
| 679 | `0x46f71c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007c5, 8)` | Type cast without changing bit representation |
| 680 | `0x46f720` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 681 | `0x46f720` | **CBRANCH** | `` | `(ram, 0x46f798, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 682 | `0x46f720` | **COPY** | `(unique, 0x10000789, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 683 | `0x46f724` | **INT_ADD** | `(unique, 0x100007d5, 8)` | `(unique, 0x100007cd, 8), (const, 0x59, 8)` | Integer addition |
| 684 | `0x46f724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 685 | `0x46f724` | **CAST** | `(unique, 0x100007cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 686 | `0x46f724` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d5, 8)` | Type cast without changing bit representation |
| 687 | `0x46f728` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 688 | `0x46f728` | **CBRANCH** | `` | `(ram, 0x46f798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 689 | `0x46f728` | **COPY** | `(unique, 0x1000078d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 690 | `0x46f72c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 691 | `0x46f730` | **INT_ADD** | `(unique, 0x100007dd, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 692 | `0x46f730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 693 | `0x46f730` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007dd, 8)` | Type cast without changing bit representation |
| 694 | `0x46f734` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 695 | `0x46f734` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x46f734` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x46f734` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x46f734` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x46f734` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x46f734` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x46f734` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x46f734` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x46f734` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x46f734` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x46f734` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x46f738` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 707 | `0x46f738` | **CBRANCH** | `` | `(ram, 0x46f798, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 708 | `0x46f738` | **INT_AND** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 709 | `0x46f738` | **COPY** | `(unique, 0x10000791, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 710 | `0x46f73c` | **INT_ADD** | `(unique, 0x100007ed, 8)` | `(unique, 0x100007e5, 8), (register, 0x40a0, 8)` | Integer addition |
| 711 | `0x46f73c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 712 | `0x46f73c` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x46f73c` | **CAST** | `(unique, 0x100007e5, 8)` | `(unique, 0x100002a8, 8)` | Type cast without changing bit representation |
| 714 | `0x46f73c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007ed, 8)` | Type cast without changing bit representation |
| 715 | `0x46f740` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063f, 8)` | Load value from memory address |
| 716 | `0x46f740` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x46f744` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 718 | `0x46f748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x46f74c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 720 | `0x46f754` | **INT_ADD** | `(unique, 0x100007f5, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 721 | `0x46f754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 722 | `0x46f754` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007f5, 8)` | Type cast without changing bit representation |
| 723 | `0x46f75c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 724 | `0x46f75c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x46f75c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x46f75c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x46f75c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x48f00, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x46f75c` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x46f75c` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x46f75c` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x46f75c` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x46f75c` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x46f75c` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x46f75c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x46f760` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 736 | `0x46f760` | **CBRANCH** | `` | `(ram, 0x46f798, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 737 | `0x46f760` | **INT_AND** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 738 | `0x46f760` | **COPY** | `(unique, 0x10000795, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 739 | `0x46f764` | **INT_ADD** | `(unique, 0x10000805, 8)` | `(unique, 0x100007fd, 8), (register, 0x40a0, 8)` | Integer addition |
| 740 | `0x46f764` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 741 | `0x46f764` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x46f764` | **CAST** | `(unique, 0x100007fd, 8)` | `(unique, 0x100002b0, 8)` | Type cast without changing bit representation |
| 743 | `0x46f764` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000805, 8)` | Type cast without changing bit representation |
| 744 | `0x46f768` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 745 | `0x46f76c` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x46f76c` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x1000069d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x46f76c` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x46f76c` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x100006ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x46f76c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a5, 8)` | Load value from memory address |
| 750 | `0x46f76c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b5, 8)` | Load value from memory address |
| 751 | `0x46f770` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x46f770` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x100006bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x46f770` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x46f770` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x100006cd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x46f770` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c5, 8)` | Load value from memory address |
| 756 | `0x46f770` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d5, 8)` | Load value from memory address |
| 757 | `0x46f774` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000080d, 4), (unique, 0x10000811, 4)` | Floating-point addition |
| 758 | `0x46f774` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(unique, 0x10000815, 4), (unique, 0x10000819, 4)` | Floating-point addition |
| 759 | `0x46f774` | **CAST** | `(unique, 0x1000080d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 760 | `0x46f774` | **CAST** | `(unique, 0x10000811, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 761 | `0x46f774` | **CAST** | `(unique, 0x10000815, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 762 | `0x46f774` | **CAST** | `(unique, 0x10000819, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 763 | `0x46f778` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 764 | `0x46f778` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 765 | `0x46f778` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(unique, 0x1000081d, 8), (unique, 0x10000825, 8)` | Floating-point subtraction |
| 766 | `0x46f778` | **PIECE** | `(unique, 0x100000c6, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 767 | `0x46f778` | **CAST** | `(unique, 0x1000081d, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 768 | `0x46f778` | **CAST** | `(unique, 0x10000825, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 769 | `0x46f77c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 770 | `0x46f77c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 771 | `0x46f77c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 772 | `0x46f77c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100006dd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 773 | `0x46f77c` | **INT_RIGHT** | `(unique, 0x100006dd, 8)` | `(unique, 0x1000082d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 774 | `0x46f77c` | **CAST** | `(unique, 0x1000082d, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 775 | `0x46f780` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 776 | `0x46f784` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 777 | `0x46f788` | **CBRANCH** | `` | `(ram, 0x46f798, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 778 | `0x46f788` | **COPY** | `(unique, 0x10000799, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 779 | `0x46f790` | **CALL** | `` | `(ram, 0x32f120, 8), (unique, 0x10000178, 4), (register, 0x4008, 8)` | Direct function call |
| 780 | `0x46f790` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x46f790` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x46f790` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x46f790` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x46f790` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x46f790` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x46f790` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x46f790` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x46f790` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x46f790` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x46f790` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x46f794` | **COPY** | `(unique, 0x1000079d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 792 | `0x46f798` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 793 | `0x46f798` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000789, 4), (unique, 0x1000078d, 4), (unique, 0x10000791...` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x46f798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x46f798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x46f798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x46f798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x46f798` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x46f798` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x46f798` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x46f798` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x46f798` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x46f798` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x46f798` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x46f79c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5f0, 8)` | Integer inequality comparison (!=) |
| 806 | `0x46f7a0` | **CBRANCH** | `` | `(ram, 0x46f71c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 807 | `0x46f7a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002f8, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x46f7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 809 | `0x46f7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x46f7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x46f7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x46f7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x46f7a4` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x46f7a4` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x46f7a4` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x46f7a4` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x46f7a4` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x46f7a4` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x46f7a4` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x46f7a4` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x46f7a4` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x46f7a4` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x46f7a4` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x46f7a4` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x46f7a4` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x46f7a4` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x46f7a4` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(const, 0x0, 8), (const, 0x9d2ea1, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x46f7b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95e748, 4)` | Sign-extend integer to a larger bit-width |
| 829 | `0x46f7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x46f7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x46f7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x46f7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x46f7b0` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x46f7b0` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x46f7b0` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x46f7b0` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x46f7b0` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x46f7b0` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x46f7b0` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x46f7b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 841 | `0x46f7bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000835, 8)` | Signed integer less-than (<) |
| 842 | `0x46f7bc` | **CBRANCH** | `` | `(ram, 0x46f650, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 843 | `0x46f7bc` | **CAST** | `(unique, 0x10000835, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 844 | `0x46f7c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x95e748, 4)` | Signed integer less-than (<) |
| 845 | `0x46f7c4` | **CBRANCH** | `` | `(ram, 0x46f838, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 846 | `0x46f7c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95e748, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 847 | `0x46f7cc` | **CBRANCH** | `` | `(ram, 0x46f7dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 848 | `0x46f7d0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 849 | `0x46f7d4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 850 | `0x46f7d8` | **BRANCH** | `` | `(ram, 0x46f818, 1)` | Unconditional jump to target address |
| 851 | `0x46f7dc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 852 | `0x46f7e0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 853 | `0x46f7e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 854 | `0x46f7e4` | **CBRANCH** | `` | `(ram, 0x46f818, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 855 | `0x46f7e8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 856 | `0x46f7ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 857 | `0x46f7ec` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(const, 0x0, 8), (const, 0x9d2ea1, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x46f7f0` | **COPY** | `(unique, 0x1000071d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 859 | `0x46f7f0` | **COPY** | `(unique, 0x10000735, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 860 | `0x46f7f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 861 | `0x46f7f4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 862 | `0x46f7f4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000071d, 8), (unique, 0x10000725, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x46f7f4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000735, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x46f7f4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x46f7f4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x46f7f8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 867 | `0x46f7f8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 868 | `0x46f7fc` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer subtraction |
| 869 | `0x46f800` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4070, 4)` | Integer addition |
| 870 | `0x46f800` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 871 | `0x46f804` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4078, 4)` | Integer addition |
| 872 | `0x46f804` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 873 | `0x46f808` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 874 | `0x46f808` | **CBRANCH** | `` | `(ram, 0x46f7f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 875 | `0x46f808` | **COPY** | `(unique, 0x10000725, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 876 | `0x46f80c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 877 | `0x46f810` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 878 | `0x46f814` | **CBRANCH** | `` | `(ram, 0x46f830, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 879 | `0x46f818` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 880 | `0x46f818` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x46f818` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x46f81c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000300, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 883 | `0x46f81c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(const, 0x0, 8), (const, 0x9d2ea1, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x46f81c` | **COPY** | `(unique, 0x100006fd, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 885 | `0x46f820` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 886 | `0x46f820` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 887 | `0x46f820` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100006fd, 8), (unique, 0x10000705, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x46f820` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x46f820` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x46f824` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 891 | `0x46f828` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4060, 4)` | Integer addition |
| 892 | `0x46f828` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 893 | `0x46f82c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 894 | `0x46f82c` | **CBRANCH** | `` | `(ram, 0x46f820, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 895 | `0x46f82c` | **COPY** | `(unique, 0x10000705, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 896 | `0x46f830` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x46f834` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x1, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 898 | `0x46f834` | **CBRANCH** | `` | `(ram, 0x46f89c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 899 | `0x46f838` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x46f838` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x46f838` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x46f838` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x46f838` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x46f838` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x46f838` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x46f838` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x46f838` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x46f838` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x46f838` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x46f83c` | **CALL** | `` | `(ram, 0x329a10, 8), (const, 0x0, 8)` | Direct function call |
| 911 | `0x46f83c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x46f83c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x46f83c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x46f83c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x46f83c` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x46f83c` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x46f83c` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x46f83c` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x46f83c` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x46f83c` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x46f83c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x46f840` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 923 | `0x46f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x46f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x46f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x46f850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x46f850` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x46f850` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (register, 0x4040, 1), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x46f850` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x46f850` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x46f850` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x46f850` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x46f850` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x46f858` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 935 | `0x46f85c` | **INT_ADD** | `(unique, 0x10000849, 8)` | `(unique, 0x10000841, 8), (register, 0x4098, 8)` | Integer addition |
| 936 | `0x46f85c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 937 | `0x46f85c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x46f85c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x46f85c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x46f85c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x46f85c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x46f85c` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x46f85c` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x46f85c` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x46f85c` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x46f85c` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x46f85c` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x46f85c` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x46f85c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x46f85c` | **CAST** | `(unique, 0x10000841, 8)` | `(unique, 0x100002b8, 8)` | Type cast without changing bit representation |
| 951 | `0x46f85c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000849, 8)` | Type cast without changing bit representation |
| 952 | `0x46f860` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 953 | `0x46f860` | **CBRANCH** | `` | `(ram, 0x46f868, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 954 | `0x46f864` | **CALL** | `` | `(ram, 0x321650, 8), (register, 0x4000, 8)` | Direct function call |
| 955 | `0x46f864` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x46f864` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x46f864` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x46f864` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x46f864` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x46f864` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x46f864` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x46f864` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x46f864` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x46f864` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x46f864` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x46f868` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer addition |
| 967 | `0x46f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x46f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x46f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x46f868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x46f868` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x46f868` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x46f868` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x46f868` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x46f868` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x46f868` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x46f868` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x46f86c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5f0, 8)` | Integer inequality comparison (!=) |
| 979 | `0x46f870` | **CBRANCH** | `` | `(ram, 0x46f85c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 980 | `0x46f898` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 981 | `0x46f898` | **COPY** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4)` | Direct copy/assignment of a value |
| 982 | `0x46f898` | **COPY** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1)` | Direct copy/assignment of a value |
| 983 | `0x46f898` | **COPY** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4)` | Direct copy/assignment of a value |
| 984 | `0x46f898` | **COPY** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4)` | Direct copy/assignment of a value |
| 985 | `0x46f898` | **COPY** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4)` | Direct copy/assignment of a value |
| 986 | `0x46f898` | **COPY** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4)` | Direct copy/assignment of a value |
| 987 | `0x46f898` | **COPY** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4)` | Direct copy/assignment of a value |
| 988 | `0x46f8a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000083d, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 989 | `0x46f8a0` | **CBRANCH** | `` | `(ram, 0x46f8ac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 990 | `0x46f8a0` | **CAST** | `(unique, 0x1000083d, 4)` | `(ram, 0x95e748, 4)` | Type cast without changing bit representation |
| 991 | `0x46f8a4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 992 | `0x46f8a8` | **BRANCH** | `` | `(ram, 0x46f8ec, 1)` | Unconditional jump to target address |
| 993 | `0x46f8ac` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 994 | `0x46f8b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 995 | `0x46f8b0` | **CBRANCH** | `` | `(ram, 0x46f8ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 996 | `0x46f8b4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 997 | `0x46f8b8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 998 | `0x46f8bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000318, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 999 | `0x46f8bc` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(const, 0x0, 8), (const, 0x9d2ea1, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x46f8c0` | **COPY** | `(unique, 0x1000070d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1001 | `0x46f8c0` | **COPY** | `(unique, 0x1000072d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1002 | `0x46f8c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1003 | `0x46f8c4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1004 | `0x46f8c4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000070d, 8), (unique, 0x10000715, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x46f8c4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000072d, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x46f8c4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x46f8c4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x46f8c8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x46f8c8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 1010 | `0x46f8cc` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer subtraction |
| 1011 | `0x46f8d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4070, 4)` | Integer addition |
| 1012 | `0x46f8d0` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1013 | `0x46f8d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4078, 4)` | Integer addition |
| 1014 | `0x46f8d4` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 1015 | `0x46f8d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1016 | `0x46f8d8` | **CBRANCH** | `` | `(ram, 0x46f8c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1017 | `0x46f8d8` | **COPY** | `(unique, 0x10000715, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1018 | `0x46f8dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 1019 | `0x46f8e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 1020 | `0x46f8e4` | **CBRANCH** | `` | `(ram, 0x46f8f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1021 | `0x46f8ec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x46f8ec` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1023 | `0x46f8f0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 1024 | `0x46f8f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x46f8f0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x46f8f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000308, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1027 | `0x46f8f4` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(const, 0x0, 8), (const, 0x9d2ea1, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x46f8f4` | **COPY** | `(unique, 0x100006ed, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1029 | `0x46f8f8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1030 | `0x46f8f8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1031 | `0x46f8f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x46f8f8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100006ed, 8), (unique, 0x100006f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x46f8f8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x46f8fc` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1035 | `0x46f900` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Integer addition |
| 1036 | `0x46f900` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 1037 | `0x46f904` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1038 | `0x46f904` | **CBRANCH** | `` | `(ram, 0x46f8f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1039 | `0x46f904` | **COPY** | `(unique, 0x100006f5, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1040 | `0x46f908` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x46f90c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 1042 | `0x46f90c` | **CBRANCH** | `` | `(ram, 0x46f850, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x46f91c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1044 | `0x46f91c` | **CBRANCH** | `` | `(ram, 0x46f850, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x46f920` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1046 | `0x46f920` | **COPY** | `(unique, 0x1000073d, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 1047 | `0x46f924` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1048 | `0x46f924` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000073d, 8), (unique, 0x10000745, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x46f924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x46f924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x46f924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x46f924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x46f924` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x46f924` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x46f924` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x46f924` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x46f924` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x46f924` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x46f924` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x46f924` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x46f924` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002c0, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1062 | `0x46f928` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1063 | `0x46f928` | **CBRANCH** | `` | `(ram, 0x46f990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1064 | `0x46f92c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1065 | `0x46f92c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x46f930` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1067 | `0x46f930` | **CBRANCH** | `` | `(ram, 0x46f990, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x46f934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000657, 8)` | Load value from memory address |
| 1069 | `0x46f934` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x46f938` | **COPY** | `(unique, 0x47c00, 4)` | `(ram, 0x9d2ea8, 4)` | Direct copy/assignment of a value |
| 1071 | `0x46f938` | **COPY** | `(unique, 0x48000, 4)` | `(ram, 0x9d2eac, 4)` | Direct copy/assignment of a value |
| 1072 | `0x46f93c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x46f944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1074 | `0x46f944` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1075 | `0x46f94c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 1076 | `0x46f94c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x46f94c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x46f94c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x47c00, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x46f94c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x48000, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x46f94c` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x46f94c` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x46f94c` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x46f94c` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x46f94c` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x46f94c` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x46f94c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x46f950` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1088 | `0x46f950` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1089 | `0x46f950` | **CBRANCH** | `` | `(ram, 0x46f990, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1090 | `0x46f954` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1091 | `0x46f954` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x46f954` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002c8, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1093 | `0x46f958` | **COPY** | `(unique, 0x47c00, 4)` | `(ram, 0x9d2eb0, 4)` | Direct copy/assignment of a value |
| 1094 | `0x46f958` | **COPY** | `(unique, 0x48000, 4)` | `(ram, 0x9d2eb4, 4)` | Direct copy/assignment of a value |
| 1095 | `0x46f964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000065f, 8)` | Load value from memory address |
| 1096 | `0x46f964` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x46f968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1098 | `0x46f968` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1099 | `0x46f970` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x8, 8), (co...` | Indirect (virtual/computed) function call |
| 1100 | `0x46f970` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x47c00, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x46f970` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x48000, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x46f970` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x46f970` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x46f970` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x46f970` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x46f970` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x46f970` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x46f970` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x46f970` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x46f970` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x46f974` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1112 | `0x46f974` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1113 | `0x46f974` | **CBRANCH** | `` | `(ram, 0x46f990, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1114 | `0x46f97c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1115 | `0x46f97c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x46f97c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002d0, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1117 | `0x46f980` | **CALL** | `` | `(ram, 0x329a10, 8), (register, 0x4000, 8)` | Direct function call |
| 1118 | `0x46f980` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x46f980` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x46f980` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x46f980` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x46f980` | **INDIRECT** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x46f980` | **INDIRECT** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x46f980` | **INDIRECT** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x46f980` | **INDIRECT** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x46f980` | **INDIRECT** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x46f980` | **INDIRECT** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x46f980` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x46f984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1130 | `0x46f984` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x46f984` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002d8, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1132 | `0x46f988` | **LOAD** | `(unique, 0x100006e5, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1133 | `0x46f988` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x46f988` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100006e5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1135 | `0x46f98c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000022e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1136 | `0x46f98c` | **CBRANCH** | `` | `(ram, 0x46f99c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1137 | `0x46f98c` | **INT_RIGHT** | `(unique, 0x1000022d, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1138 | `0x46f98c` | **INT_AND** | `(unique, 0x1000022e, 1)` | `(unique, 0x1000022d, 1), (const, 0x1, 1)` | Bitwise AND |
| 1139 | `0x46f990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x46f990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x46f990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x46f990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x46f990` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x46f990` | **MULTIEQUAL** | `(ram, 0x9d2ea0, 1)` | `(ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x46f990` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x46f990` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x46f990` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x46f990` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x46f990` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x46f994` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 1151 | `0x46f998` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4098, 8), (const, 0xbd, 8)` | Signed integer less-than (<) |
| 1152 | `0x46f998` | **CBRANCH** | `` | `(ram, 0x46f924, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1153 | `0x46f998` | **COPY** | `(unique, 0x10000745, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1154 | `0x46f99c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x46f99c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x46f99c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x46f99c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x46f99c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1159 | `0x46f99c` | **MULTIEQUAL** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4), (ram, 0x95e748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x46f99c` | **MULTIEQUAL** | `(ram, 0x9d2ea8, 4)` | `(ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x46f99c` | **MULTIEQUAL** | `(ram, 0x9d2eac, 4)` | `(ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x46f99c` | **MULTIEQUAL** | `(ram, 0x9d2eb0, 4)` | `(ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x46f99c` | **MULTIEQUAL** | `(ram, 0x9d2eb4, 4)` | `(ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x46f99c` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x46f9a0` | **BRANCH** | `` | `(ram, 0x46f844, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_8c | (unique, 0x48000, 4) | ? | — | 1267 | 6156 | 4889 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6138 | 6138 | 0 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6138 | 6185 | 47 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6139 | 6185 | 46 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6139 | 6140 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6140 | 6185 | 45 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6141 | 6182 | 41 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6141 | 6142 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6142 | 6143 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6143 | 6181 | 38 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6144 | 6181 | 37 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6144 | 6174 | 30 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6145 | 6175 | 30 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6174 | 6181 | 7 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6175 | 6176 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6146 | 6176 | 30 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6146 | 6170 | 24 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6169 | 6176 | 7 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6147 | 6170 | 23 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6147 | 6177 | 30 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6177 | 6182 | 5 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6148 | 6178 | 30 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6148 | 6173 | 25 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6149 | 6173 | 24 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6149 | 6167 | 18 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6150 | 6168 | 18 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6167 | 6173 | 6 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6151 | 6172 | 21 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6151 | 6172 | 21 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6166 | 6172 | 6 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6152 | 6166 | 14 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6152 | 6162 | 10 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6153 | 6162 | 9 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6154 | 6162 | 8 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6162 | 6166 | 4 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6165 | 6171 | 6 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6164 | 6180 | 16 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6158 | 6179 | 21 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6158 | 6180 | 22 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6180 | 6184 | 4 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6159 | 6184 | 25 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6159 | 6183 | 24 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6183 | 6184 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6155 | 6164 | 9 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6155 | 6160 | 5 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6156 | 6160 | 4 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6157 | 6161 | 4 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6160 | 6164 | 4 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6161 | 6180 | 19 |
| fStack_84 | (unique, 0x48000, 4) | ? | — | 1229 | 6251 | 5022 |
| fStack_84 | (unique, 0x48f00, 4) | ? | — | 843 | 6249 | 5406 |
| fStack_84 | (unique, 0x48f00, 4) | ? | — | 722 | 6245 | 5523 |
| fStack_84 | (unique, 0x48f00, 4) | ? | — | 349 | 6240 | 5891 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6234 | 6234 | 0 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6234 | 6281 | 47 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6235 | 6281 | 46 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6235 | 6236 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6236 | 6281 | 45 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6237 | 6278 | 41 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6237 | 6238 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6238 | 6239 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6239 | 6277 | 38 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6270 | 6277 | 7 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6240 | 6270 | 30 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6241 | 6271 | 30 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6270 | 6277 | 7 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6271 | 6272 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6242 | 6272 | 30 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6242 | 6266 | 24 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6265 | 6272 | 7 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6243 | 6266 | 23 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6243 | 6273 | 30 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6273 | 6278 | 5 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6244 | 6274 | 30 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6244 | 6269 | 25 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6263 | 6269 | 6 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6245 | 6263 | 18 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6246 | 6264 | 18 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6263 | 6269 | 6 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6247 | 6268 | 21 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6247 | 6268 | 21 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6262 | 6268 | 6 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6248 | 6262 | 14 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6248 | 6258 | 10 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6249 | 6258 | 9 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6250 | 6258 | 8 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6258 | 6262 | 4 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6261 | 6267 | 6 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6260 | 6276 | 16 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6254 | 6275 | 21 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6254 | 6276 | 22 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6276 | 6280 | 4 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6255 | 6280 | 25 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6255 | 6279 | 24 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6279 | 6280 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6256 | 6260 | 4 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6251 | 6256 | 5 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6252 | 6256 | 4 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6253 | 6257 | 4 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6256 | 6260 | 4 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6257 | 6276 | 19 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 877 | 7627 | 6750 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 414 | 415 | 1 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 580 | 581 | 1 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 789 | 790 | 1 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 1330 | 1331 | 1 |
| bVar2 | (register, 0x105, 1) | ? | — | 224 | 240 | 16 |
| OVar3 | (register, 0x4000, 4) | ? | — | 80 | 1491 | 1411 |
| OVar3 | (register, 0x4000, 4) | ? | — | 275 | 276 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 648 | 649 | 1 |
| uVar4 | (unique, 0x1000077d, 4) | ? | — | 5874 | 7682 | 1808 |
| uVar4 | (unique, 0x10000781, 4) | ? | — | 5874 | 7683 | 1809 |
| uVar4 | (register, 0x4000, 4) | ? | — | 369 | 371 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 743 | 745 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 800 | 802 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1252 | 1254 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1286 | 1288 | 2 |
| uVar4 | (register, 0x4098, 4) | ? | — | 80 | 7643 | 7563 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 319 | 7614 | 7295 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1215 | 7630 | 6415 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 383 | 3189 | 2806 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 379 | 3189 | 2810 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 1452 | 7561 | 6109 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 439 | 7566 | 7127 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 875 | 7656 | 6781 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 791 | 7577 | 6786 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 3867 | 3870 | 3 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 3867 | 3870 | 3 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 754 | 3868 | 3114 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 690 | 3870 | 3180 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 708 | 7623 | 6915 |
| plVar7 | (register, 0x4000, 8) | ? | — | 814 | 7698 | 6884 |
| uVar8 | (register, 0x4000, 8) | ? | — | 828 | 6005 | 5177 |
| uVar8 | (register, 0x4000, 8) | ? | — | 865 | 6008 | 5143 |
| uVar8 | (register, 0x4040, 8) | ? | — | 962 | 7713 | 6751 |
| uVar9 | (register, 0x4048, 8) | ? | — | 1009 | 3439 | 2430 |
| uVar9 | (register, 0x4048, 8) | ? | — | 1005 | 3439 | 2434 |
| uVar9 | (register, 0x4048, 8) | ? | — | 1394 | 7673 | 6279 |
| uVar9 | (register, 0x4048, 8) | ? | — | 1168 | 3432 | 2264 |
| uVar9 | (register, 0x4048, 8) | ? | — | 3431 | 3432 | 1 |
| uVar9 | (register, 0x4048, 8) | ? | — | 1164 | 3431 | 2267 |
| uVar9 | (register, 0x4048, 8) | ? | — | 1334 | 7672 | 6338 |
| pbVar10 | (unique, 0x100006ed, 8) | ? | — | 3425 | 7664 | 4239 |
| pbVar10 | (unique, 0x100006f5, 8) | ? | — | 3425 | 7665 | 4240 |
| pbVar10 | (unique, 0x100006fd, 8) | ? | — | 3436 | 7666 | 4230 |
| pbVar10 | (unique, 0x10000705, 8) | ? | — | 3436 | 7667 | 4231 |
| pbVar10 | (unique, 0x1000070d, 8) | ? | — | 3634 | 7668 | 4034 |
| pbVar10 | (unique, 0x10000715, 8) | ? | — | 3634 | 7669 | 4035 |
| pbVar10 | (unique, 0x1000071d, 8) | ? | — | 3644 | 7670 | 4026 |
| pbVar10 | (unique, 0x10000725, 8) | ? | — | 3644 | 7671 | 4027 |
| pbVar10 | (register, 0x4048, 8) | ? | — | 1018 | 3436 | 2418 |
| pbVar10 | (register, 0x4048, 8) | ? | — | 1177 | 3425 | 2248 |
| pbVar10 | (register, 0x4060, 8) | ? | — | 1407 | 3644 | 2237 |
| pbVar10 | (register, 0x4060, 8) | ? | — | 1349 | 3634 | 2285 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 1443 | 6029 | 4586 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 1025 | 6029 | 5004 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 1418 | 6032 | 4614 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 1360 | 6048 | 4688 |
| iVar11 | (unique, 0x1000010c, 4) | ? | — | 266 | 5912 | 5646 |
| iVar11 | (unique, 0x10000178, 4) | ? | — | 648 | 5987 | 5339 |
| iVar11 | (unique, 0x100006e9, 4) | ? | — | 251 | 7663 | 7412 |
| iVar11 | (register, 0x4050, 4) | ? | — | 1418 | 6032 | 4614 |
| iVar11 | (register, 0x4050, 4) | ? | — | 1041 | 6029 | 4988 |
| iVar11 | (register, 0x4050, 4) | ? | — | 1025 | 6027 | 5002 |
| iVar11 | (register, 0x4050, 4) | ? | — | 6026 | 6027 | 1 |
| iVar11 | (register, 0x4050, 4) | ? | — | 6025 | 6026 | 1 |
| iVar11 | (register, 0x4050, 4) | ? | — | 6026 | 6032 | 6 |
| iVar11 | (register, 0x4050, 4) | ? | — | 1360 | 6048 | 4688 |
| iVar11 | (register, 0x4050, 4) | ? | — | 6047 | 6048 | 1 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 1425 | 6035 | 4610 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 1184 | 6059 | 4875 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 1385 | 6057 | 4672 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 1367 | 6051 | 4684 |
| iVar12 | (register, 0x4050, 4) | ? | — | 1184 | 6059 | 4875 |
| iVar12 | (register, 0x4050, 4) | ? | — | 1200 | 6057 | 4857 |
| iVar12 | (register, 0x4050, 4) | ? | — | 6056 | 6059 | 3 |
| iVar12 | (register, 0x4050, 4) | ? | — | 6056 | 6060 | 4 |
| iVar12 | (register, 0x4058, 4) | ? | — | 1425 | 6035 | 4610 |
| iVar12 | (register, 0x4058, 4) | ? | — | 6034 | 6035 | 1 |
| iVar12 | (register, 0x4058, 4) | ? | — | 1367 | 6051 | 4684 |
| iVar12 | (register, 0x4058, 4) | ? | — | 6050 | 6051 | 1 |
| uVar13 | (unique, 0x1000072d, 8) | ? | — | 3691 | 7672 | 3981 |
| uVar13 | (unique, 0x10000735, 8) | ? | — | 3701 | 7673 | 3972 |
| uVar13 | (register, 0x4068, 8) | ? | — | 1414 | 3701 | 2287 |
| uVar13 | (register, 0x4068, 8) | ? | — | 1414 | 3701 | 2287 |
| uVar13 | (register, 0x4068, 8) | ? | — | 1356 | 3691 | 2335 |
| uVar13 | (register, 0x4068, 8) | ? | — | 1356 | 3691 | 2335 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 604 | 3852 | 3248 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 966 | 3849 | 2883 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1070 | 3854 | 2784 |
| lVar14 | (unique, 0x1000073d, 8) | ? | — | 3846 | 7674 | 3828 |
| lVar14 | (unique, 0x10000745, 8) | ? | — | 3846 | 7675 | 3829 |
| lVar14 | (register, 0x4040, 8) | ? | — | 1180 | 3363 | 2183 |
| lVar14 | (register, 0x4040, 8) | ? | — | 1168 | 3363 | 2195 |
| lVar14 | (register, 0x4040, 8) | ? | — | 1180 | 3363 | 2183 |
| lVar14 | (register, 0x4058, 8) | ? | — | 1021 | 3593 | 2572 |
| lVar14 | (register, 0x4058, 8) | ? | — | 1009 | 3593 | 2584 |
| lVar14 | (register, 0x4058, 8) | ? | — | 1021 | 3593 | 2572 |
| lVar14 | (register, 0x4098, 8) | ? | — | 292 | 7597 | 7305 |
| lVar14 | (register, 0x4098, 8) | ? | — | 262 | 3852 | 3590 |
| lVar14 | (register, 0x4098, 8) | ? | — | 666 | 7601 | 6935 |
| lVar14 | (register, 0x4098, 8) | ? | — | 638 | 3849 | 3211 |
| lVar14 | (register, 0x4098, 8) | ? | — | 1326 | 7586 | 6260 |
| lVar14 | (register, 0x4098, 8) | ? | — | 1061 | 3854 | 2793 |
| lVar14 | (register, 0x4098, 8) | ? | — | 1057 | 3854 | 2797 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 935 | 3866 | 2931 |
| lVar15 | (unique, 0x1000074d, 8) | ? | — | 3888 | 7676 | 3788 |
| lVar15 | (unique, 0x10000755, 8) | ? | — | 3888 | 7677 | 3789 |
| lVar15 | (unique, 0x1000075d, 8) | ? | — | 3902 | 7678 | 3776 |
| lVar15 | (unique, 0x10000765, 8) | ? | — | 3902 | 7679 | 3777 |
| lVar15 | (unique, 0x1000076d, 8) | ? | — | 3908 | 7680 | 3772 |
| lVar15 | (unique, 0x10000775, 8) | ? | — | 3908 | 7681 | 3773 |
| lVar15 | (register, 0x40a0, 8) | ? | — | 813 | 3866 | 3053 |
| lVar15 | (register, 0x40a0, 8) | ? | — | 806 | 3866 | 3060 |
| lVar15 | (register, 0x40b8, 8) | ? | — | 576 | 7568 | 6992 |
| lVar15 | (register, 0x40c8, 8) | ? | — | 410 | 7562 | 7152 |
| lVar15 | (register, 0x40d0, 8) | ? | — | 785 | 7576 | 6791 |
| pfVar16 | (register, 0x40e0, 8) | ? | — | 685 | 7600 | 6915 |
| uVar17 | (register, 0x5000, 4) | ? | — | 7652 | 7706 | 54 |
| uVar18 | (register, 0x5004, 4) | ? | — | 7653 | 7708 | 55 |
| uVar19 | (register, 0x5020, 4) | ? | — | 7659 | 7707 | 48 |
| uVar20 | (register, 0x5024, 4) | ? | — | 7660 | 7709 | 49 |
| dVar21 | (register, 0x5040, 8) | ? | — | 898 | 7712 | 6814 |
| fVar22 | (unique, 0x49300, 4) | ? | — | 685 | 703 | 18 |
| fVar22 | (unique, 0x10000785, 4) | ? | — | 5982 | 7684 | 1702 |
| fVar22 | (unique, 0x10000789, 4) | ? | — | 5983 | 7685 | 1702 |
| fVar22 | (unique, 0x1000078d, 4) | ? | — | 5983 | 7686 | 1703 |
| fVar22 | (unique, 0x10000791, 4) | ? | — | 5983 | 7687 | 1704 |
| fVar22 | (unique, 0x10000795, 4) | ? | — | 5983 | 7688 | 1705 |
| fVar22 | (unique, 0x10000799, 4) | ? | — | 5983 | 7689 | 1706 |
| fVar22 | (unique, 0x1000079d, 4) | ? | — | 5983 | 7690 | 1707 |
| fVar22 | (register, 0x5060, 4) | ? | — | 111 | 5886 | 5775 |
| fVar22 | (register, 0x5140, 4) | ? | — | 5982 | 7689 | 1707 |
| fVar22 | (register, 0x5140, 4) | ? | — | 5982 | 5983 | 1 |
| fVar23 | (register, 0x5044, 4) | ? | — | 903 | 4527 | 3624 |
| fVar23 | (register, 0x5080, 4) | ? | — | 236 | 5050 | 4814 |
| fVar23 | (register, 0x5080, 4) | ? | — | 1480 | 5050 | 3570 |
| fVar23 | (register, 0x5080, 4) | ? | — | 1503 | 5050 | 3547 |
| fVar23 | (register, 0x5080, 4) | ? | — | 1518 | 5050 | 3532 |
| fVar23 | (register, 0x5080, 4) | ? | — | 189 | 5050 | 4861 |
| fVar24 | (register, 0x5040, 4) | ? | — | 234 | 5898 | 5664 |
| fVar24 | (register, 0x5040, 4) | ? | — | 1475 | 5898 | 4423 |
| fVar24 | (register, 0x5040, 4) | ? | — | 5898 | 5900 | 2 |
| fVar24 | (register, 0x5040, 4) | ? | — | 5898 | 5899 | 1 |
| fVar24 | (register, 0x5040, 4) | ? | — | 4532 | 5898 | 1366 |
| fVar24 | (register, 0x5040, 4) | ? | — | 902 | 4525 | 3623 |
| fVar24 | (register, 0x5160, 4) | ? | — | 907 | 7690 | 6783 |
| local_90 | (unique, 0x47c00, 4) | ? | — | 1264 | 6108 | 4844 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6090 | 6090 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6090 | 6131 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 78 | 6091 | 6013 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6091 | 6092 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1509 | 7694 | 6185 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6093 | 6134 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6093 | 6094 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6094 | 6095 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6095 | 6133 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6096 | 6133 | 37 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6096 | 6126 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6097 | 6127 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6126 | 6133 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6127 | 6128 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6098 | 6128 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6098 | 6122 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6121 | 6128 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6099 | 6122 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6099 | 6129 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6129 | 6134 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6100 | 6130 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6100 | 6125 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6101 | 6125 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6101 | 6119 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6102 | 6120 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6119 | 6125 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6103 | 6124 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6103 | 6124 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6118 | 6124 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6104 | 6118 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6104 | 6114 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6105 | 6114 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6106 | 6114 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6114 | 6118 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6117 | 6123 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6116 | 6132 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6110 | 6131 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6110 | 6132 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6132 | 6136 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6111 | 6136 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6111 | 6135 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6135 | 6136 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6107 | 6116 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6107 | 6112 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6108 | 6112 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6109 | 6113 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6112 | 6116 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6113 | 6132 | 19 |
| local_88 | (unique, 0x47c00, 4) | ? | — | 1226 | 6203 | 4977 |
| local_88 | (unique, 0x48f00, 4) | ? | — | 840 | 6201 | 5361 |
| local_88 | (unique, 0x48f00, 4) | ? | — | 719 | 6197 | 5478 |
| local_88 | (unique, 0x48f00, 4) | ? | — | 346 | 6192 | 5846 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6186 | 6186 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6186 | 6227 | 41 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 75 | 6187 | 6112 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6187 | 6188 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 170 | 7693 | 7523 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6189 | 6230 | 41 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6189 | 6190 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6190 | 6191 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6191 | 6229 | 38 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6222 | 6229 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6192 | 6222 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6193 | 6223 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6222 | 6229 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6223 | 6224 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6194 | 6224 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6194 | 6218 | 24 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6217 | 6224 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6195 | 6218 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6195 | 6225 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6225 | 6230 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6196 | 6226 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6196 | 6221 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6215 | 6221 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6197 | 6215 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6198 | 6216 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6215 | 6221 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6199 | 6220 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6199 | 6220 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6214 | 6220 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6200 | 6214 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6200 | 6210 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6201 | 6210 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6202 | 6210 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6210 | 6214 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6213 | 6219 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6212 | 6228 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6206 | 6227 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6206 | 6228 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6228 | 6232 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6207 | 6232 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6207 | 6231 | 24 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6231 | 6232 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6208 | 6212 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6203 | 6208 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6204 | 6208 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6205 | 6209 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6208 | 6212 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 6209 | 6228 | 19 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f3c4 | INDIRECT@0x46f3d4 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f4b8 | INDIRECT@0x46f4c0 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f504 | INDIRECT@0x46f53c, MULTIEQUAL@0x46f56c, MULTIEQUAL@0x46f56c, MULTIEQUAL@0x46f56c |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f56c | MULTIEQUAL@0x46f504, MULTIEQUAL@0x46f578 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f578 | MULTIEQUAL@0x46f58c |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f58c | INDIRECT@0x46f5e8, MULTIEQUAL@0x46f5f8, MULTIEQUAL@0x46f5f8, MULTIEQUAL@0x46f5f8, MULTI... |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f5f8 | MULTIEQUAL@0x46f58c, MULTIEQUAL@0x46f604 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f604 | INDIRECT@0x46f60c |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f624 | MULTIEQUAL@0x46f4b8, MULTIEQUAL@0x46f650, MULTIEQUAL@0x46f838 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f650 | INDIRECT@0x46f658 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f69c | INDIRECT@0x46f6c8, MULTIEQUAL@0x46f6f0, MULTIEQUAL@0x46f6f0 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f6f0 | MULTIEQUAL@0x46f69c, MULTIEQUAL@0x46f6fc |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f6fc | INDIRECT@0x46f70c, MULTIEQUAL@0x46f714 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f714 | MULTIEQUAL@0x46f71c |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f71c | INDIRECT@0x46f734, MULTIEQUAL@0x46f798, MULTIEQUAL@0x46f798 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f798 | MULTIEQUAL@0x46f71c, MULTIEQUAL@0x46f7a4 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f7a4 | MULTIEQUAL@0x46f7b0 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f7b0 | MULTIEQUAL@0x46f650, MULTIEQUAL@0x46f924, MULTIEQUAL@0x46f838, MULTIEQUAL@0x46f838, MUL... |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f838 | INDIRECT@0x46f83c |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f850 | MULTIEQUAL@0x46f85c |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f85c | INDIRECT@0x46f864, MULTIEQUAL@0x46f868 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f868 | MULTIEQUAL@0x46f85c |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f924 | INDIRECT@0x46f94c, MULTIEQUAL@0x46f990, MULTIEQUAL@0x46f990 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f990 | MULTIEQUAL@0x46f924, MULTIEQUAL@0x46f99c |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x46f99c | MULTIEQUAL@0x46f850 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f3c4 | INDIRECT@0x46f3d4 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f4b8 | INDIRECT@0x46f4c0 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f504 | MULTIEQUAL@0x46f56c, MULTIEQUAL@0x46f56c, MULTIEQUAL@0x46f56c |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f56c | MULTIEQUAL@0x46f504, MULTIEQUAL@0x46f578 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f578 | MULTIEQUAL@0x46f58c |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f58c | INDIRECT@0x46f5e8, MULTIEQUAL@0x46f5f8, MULTIEQUAL@0x46f5f8, MULTIEQUAL@0x46f5f8, MULTI... |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f5f8 | MULTIEQUAL@0x46f58c, MULTIEQUAL@0x46f604 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f604 | INDIRECT@0x46f60c |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f624 | MULTIEQUAL@0x46f4b8, MULTIEQUAL@0x46f650, MULTIEQUAL@0x46f838 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f650 | INDIRECT@0x46f658 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f69c | MULTIEQUAL@0x46f6f0, MULTIEQUAL@0x46f6f0 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f6f0 | MULTIEQUAL@0x46f69c, MULTIEQUAL@0x46f6fc |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f6fc | INDIRECT@0x46f70c, MULTIEQUAL@0x46f714 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f714 | MULTIEQUAL@0x46f71c |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f71c | INDIRECT@0x46f734, MULTIEQUAL@0x46f798, MULTIEQUAL@0x46f798 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f798 | MULTIEQUAL@0x46f71c, MULTIEQUAL@0x46f7a4 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f7a4 | MULTIEQUAL@0x46f7b0 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f7b0 | MULTIEQUAL@0x46f650, MULTIEQUAL@0x46f924, MULTIEQUAL@0x46f838, MULTIEQUAL@0x46f838, MUL... |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f838 | INDIRECT@0x46f83c |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f850 | MULTIEQUAL@0x46f85c |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f85c | INDIRECT@0x46f864, MULTIEQUAL@0x46f868 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f868 | MULTIEQUAL@0x46f85c |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f924 | MULTIEQUAL@0x46f990, MULTIEQUAL@0x46f990 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f990 | MULTIEQUAL@0x46f924, MULTIEQUAL@0x46f99c |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x46f99c | MULTIEQUAL@0x46f850 |
| uVar4 | (register, 0x4098, 4) | 0x46f3c4 | CALL@0x46f3d4, CALL@0x46f3ec, INT_ZEXT@0x46f3f0, INT_ZEXT@0x46f400, INT_ZEXT@0x46f400, ... |
| pCVar5 | (register, 0x4008, 8) | 0x46f558 | CALL@0x46f55c |
| pCVar5 | (register, 0x40a0, 8) | 0x46f6fc | INT_EQUAL@0x46f6fc, PTRSUB@0x46f700, CALLIND@0x46f70c |
| pCVar5 | (register, 0x40a0, 8) | 0x46f6f0 | MULTIEQUAL@0x46f69c, MULTIEQUAL@0x46f6fc |
| pCVar5 | (register, 0x40a0, 8) | 0x46f69c | MULTIEQUAL@0x46f6f0, MULTIEQUAL@0x46f6f0, MULTIEQUAL@0x46f6f0 |
| uVar9 | (register, 0x4048, 8) | 0x46f818 | INT_SUB@0x46f818, PTRADD@0x46f81c |
| uVar9 | (register, 0x4048, 8) | 0x46f8f0 | INT_SUB@0x46f8f0, PTRADD@0x46f8f4 |
| uVar9 | (register, 0x4048, 8) | 0x46f8ec | MULTIEQUAL@0x46f8f0 |
| pbVar10 | (register, 0x4048, 8) | 0x46f820 | PTRADD@0x46f820, LOAD@0x46f820 |
| pbVar10 | (register, 0x4048, 8) | 0x46f8f8 | PTRADD@0x46f8f8, LOAD@0x46f8f8 |
| pbVar10 | (register, 0x4060, 8) | 0x46f7f4 | PTRADD@0x46f7f4, PTRADD@0x46f7f8, LOAD@0x46f7f8 |
| pbVar10 | (register, 0x4060, 8) | 0x46f8c4 | PTRADD@0x46f8c4, PTRADD@0x46f8c8, LOAD@0x46f8c8 |
| iVar11 | (register, 0x4050, 4) | 0x46f7f4 | INT_ADD@0x46f800 |
| iVar11 | (register, 0x4050, 4) | 0x46f830 | INT_SLESS@0x46f834 |
| iVar11 | (register, 0x4050, 4) | 0x46f820 | INT_ADD@0x46f828 |
| iVar11 | (register, 0x4050, 4) | 0x46f818 | MULTIEQUAL@0x46f820 |
| iVar11 | (register, 0x4050, 4) | 0x46f8c4 | INT_ADD@0x46f8d0 |
| iVar12 | (register, 0x4050, 4) | 0x46f8f8 | INT_ADD@0x46f900 |
| iVar12 | (register, 0x4050, 4) | 0x46f908 | INT_SLESS@0x46f90c |
| iVar12 | (register, 0x4050, 4) | 0x46f8f0 | MULTIEQUAL@0x46f8f8 |
| iVar12 | (register, 0x4058, 4) | 0x46f7f4 | INT_ADD@0x46f804 |
| iVar12 | (register, 0x4058, 4) | 0x46f8c4 | INT_ADD@0x46f8d4 |
| uVar13 | (register, 0x4068, 8) | 0x46f7f4 | INT_SUB@0x46f7fc |
| uVar13 | (register, 0x4068, 8) | 0x46f8c4 | INT_SUB@0x46f8cc |
| lVar14 | (register, 0x4040, 8) | 0x46f8f8 | INT_ADD@0x46f8fc |
| lVar14 | (register, 0x4058, 8) | 0x46f820 | INT_ADD@0x46f824 |
| lVar14 | (register, 0x4098, 8) | 0x46f4b8 | SUBPIECE@0x46f4c0, PTRADD@0x46f4e8, PTRADD@0x46f4f0, PTRADD@0x46f500, PTRADD@0x46f514, ... |
| lVar14 | (register, 0x4098, 8) | 0x46f650 | SUBPIECE@0x46f658, PTRADD@0x46f668, PTRADD@0x46f674, PTRADD@0x46f684, PTRADD@0x46f694, ... |
| lVar14 | (register, 0x4098, 8) | 0x46f924 | PTRADD@0x46f924, PTRADD@0x46f954, PTRADD@0x46f97c, PTRADD@0x46f984, INT_ADD@0x46f994, I... |
| lVar14 | (register, 0x4098, 8) | 0x46f85c | INT_ADD@0x46f85c, INT_ADD@0x46f868 |
| lVar15 | (register, 0x40a0, 8) | 0x46f71c | INT_ADD@0x46f71c, INT_ADD@0x46f73c, INT_ADD@0x46f764, INT_ADD@0x46f798 |
| lVar15 | (register, 0x40b8, 8) | 0x46f58c | PTRADD@0x46f58c, PTRADD@0x46f5ec, INT_ADD@0x46f5fc, INT_SLESS@0x46f600 |
| lVar15 | (register, 0x40c8, 8) | 0x46f504 | PTRADD@0x46f504, PTRADD@0x46f54c, PTRADD@0x46f544, PTRADD@0x46f560, INT_ADD@0x46f570, I... |
| lVar15 | (register, 0x40d0, 8) | 0x46f69c | PTRADD@0x46f69c, PTRADD@0x46f6d4, PTRADD@0x46f6e4, INT_ADD@0x46f6f4, INT_SLESS@0x46f6f8 |
| fVar22 | (register, 0x5140, 4) | 0x46f71c | COPY@0x46f720, COPY@0x46f728, COPY@0x46f738, COPY@0x46f760, FLOAT_LESS@0x46f784, COPY@0... |
| fVar22 | (register, 0x5140, 4) | 0x46f798 | MULTIEQUAL@0x46f71c |
| fVar23 | (register, 0x5080, 4) | 0x46f46c | STORE@0x46f488 |
| fVar24 | (register, 0x5040, 4) | 0x46f46c | STORE@0x46f488 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f4b8 | INDIRECT@0x46f4c0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f504 | INDIRECT@0x46f53c, MULTIEQUAL@0x46f56c, MULTIEQUAL@0x46f56c, MULTIEQUAL@0x46f56c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f56c | MULTIEQUAL@0x46f504, MULTIEQUAL@0x46f578 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f578 | MULTIEQUAL@0x46f58c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f58c | INDIRECT@0x46f5e8, MULTIEQUAL@0x46f5f8, MULTIEQUAL@0x46f5f8, MULTIEQUAL@0x46f5f8, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f5f8 | MULTIEQUAL@0x46f58c, MULTIEQUAL@0x46f604 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f604 | INDIRECT@0x46f60c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f624 | MULTIEQUAL@0x46f4b8, MULTIEQUAL@0x46f650, MULTIEQUAL@0x46f838 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f650 | INDIRECT@0x46f658 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f69c | INDIRECT@0x46f6c8, MULTIEQUAL@0x46f6f0, MULTIEQUAL@0x46f6f0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f6f0 | MULTIEQUAL@0x46f69c, MULTIEQUAL@0x46f6fc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f6fc | INDIRECT@0x46f70c, MULTIEQUAL@0x46f714 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f714 | MULTIEQUAL@0x46f71c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f71c | INDIRECT@0x46f734, MULTIEQUAL@0x46f798, MULTIEQUAL@0x46f798 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f798 | MULTIEQUAL@0x46f71c, MULTIEQUAL@0x46f7a4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f7a4 | MULTIEQUAL@0x46f7b0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f7b0 | MULTIEQUAL@0x46f650, MULTIEQUAL@0x46f924, MULTIEQUAL@0x46f838, MULTIEQUAL@0x46f838, MUL... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f838 | INDIRECT@0x46f83c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f850 | MULTIEQUAL@0x46f85c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f85c | INDIRECT@0x46f864, MULTIEQUAL@0x46f868 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f868 | MULTIEQUAL@0x46f85c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f924 | INDIRECT@0x46f94c, MULTIEQUAL@0x46f990, MULTIEQUAL@0x46f990 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f990 | MULTIEQUAL@0x46f924, MULTIEQUAL@0x46f99c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x46f99c | MULTIEQUAL@0x46f850 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f4b8 | INDIRECT@0x46f4c0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f504 | MULTIEQUAL@0x46f56c, MULTIEQUAL@0x46f56c, MULTIEQUAL@0x46f56c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f56c | MULTIEQUAL@0x46f504, MULTIEQUAL@0x46f578 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f578 | MULTIEQUAL@0x46f58c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f58c | INDIRECT@0x46f5e8, MULTIEQUAL@0x46f5f8, MULTIEQUAL@0x46f5f8, MULTIEQUAL@0x46f5f8, MULTI... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f5f8 | MULTIEQUAL@0x46f58c, MULTIEQUAL@0x46f604 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f604 | INDIRECT@0x46f60c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f624 | MULTIEQUAL@0x46f4b8, MULTIEQUAL@0x46f650, MULTIEQUAL@0x46f838 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f650 | INDIRECT@0x46f658 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f69c | MULTIEQUAL@0x46f6f0, MULTIEQUAL@0x46f6f0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f6f0 | MULTIEQUAL@0x46f69c, MULTIEQUAL@0x46f6fc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f6fc | INDIRECT@0x46f70c, MULTIEQUAL@0x46f714 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f714 | MULTIEQUAL@0x46f71c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f71c | INDIRECT@0x46f734, MULTIEQUAL@0x46f798, MULTIEQUAL@0x46f798 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f798 | MULTIEQUAL@0x46f71c, MULTIEQUAL@0x46f7a4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f7a4 | MULTIEQUAL@0x46f7b0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f7b0 | MULTIEQUAL@0x46f650, MULTIEQUAL@0x46f924, MULTIEQUAL@0x46f838, MULTIEQUAL@0x46f838, MUL... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f838 | INDIRECT@0x46f83c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f850 | MULTIEQUAL@0x46f85c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f85c | INDIRECT@0x46f864, MULTIEQUAL@0x46f868 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f868 | MULTIEQUAL@0x46f85c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f924 | MULTIEQUAL@0x46f990, MULTIEQUAL@0x46f990 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f990 | MULTIEQUAL@0x46f924, MULTIEQUAL@0x46f99c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x46f99c | MULTIEQUAL@0x46f850 |

### SSA Def-Use Graph

Nodes: 348 | Edges: 1002

## Decompiler AST

Nodes: 2424 | Edges: 2423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46f374 | — |
| block_1 | BlockNode | B1 | 0x46f3b0 | — |
| block_2 | BlockNode | B2 | 0x46f3c4 | — |
| block_3 | BlockNode | B3 | 0x46f414 | — |
| block_4 | BlockNode | B4 | 0x46f424 | — |
| block_5 | BlockNode | B5 | 0x46f43c | — |
| block_6 | BlockNode | B6 | 0x46f44c | — |
| block_7 | BlockNode | B7 | 0x46f428 | — |
| block_8 | BlockNode | B8 | 0x46f450 | — |
| block_9 | BlockNode | B9 | 0x46f464 | — |
| block_10 | BlockNode | B10 | 0x46f46c | — |
| block_11 | BlockNode | B11 | 0x46f494 | — |
| block_12 | BlockNode | B12 | 0x46f49c | — |
| block_13 | BlockNode | B13 | 0x46f4b8 | — |
| block_14 | BlockNode | B14 | 0x46f4e8 | — |
| block_15 | BlockNode | B15 | 0x46f4f0 | — |
| block_16 | BlockNode | B16 | 0x46f504 | — |
| block_17 | BlockNode | B17 | 0x46f50c | — |
| block_18 | BlockNode | B18 | 0x46f514 | — |
| block_19 | BlockNode | B19 | 0x46f520 | — |
| block_20 | BlockNode | B20 | 0x46f54c | — |
| block_21 | BlockNode | B21 | 0x46f544 | — |
| block_22 | BlockNode | B22 | 0x46f558 | — |
| block_23 | BlockNode | B23 | 0x46f56c | — |
| block_24 | BlockNode | B24 | 0x46f578 | — |
| block_25 | BlockNode | B25 | 0x46f58c | — |
| block_26 | BlockNode | B26 | 0x46f594 | — |
| block_27 | BlockNode | B27 | 0x46f59c | — |
| block_28 | BlockNode | B28 | 0x46f5a8 | — |
| block_29 | BlockNode | B29 | 0x46f5cc | — |
| block_30 | BlockNode | B30 | 0x46f5e4 | — |
| block_31 | BlockNode | B31 | 0x46f5f8 | — |
| block_32 | BlockNode | B32 | 0x46f604 | — |
| block_33 | BlockNode | B33 | 0x46f624 | — |
| block_34 | BlockNode | B34 | 0x46f634 | — |
| block_35 | BlockNode | B35 | 0x46f63c | — |
| block_36 | BlockNode | B36 | 0x46f650 | — |
| block_37 | BlockNode | B37 | 0x46f668 | — |
| block_38 | BlockNode | B38 | 0x46f670 | — |
| block_39 | BlockNode | B39 | 0x46f69c | — |
| block_40 | BlockNode | B40 | 0x46f6a4 | — |
| block_41 | BlockNode | B41 | 0x46f6ac | — |
| block_42 | BlockNode | B42 | 0x46f6d0 | — |
| block_43 | BlockNode | B43 | 0x46f6f0 | — |
| block_44 | BlockNode | B44 | 0x46f6fc | — |
| block_45 | BlockNode | B45 | 0x46f700 | — |
| block_46 | BlockNode | B46 | 0x46f714 | — |
| block_47 | BlockNode | B47 | 0x46f71c | — |
| block_48 | BlockNode | B48 | 0x46f724 | — |
| block_49 | BlockNode | B49 | 0x46f72c | — |
| block_50 | BlockNode | B50 | 0x46f73c | — |
| block_51 | BlockNode | B51 | 0x46f764 | — |
| block_52 | BlockNode | B52 | 0x46f78c | — |
| block_53 | BlockNode | B53 | 0x46f798 | — |
| block_54 | BlockNode | B54 | 0x46f7a4 | — |
| block_55 | BlockNode | B55 | 0x46f7b0 | — |
| block_56 | BlockNode | B56 | 0x46f7c0 | — |
| block_57 | BlockNode | B57 | 0x46f7c8 | — |
| block_58 | BlockNode | B58 | 0x46f7dc | — |
| block_59 | BlockNode | B59 | 0x46f7e8 | — |
| block_60 | BlockNode | B60 | 0x46f7f4 | — |
| block_61 | BlockNode | B61 | 0x46f80c | — |
| block_62 | BlockNode | B62 | 0x46f7d0 | — |
| block_63 | BlockNode | B63 | 0x46f818 | — |
| block_64 | BlockNode | B64 | 0x46f820 | — |
| block_65 | BlockNode | B65 | 0x46f830 | — |
| block_66 | BlockNode | B66 | 0x46f89c | — |
| block_67 | BlockNode | B67 | 0x46f8ac | — |
| block_68 | BlockNode | B68 | 0x46f8b4 | — |
| block_69 | BlockNode | B69 | 0x46f8c4 | — |
| block_70 | BlockNode | B70 | 0x46f8dc | — |
| block_71 | BlockNode | B71 | 0x46f8a4 | — |
| block_72 | BlockNode | B72 | 0x46f8ec | — |
| block_73 | BlockNode | B73 | 0x46f8f0 | — |
| block_74 | BlockNode | B74 | 0x46f8f8 | — |
| block_75 | BlockNode | B75 | 0x46f908 | — |
| block_76 | BlockNode | B76 | 0x46f910 | — |
| block_77 | BlockNode | B77 | 0x46f920 | — |
| block_78 | BlockNode | B78 | 0x46f924 | — |
| block_79 | BlockNode | B79 | 0x46f92c | — |
| block_80 | BlockNode | B80 | 0x46f934 | — |
| block_81 | BlockNode | B81 | 0x46f954 | — |
| block_82 | BlockNode | B82 | 0x46f978 | — |
| block_83 | BlockNode | B83 | 0x46f990 | — |
| block_84 | BlockNode | B84 | 0x46f99c | — |
| block_85 | BlockNode | B85 | 0x46f838 | — |
| block_86 | BlockNode | B86 | 0x46f850 | — |
| block_87 | BlockNode | B87 | 0x46f85c | — |
| block_88 | BlockNode | B88 | 0x46f864 | — |
| block_89 | BlockNode | B89 | 0x46f868 | — |
| block_90 | BlockNode | B90 | 0x46f874 | — |
| stmt_0 | StmtNode | assignment | 0x46f374 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46f374 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | call | 0x46f39c | 2 |
| expr_5 | ExprNode | None (ram, 0x324630, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46f39c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x35, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x46f39c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x35, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46f39c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x35, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46f39c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x46f39c | 7 |
| expr_15 | ExprNode | (ram, 0x95e748, 4) (ram, 0x95e748, 4), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46f39c | 8 |
| expr_17 | ExprNode | (ram, 0x9d2ea0, 1) (ram, 0x9d2ea0, 1), (const, 0x35, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46f39c | 9 |
| expr_19 | ExprNode | (ram, 0x9d2ea8, 4) (ram, 0x9d2ea8, 4), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46f39c | 10 |
| expr_21 | ExprNode | (ram, 0x9d2eac, 4) (ram, 0x9d2eac, 4), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46f39c | 11 |
| expr_23 | ExprNode | (ram, 0x9d2eb0, 4) (ram, 0x9d2eb0, 4), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46f39c | 12 |
| expr_25 | ExprNode | (ram, 0x9d2eb4, 4) (ram, 0x9d2eb4, 4), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46f39c | 13 |
| expr_27 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46f3ac | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (ram, 0x95e748, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x46f3ac | 15 |
| expr_31 | ExprNode | None (ram, 0x46f838, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x46f3c0 | 16 |
| expr_33 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x46f3c0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000077d, 4) (register, 0x4098, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46f3c4 | 18 |
| expr_37 | ExprNode | (register, 0x4098, 4) (unique, 0x1000077d, 4), (unique, 0x10000781, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x46f3c4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x46f3c4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x46f3c4 | 21 |
| expr_43 | ExprNode | (ram, 0x95e748, 4) (ram, 0x95e748, 4), (ram, 0x95e748, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x46f3c4 | 22 |
| expr_45 | ExprNode | (ram, 0x9d2ea0, 1) (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x46f3c4 | 23 |
| expr_47 | ExprNode | (ram, 0x9d2ea8, 4) (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46f3c4 | 24 |
| expr_49 | ExprNode | (ram, 0x9d2eac, 4) (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x46f3c4 | 25 |
| expr_51 | ExprNode | (ram, 0x9d2eb0, 4) (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46f3c4 | 26 |
| expr_53 | ExprNode | (ram, 0x9d2eb4, 4) (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46f3c4 | 27 |
| expr_55 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x46f3cc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46f3d0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x46f3d4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46f3d4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x46f3d4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x50, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x46f3d4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x46f3d4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x46f3d4 | 35 |
| expr_71 | ExprNode | (ram, 0x95e748, 4) (ram, 0x95e748, 4), (const, 0x50, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46f3d4 | 36 |
| expr_73 | ExprNode | (ram, 0x9d2ea0, 1) (ram, 0x9d2ea0, 1), (const, 0x50, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x46f3d4 | 37 |
| expr_75 | ExprNode | (ram, 0x9d2ea8, 4) (ram, 0x9d2ea8, 4), (const, 0x50, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x46f3d4 | 38 |
| expr_77 | ExprNode | (ram, 0x9d2eac, 4) (ram, 0x9d2eac, 4), (const, 0x50, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46f3d4 | 39 |
| expr_79 | ExprNode | (ram, 0x9d2eb0, 4) (ram, 0x9d2eb0, 4), (const, 0x50, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46f3d4 | 40 |
| expr_81 | ExprNode | (ram, 0x9d2eb4, 4) (ram, 0x9d2eb4, 4), (const, 0x50, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x46f3d4 | 41 |
| expr_83 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x50, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46f3dc | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_86 | StmtNode | call | 0x46f3ec | 43 |
| expr_87 | ExprNode | None (ram, 0x326510, 8), (register, 0x4098, 4), (unique, 0x100007a1, 8), (uni... | — | — |
| stmt_88 | StmtNode | assignment | 0x46f3ec | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x5d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x46f3ec | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x5d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x46f3ec | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x46f3ec | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x5d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x46f3ec | 48 |
| expr_97 | ExprNode | (ram, 0x95e748, 4) (ram, 0x95e748, 4), (const, 0x5d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x46f3ec | 49 |
| expr_99 | ExprNode | (ram, 0x9d2ea0, 1) (ram, 0x9d2ea0, 1), (const, 0x5d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x46f3ec | 50 |
| expr_101 | ExprNode | (ram, 0x9d2ea8, 4) (ram, 0x9d2ea8, 4), (const, 0x5d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x46f3ec | 51 |
| expr_103 | ExprNode | (ram, 0x9d2eac, 4) (ram, 0x9d2eac, 4), (const, 0x5d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x46f3ec | 52 |
| expr_105 | ExprNode | (ram, 0x9d2eb0, 4) (ram, 0x9d2eb0, 4), (const, 0x5d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x46f3ec | 53 |
| expr_107 | ExprNode | (ram, 0x9d2eb4, 4) (ram, 0x9d2eb4, 4), (const, 0x5d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x46f3ec | 54 |
| expr_109 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x5d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x46f3ec | 55 |
| expr_111 | ExprNode | (unique, 0x100007a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x46f3ec | 56 |
| expr_113 | ExprNode | (unique, 0x100007a9, 8) (register, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x46f3f0 | 57 |
| expr_115 | ExprNode | (unique, 0xab00, 8) (register, 0x4098, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x46f3f0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000320, 8) (const, 0x0, 8), (const, 0x9d2ea8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x46f3f0 | 59 |
| expr_119 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000320, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_120 | StmtNode | load | 0x46f3fc | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100005b7, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x46f3fc | 61 |
| expr_123 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x46f400 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x4098, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x46f400 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x4098, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x46f400 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4098, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46f400 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4098, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x46f400 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4098, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x46f404 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (unique, 0x100007b1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x46f404 | 68 |
| expr_137 | ExprNode | (unique, 0x100007b1, 4) (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x46f408 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (unique, 0x100007b5, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x46f408 | 70 |
| expr_141 | ExprNode | (unique, 0x100007b5, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x46f40c | 71 |
| expr_143 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x46f410 | 72 |
| expr_145 | ExprNode | None (ram, 0x46f424, 1), (register, 0x101, 1) | — | — |
| stmt_146 | StmtNode | load | 0x46f418 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x46f418 | 74 |
| expr_149 | ExprNode | (unique, 0x10000338, 8) (const, 0x0, 8), (const, 0x9d2ea8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x46f418 | 75 |
| expr_151 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000338, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x46f418 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000530, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x46f41c | 77 |
| expr_155 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x46f420 | 78 |
| expr_157 | ExprNode | None (ram, 0x46f464, 1), (register, 0x101, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x46f424 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff78, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x46f424 | 80 |
| expr_161 | ExprNode | None (ram, 0x46f43c, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x46f428 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x46f42c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x46f430 | 83 |
| expr_167 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x46f434 | 84 |
| expr_169 | ExprNode | None (ram, 0x46f450, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x46f43c | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x46f440 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x46f444 | 87 |
| expr_175 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x46f448 | 88 |
| expr_177 | ExprNode | None (ram, 0x46f46c, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x46f44c | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff70, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x46f44c | 90 |
| expr_181 | ExprNode | None (ram, 0x46f46c, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | load | 0x46f454 | 91 |
| expr_183 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x46f454 | 92 |
| expr_185 | ExprNode | (unique, 0x10000348, 8) (const, 0x0, 8), (const, 0x9d2ea8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x46f454 | 93 |
| expr_187 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000348, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x46f454 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000540, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x46f458 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x46f45c | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x46f460 | 97 |
| expr_195 | ExprNode | None (ram, 0x46f46c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x46f464 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x46f468 | 99 |
| expr_199 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | store | 0x46f46c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005bf, 8), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x46f46c | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4), (register... | — | — |
| stmt_204 | StmtNode | assignment | 0x46f46c | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_206 | StmtNode | assignment | 0x46f46c | 103 |
| expr_207 | ExprNode | (ram, 0x95e748, 4) (ram, 0x95e748, 4), (const, 0xc6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x46f46c | 104 |
| expr_209 | ExprNode | (ram, 0x9d2ea0, 1) (ram, 0x9d2ea0, 1), (const, 0xc6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x46f46c | 105 |
| expr_211 | ExprNode | (ram, 0x9d2ea8, 4) (ram, 0x9d2ea8, 4), (const, 0xc6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x46f46c | 106 |
| expr_213 | ExprNode | (ram, 0x9d2eac, 4) (ram, 0x9d2eac, 4), (const, 0xc6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x46f46c | 107 |
| expr_215 | ExprNode | (ram, 0x9d2eb0, 4) (ram, 0x9d2eb0, 4), (const, 0xc6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x46f46c | 108 |
| expr_217 | ExprNode | (ram, 0x9d2eb4, 4) (ram, 0x9d2eb4, 4), (const, 0xc6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x46f46c | 109 |
| expr_219 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0xc6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x46f46c | 110 |
| expr_221 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x46f46c | 111 |
| expr_223 | ExprNode | (unique, 0x100006e9, 4) (ram, 0x95e748, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x46f478 | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x46f47c | 113 |
| expr_227 | ExprNode | (unique, 0x10000388, 8) (const, 0x0, 8), (const, 0x9d2ec8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x46f47c | 114 |
| expr_229 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000388, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_230 | StmtNode | assignment | 0x46f484 | 115 |
| expr_231 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x100007b9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x46f484 | 116 |
| expr_233 | ExprNode | (unique, 0x100007b9, 4) (ram, 0x95e748, 4) | — | — |
| stmt_234 | StmtNode | store | 0x46f488 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c7, 8), (register, 0x5040, 4) | — | — |
| stmt_236 | StmtNode | store | 0x46f488 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x46f488 | 119 |
| expr_239 | ExprNode | (ram, 0x95e748, 4) (ram, 0x95e748, 4), (const, 0xea, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x46f488 | 120 |
| expr_241 | ExprNode | (ram, 0x95e748, 4) (ram, 0x95e748, 4), (const, 0xec, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x46f488 | 121 |
| expr_243 | ExprNode | (ram, 0x9d2ea0, 1) (ram, 0x9d2ea0, 1), (const, 0xea, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x46f488 | 122 |
| expr_245 | ExprNode | (ram, 0x9d2ea0, 1) (ram, 0x9d2ea0, 1), (const, 0xec, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x46f488 | 123 |
| expr_247 | ExprNode | (ram, 0x9d2ea8, 4) (ram, 0x9d2ea8, 4), (const, 0xea, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x46f488 | 124 |
| expr_249 | ExprNode | (ram, 0x9d2ea8, 4) (ram, 0x9d2ea8, 4), (const, 0xec, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x46f488 | 125 |
| expr_251 | ExprNode | (ram, 0x9d2eac, 4) (ram, 0x9d2eac, 4), (const, 0xea, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x46f488 | 126 |
| expr_253 | ExprNode | (ram, 0x9d2eac, 4) (ram, 0x9d2eac, 4), (const, 0xec, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x46f488 | 127 |
| expr_255 | ExprNode | (ram, 0x9d2eb0, 4) (ram, 0x9d2eb0, 4), (const, 0xea, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x46f488 | 128 |
| expr_257 | ExprNode | (ram, 0x9d2eb0, 4) (ram, 0x9d2eb0, 4), (const, 0xec, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x46f488 | 129 |
| expr_259 | ExprNode | (ram, 0x9d2eb4, 4) (ram, 0x9d2eb4, 4), (const, 0xea, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x46f488 | 130 |
| expr_261 | ExprNode | (ram, 0x9d2eb4, 4) (ram, 0x9d2eb4, 4), (const, 0xec, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x46f488 | 131 |
| expr_263 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0xea, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x46f488 | 132 |
| expr_265 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0xec, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x46f488 | 133 |
| expr_267 | ExprNode | (unique, 0x10000390, 8) (const, 0x0, 8), (const, 0x9d2ec8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x46f488 | 134 |
| expr_269 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000390, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_270 | StmtNode | assignment | 0x46f488 | 135 |
| expr_271 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000550, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x46f488 | 136 |
| expr_273 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | store | 0x46f48c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x46f48c | 138 |
| expr_277 | ExprNode | (ram, 0x95e748, 4) (ram, 0x95e748, 4), (const, 0xee, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x46f48c | 139 |
| expr_279 | ExprNode | (ram, 0x9d2ea0, 1) (ram, 0x9d2ea0, 1), (const, 0xee, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x46f48c | 140 |
| expr_281 | ExprNode | (ram, 0x9d2ea8, 4) (ram, 0x9d2ea8, 4), (const, 0xee, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x46f48c | 141 |
| expr_283 | ExprNode | (ram, 0x9d2eac, 4) (ram, 0x9d2eac, 4), (const, 0xee, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x46f48c | 142 |
| expr_285 | ExprNode | (ram, 0x9d2eb0, 4) (ram, 0x9d2eb0, 4), (const, 0xee, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x46f48c | 143 |
| expr_287 | ExprNode | (ram, 0x9d2eb4, 4) (ram, 0x9d2eb4, 4), (const, 0xee, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x46f48c | 144 |
| expr_289 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0xee, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x46f48c | 145 |
| expr_291 | ExprNode | (unique, 0x10000358, 8) (const, 0x0, 8), (const, 0x9d2ea8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x46f48c | 146 |
| expr_293 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000358, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_294 | StmtNode | assignment | 0x46f48c | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000560, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x46f490 | 148 |
| expr_297 | ExprNode | None (ram, 0x46f3c4, 1), (register, 0x105, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x46f490 | 149 |
| expr_299 | ExprNode | (unique, 0x10000781, 4) (unique, 0x22f00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x46f498 | 150 |
| expr_301 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100006e9, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x46f498 | 151 |
| expr_303 | ExprNode | None (ram, 0x46f838, 1), (unique, 0x2400, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x46f4b4 | 152 |
| expr_305 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x46f4b8 | 153 |
| expr_307 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x46f4b8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x46f4b8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x46f4b8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x46f4b8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x46f4b8 | 158 |
| expr_317 | ExprNode | (ram, 0x95e748, 4) (ram, 0x95e748, 4), (ram, 0x95e748, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x46f4b8 | 159 |
| expr_319 | ExprNode | (ram, 0x9d2ea0, 1) (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x46f4b8 | 160 |
| expr_321 | ExprNode | (ram, 0x9d2ea8, 4) (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x46f4b8 | 161 |
| expr_323 | ExprNode | (ram, 0x9d2eac, 4) (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x46f4b8 | 162 |
| expr_325 | ExprNode | (ram, 0x9d2eb0, 4) (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x46f4b8 | 163 |
| expr_327 | ExprNode | (ram, 0x9d2eb4, 4) (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x46f4b8 | 164 |
| expr_329 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_330 | StmtNode | call | 0x46f4c0 | 165 |
| expr_331 | ExprNode | None (ram, 0x32fed0, 8), (unique, 0x1000010c, 4), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x46f4c0 | 166 |
| expr_333 | ExprNode | (unique, 0x1000010c, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x46f4c0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x10a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x46f4c0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x10a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x46f4c0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x10a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x46f4c0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x10a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x46f4c0 | 171 |
| expr_343 | ExprNode | (ram, 0x95e748, 4) (ram, 0x95e748, 4), (const, 0x10a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x46f4c0 | 172 |
| expr_345 | ExprNode | (ram, 0x9d2ea0, 1) (ram, 0x9d2ea0, 1), (const, 0x10a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x46f4c0 | 173 |
| expr_347 | ExprNode | (ram, 0x9d2ea8, 4) (ram, 0x9d2ea8, 4), (const, 0x10a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x46f4c0 | 174 |
| expr_349 | ExprNode | (ram, 0x9d2eac, 4) (ram, 0x9d2eac, 4), (const, 0x10a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x46f4c0 | 175 |
| expr_351 | ExprNode | (ram, 0x9d2eb0, 4) (ram, 0x9d2eb0, 4), (const, 0x10a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x46f4c0 | 176 |
| expr_353 | ExprNode | (ram, 0x9d2eb4, 4) (ram, 0x9d2eb4, 4), (const, 0x10a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x46f4c0 | 177 |
| expr_355 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x10a, 4) | — | — |
| stmt_356 | StmtNode | call | 0x46f4cc | 178 |
| expr_357 | ExprNode | None (ram, 0x31aa80, 8), (unique, 0x1000010c, 4), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x46f4cc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x10e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x46f4cc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x10e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x46f4cc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x10e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x46f4cc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x10e, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x46f4cc | 183 |
| expr_367 | ExprNode | (ram, 0x95e748, 4) (ram, 0x95e748, 4), (const, 0x10e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x46f4cc | 184 |
| expr_369 | ExprNode | (ram, 0x9d2ea0, 1) (ram, 0x9d2ea0, 1), (const, 0x10e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x46f4cc | 185 |
| expr_371 | ExprNode | (ram, 0x9d2ea8, 4) (ram, 0x9d2ea8, 4), (const, 0x10e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x46f4cc | 186 |
| expr_373 | ExprNode | (ram, 0x9d2eac, 4) (ram, 0x9d2eac, 4), (const, 0x10e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x46f4cc | 187 |
| expr_375 | ExprNode | (ram, 0x9d2eb0, 4) (ram, 0x9d2eb0, 4), (const, 0x10e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x46f4cc | 188 |
| expr_377 | ExprNode | (ram, 0x9d2eb4, 4) (ram, 0x9d2eb4, 4), (const, 0x10e, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x46f4cc | 189 |
| expr_379 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x10e, 4) | — | — |
| stmt_380 | StmtNode | call | 0x46f4d8 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (unique, 0x1000010c, 4), (const, 0x... | — | — |
| stmt_382 | StmtNode | assignment | 0x46f4d8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x113, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x46f4d8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x113, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x46f4d8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x113, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x46f4d8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x113, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x46f4d8 | 195 |
| expr_391 | ExprNode | (ram, 0x95e748, 4) (ram, 0x95e748, 4), (const, 0x113, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x46f4d8 | 196 |
| expr_393 | ExprNode | (ram, 0x9d2ea0, 1) (ram, 0x9d2ea0, 1), (const, 0x113, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x46f4d8 | 197 |
| expr_395 | ExprNode | (ram, 0x9d2ea8, 4) (ram, 0x9d2ea8, 4), (const, 0x113, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x46f4d8 | 198 |
| expr_397 | ExprNode | (ram, 0x9d2eac, 4) (ram, 0x9d2eac, 4), (const, 0x113, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x46f4d8 | 199 |
| expr_399 | ExprNode | (ram, 0x9d2eb0, 4) (ram, 0x9d2eb0, 4), (const, 0x113, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x46f4d8 | 200 |
| expr_401 | ExprNode | (ram, 0x9d2eb4, 4) (ram, 0x9d2eb4, 4), (const, 0x113, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x46f4d8 | 201 |
| expr_403 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x113, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x46f4dc | 202 |
| expr_405 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x46f4e0 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46f374 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x46f374 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x46f39c | (ram, 0x324630, 8)() |  | (ram, 0x324630, 8) | inferred |
| 3 | 0x46f39c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x35, 4) | inferred |
| 4 | 0x46f39c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x35, 4) | inferred |
| 5 | 0x46f39c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x35, 4) | inferred |
| 6 | 0x46f39c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x35, 4) | inferred |
| 7 | 0x46f39c | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0x35, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0x35, 4) | inferred |
| 8 | 0x46f39c | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0x35, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0x35, 4) | inferred |
| 9 | 0x46f39c | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0x35, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0x35, 4) | inferred |
| 10 | 0x46f39c | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0x35, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0x35, 4) | inferred |
| 11 | 0x46f39c | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0x35, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0x35, 4) | inferred |
| 12 | 0x46f39c | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0x35, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0x35, 4) | inferred |
| 13 | 0x46f39c | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x35, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x35, 4) | inferred |
| 14 | 0x46f3ac | (unique, 0x31500, 1) = int_notequal((ram, 0x95e748, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95e748, 4), (const, 0x0, 4) | inferred |
| 15 | 0x46f3ac | if ((unique, 0x31500, 1)) goto (ram, 0x46f838, 1) |  | (ram, 0x46f838, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x46f3c0 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x46f3c0 | (unique, 0x1000077d, 4) = copy((register, 0x4098, 4)) | (unique, 0x1000077d, 4) | (register, 0x4098, 4) | inferred |
| 18 | 0x46f3c4 | (register, 0x4098, 4) = phi((unique, 0x1000077d, 4), (unique, 0x10000781, 4)) | (register, 0x4098, 4) | (unique, 0x1000077d, 4), (unique, 0x10000781, 4) | inferred |
| 19 | 0x46f3c4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 20 | 0x46f3c4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 21 | 0x46f3c4 | (ram, 0x95e748, 4) = phi((ram, 0x95e748, 4), (ram, 0x95e748, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (ram, 0x95e748, 4) | inferred |
| 22 | 0x46f3c4 | (ram, 0x9d2ea0, 1) = phi((ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1) | inferred |
| 23 | 0x46f3c4 | (ram, 0x9d2ea8, 4) = phi((ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4) | inferred |
| 24 | 0x46f3c4 | (ram, 0x9d2eac, 4) = phi((ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4) | inferred |
| 25 | 0x46f3c4 | (ram, 0x9d2eb0, 4) = phi((ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4) | inferred |
| 26 | 0x46f3c4 | (ram, 0x9d2eb4, 4) = phi((ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4) | inferred |
| 27 | 0x46f3c4 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | inferred |
| 28 | 0x46f3cc | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x46f3d0 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x46f3d4 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 31 | 0x46f3d4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x50, 4) | inferred |
| 32 | 0x46f3d4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x50, 4) | inferred |
| 33 | 0x46f3d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x50, 4) | inferred |
| 34 | 0x46f3d4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x50, 4) | inferred |
| 35 | 0x46f3d4 | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0x50, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0x50, 4) | inferred |
| 36 | 0x46f3d4 | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0x50, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0x50, 4) | inferred |
| 37 | 0x46f3d4 | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0x50, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0x50, 4) | inferred |
| 38 | 0x46f3d4 | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0x50, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0x50, 4) | inferred |
| 39 | 0x46f3d4 | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0x50, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0x50, 4) | inferred |
| 40 | 0x46f3d4 | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0x50, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0x50, 4) | inferred |
| 41 | 0x46f3d4 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x50, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x50, 4) | inferred |
| 42 | 0x46f3dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 43 | 0x46f3ec | (ram, 0x326510, 8)((register, 0x4098, 4), (unique, 0x100007a1, 8), (unique, 0x100007a9, 8), (const, 0x0, 8)) |  | (ram, 0x326510, 8), (register, 0x4098, 4), (unique, 0x100007a1, 8),... | inferred |
| 44 | 0x46f3ec | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x5d, 4) | inferred |
| 45 | 0x46f3ec | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x5d, 4) | inferred |
| 46 | 0x46f3ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5d, 4) | inferred |
| 47 | 0x46f3ec | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x5d, 4) | inferred |
| 48 | 0x46f3ec | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0x5d, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0x5d, 4) | inferred |
| 49 | 0x46f3ec | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0x5d, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0x5d, 4) | inferred |
| 50 | 0x46f3ec | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0x5d, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0x5d, 4) | inferred |
| 51 | 0x46f3ec | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0x5d, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0x5d, 4) | inferred |
| 52 | 0x46f3ec | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0x5d, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0x5d, 4) | inferred |
| 53 | 0x46f3ec | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0x5d, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0x5d, 4) | inferred |
| 54 | 0x46f3ec | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x5d, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x5d, 4) | inferred |
| 55 | 0x46f3ec | (unique, 0x100007a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007a1, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x46f3ec | (unique, 0x100007a9, 8) = cast((register, 0x8, 8)) | (unique, 0x100007a9, 8) | (register, 0x8, 8) | inferred |
| 57 | 0x46f3f0 | (unique, 0xab00, 8) = int_zext((register, 0x4098, 4)) | (unique, 0xab00, 8) | (register, 0x4098, 4) | inferred |
| 58 | 0x46f3f0 | (unique, 0x10000320, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ea8, 8)) | (unique, 0x10000320, 8) | (const, 0x0, 8), (const, 0x9d2ea8, 8) | inferred |
| 59 | 0x46f3f0 | (unique, 0x22800, 8) = ptradd((unique, 0x10000320, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x10000320, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 60 | 0x46f3fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005b7, 8) | exact |
| 61 | 0x46f3fc | (unique, 0x100005b7, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 62 | 0x46f400 | (register, 0x4040, 8) = int_zext((register, 0x4098, 4)) | (register, 0x4040, 8) | (register, 0x4098, 4) | inferred |
| 63 | 0x46f400 | (register, 0x4040, 8) = int_zext((register, 0x4098, 4)) | (register, 0x4040, 8) | (register, 0x4098, 4) | inferred |
| 64 | 0x46f400 | (register, 0x4040, 8) = int_zext((register, 0x4098, 4)) | (register, 0x4040, 8) | (register, 0x4098, 4) | inferred |
| 65 | 0x46f400 | (register, 0x4040, 8) = int_zext((register, 0x4098, 4)) | (register, 0x4040, 8) | (register, 0x4098, 4) | inferred |
| 66 | 0x46f400 | (register, 0x4040, 8) = int_zext((register, 0x4098, 4)) | (register, 0x4040, 8) | (register, 0x4098, 4) | inferred |
| 67 | 0x46f404 | (register, 0x5020, 4) = int2float((unique, 0x100007b1, 4)) | (register, 0x5020, 4) | (unique, 0x100007b1, 4) | inferred |
| 68 | 0x46f404 | (unique, 0x100007b1, 4) = cast((stack, 0xffffffffffffff78, 4)) | (unique, 0x100007b1, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 69 | 0x46f408 | (register, 0x5000, 4) = int2float((unique, 0x100007b5, 4)) | (register, 0x5000, 4) | (unique, 0x100007b5, 4) | inferred |
| 70 | 0x46f408 | (unique, 0x100007b5, 4) = cast((stack, 0xffffffffffffff70, 4)) | (unique, 0x100007b5, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 71 | 0x46f40c | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 72 | 0x46f410 | if ((register, 0x101, 1)) goto (ram, 0x46f424, 1) |  | (ram, 0x46f424, 1), (register, 0x101, 1) | inferred |
| 73 | 0x46f418 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x46f418 | (unique, 0x10000338, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ea8, 8)) | (unique, 0x10000338, 8) | (const, 0x0, 8), (const, 0x9d2ea8, 8) | inferred |
| 75 | 0x46f418 | (unique, 0x10000530, 8) = ptradd((unique, 0x10000338, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000338, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 76 | 0x46f418 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000530, 8), (const, 0x4, 8) | inferred |
| 77 | 0x46f41c | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 78 | 0x46f420 | if ((register, 0x101, 1)) goto (ram, 0x46f464, 1) |  | (ram, 0x46f464, 1), (register, 0x101, 1) | inferred |
| 79 | 0x46f424 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff78, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff78, 4), (const, 0x0, 4) | inferred |
| 80 | 0x46f424 | if ((unique, 0x31500, 1)) goto (ram, 0x46f43c, 1) |  | (ram, 0x46f43c, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x46f428 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x46f42c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 83 | 0x46f430 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x46f434 | if ((register, 0x108, 1)) goto (ram, 0x46f450, 1) |  | (ram, 0x46f450, 1), (register, 0x108, 1) | inferred |
| 85 | 0x46f43c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 86 | 0x46f440 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x46f444 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x46f448 | if ((register, 0x108, 1)) goto (ram, 0x46f46c, 1) |  | (ram, 0x46f46c, 1), (register, 0x108, 1) | inferred |
| 89 | 0x46f44c | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff70, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff70, 4), (const, 0x0, 4) | inferred |
| 90 | 0x46f44c | if ((unique, 0x31500, 1)) goto (ram, 0x46f46c, 1) |  | (ram, 0x46f46c, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x46f454 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x46f454 | (unique, 0x10000348, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ea8, 8)) | (unique, 0x10000348, 8) | (const, 0x0, 8), (const, 0x9d2ea8, 8) | inferred |
| 93 | 0x46f454 | (unique, 0x10000540, 8) = ptradd((unique, 0x10000348, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000348, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 94 | 0x46f454 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000540, 8), (const, 0x4, 8) | inferred |
| 95 | 0x46f458 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 96 | 0x46f45c | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 97 | 0x46f460 | branch((ram, 0x46f46c, 1)) |  | (ram, 0x46f46c, 1) | inferred |
| 98 | 0x46f464 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x46f468 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x46f46c | *((unique, 0x100005bf, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100005bf, 8), (register, 0x5020, 4) | exact |
| 101 | 0x46f46c | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)... | inferred |
| 102 | 0x46f46c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 103 | 0x46f46c | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0xc6, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0xc6, 4) | inferred |
| 104 | 0x46f46c | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0xc6, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0xc6, 4) | inferred |
| 105 | 0x46f46c | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0xc6, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0xc6, 4) | inferred |
| 106 | 0x46f46c | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0xc6, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0xc6, 4) | inferred |
| 107 | 0x46f46c | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0xc6, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0xc6, 4) | inferred |
| 108 | 0x46f46c | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0xc6, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0xc6, 4) | inferred |
| 109 | 0x46f46c | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0xc6, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0xc6, 4) | inferred |
| 110 | 0x46f46c | (unique, 0x100005bf, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100005bf, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 111 | 0x46f46c | (unique, 0x100006e9, 4) = copy((ram, 0x95e748, 4)) | (unique, 0x100006e9, 4) | (ram, 0x95e748, 4) | inferred |
| 112 | 0x46f478 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 113 | 0x46f47c | (unique, 0x10000388, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ec8, 8)) | (unique, 0x10000388, 8) | (const, 0x0, 8), (const, 0x9d2ec8, 8) | inferred |
| 114 | 0x46f47c | (unique, 0x24100, 8) = ptradd((unique, 0x10000388, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000388, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 115 | 0x46f484 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x100007b9, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x100007b9, 4) | inferred |
| 116 | 0x46f484 | (unique, 0x100007b9, 4) = cast((ram, 0x95e748, 4)) | (unique, 0x100007b9, 4) | (ram, 0x95e748, 4) | inferred |
| 117 | 0x46f488 | *((unique, 0x100005c7, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c7, 8), (register, 0x5040, 4) | exact |
| 118 | 0x46f488 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 119 | 0x46f488 | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0xea, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0xea, 4) | inferred |
| 120 | 0x46f488 | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0xec, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0xec, 4) | inferred |
| 121 | 0x46f488 | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0xea, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0xea, 4) | inferred |
| 122 | 0x46f488 | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0xec, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0xec, 4) | inferred |
| 123 | 0x46f488 | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0xea, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0xea, 4) | inferred |
| 124 | 0x46f488 | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0xec, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0xec, 4) | inferred |
| 125 | 0x46f488 | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0xea, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0xea, 4) | inferred |
| 126 | 0x46f488 | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0xec, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0xec, 4) | inferred |
| 127 | 0x46f488 | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0xea, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0xea, 4) | inferred |
| 128 | 0x46f488 | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0xec, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0xec, 4) | inferred |
| 129 | 0x46f488 | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0xea, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0xea, 4) | inferred |
| 130 | 0x46f488 | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0xec, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0xec, 4) | inferred |
| 131 | 0x46f488 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0xea, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0xea, 4) | inferred |
| 132 | 0x46f488 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0xec, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0xec, 4) | inferred |
| 133 | 0x46f488 | (unique, 0x10000390, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ec8, 8)) | (unique, 0x10000390, 8) | (const, 0x0, 8), (const, 0x9d2ec8, 8) | inferred |
| 134 | 0x46f488 | (unique, 0x10000550, 8) = ptradd((unique, 0x10000390, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000390, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 135 | 0x46f488 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000550, 8), (const, 0x4, 8) | inferred |
| 136 | 0x46f488 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 137 | 0x46f48c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 138 | 0x46f48c | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0xee, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0xee, 4) | inferred |
| 139 | 0x46f48c | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0xee, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0xee, 4) | inferred |
| 140 | 0x46f48c | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0xee, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0xee, 4) | inferred |
| 141 | 0x46f48c | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0xee, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0xee, 4) | inferred |
| 142 | 0x46f48c | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0xee, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0xee, 4) | inferred |
| 143 | 0x46f48c | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0xee, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0xee, 4) | inferred |
| 144 | 0x46f48c | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0xee, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0xee, 4) | inferred |
| 145 | 0x46f48c | (unique, 0x10000358, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ea8, 8)) | (unique, 0x10000358, 8) | (const, 0x0, 8), (const, 0x9d2ea8, 8) | inferred |
| 146 | 0x46f48c | (unique, 0x10000560, 8) = ptradd((unique, 0x10000358, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000358, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 147 | 0x46f48c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000560, 8), (const, 0x4, 8) | inferred |
| 148 | 0x46f490 | if ((register, 0x105, 1)) goto (ram, 0x46f3c4, 1) |  | (ram, 0x46f3c4, 1), (register, 0x105, 1) | inferred |
| 149 | 0x46f490 | (unique, 0x10000781, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000781, 4) | (unique, 0x22f00, 4) | inferred |
| 150 | 0x46f498 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100006e9, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100006e9, 4) | inferred |
| 151 | 0x46f498 | if ((unique, 0x2400, 1)) goto (ram, 0x46f838, 1) |  | (ram, 0x46f838, 1), (unique, 0x2400, 1) | inferred |
| 152 | 0x46f4b4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 153 | 0x46f4b8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 154 | 0x46f4b8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 155 | 0x46f4b8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 156 | 0x46f4b8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 157 | 0x46f4b8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 158 | 0x46f4b8 | (ram, 0x95e748, 4) = phi((ram, 0x95e748, 4), (ram, 0x95e748, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (ram, 0x95e748, 4) | inferred |
| 159 | 0x46f4b8 | (ram, 0x9d2ea0, 1) = phi((ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1) | inferred |
| 160 | 0x46f4b8 | (ram, 0x9d2ea8, 4) = phi((ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4) | inferred |
| 161 | 0x46f4b8 | (ram, 0x9d2eac, 4) = phi((ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4) | inferred |
| 162 | 0x46f4b8 | (ram, 0x9d2eb0, 4) = phi((ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4) | inferred |
| 163 | 0x46f4b8 | (ram, 0x9d2eb4, 4) = phi((ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4) | inferred |
| 164 | 0x46f4b8 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | inferred |
| 165 | 0x46f4c0 | (ram, 0x32fed0, 8)((unique, 0x1000010c, 4), (const, 0x0, 8)) |  | (ram, 0x32fed0, 8), (unique, 0x1000010c, 4), (const, 0x0, 8) | inferred |
| 166 | 0x46f4c0 | (unique, 0x1000010c, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x1000010c, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 167 | 0x46f4c0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x10a, 4) | inferred |
| 168 | 0x46f4c0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x10a, 4) | inferred |
| 169 | 0x46f4c0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10a, 4) | inferred |
| 170 | 0x46f4c0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x10a, 4) | inferred |
| 171 | 0x46f4c0 | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0x10a, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0x10a, 4) | inferred |
| 172 | 0x46f4c0 | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0x10a, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0x10a, 4) | inferred |
| 173 | 0x46f4c0 | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0x10a, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0x10a, 4) | inferred |
| 174 | 0x46f4c0 | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0x10a, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0x10a, 4) | inferred |
| 175 | 0x46f4c0 | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0x10a, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0x10a, 4) | inferred |
| 176 | 0x46f4c0 | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0x10a, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0x10a, 4) | inferred |
| 177 | 0x46f4c0 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x10a, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x10a, 4) | inferred |
| 178 | 0x46f4cc | (ram, 0x31aa80, 8)((unique, 0x1000010c, 4), (const, 0x0, 8)) |  | (ram, 0x31aa80, 8), (unique, 0x1000010c, 4), (const, 0x0, 8) | inferred |
| 179 | 0x46f4cc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x10e, 4) | inferred |
| 180 | 0x46f4cc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x10e, 4) | inferred |
| 181 | 0x46f4cc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10e, 4) | inferred |
| 182 | 0x46f4cc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x10e, 4) | inferred |
| 183 | 0x46f4cc | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0x10e, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0x10e, 4) | inferred |
| 184 | 0x46f4cc | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0x10e, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0x10e, 4) | inferred |
| 185 | 0x46f4cc | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0x10e, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0x10e, 4) | inferred |
| 186 | 0x46f4cc | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0x10e, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0x10e, 4) | inferred |
| 187 | 0x46f4cc | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0x10e, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0x10e, 4) | inferred |
| 188 | 0x46f4cc | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0x10e, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0x10e, 4) | inferred |
| 189 | 0x46f4cc | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x10e, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x10e, 4) | inferred |
| 190 | 0x46f4d8 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((unique, 0x1000010c, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (unique, 0x1000010c, 4), (const, 0x0, 4) | inferred |
| 191 | 0x46f4d8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x113, 4) | inferred |
| 192 | 0x46f4d8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x113, 4) | inferred |
| 193 | 0x46f4d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x113, 4) | inferred |
| 194 | 0x46f4d8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x113, 4) | inferred |
| 195 | 0x46f4d8 | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0x113, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0x113, 4) | inferred |
| 196 | 0x46f4d8 | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0x113, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0x113, 4) | inferred |
| 197 | 0x46f4d8 | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0x113, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0x113, 4) | inferred |
| 198 | 0x46f4d8 | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0x113, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0x113, 4) | inferred |
| 199 | 0x46f4d8 | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0x113, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0x113, 4) | inferred |
| 200 | 0x46f4d8 | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0x113, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0x113, 4) | inferred |
| 201 | 0x46f4d8 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x113, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x113, 4) | inferred |
| 202 | 0x46f4dc | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 203 | 0x46f4e0 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 204 | 0x46f4e4 | if ((register, 0x108, 1)) goto (ram, 0x46f624, 1) |  | (ram, 0x46f624, 1), (register, 0x108, 1) | inferred |
| 205 | 0x46f4e8 | (unique, 0xe300, 8) = ptradd((unique, 0x100002e0, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e0, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 206 | 0x46f4e8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 207 | 0x46f4e8 | (unique, 0x100002e0, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ea1, 8)) | (unique, 0x100002e0, 8) | (const, 0x0, 8), (const, 0x9d2ea1, 8) | inferred |
| 208 | 0x46f4ec | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 209 | 0x46f4ec | if ((unique, 0x31500, 1)) goto (ram, 0x46f624, 1) |  | (ram, 0x46f624, 1), (unique, 0x31500, 1) | inferred |
| 210 | 0x46f4f0 | (unique, 0x10000328, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ea8, 8)) | (unique, 0x10000328, 8) | (const, 0x0, 8), (const, 0x9d2ea8, 8) | inferred |
| 211 | 0x46f4f0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000328, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000328, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 212 | 0x46f4fc | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 213 | 0x46f500 | (unique, 0x10000368, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ea8, 8)) | (unique, 0x10000368, 8) | (const, 0x0, 8), (const, 0x9d2ea8, 8) | inferred |
| 214 | 0x46f500 | (unique, 0x10000570, 8) = ptradd((unique, 0x10000368, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000368, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 215 | 0x46f500 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000570, 8), (const, 0x4, 8) | inferred |
| 216 | 0x46f500 | (unique, 0x1000075d, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000075d, 8) | (register, 0x40c8, 8) | inferred |
| 217 | 0x46f504 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 218 | 0x46f504 | (register, 0x40c8, 8) = phi((unique, 0x1000075d, 8), (unique, 0x10000765, 8)) | (register, 0x40c8, 8) | (unique, 0x1000075d, 8), (unique, 0x10000765, 8) | inferred |
| 219 | 0x46f504 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 220 | 0x46f504 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 221 | 0x46f504 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 222 | 0x46f504 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 223 | 0x46f504 | (ram, 0x95e748, 4) = phi((ram, 0x95e748, 4), (ram, 0x95e748, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (ram, 0x95e748, 4) | inferred |
| 224 | 0x46f504 | (ram, 0x9d2ea0, 1) = phi((ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1) | inferred |
| 225 | 0x46f504 | (ram, 0x9d2ea8, 4) = phi((ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4) | inferred |
| 226 | 0x46f504 | (ram, 0x9d2eac, 4) = phi((ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4) | inferred |
| 227 | 0x46f504 | (ram, 0x9d2eb0, 4) = phi((ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4) | inferred |
| 228 | 0x46f504 | (ram, 0x9d2eb4, 4) = phi((ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4) | inferred |
| 229 | 0x46f504 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | inferred |
| 230 | 0x46f504 | (unique, 0x10000258, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000258, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 231 | 0x46f504 | (unique, 0xe300, 8) = ptradd((unique, 0x10000258, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000258, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 232 | 0x46f508 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x46f508 | if ((unique, 0x31600, 1)) goto (ram, 0x46f56c, 1) |  | (ram, 0x46f56c, 1), (unique, 0x31600, 1) | inferred |
| 234 | 0x46f50c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x46f50c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 236 | 0x46f510 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 237 | 0x46f510 | if ((unique, 0x31500, 1)) goto (ram, 0x46f56c, 1) |  | (ram, 0x46f56c, 1), (unique, 0x31500, 1) | inferred |
| 238 | 0x46f514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 239 | 0x46f514 | (unique, 0x100003a0, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x100003a0, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 240 | 0x46f514 | (unique, 0xe300, 8) = ptradd((unique, 0x100003a0, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003a0, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 241 | 0x46f518 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 242 | 0x46f51c | if ((register, 0x108, 1)) goto (ram, 0x46f56c, 1) |  | (ram, 0x46f56c, 1), (register, 0x108, 1) | inferred |
| 243 | 0x46f520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005d7, 8) | exact |
| 244 | 0x46f520 | (unique, 0x100005d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x46f524 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005df, 8) | exact |
| 246 | 0x46f524 | (unique, 0x100005df, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 247 | 0x46f528 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 248 | 0x46f52c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 249 | 0x46f530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x46f530 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 251 | 0x46f53c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 252 | 0x46f53c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x171, 4) | inferred |
| 253 | 0x46f53c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x171, 4) | inferred |
| 254 | 0x46f53c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0x171, 4) | inferred |
| 255 | 0x46f53c | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x48f00, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x48f00, 4), (const, 0x171, 4) | inferred |
| 256 | 0x46f53c | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0x171, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0x171, 4) | inferred |
| 257 | 0x46f53c | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0x171, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0x171, 4) | inferred |
| 258 | 0x46f53c | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0x171, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0x171, 4) | inferred |
| 259 | 0x46f53c | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0x171, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0x171, 4) | inferred |
| 260 | 0x46f53c | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0x171, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0x171, 4) | inferred |
| 261 | 0x46f53c | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0x171, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0x171, 4) | inferred |
| 262 | 0x46f53c | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x171, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x171, 4) | inferred |
| 263 | 0x46f540 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 264 | 0x46f540 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 265 | 0x46f540 | if ((unique, 0x30c00, 1)) goto (ram, 0x46f54c, 1) |  | (ram, 0x46f54c, 1), (unique, 0x30c00, 1) | inferred |
| 266 | 0x46f544 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 267 | 0x46f544 | (unique, 0x10000260, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000260, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 268 | 0x46f544 | (unique, 0xe300, 8) = ptradd((unique, 0x10000260, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000260, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 269 | 0x46f548 | branch((ram, 0x46f558, 1)) |  | (ram, 0x46f558, 1) | inferred |
| 270 | 0x46f54c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 271 | 0x46f54c | (unique, 0x10000268, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000268, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 272 | 0x46f54c | (unique, 0xe300, 8) = ptradd((unique, 0x10000268, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000268, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 273 | 0x46f550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x46f550 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8c, 8) | inferred |
| 275 | 0x46f554 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 276 | 0x46f554 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 277 | 0x46f554 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 278 | 0x46f554 | if ((unique, 0x30c00, 1)) goto (ram, 0x46f56c, 1) |  | (ram, 0x46f56c, 1), (unique, 0x30c00, 1) | inferred |
| 279 | 0x46f558 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 280 | 0x46f55c | (ram, 0x32fed0, 8)((unique, 0x1000010c, 4), (register, 0x4008, 8)) |  | (ram, 0x32fed0, 8), (unique, 0x1000010c, 4), (register, 0x4008, 8) | inferred |
| 281 | 0x46f55c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x17f, 4) | inferred |
| 282 | 0x46f55c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x17f, 4) | inferred |
| 283 | 0x46f55c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x17f, 4) | inferred |
| 284 | 0x46f55c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x17f, 4) | inferred |
| 285 | 0x46f55c | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0x17f, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0x17f, 4) | inferred |
| 286 | 0x46f55c | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0x17f, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0x17f, 4) | inferred |
| 287 | 0x46f55c | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0x17f, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0x17f, 4) | inferred |
| 288 | 0x46f55c | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0x17f, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0x17f, 4) | inferred |
| 289 | 0x46f55c | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0x17f, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0x17f, 4) | inferred |
| 290 | 0x46f55c | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0x17f, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0x17f, 4) | inferred |
| 291 | 0x46f55c | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x17f, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x17f, 4) | inferred |
| 292 | 0x46f560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 293 | 0x46f560 | (unique, 0x10000270, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000270, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 294 | 0x46f560 | (unique, 0xe300, 8) = ptradd((unique, 0x10000270, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000270, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 295 | 0x46f564 | (unique, 0x10000691, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000691, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 296 | 0x46f564 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8c, 8) | inferred |
| 297 | 0x46f564 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000691, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000691, 4), (const, 0x0, 4) | inferred |
| 298 | 0x46f568 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000224, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000224, 1), (const, 0x0, 1) | inferred |
| 299 | 0x46f568 | if ((unique, 0x30c00, 1)) goto (ram, 0x46f578, 1) |  | (ram, 0x46f578, 1), (unique, 0x30c00, 1) | inferred |
| 300 | 0x46f568 | (unique, 0x10000223, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000223, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 301 | 0x46f568 | (unique, 0x10000224, 1) = int_and((unique, 0x10000223, 1), (const, 0x1, 1)) | (unique, 0x10000224, 1) | (unique, 0x10000223, 1), (const, 0x1, 1) | inferred |
| 302 | 0x46f56c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 303 | 0x46f56c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 304 | 0x46f56c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 305 | 0x46f56c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 306 | 0x46f56c | (ram, 0x95e748, 4) = phi((ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0... | inferred |
| 307 | 0x46f56c | (ram, 0x9d2ea0, 1) = phi((ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0... | inferred |
| 308 | 0x46f56c | (ram, 0x9d2ea8, 4) = phi((ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0... | inferred |
| 309 | 0x46f56c | (ram, 0x9d2eac, 4) = phi((ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0... | inferred |
| 310 | 0x46f56c | (ram, 0x9d2eb0, 4) = phi((ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0... | inferred |
| 311 | 0x46f56c | (ram, 0x9d2eb4, 4) = phi((ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0... | inferred |
| 312 | 0x46f56c | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0... | inferred |
| 313 | 0x46f570 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 314 | 0x46f574 | (unique, 0x2400, 1) = int_sless((register, 0x40c8, 8), (const, 0xbd, 8)) | (unique, 0x2400, 1) | (register, 0x40c8, 8), (const, 0xbd, 8) | inferred |
| 315 | 0x46f574 | if ((unique, 0x2400, 1)) goto (ram, 0x46f504, 1) |  | (ram, 0x46f504, 1), (unique, 0x2400, 1) | inferred |
| 316 | 0x46f574 | (unique, 0x10000765, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000765, 8) | (unique, 0x23700, 8) | inferred |
| 317 | 0x46f578 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 318 | 0x46f578 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 319 | 0x46f578 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 320 | 0x46f578 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 321 | 0x46f578 | (ram, 0x95e748, 4) = phi((ram, 0x95e748, 4), (ram, 0x95e748, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (ram, 0x95e748, 4) | inferred |
| 322 | 0x46f578 | (ram, 0x9d2ea0, 1) = phi((ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1) | inferred |
| 323 | 0x46f578 | (ram, 0x9d2ea8, 4) = phi((ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4) | inferred |
| 324 | 0x46f578 | (ram, 0x9d2eac, 4) = phi((ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4) | inferred |
| 325 | 0x46f578 | (ram, 0x9d2eb0, 4) = phi((ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4) | inferred |
| 326 | 0x46f578 | (ram, 0x9d2eb4, 4) = phi((ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4) | inferred |
| 327 | 0x46f578 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | inferred |
| 328 | 0x46f580 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 329 | 0x46f584 | (unique, 0x100003b0, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x100003b0, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 330 | 0x46f584 | (unique, 0x24100, 8) = ptradd((unique, 0x100003b0, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100003b0, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 331 | 0x46f588 | (unique, 0x100003c0, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x100003c0, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 332 | 0x46f588 | (unique, 0x10000580, 8) = ptradd((unique, 0x100003c0, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x10000580, 8) | (unique, 0x100003c0, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 333 | 0x46f588 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000580, 8), (const, 0x4, 8) | inferred |
| 334 | 0x46f588 | (unique, 0x1000074d, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000074d, 8) | (register, 0x40b8, 8) | inferred |
| 335 | 0x46f58c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 336 | 0x46f58c | (register, 0x40b8, 8) = phi((unique, 0x1000074d, 8), (unique, 0x10000755, 8)) | (register, 0x40b8, 8) | (unique, 0x1000074d, 8), (unique, 0x10000755, 8) | inferred |
| 337 | 0x46f58c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 338 | 0x46f58c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 339 | 0x46f58c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 340 | 0x46f58c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 341 | 0x46f58c | (ram, 0x95e748, 4) = phi((ram, 0x95e748, 4), (ram, 0x95e748, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (ram, 0x95e748, 4) | inferred |
| 342 | 0x46f58c | (ram, 0x9d2ea0, 1) = phi((ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1) | inferred |
| 343 | 0x46f58c | (ram, 0x9d2ea8, 4) = phi((ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4) | inferred |
| 344 | 0x46f58c | (ram, 0x9d2eac, 4) = phi((ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4) | inferred |
| 345 | 0x46f58c | (ram, 0x9d2eb0, 4) = phi((ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4) | inferred |
| 346 | 0x46f58c | (ram, 0x9d2eb4, 4) = phi((ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4) | inferred |
| 347 | 0x46f58c | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | inferred |
| 348 | 0x46f58c | (unique, 0x10000278, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000278, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 349 | 0x46f58c | (unique, 0xe300, 8) = ptradd((unique, 0x10000278, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000278, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 350 | 0x46f590 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 351 | 0x46f590 | if ((unique, 0x31600, 1)) goto (ram, 0x46f5f8, 1) |  | (ram, 0x46f5f8, 1), (unique, 0x31600, 1) | inferred |
| 352 | 0x46f594 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 353 | 0x46f594 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x59, 8) | inferred |
| 354 | 0x46f598 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 355 | 0x46f598 | if ((unique, 0x31500, 1)) goto (ram, 0x46f5f8, 1) |  | (ram, 0x46f5f8, 1), (unique, 0x31500, 1) | inferred |
| 356 | 0x46f59c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 357 | 0x46f59c | (unique, 0x100003a8, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x100003a8, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 358 | 0x46f59c | (unique, 0xe300, 8) = ptradd((unique, 0x100003a8, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003a8, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 359 | 0x46f5a0 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 360 | 0x46f5a4 | if ((register, 0x108, 1)) goto (ram, 0x46f5f8, 1) |  | (ram, 0x46f5f8, 1), (register, 0x108, 1) | inferred |
| 361 | 0x46f5ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005ef, 8) | exact |
| 362 | 0x46f5ac | (unique, 0x100005ef, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 363 | 0x46f5b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005f7, 8) | exact |
| 364 | 0x46f5b0 | (unique, 0x100005f7, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 365 | 0x46f5b8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 366 | 0x46f5c0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 367 | 0x46f5c8 | (unique, 0x2800, 1) = float_less((ram, 0x9d8e88, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (ram, 0x9d8e88, 4), (register, 0x5020, 4) | inferred |
| 368 | 0x46f5c8 | if ((unique, 0x2800, 1)) goto (ram, 0x46f5e4, 1) |  | (ram, 0x46f5e4, 1), (unique, 0x2800, 1) | inferred |
| 369 | 0x46f5cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 370 | 0x46f5d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 371 | 0x46f5d4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 372 | 0x46f5d8 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 373 | 0x46f5e0 | (unique, 0x2b00, 1) = float_less((ram, 0x9d8e88, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (ram, 0x9d8e88, 4), (register, 0x5020, 4) | inferred |
| 374 | 0x46f5e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x46f5f8, 1) |  | (ram, 0x46f5f8, 1), (unique, 0x2b00, 1) | inferred |
| 375 | 0x46f5e8 | (ram, 0x31aa80, 8)((unique, 0x1000010c, 4), (register, 0x4008, 8)) |  | (ram, 0x31aa80, 8), (unique, 0x1000010c, 4), (register, 0x4008, 8) | inferred |
| 376 | 0x46f5e8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x225, 4) | inferred |
| 377 | 0x46f5e8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x225, 4) | inferred |
| 378 | 0x46f5e8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x225, 4) | inferred |
| 379 | 0x46f5e8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x225, 4) | inferred |
| 380 | 0x46f5e8 | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0x225, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0x225, 4) | inferred |
| 381 | 0x46f5e8 | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0x225, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0x225, 4) | inferred |
| 382 | 0x46f5e8 | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0x225, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0x225, 4) | inferred |
| 383 | 0x46f5e8 | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0x225, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0x225, 4) | inferred |
| 384 | 0x46f5e8 | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0x225, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0x225, 4) | inferred |
| 385 | 0x46f5e8 | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0x225, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0x225, 4) | inferred |
| 386 | 0x46f5e8 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x225, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x225, 4) | inferred |
| 387 | 0x46f5ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 388 | 0x46f5ec | (unique, 0x10000280, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000280, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 389 | 0x46f5ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000280, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000280, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 390 | 0x46f5f0 | (unique, 0x10000695, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000695, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 391 | 0x46f5f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8c, 8) | inferred |
| 392 | 0x46f5f0 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000695, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000695, 4), (const, 0x0, 4) | inferred |
| 393 | 0x46f5f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000022a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000022a, 1), (const, 0x0, 1) | inferred |
| 394 | 0x46f5f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x46f604, 1) |  | (ram, 0x46f604, 1), (unique, 0x30c00, 1) | inferred |
| 395 | 0x46f5f4 | (unique, 0x10000229, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000229, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 396 | 0x46f5f4 | (unique, 0x1000022a, 1) = int_and((unique, 0x10000229, 1), (const, 0x1, 1)) | (unique, 0x1000022a, 1) | (unique, 0x10000229, 1), (const, 0x1, 1) | inferred |
| 397 | 0x46f5f8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 398 | 0x46f5f8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 399 | 0x46f5f8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 400 | 0x46f5f8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 401 | 0x46f5f8 | (ram, 0x95e748, 4) = phi((ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0... | inferred |
| 402 | 0x46f5f8 | (ram, 0x9d2ea0, 1) = phi((ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0... | inferred |
| 403 | 0x46f5f8 | (ram, 0x9d2ea8, 4) = phi((ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0... | inferred |
| 404 | 0x46f5f8 | (ram, 0x9d2eac, 4) = phi((ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0... | inferred |
| 405 | 0x46f5f8 | (ram, 0x9d2eb0, 4) = phi((ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0... | inferred |
| 406 | 0x46f5f8 | (ram, 0x9d2eb4, 4) = phi((ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0... | inferred |
| 407 | 0x46f5f8 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0... | inferred |
| 408 | 0x46f5fc | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 409 | 0x46f600 | (unique, 0x2400, 1) = int_sless((register, 0x40b8, 8), (const, 0xbd, 8)) | (unique, 0x2400, 1) | (register, 0x40b8, 8), (const, 0xbd, 8) | inferred |
| 410 | 0x46f600 | if ((unique, 0x2400, 1)) goto (ram, 0x46f58c, 1) |  | (ram, 0x46f58c, 1), (unique, 0x2400, 1) | inferred |
| 411 | 0x46f600 | (unique, 0x10000755, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000755, 8) | (unique, 0x23700, 8) | inferred |
| 412 | 0x46f604 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 413 | 0x46f604 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 414 | 0x46f604 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 415 | 0x46f604 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 416 | 0x46f604 | (ram, 0x95e748, 4) = phi((ram, 0x95e748, 4), (ram, 0x95e748, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (ram, 0x95e748, 4) | inferred |
| 417 | 0x46f604 | (ram, 0x9d2ea0, 1) = phi((ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1) | inferred |
| 418 | 0x46f604 | (ram, 0x9d2ea8, 4) = phi((ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4) | inferred |
| 419 | 0x46f604 | (ram, 0x9d2eac, 4) = phi((ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4) | inferred |
| 420 | 0x46f604 | (ram, 0x9d2eb0, 4) = phi((ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4) | inferred |
| 421 | 0x46f604 | (ram, 0x9d2eb4, 4) = phi((ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4) | inferred |
| 422 | 0x46f604 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | inferred |
| 423 | 0x46f60c | (ram, 0x32f120, 8)((unique, 0x1000010c, 4), (const, 0x0, 8)) |  | (ram, 0x32f120, 8), (unique, 0x1000010c, 4), (const, 0x0, 8) | inferred |
| 424 | 0x46f60c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x249, 4) | inferred |
| 425 | 0x46f60c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x249, 4) | inferred |
| 426 | 0x46f60c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x249, 4) | inferred |
| 427 | 0x46f60c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x249, 4) | inferred |
| 428 | 0x46f60c | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0x249, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0x249, 4) | inferred |
| 429 | 0x46f60c | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0x249, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0x249, 4) | inferred |
| 430 | 0x46f60c | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0x249, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0x249, 4) | inferred |
| 431 | 0x46f60c | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0x249, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0x249, 4) | inferred |
| 432 | 0x46f60c | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0x249, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0x249, 4) | inferred |
| 433 | 0x46f60c | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0x249, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0x249, 4) | inferred |
| 434 | 0x46f60c | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x249, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x249, 4) | inferred |
| 435 | 0x46f614 | (unique, 0xe300, 8) = ptradd((unique, 0x100002e8, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e8, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 436 | 0x46f614 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 437 | 0x46f614 | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0x251, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0x251, 4) | inferred |
| 438 | 0x46f614 | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0x251, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0x251, 4) | inferred |
| 439 | 0x46f614 | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0x251, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0x251, 4) | inferred |
| 440 | 0x46f614 | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0x251, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0x251, 4) | inferred |
| 441 | 0x46f614 | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0x251, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0x251, 4) | inferred |
| 442 | 0x46f614 | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0x251, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0x251, 4) | inferred |
| 443 | 0x46f614 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x251, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x251, 4) | inferred |
| 444 | 0x46f614 | (unique, 0x100002e8, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ea1, 8)) | (unique, 0x100002e8, 8) | (const, 0x0, 8), (const, 0x9d2ea1, 8) | inferred |
| 445 | 0x46f624 | (register, 0x4040, 8) = int_sext((ram, 0x95e748, 4)) | (register, 0x4040, 8) | (ram, 0x95e748, 4) | inferred |
| 446 | 0x46f624 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 447 | 0x46f624 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 448 | 0x46f624 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 449 | 0x46f624 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 450 | 0x46f624 | (ram, 0x95e748, 4) = phi((ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (ram, 0x95e748, 4), (ram, 0x95e748, 4) | inferred |
| 451 | 0x46f624 | (ram, 0x9d2ea0, 1) = phi((ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1) | inferred |
| 452 | 0x46f624 | (ram, 0x9d2ea8, 4) = phi((ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4) | inferred |
| 453 | 0x46f624 | (ram, 0x9d2eac, 4) = phi((ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4) | inferred |
| 454 | 0x46f624 | (ram, 0x9d2eb0, 4) = phi((ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4) | inferred |
| 455 | 0x46f624 | (ram, 0x9d2eb4, 4) = phi((ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4) | inferred |
| 456 | 0x46f624 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | inferred |
| 457 | 0x46f628 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 458 | 0x46f630 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 459 | 0x46f630 | if ((unique, 0x2400, 1)) goto (ram, 0x46f4b8, 1) |  | (ram, 0x46f4b8, 1), (unique, 0x2400, 1) | inferred |
| 460 | 0x46f638 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x95e748, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x95e748, 4) | inferred |
| 461 | 0x46f638 | if ((unique, 0x2400, 1)) goto (ram, 0x46f838, 1) |  | (ram, 0x46f838, 1), (unique, 0x2400, 1) | inferred |
| 462 | 0x46f640 | (register, 0x5100, 4) = copy((const, 0x47c34ff3, 4)) | (register, 0x5100, 4) | (const, 0x47c34ff3, 4) | inferred |
| 463 | 0x46f644 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 464 | 0x46f650 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 465 | 0x46f650 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 466 | 0x46f650 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 467 | 0x46f650 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 468 | 0x46f650 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 469 | 0x46f650 | (ram, 0x95e748, 4) = phi((ram, 0x95e748, 4), (ram, 0x95e748, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (ram, 0x95e748, 4) | inferred |
| 470 | 0x46f650 | (ram, 0x9d2ea0, 1) = phi((ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (ram, 0x9d2ea0, 1) | inferred |
| 471 | 0x46f650 | (ram, 0x9d2ea8, 4) = phi((ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (ram, 0x9d2ea8, 4) | inferred |
| 472 | 0x46f650 | (ram, 0x9d2eac, 4) = phi((ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (ram, 0x9d2eac, 4) | inferred |
| 473 | 0x46f650 | (ram, 0x9d2eb0, 4) = phi((ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (ram, 0x9d2eb0, 4) | inferred |
| 474 | 0x46f650 | (ram, 0x9d2eb4, 4) = phi((ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (ram, 0x9d2eb4, 4) | inferred |
| 475 | 0x46f650 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4) | inferred |
| 476 | 0x46f658 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((unique, 0x10000178, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (unique, 0x10000178, 4), (const, 0x0, 4) | inferred |
| 477 | 0x46f658 | (unique, 0x10000178, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000178, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 478 | 0x46f658 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x288, 4) | inferred |
| 479 | 0x46f658 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x288, 4) | inferred |
| 480 | 0x46f658 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x288, 4) | inferred |
| 481 | 0x46f658 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x288, 4) | inferred |
| 482 | 0x46f658 | (ram, 0x95e748, 4) = indirect((ram, 0x95e748, 4), (const, 0x288, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4), (const, 0x288, 4) | inferred |
| 483 | 0x46f658 | (ram, 0x9d2ea0, 1) = indirect((ram, 0x9d2ea0, 1), (const, 0x288, 4)) | (ram, 0x9d2ea0, 1) | (ram, 0x9d2ea0, 1), (const, 0x288, 4) | inferred |
| 484 | 0x46f658 | (ram, 0x9d2ea8, 4) = indirect((ram, 0x9d2ea8, 4), (const, 0x288, 4)) | (ram, 0x9d2ea8, 4) | (ram, 0x9d2ea8, 4), (const, 0x288, 4) | inferred |
| 485 | 0x46f658 | (ram, 0x9d2eac, 4) = indirect((ram, 0x9d2eac, 4), (const, 0x288, 4)) | (ram, 0x9d2eac, 4) | (ram, 0x9d2eac, 4), (const, 0x288, 4) | inferred |
| 486 | 0x46f658 | (ram, 0x9d2eb0, 4) = indirect((ram, 0x9d2eb0, 4), (const, 0x288, 4)) | (ram, 0x9d2eb0, 4) | (ram, 0x9d2eb0, 4), (const, 0x288, 4) | inferred |
| 487 | 0x46f658 | (ram, 0x9d2eb4, 4) = indirect((ram, 0x9d2eb4, 4), (const, 0x288, 4)) | (ram, 0x9d2eb4, 4) | (ram, 0x9d2eb4, 4), (const, 0x288, 4) | inferred |
| 488 | 0x46f658 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x288, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x288, 4) | inferred |
| 489 | 0x46f65c | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 490 | 0x46f660 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 491 | 0x46f664 | if ((register, 0x108, 1)) goto (ram, 0x46f7b0, 1) |  | (ram, 0x46f7b0, 1), (register, 0x108, 1) | inferred |
| 492 | 0x46f668 | (unique, 0xe300, 8) = ptradd((unique, 0x100002f0, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f0, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 493 | 0x46f668 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 494 | 0x46f668 | (unique, 0x100002f0, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ea1, 8)) | (unique, 0x100002f0, 8) | (const, 0x0, 8), (const, 0x9d2ea1, 8) | inferred |
| 495 | 0x46f66c | (unique, 0x31300, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 496 | 0x46f66c | if ((unique, 0x31300, 1)) goto (ram, 0x46f7b0, 1) |  | (ram, 0x46f7b0, 1), (unique, 0x31300, 1) | inferred |
| 497 | 0x46f674 | (unique, 0x10000330, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ea8, 8)) | (unique, 0x10000330, 8) | (const, 0x0, 8), (const, 0x9d2ea8, 8) | inferred |
| 498 | 0x46f674 | (unique, 0x24100, 8) = ptradd((unique, 0x10000330, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000330, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 499 | 0x46f680 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000607, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 91 | **Edges:** 155

```mermaid
flowchart TD
    BB0["Block 0\n0x46f374\n0x46f3ac"]
    BB1["Block 1\n0x46f3b0\n0x46f3c0"]
    BB2["Block 2\n0x46f3c4\n0x46f410"]
    BB3["Block 3\n0x46f414\n0x46f420"]
    BB4["Block 4\n0x46f424\n0x46f424"]
    BB5["Block 5\n0x46f43c\n0x46f448"]
    BB6["Block 6\n0x46f44c\n0x46f44c"]
    BB7["Block 7\n0x46f428\n0x46f434"]
    BB8["Block 8\n0x46f450\n0x46f460"]
    BB9["Block 9\n0x46f464\n0x46f468"]
    BB10["Block 10\n0x46f46c\n0x46f490"]
    BB11["Block 11\n0x46f494\n0x46f498"]
    BB12["Block 12\n0x46f49c\n0x46f4b4"]
    BB13["Block 13\n0x46f4b8\n0x46f4e4"]
    BB14["Block 14\n0x46f4e8\n0x46f4ec"]
    BB15["Block 15\n0x46f4f0\n0x46f500"]
    BB16["Block 16\n0x46f504\n0x46f508"]
    BB17["Block 17\n0x46f50c\n0x46f510"]
    BB18["Block 18\n0x46f514\n0x46f51c"]
    BB19["Block 19\n0x46f520\n0x46f540"]
    BB20["Block 20\n0x46f54c\n0x46f554"]
    BB21["Block 21\n0x46f544\n0x46f548"]
    BB22["Block 22\n0x46f558\n0x46f568"]
    BB23["Block 23\n0x46f56c\n0x46f574"]
    BB24["Block 24\n0x46f578\n0x46f588"]
    BB25["Block 25\n0x46f58c\n0x46f590"]
    BB26["Block 26\n0x46f594\n0x46f598"]
    BB27["Block 27\n0x46f59c\n0x46f5a4"]
    BB28["Block 28\n0x46f5a8\n0x46f5c8"]
    BB29["Block 29\n0x46f5cc\n0x46f5e0"]
    BB30["Block 30\n0x46f5e4\n0x46f5f4"]
    BB31["Block 31\n0x46f5f8\n0x46f600"]
    BB32["Block 32\n0x46f604\n0x46f620"]
    BB33["Block 33\n0x46f624\n0x46f630"]
    BB34["Block 34\n0x46f634\n0x46f638"]
    BB35["Block 35\n0x46f63c\n0x46f64c"]
    BB36["Block 36\n0x46f650\n0x46f664"]
    BB37["Block 37\n0x46f668\n0x46f66c"]
    BB38["Block 38\n0x46f670\n0x46f698"]
    BB39["Block 39\n0x46f69c\n0x46f6a0"]
    BB40["Block 40\n0x46f6a4\n0x46f6a8"]
    BB41["Block 41\n0x46f6ac\n0x46f6cc"]
    BB42["Block 42\n0x46f6d0\n0x46f6ec"]
    BB43["Block 43\n0x46f6f0\n0x46f6f8"]
    BB44["Block 44\n0x46f6fc\n0x46f6fc"]
    BB45["Block 45\n0x46f700\n0x46f710"]
    BB46["Block 46\n0x46f714\n0x46f718"]
    BB47["Block 47\n0x46f71c\n0x46f720"]
    BB48["Block 48\n0x46f724\n0x46f728"]
    BB49["Block 49\n0x46f72c\n0x46f738"]
    BB50["Block 50\n0x46f73c\n0x46f760"]
    BB51["Block 51\n0x46f764\n0x46f788"]
    BB52["Block 52\n0x46f78c\n0x46f794"]
    BB53["Block 53\n0x46f798\n0x46f7a0"]
    BB54["Block 54\n0x46f7a4\n0x46f7ac"]
    BB55["Block 55\n0x46f7b0\n0x46f7bc"]
    BB56["Block 56\n0x46f7c0\n0x46f7c4"]
    BB57["Block 57\n0x46f7c8\n0x46f7cc"]
    BB58["Block 58\n0x46f7dc\n0x46f7e4"]
    BB59["Block 59\n0x46f7e8\n0x46f7f0"]
    BB60["Block 60\n0x46f7f4\n0x46f808"]
    BB61["Block 61\n0x46f80c\n0x46f814"]
    BB62["Block 62\n0x46f7d0\n0x46f7d8"]
    BB63["Block 63\n0x46f818\n0x46f81c"]
    BB64["Block 64\n0x46f820\n0x46f82c"]
    BB65["Block 65\n0x46f830\n0x46f834"]
    BB66["Block 66\n0x46f89c\n0x46f8a0"]
    BB67["Block 67\n0x46f8ac\n0x46f8b0"]
    BB68["Block 68\n0x46f8b4\n0x46f8c0"]
    BB69["Block 69\n0x46f8c4\n0x46f8d8"]
    BB70["Block 70\n0x46f8dc\n0x46f8e4"]
    BB71["Block 71\n0x46f8a4\n0x46f8a8"]
    BB72["Block 72\n0x46f8ec\n0x46f8ec"]
    BB73["Block 73\n0x46f8f0\n0x46f8f4"]
    BB74["Block 74\n0x46f8f8\n0x46f904"]
    BB75["Block 75\n0x46f908\n0x46f90c"]
    BB76["Block 76\n0x46f910\n0x46f91c"]
    BB77["Block 77\n0x46f920\n0x46f920"]
    BB78["Block 78\n0x46f924\n0x46f928"]
    BB79["Block 79\n0x46f92c\n0x46f930"]
    BB80["Block 80\n0x46f934\n0x46f950"]
    BB81["Block 81\n0x46f954\n0x46f974"]
    BB82["Block 82\n0x46f978\n0x46f98c"]
    BB83["Block 83\n0x46f990\n0x46f998"]
    BB84["Block 84\n0x46f99c\n0x46f9a0"]
    BB85["Block 85\n0x46f838\n0x46f840"]
    BB86["Block 86\n0x46f850\n0x46f858"]
    BB87["Block 87\n0x46f85c\n0x46f860"]
    BB88["Block 88\n0x46f864\n0x46f864"]
    BB89["Block 89\n0x46f868\n0x46f870"]
    BB90["Block 90\n0x46f874\n0x46f898"]
    BB0 -->|"branch false"| BB85
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
    BB11 -->|"branch false"| BB85
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB33
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB16
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB25
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB13
    BB34 -->|"branch false"| BB85
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB55
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB55
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB39
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB54
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB53
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB53
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB47
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB36
    BB56 -->|"branch false"| BB85
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB62
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB63
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB60
    BB61 -->|"branch false"| BB65
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB64
    BB65 -->|"branch false"| BB85
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB71
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB72
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB69
    BB70 -->|"branch false"| BB75
    BB70 -->|"branch true"| BB73
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB74
    BB75 -->|"branch false"| BB86
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB86
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB83
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB83
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB84
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB78
    BB84 -->|"fallthrough"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB87
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46f374 | 0x46f3ac | 0 | 2 |
| 1 | 0x46f3b0 | 0x46f3c0 | 1 | 1 |
| 2 | 0x46f3c4 | 0x46f410 | 2 | 2 |
| 3 | 0x46f414 | 0x46f420 | 1 | 2 |
| 4 | 0x46f424 | 0x46f424 | 2 | 2 |
| 5 | 0x46f43c | 0x46f448 | 1 | 2 |
| 6 | 0x46f44c | 0x46f44c | 1 | 2 |
| 7 | 0x46f428 | 0x46f434 | 1 | 2 |
| 8 | 0x46f450 | 0x46f460 | 2 | 1 |
| 9 | 0x46f464 | 0x46f468 | 1 | 1 |
| 10 | 0x46f46c | 0x46f490 | 5 | 2 |
| 11 | 0x46f494 | 0x46f498 | 1 | 2 |
| 12 | 0x46f49c | 0x46f4b4 | 1 | 1 |
| 13 | 0x46f4b8 | 0x46f4e4 | 2 | 2 |
| 14 | 0x46f4e8 | 0x46f4ec | 1 | 2 |
| 15 | 0x46f4f0 | 0x46f500 | 1 | 1 |
| 16 | 0x46f504 | 0x46f508 | 2 | 2 |
| 17 | 0x46f50c | 0x46f510 | 1 | 2 |
| 18 | 0x46f514 | 0x46f51c | 1 | 2 |
| 19 | 0x46f520 | 0x46f540 | 1 | 2 |
| 20 | 0x46f54c | 0x46f554 | 1 | 2 |
| 21 | 0x46f544 | 0x46f548 | 1 | 1 |
| 22 | 0x46f558 | 0x46f568 | 2 | 2 |
| 23 | 0x46f56c | 0x46f574 | 5 | 2 |
| 24 | 0x46f578 | 0x46f588 | 2 | 1 |
| 25 | 0x46f58c | 0x46f590 | 2 | 2 |
| 26 | 0x46f594 | 0x46f598 | 1 | 2 |
| 27 | 0x46f59c | 0x46f5a4 | 1 | 2 |
| 28 | 0x46f5a8 | 0x46f5c8 | 1 | 2 |
| 29 | 0x46f5cc | 0x46f5e0 | 1 | 2 |
| 30 | 0x46f5e4 | 0x46f5f4 | 2 | 2 |
| 31 | 0x46f5f8 | 0x46f600 | 5 | 2 |
| 32 | 0x46f604 | 0x46f620 | 2 | 1 |
| 33 | 0x46f624 | 0x46f630 | 3 | 2 |
| 34 | 0x46f634 | 0x46f638 | 1 | 2 |
| 35 | 0x46f63c | 0x46f64c | 1 | 1 |
| 36 | 0x46f650 | 0x46f664 | 2 | 2 |
| 37 | 0x46f668 | 0x46f66c | 1 | 2 |
| 38 | 0x46f670 | 0x46f698 | 1 | 1 |
| 39 | 0x46f69c | 0x46f6a0 | 2 | 2 |
| 40 | 0x46f6a4 | 0x46f6a8 | 1 | 2 |
| 41 | 0x46f6ac | 0x46f6cc | 1 | 2 |
| 42 | 0x46f6d0 | 0x46f6ec | 1 | 2 |
| 43 | 0x46f6f0 | 0x46f6f8 | 4 | 2 |
| 44 | 0x46f6fc | 0x46f6fc | 2 | 2 |
| 45 | 0x46f700 | 0x46f710 | 1 | 2 |
| 46 | 0x46f714 | 0x46f718 | 2 | 1 |
| 47 | 0x46f71c | 0x46f720 | 2 | 2 |
| 48 | 0x46f724 | 0x46f728 | 1 | 2 |
| 49 | 0x46f72c | 0x46f738 | 1 | 2 |
| 50 | 0x46f73c | 0x46f760 | 1 | 2 |
| 51 | 0x46f764 | 0x46f788 | 1 | 2 |
| 52 | 0x46f78c | 0x46f794 | 1 | 1 |
| 53 | 0x46f798 | 0x46f7a0 | 6 | 2 |
| 54 | 0x46f7a4 | 0x46f7ac | 2 | 1 |
| 55 | 0x46f7b0 | 0x46f7bc | 3 | 2 |
| 56 | 0x46f7c0 | 0x46f7c4 | 1 | 2 |
| 57 | 0x46f7c8 | 0x46f7cc | 1 | 2 |
| 58 | 0x46f7dc | 0x46f7e4 | 1 | 2 |
| 59 | 0x46f7e8 | 0x46f7f0 | 1 | 1 |
| 60 | 0x46f7f4 | 0x46f808 | 2 | 2 |
| 61 | 0x46f80c | 0x46f814 | 1 | 2 |
| 62 | 0x46f7d0 | 0x46f7d8 | 1 | 1 |
| 63 | 0x46f818 | 0x46f81c | 3 | 1 |
| 64 | 0x46f820 | 0x46f82c | 2 | 2 |
| 65 | 0x46f830 | 0x46f834 | 2 | 2 |
| 66 | 0x46f89c | 0x46f8a0 | 1 | 2 |
| 67 | 0x46f8ac | 0x46f8b0 | 1 | 2 |
| 68 | 0x46f8b4 | 0x46f8c0 | 1 | 1 |
| 69 | 0x46f8c4 | 0x46f8d8 | 2 | 2 |
| 70 | 0x46f8dc | 0x46f8e4 | 1 | 2 |
| 71 | 0x46f8a4 | 0x46f8a8 | 1 | 1 |
| 72 | 0x46f8ec | 0x46f8ec | 2 | 1 |
| 73 | 0x46f8f0 | 0x46f8f4 | 2 | 1 |
| 74 | 0x46f8f8 | 0x46f904 | 2 | 2 |
| 75 | 0x46f908 | 0x46f90c | 2 | 2 |
| 76 | 0x46f910 | 0x46f91c | 1 | 2 |
| 77 | 0x46f920 | 0x46f920 | 1 | 1 |
| 78 | 0x46f924 | 0x46f928 | 2 | 2 |
| 79 | 0x46f92c | 0x46f930 | 1 | 2 |
| 80 | 0x46f934 | 0x46f950 | 1 | 2 |
| 81 | 0x46f954 | 0x46f974 | 1 | 2 |
| 82 | 0x46f978 | 0x46f98c | 1 | 2 |
| 83 | 0x46f990 | 0x46f998 | 5 | 2 |
| 84 | 0x46f99c | 0x46f9a0 | 2 | 1 |
| 85 | 0x46f838 | 0x46f840 | 5 | 1 |
| 86 | 0x46f850 | 0x46f858 | 4 | 1 |
| 87 | 0x46f85c | 0x46f860 | 2 | 2 |
| 88 | 0x46f864 | 0x46f864 | 1 | 1 |
| 89 | 0x46f868 | 0x46f870 | 2 | 2 |
| 90 | 0x46f874 | 0x46f898 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 94 | **Edges:** 158

```mermaid
flowchart TD
    BB0["Block 0\n0x46f374\n0x46f3af"]
    BB1["Block 1\n0x46f3b0\n0x46f3c3"]
    BB2["Block 2\n0x46f3c4\n0x46f413"]
    BB3["Block 3\n0x46f414\n0x46f423"]
    BB4["Block 4\n0x46f424\n0x46f427"]
    BB5["Block 5\n0x46f428\n0x46f437"]
    BB6["Block 6\n0x46f438\n0x46f43b"]
    BB7["Block 7\n0x46f43c\n0x46f44b"]
    BB8["Block 8\n0x46f44c\n0x46f44f"]
    BB9["Block 9\n0x46f450\n0x46f463"]
    BB10["Block 10\n0x46f464\n0x46f46b"]
    BB11["Block 11\n0x46f46c\n0x46f493"]
    BB12["Block 12\n0x46f494\n0x46f49b"]
    BB13["Block 13\n0x46f49c\n0x46f4b7"]
    BB14["Block 14\n0x46f4b8\n0x46f4e7"]
    BB15["Block 15\n0x46f4e8\n0x46f4ef"]
    BB16["Block 16\n0x46f4f0\n0x46f503"]
    BB17["Block 17\n0x46f504\n0x46f50b"]
    BB18["Block 18\n0x46f50c\n0x46f513"]
    BB19["Block 19\n0x46f514\n0x46f51f"]
    BB20["Block 20\n0x46f520\n0x46f543"]
    BB21["Block 21\n0x46f544\n0x46f54b"]
    BB22["Block 22\n0x46f54c\n0x46f557"]
    BB23["Block 23\n0x46f558\n0x46f56b"]
    BB24["Block 24\n0x46f56c\n0x46f577"]
    BB25["Block 25\n0x46f578\n0x46f58b"]
    BB26["Block 26\n0x46f58c\n0x46f593"]
    BB27["Block 27\n0x46f594\n0x46f59b"]
    BB28["Block 28\n0x46f59c\n0x46f5a7"]
    BB29["Block 29\n0x46f5a8\n0x46f5cb"]
    BB30["Block 30\n0x46f5cc\n0x46f5e3"]
    BB31["Block 31\n0x46f5e4\n0x46f5f7"]
    BB32["Block 32\n0x46f5f8\n0x46f603"]
    BB33["Block 33\n0x46f604\n0x46f623"]
    BB34["Block 34\n0x46f624\n0x46f633"]
    BB35["Block 35\n0x46f634\n0x46f63b"]
    BB36["Block 36\n0x46f63c\n0x46f64f"]
    BB37["Block 37\n0x46f650\n0x46f667"]
    BB38["Block 38\n0x46f668\n0x46f66f"]
    BB39["Block 39\n0x46f670\n0x46f69b"]
    BB40["Block 40\n0x46f69c\n0x46f6a3"]
    BB41["Block 41\n0x46f6a4\n0x46f6ab"]
    BB42["Block 42\n0x46f6ac\n0x46f6cf"]
    BB43["Block 43\n0x46f6d0\n0x46f6ef"]
    BB44["Block 44\n0x46f6f0\n0x46f6fb"]
    BB45["Block 45\n0x46f6fc\n0x46f6ff"]
    BB46["Block 46\n0x46f700\n0x46f713"]
    BB47["Block 47\n0x46f714\n0x46f71b"]
    BB48["Block 48\n0x46f71c\n0x46f723"]
    BB49["Block 49\n0x46f724\n0x46f72b"]
    BB50["Block 50\n0x46f72c\n0x46f73b"]
    BB51["Block 51\n0x46f73c\n0x46f763"]
    BB52["Block 52\n0x46f764\n0x46f78b"]
    BB53["Block 53\n0x46f78c\n0x46f797"]
    BB54["Block 54\n0x46f798\n0x46f7a3"]
    BB55["Block 55\n0x46f7a4\n0x46f7af"]
    BB56["Block 56\n0x46f7b0\n0x46f7bf"]
    BB57["Block 57\n0x46f7c0\n0x46f7c7"]
    BB58["Block 58\n0x46f7c8\n0x46f7cf"]
    BB59["Block 59\n0x46f7d0\n0x46f7db"]
    BB60["Block 60\n0x46f7dc\n0x46f7e7"]
    BB61["Block 61\n0x46f7e8\n0x46f7f3"]
    BB62["Block 62\n0x46f7f4\n0x46f80b"]
    BB63["Block 63\n0x46f80c\n0x46f817"]
    BB64["Block 64\n0x46f818\n0x46f81f"]
    BB65["Block 65\n0x46f820\n0x46f82f"]
    BB66["Block 66\n0x46f830\n0x46f837"]
    BB67["Block 67\n0x46f838\n0x46f843"]
    BB68["Block 68\n0x46f844\n0x46f84f"]
    BB69["Block 69\n0x46f850\n0x46f85b"]
    BB70["Block 70\n0x46f85c\n0x46f863"]
    BB71["Block 71\n0x46f864\n0x46f867"]
    BB72["Block 72\n0x46f868\n0x46f873"]
    BB73["Block 73\n0x46f874\n0x46f89b"]
    BB74["Block 74\n0x46f89c\n0x46f8a3"]
    BB75["Block 75\n0x46f8a4\n0x46f8ab"]
    BB76["Block 76\n0x46f8ac\n0x46f8b3"]
    BB77["Block 77\n0x46f8b4\n0x46f8c3"]
    BB78["Block 78\n0x46f8c4\n0x46f8db"]
    BB79["Block 79\n0x46f8dc\n0x46f8e7"]
    BB80["Block 80\n0x46f8e8\n0x46f8eb"]
    BB81["Block 81\n0x46f8ec\n0x46f8ef"]
    BB82["Block 82\n0x46f8f0\n0x46f8f7"]
    BB83["Block 83\n0x46f8f8\n0x46f907"]
    BB84["Block 84\n0x46f908\n0x46f90f"]
    BB85["Block 85\n0x46f910\n0x46f91f"]
    BB86["Block 86\n0x46f920\n0x46f923"]
    BB87["Block 87\n0x46f924\n0x46f92b"]
    BB88["Block 88\n0x46f92c\n0x46f933"]
    BB89["Block 89\n0x46f934\n0x46f953"]
    BB90["Block 90\n0x46f954\n0x46f977"]
    BB91["Block 91\n0x46f978\n0x46f98f"]
    BB92["Block 92\n0x46f990\n0x46f99b"]
    BB93["Block 93\n0x46f99c\n0x46f9a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB67
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB67
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB34
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB34
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB17
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB26
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB14
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB67
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB56
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB56
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB40
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB55
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB54
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB48
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB37
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB67
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB64
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB74
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB70
    BB72 -->|"FALL THROUGH"| BB73
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB81
    BB76 -->|"CONDITIONAL JUMP"| BB81
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB82
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB69
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB69
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB92
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB92
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB92
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB87
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"UNCONDITIONAL JUMP"| BB68
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46f374 | 0x46f3af | 15 |
| 1 | 0x46f3b0 | 0x46f3c3 | 5 |
| 2 | 0x46f3c4 | 0x46f413 | 20 |
| 3 | 0x46f414 | 0x46f423 | 4 |
| 4 | 0x46f424 | 0x46f427 | 1 |
| 5 | 0x46f428 | 0x46f437 | 4 |
| 6 | 0x46f438 | 0x46f43b | 1 |
| 7 | 0x46f43c | 0x46f44b | 4 |
| 8 | 0x46f44c | 0x46f44f | 1 |
| 9 | 0x46f450 | 0x46f463 | 5 |
| 10 | 0x46f464 | 0x46f46b | 2 |
| 11 | 0x46f46c | 0x46f493 | 10 |
| 12 | 0x46f494 | 0x46f49b | 2 |
| 13 | 0x46f49c | 0x46f4b7 | 7 |
| 14 | 0x46f4b8 | 0x46f4e7 | 12 |
| 15 | 0x46f4e8 | 0x46f4ef | 2 |
| 16 | 0x46f4f0 | 0x46f503 | 5 |
| 17 | 0x46f504 | 0x46f50b | 2 |
| 18 | 0x46f50c | 0x46f513 | 2 |
| 19 | 0x46f514 | 0x46f51f | 3 |
| 20 | 0x46f520 | 0x46f543 | 9 |
| 21 | 0x46f544 | 0x46f54b | 2 |
| 22 | 0x46f54c | 0x46f557 | 3 |
| 23 | 0x46f558 | 0x46f56b | 5 |
| 24 | 0x46f56c | 0x46f577 | 3 |
| 25 | 0x46f578 | 0x46f58b | 5 |
| 26 | 0x46f58c | 0x46f593 | 2 |
| 27 | 0x46f594 | 0x46f59b | 2 |
| 28 | 0x46f59c | 0x46f5a7 | 3 |
| 29 | 0x46f5a8 | 0x46f5cb | 9 |
| 30 | 0x46f5cc | 0x46f5e3 | 6 |
| 31 | 0x46f5e4 | 0x46f5f7 | 5 |
| 32 | 0x46f5f8 | 0x46f603 | 3 |
| 33 | 0x46f604 | 0x46f623 | 8 |
| 34 | 0x46f624 | 0x46f633 | 4 |
| 35 | 0x46f634 | 0x46f63b | 2 |
| 36 | 0x46f63c | 0x46f64f | 5 |
| 37 | 0x46f650 | 0x46f667 | 6 |
| 38 | 0x46f668 | 0x46f66f | 2 |
| 39 | 0x46f670 | 0x46f69b | 11 |
| 40 | 0x46f69c | 0x46f6a3 | 2 |
| 41 | 0x46f6a4 | 0x46f6ab | 2 |
| 42 | 0x46f6ac | 0x46f6cf | 9 |
| 43 | 0x46f6d0 | 0x46f6ef | 8 |
| 44 | 0x46f6f0 | 0x46f6fb | 3 |
| 45 | 0x46f6fc | 0x46f6ff | 1 |
| 46 | 0x46f700 | 0x46f713 | 5 |
| 47 | 0x46f714 | 0x46f71b | 2 |
| 48 | 0x46f71c | 0x46f723 | 2 |
| 49 | 0x46f724 | 0x46f72b | 2 |
| 50 | 0x46f72c | 0x46f73b | 4 |
| 51 | 0x46f73c | 0x46f763 | 10 |
| 52 | 0x46f764 | 0x46f78b | 10 |
| 53 | 0x46f78c | 0x46f797 | 3 |
| 54 | 0x46f798 | 0x46f7a3 | 3 |
| 55 | 0x46f7a4 | 0x46f7af | 3 |
| 56 | 0x46f7b0 | 0x46f7bf | 4 |
| 57 | 0x46f7c0 | 0x46f7c7 | 2 |
| 58 | 0x46f7c8 | 0x46f7cf | 2 |
| 59 | 0x46f7d0 | 0x46f7db | 3 |
| 60 | 0x46f7dc | 0x46f7e7 | 3 |
| 61 | 0x46f7e8 | 0x46f7f3 | 3 |
| 62 | 0x46f7f4 | 0x46f80b | 6 |
| 63 | 0x46f80c | 0x46f817 | 3 |
| 64 | 0x46f818 | 0x46f81f | 2 |
| 65 | 0x46f820 | 0x46f82f | 4 |
| 66 | 0x46f830 | 0x46f837 | 2 |
| 67 | 0x46f838 | 0x46f843 | 3 |
| 68 | 0x46f844 | 0x46f84f | 3 |
| 69 | 0x46f850 | 0x46f85b | 3 |
| 70 | 0x46f85c | 0x46f863 | 2 |
| 71 | 0x46f864 | 0x46f867 | 1 |
| 72 | 0x46f868 | 0x46f873 | 3 |
| 73 | 0x46f874 | 0x46f89b | 10 |
| 74 | 0x46f89c | 0x46f8a3 | 2 |
| 75 | 0x46f8a4 | 0x46f8ab | 2 |
| 76 | 0x46f8ac | 0x46f8b3 | 2 |
| 77 | 0x46f8b4 | 0x46f8c3 | 4 |
| 78 | 0x46f8c4 | 0x46f8db | 6 |
| 79 | 0x46f8dc | 0x46f8e7 | 3 |
| 80 | 0x46f8e8 | 0x46f8eb | 1 |
| 81 | 0x46f8ec | 0x46f8ef | 1 |
| 82 | 0x46f8f0 | 0x46f8f7 | 2 |
| 83 | 0x46f8f8 | 0x46f907 | 4 |
| 84 | 0x46f908 | 0x46f90f | 2 |
| 85 | 0x46f910 | 0x46f91f | 4 |
| 86 | 0x46f920 | 0x46f923 | 1 |
| 87 | 0x46f924 | 0x46f92b | 2 |
| 88 | 0x46f92c | 0x46f933 | 2 |
| 89 | 0x46f934 | 0x46f953 | 8 |
| 90 | 0x46f954 | 0x46f977 | 9 |
| 91 | 0x46f978 | 0x46f98f | 6 |
| 92 | 0x46f990 | 0x46f99b | 3 |
| 93 | 0x46f99c | 0x46f9a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 3 | 9 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 16 | 23 |
| 16 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 25 | 31 |
| 25 | 32 |
| 13 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 39 | 43 |
| 39 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 47 | 53 |
| 44 | 54 |
| 36 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 57 | 62 |
| 57 | 63 |
| 63 | 64 |
| 57 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 66 | 71 |
| 66 | 72 |
| 66 | 73 |
| 73 | 74 |
| 66 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 78 | 83 |
| 78 | 84 |
| 0 | 85 |
| 0 | 86 |
| 86 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324630, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x326510, 8) |
| global_write | addr: (unique, 0x100005bf, 8) |
| global_write | addr: (unique, 0x100005c7, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fed0, 8) |
| call_arg | callee: (ram, 0x31aa80, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fed0, 8) |
| call_arg | callee: (ram, 0x31aa80, 8) |
| call_arg | callee: (ram, 0x32f120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| global_write | addr: (unique, 0x1000060f, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329a10, 8) |
| call_arg | callee: (ram, 0x321650, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    Clear_caller["Clear"]
    Clear_caller --> Clear
    UpdateTiming_callee["UpdateTiming"]
    Clear -->|"call"| UpdateTiming_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    Clear -->|"call"| LIB_PointerGetButton_callee
    LIB_PointerGetCoordinates_callee["LIB_PointerGetCoordinates"]
    Clear -->|"call"| LIB_PointerGetCoordinates_callee
    SetReleasedWidget_callee["SetReleasedWidget"]
    Clear -->|"call"| SetReleasedWidget_callee
    SetSwipedWidget_callee["SetSwipedWidget"]
    Clear -->|"call"| SetSwipedWidget_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    Clear -->|"call"| LIB_PointerGetButton_callee
    None_callee[""]
    Clear --->|"indirect"| None_callee
    SetReleasedWidget_callee["SetReleasedWidget"]
    Clear -->|"call"| SetReleasedWidget_callee
    SetSwipedWidget_callee["SetSwipedWidget"]
    Clear -->|"call"| SetSwipedWidget_callee
    SetInitialTouchWidget_callee["SetInitialTouchWidget"]
    Clear -->|"call"| SetInitialTouchWidget_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    Clear -->|"call"| LIB_PointerGetButton_callee
    None_callee[""]
    Clear --->|"indirect"| None_callee
    SetInitialTouchWidget_callee["SetInitialTouchWidget"]
    Clear -->|"call"| SetInitialTouchWidget_callee
    None_callee[""]
    Clear --->|"indirect"| None_callee
    None_callee[""]
    Clear --->|"indirect"| None_callee
    None_callee[""]
    Clear --->|"indirect"| None_callee
    SetInitialTouchWidget_callee["SetInitialTouchWidget"]
    Clear -->|"call"| SetInitialTouchWidget_callee
    SetPinchZoomWidget_callee["SetPinchZoomWidget"]
    Clear -->|"call"| SetPinchZoomWidget_callee
    DecrementFrameCount_callee["DecrementFrameCount"]
    Clear -->|"call"| DecrementFrameCount_callee
    None_callee[""]
    Clear --->|"indirect"| None_callee
    None_callee[""]
    Clear --->|"indirect"| None_callee
    SetPinchZoomWidget_callee["SetPinchZoomWidget"]
    Clear -->|"call"| SetPinchZoomWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clear` | `CTouchInterface` | `0x328370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateTiming` | `CWidget` | `0x324630` | `0x46f39c` | No | Yes | UpdateTiming |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x46f3d4` | No | Yes | LIB_PointerGetButton |
| `LIB_PointerGetCoordinates` | `—` | `0x326510` | `0x46f3ec` | No | Yes | LIB_PointerGetCoordinates |
| `SetReleasedWidget` | `CWidget` | `0x32fed0` | `0x46f4c0` | No | Yes | SetReleasedWidget |
| `SetSwipedWidget` | `CWidget` | `0x31aa80` | `0x46f4cc` | No | Yes | SetSwipedWidget |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x46f4d8` | No | Yes | LIB_PointerGetButton |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46f53c` | Yes | No |  |
| `SetReleasedWidget` | `CWidget` | `0x32fed0` | `0x46f55c` | No | Yes | SetReleasedWidget |
| `SetSwipedWidget` | `CWidget` | `0x31aa80` | `0x46f5e8` | No | Yes | SetSwipedWidget |
| `SetInitialTouchWidget` | `CWidget` | `0x32f120` | `0x46f60c` | No | Yes | SetInitialTouchWidget |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x46f658` | No | Yes | LIB_PointerGetButton |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46f6c8` | Yes | No |  |
| `SetInitialTouchWidget` | `CWidget` | `0x32f120` | `0x46f6e0` | No | Yes | SetInitialTouchWidget |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46f70c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46f734` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46f75c` | Yes | No |  |
| `SetInitialTouchWidget` | `CWidget` | `0x32f120` | `0x46f790` | No | Yes | SetInitialTouchWidget |
| `SetPinchZoomWidget` | `CWidget` | `0x329a10` | `0x46f83c` | No | Yes | SetPinchZoomWidget |
| `DecrementFrameCount` | `CWidget` | `0x321650` | `0x46f864` | No | Yes | DecrementFrameCount |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46f94c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46f970` | Yes | No |  |
| `SetPinchZoomWidget` | `CWidget` | `0x329a10` | `0x46f980` | No | Yes | SetPinchZoomWidget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945268` | — | — | DATA | No | Yes |
| `0x32837c` | CTouchInterface::Clear | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f1b0` | — | — | INDIRECTION | No | Yes |
| `0x8a9bc8` | — | — | DATA | No | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

