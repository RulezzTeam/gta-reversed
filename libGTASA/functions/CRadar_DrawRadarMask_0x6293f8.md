# Function: `DrawRadarMask`

> **Qualified Name:** `CRadar::DrawRadarMask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6293f8` |
| **Signature** | `void DrawRadarMask(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 217 |
| **Body Range** | `0x6293f8` .. `0x62975b` |

## Function Metadata

**Comment:**

Radar.cpp:3819
DWARF DIE: b2d35e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6293f8
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawRadarMask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DGetFarScreenZ @ 0x31cdb0 | (global)
 * CALLEE: SetMaskVertices @ 0x32d3f0 | CSprite2d
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: float[16] | float[16
 * TYPE: float[8] | float[8
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* Radar.cpp:3819
   DWARF DIE: b2d35e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::DrawRadarMask(void)

{
  bool bVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  RwReal z;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_100 [16];
  float local_c0 [8];
  
                    /* Unresolved local var: CVector2D[4] radarCorners@[DW_OP_breg31(sp): +64]
                       Unresolved local var: CVector2D[8] screenPt@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVector2D radarPt@[???]
                       Unresolved local var: int32 j@[???] */
  local_c0[2] = 1.0;
  local_c0[3] = 1.0;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
  local_c0[0] = -1.0;
  local_c0[1] = 1.0;
  local_c0[6] = -1.0;
  local_c0[7] = -1.0;
  local_c0[4] = 1.0;
  local_c0[5] = -1.0;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTION,&DAT_00000008);
  lVar2 = 0;
  do {
                    /* Begin: inline void TransformRadarPointToScreenSpace(CVector2D * screenPt,
                       CVector2D * radarPt) */
    if (gMobileMenu.DisplayingMap == false) {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???] */
      if (CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0) {
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
        fVar10 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left;
        fVar8 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right;
                    /* Begin: inline float Width(CRect * this) */
        fVar5 = *(float *)((long)local_c0 + lVar2 + 4);
        *(float *)((long)local_100 + lVar2) =
             *(float *)((long)local_c0 + lVar2) * ABS(fVar8 - fVar10) * 0.5 + (fVar10 + fVar8) * 0.5
        ;
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
        fVar8 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).top;
        fVar9 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).bottom;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
        fVar10 = (fVar8 + fVar9) * 0.5;
        fVar8 = fVar5 * ABS(fVar8 - fVar9) * 0.5;
        goto LAB_00629550;
      }
    }
    else {
      fVar8 = *(float *)((long)local_c0 + lVar2 + 4);
      *(float *)((long)local_100 + lVar2) =
           gMobileMenu.MAP_OFFSET_X + gMobileMenu.NEW_MAP_SCALE * *(float *)((long)local_c0 + lVar2)
      ;
      fVar8 = fVar8 * gMobileMenu.NEW_MAP_SCALE;
      fVar10 = gMobileMenu.MAP_OFFSET_Y;
LAB_00629550:
      *(float *)((long)local_100 + lVar2 + 4) = fVar10 - fVar8;
    }
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x20);
  z = RwIm2DGetFarScreenZ();
  CSprite2d::SetMaskVertices(4,local_100,z);
  RwIm2DRenderIndexedPrimitive_BUGFIX(rwPRIMTYPETRILIST,CSprite2d::maVertices,4,fanIndices,6);
  lVar2 = 0;
  do {
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
    bVar1 = gMobileMenu.DisplayingMap;
                    /* Begin: inline void TransformRadarPointToScreenSpace(CVector2D * screenPt,
                       CVector2D * radarPt) */
    fVar10 = local_c0[lVar2 * 2];
    fVar8 = local_c0[lVar2 * 2 + 1];
    if (gMobileMenu.DisplayingMap == false) {
                    /* Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???] */
      if (CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0) {
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
        fVar5 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left;
        fVar9 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right;
                    /* Begin: inline float Width(CRect * this) */
        local_100[0] = ABS(fVar9 - fVar5) * fVar10 * 0.5 + (fVar5 + fVar9) * 0.5;
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
        fVar5 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).top;
        fVar9 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).bottom;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
        local_100[1] = (fVar5 + fVar9) * 0.5;
        fVar5 = ABS(fVar5 - fVar9) * fVar8 * 0.5;
        goto LAB_00629634;
      }
    }
    else {
      local_100[0] = gMobileMenu.MAP_OFFSET_X + fVar10 * gMobileMenu.NEW_MAP_SCALE;
      fVar5 = gMobileMenu.NEW_MAP_SCALE * fVar8;
      local_100[1] = gMobileMenu.MAP_OFFSET_Y;
LAB_00629634:
      local_100[1] = local_100[1] - fVar5;
    }
    lVar4 = 0;
    pfVar3 = local_100;
    do {
      pfVar3 = pfVar3 + 2;
      fVar9 = ((float)(int)lVar4 * 1.5707964) / 6.0;
                    /* Begin: inline float Cos(float f) */
      fVar5 = cosf(fVar9);
                    /* Begin: inline float Sin(float f) */
      fVar9 = sinf(fVar9);
      lVar4 = lVar4 + 1;
                    /* Begin: inline void TransformRadarPointToScreenSpace(CVector2D * screenPt,
                       CVector2D * radarPt) */
      if (bVar1 == false) {
                    /* Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???] */
        if (CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0) {
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
          fVar6 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left;
          fVar7 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right;
                    /* Begin: inline float Width(CRect * this) */
          *pfVar3 = fVar5 * fVar10 * ABS(fVar7 - fVar6) * 0.5 + (fVar6 + fVar7) * 0.5;
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
          fVar6 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).top;
          fVar7 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).bottom;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
          fVar5 = (fVar6 + fVar7) * 0.5;
          fVar9 = fVar9 * fVar8 * ABS(fVar6 - fVar7) * 0.5;
          goto LAB_006296d4;
        }
      }
      else {
        *pfVar3 = gMobileMenu.MAP_OFFSET_X + gMobileMenu.NEW_MAP_SCALE * fVar5 * fVar10;
        fVar9 = fVar9 * fVar8 * gMobileMenu.NEW_MAP_SCALE;
        fVar5 = gMobileMenu.MAP_OFFSET_Y;
LAB_006296d4:
        pfVar3[1] = fVar5 - fVar9;
      }
    } while (lVar4 != 7);
    CSprite2d::SetMaskVertices(8,local_100,CSprite2d::NearScreenZ);
    RwIm2DRenderIndexedPrimitive_BUGFIX(rwPRIMTYPETRILIST,CSprite2d::maVertices,8,fanIndices,0x12);
    lVar2 = lVar2 + 1;
    if (lVar2 == 4) {
      RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTION,(void *)0x5);
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6293f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6293f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x629440` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 3 | `0x629440` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4 | `0x629440` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 5 | `0x629440` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 6 | `0x629440` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 7 | `0x629440` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x629440` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 9 | `0x629440` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 10 | `0x629440` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 11 | `0x629440` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 12 | `0x629440` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 13 | `0x629440` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 14 | `0x629444` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 15 | `0x629444` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x629444` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x629444` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x629444` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x629444` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x629444` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x629444` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x629444` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x629444` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x629444` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x629444` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x629444` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x629450` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 28 | `0x629450` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x629450` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x629450` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x629450` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x629450` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x629450` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x629450` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x629450` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x629450` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x629450` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x629450` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x629450` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x62945c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 41 | `0x62945c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x62945c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x62945c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x62945c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x62945c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x62945c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x62945c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x62945c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x62945c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x62945c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x62945c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x62945c` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x629468` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 54 | `0x629468` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x629468` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x629468` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x629468` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x629468` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x629468` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x629468` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x629468` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x629468` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x629468` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x629468` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x629468` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x629474` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 67 | `0x629474` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x629474` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x629474` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x629474` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x629474` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x629474` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x629474` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x629474` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x629474` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x629474` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x629474` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x629474` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x629480` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8)` | Direct function call |
| 80 | `0x629480` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x629480` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x629480` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x629480` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x629480` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x629480` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x629480` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x629480` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x629480` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x629480` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x629480` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x629480` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x62948c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 93 | `0x62948c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x62948c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x62948c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x62948c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x62948c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x62948c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x62948c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x62948c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x62948c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x62948c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x62948c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x62948c` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x629498` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 106 | `0x629498` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x629498` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x629498` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x629498` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x629498` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x629498` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x629498` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x629498` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x629498` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x629498` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x629498` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x629498` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6294a4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 119 | `0x6294a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6294a4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6294a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6294a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6294a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6294a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6294a4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6294a4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6294a4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6294a4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6294a4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6294a4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6294b0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1d, 4), (unique, 0x10000106, 8)` | Direct function call |
| 132 | `0x6294b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6294b0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6294b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6294b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6294b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6294b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6294b0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6294b0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6294b0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6294b0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6294b0` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6294b0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6294b0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6294c0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 146 | `0x6294d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 147 | `0x6294d8` | **CBRANCH** | `` | `(ram, 0x6294fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6294d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6294d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6294d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6294dc` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6294dc` | **INT_ADD** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000433, 8), (register, 0x4040, 8)` | Integer addition |
| 153 | `0x6294dc` | **CAST** | `(unique, 0x10000433, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 154 | `0x6294dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000043b, 8)` | Type cast without changing bit representation |
| 155 | `0x6294e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 156 | `0x6294e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 157 | `0x6294e4` | **INT_ADD** | `(unique, 0x100002d6, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 158 | `0x6294e4` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6294e4` | **INT_ADD** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (unique, 0x100002d6, 8)` | Integer addition |
| 160 | `0x6294e4` | **CAST** | `(unique, 0x10000443, 8)` | `(unique, 0x100002de, 8)` | Type cast without changing bit representation |
| 161 | `0x6294e4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000044b, 8)` | Type cast without changing bit representation |
| 162 | `0x6294ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x9be7f8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 163 | `0x6294ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0x9be7fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x6294f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4)` | Store value to memory address |
| 165 | `0x6294f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6294f0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6294f0` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6294f0` | **INT_ADD** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000453, 8), (register, 0x4040, 8)` | Integer addition |
| 169 | `0x6294f0` | **CAST** | `(unique, 0x10000453, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 170 | `0x6294f0` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x1000045b, 8)` | Type cast without changing bit representation |
| 171 | `0x6294f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (ram, 0x9be7f8, 4)` | Floating-point multiplication |
| 172 | `0x6294f8` | **BRANCH** | `` | `(ram, 0x629550, 1)` | Unconditional jump to target address |
| 173 | `0x6294f8` | **COPY** | `(unique, 0x100003ef, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 174 | `0x629500` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x629500` | **CBRANCH** | `` | `(ram, 0x62955c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x629504` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8)` | Load value from memory address |
| 177 | `0x629504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x629504` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x629508` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x629508` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x629508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x62950c` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x62950c` | **INT_ADD** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000403, 8), (register, 0x4040, 8)` | Integer addition |
| 184 | `0x62950c` | **CAST** | `(unique, 0x10000403, 8)` | `(unique, 0x100001be, 8)` | Type cast without changing bit representation |
| 185 | `0x62950c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000040b, 8)` | Type cast without changing bit representation |
| 186 | `0x629510` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 187 | `0x629514` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 188 | `0x629518` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 189 | `0x629518` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 190 | `0x629518` | **INT_ADD** | `(unique, 0x100002ee, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 191 | `0x629518` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x629518` | **INT_ADD** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (unique, 0x100002ee, 8)` | Integer addition |
| 193 | `0x629518` | **CAST** | `(unique, 0x10000413, 8)` | `(unique, 0x100002f6, 8)` | Type cast without changing bit representation |
| 194 | `0x629518` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000041b, 8)` | Type cast without changing bit representation |
| 195 | `0x62951c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 196 | `0x629520` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 197 | `0x629524` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 198 | `0x629528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 199 | `0x629528` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x62952c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 201 | `0x62952c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x62952c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x62952c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x62952c` | **INT_ADD** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8), (register, 0x4040, 8)` | Integer addition |
| 205 | `0x62952c` | **CAST** | `(unique, 0x10000423, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 206 | `0x62952c` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x1000042b, 8)` | Type cast without changing bit representation |
| 207 | `0x629530` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x629530` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x629530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x629534` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x629534` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x629534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fe, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x629538` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 214 | `0x62953c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 215 | `0x629540` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 216 | `0x629544` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 217 | `0x629548` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 218 | `0x62954c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 219 | `0x629550` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 220 | `0x629550` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003ef, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x629550` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x629550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x629550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x629558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 225 | `0x629558` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x629558` | **INT_ADD** | `(unique, 0x10000356, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 227 | `0x629558` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x629558` | **INT_ADD** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (unique, 0x10000356, 8)` | Integer addition |
| 229 | `0x629558` | **CAST** | `(unique, 0x10000463, 8)` | `(unique, 0x1000035e, 8)` | Type cast without changing bit representation |
| 230 | `0x629558` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000046b, 8)` | Type cast without changing bit representation |
| 231 | `0x62955c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 232 | `0x62955c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x62955c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x629560` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 235 | `0x629564` | **CBRANCH** | `` | `(ram, 0x6294d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x629568` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31cdb0, 8)` | Direct function call |
| 237 | `0x629568` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x629568` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x629568` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x629568` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x629568` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x629568` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x629568` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x629568` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x629568` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x629568` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x629568` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x629568` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x629578` | **CALL** | `` | `(ram, 0x32d3f0, 8), (const, 0x4, 4), (register, 0x8, 8), (register, 0...` | Direct function call |
| 250 | `0x629578` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x629578` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x629578` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x629578` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x629578` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x629578` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x629578` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x629578` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x629578` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x629578` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x629578` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x629578` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x62959c` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x1000011e, 8), (const,...` | Direct function call |
| 263 | `0x62959c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x62959c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x62959c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x62959c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x62959c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x62959c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x62959c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x62959c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x62959c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x62959c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x62959c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x62959c` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x62959c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0x989ca2, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x62959c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6295b0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 278 | `0x6295b4` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6295b4` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x100003de, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x6295c0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6295c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6295c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6295c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6295c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6295c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6295c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6295c0` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6295c0` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6295c0` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6295c0` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6295c0` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6295c0` | **MULTIEQUAL** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (ram, 0xe20868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6295c0` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6295c0` | **INT_MULT** | `(unique, 0x1000037e, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Integer multiplication |
| 295 | `0x6295c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000022e, 8), (unique, 0x1000037e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x6295c0` | **COPY** | `(unique, 0x100003ee, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 297 | `0x6295c8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 298 | `0x6295c8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 299 | `0x6295c8` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6295c8` | **INT_MULT** | `(unique, 0x1000038e, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Integer multiplication |
| 301 | `0x6295c8` | **INT_ADD** | `(unique, 0x10000396, 8)` | `(unique, 0x1000038e, 8), (const, 0x1, 8)` | Integer addition |
| 302 | `0x6295c8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000326, 8), (unique, 0x10000396, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x6295cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 304 | `0x6295cc` | **CBRANCH** | `` | `(ram, 0x6295e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 305 | `0x6295d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (ram, 0x9be7f8, 4)` | Floating-point multiplication |
| 306 | `0x6295d8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0x9be7fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 307 | `0x6295e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x9be7f8, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 308 | `0x6295e4` | **BRANCH** | `` | `(ram, 0x629634, 1)` | Unconditional jump to target address |
| 309 | `0x6295e4` | **COPY** | `(unique, 0x100003f3, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 310 | `0x6295ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 311 | `0x6295ec` | **CBRANCH** | `` | `(ram, 0x62963c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 312 | `0x6295f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8)` | Load value from memory address |
| 313 | `0x6295f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6295f0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6295f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 316 | `0x6295f4` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6295f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000256, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6295f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 319 | `0x6295fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 320 | `0x629600` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 321 | `0x629604` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 322 | `0x629608` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 323 | `0x62960c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 324 | `0x62960c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 325 | `0x629614` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x629614` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x629614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000266, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x629618` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 329 | `0x629618` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x629618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000276, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x62961c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 332 | `0x629620` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 333 | `0x629624` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 334 | `0x629628` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 335 | `0x62962c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 336 | `0x629630` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 337 | `0x629634` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 338 | `0x629634` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003f3, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x629634` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x629634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x62963c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 342 | `0x62963c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x62963c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x629640` | **COPY** | `(unique, 0x100003fb, 8)` | `(unique, 0x1000036e, 8)` | Direct copy/assignment of a value |
| 345 | `0x629644` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40e0, 4)` | P-code operation |
| 346 | `0x629644` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 347 | `0x629644` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x629644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x629644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x629644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x629644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x629644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x629644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x629644` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x629644` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x629644` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x629644` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x629644` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x629644` | **MULTIEQUAL** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (ram, 0xe20868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x629644` | **MULTIEQUAL** | `(unique, 0x100003de, 8)` | `(unique, 0x100003fb, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x629648` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point multiplication |
| 362 | `0x62964c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point division |
| 363 | `0x629654` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 364 | `0x629654` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x629654` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x629654` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x629654` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x629654` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x629654` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x629654` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x629654` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x629654` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x629654` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x629654` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x629654` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x629658` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 377 | `0x629660` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 378 | `0x629660` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x629660` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x629660` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x629660` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x629660` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x629660` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x629660` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x629660` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x629660` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x629660` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x629660` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x629660` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x629664` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 391 | `0x629668` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 392 | `0x62966c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100003ee, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 393 | `0x62966c` | **CBRANCH** | `` | `(ram, 0x629688, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 394 | `0x629678` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x9be7f8, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 395 | `0x629678` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0x9be7fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 396 | `0x62967c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5060, 4)` | Store value to memory address |
| 397 | `0x62967c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x62967c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x62967c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x62967c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x629680` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x9be7f8, 4)` | Floating-point multiplication |
| 402 | `0x629684` | **BRANCH** | `` | `(ram, 0x6296d4, 1)` | Unconditional jump to target address |
| 403 | `0x629684` | **COPY** | `(unique, 0x100003f7, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 404 | `0x62968c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 405 | `0x62968c` | **CBRANCH** | `` | `(ram, 0x6296dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 406 | `0x629690` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8)` | Load value from memory address |
| 407 | `0x629690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x629690` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x629694` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x629694` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x629694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000296, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x629698` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 413 | `0x62969c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 414 | `0x6296a0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 415 | `0x6296a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 416 | `0x6296a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 417 | `0x6296ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 418 | `0x6296ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 419 | `0x6296b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 420 | `0x6296b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6296b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6296b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6296b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6296b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 425 | `0x6296b4` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x6296b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6296b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x6296b8` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6296b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6296bc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 431 | `0x6296c0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 432 | `0x6296c4` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 433 | `0x6296c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 434 | `0x6296cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 435 | `0x6296d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 436 | `0x6296d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 437 | `0x6296d4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100003f7, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x6296d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x6296d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x6296d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x6296d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6296d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x6296d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 444 | `0x6296d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6296d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6296d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6296d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6296d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x6296dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x7, 8)` | Integer inequality comparison (!=) |
| 450 | `0x6296dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6296dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6296dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6296dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x6296e4` | **CBRANCH** | `` | `(ram, 0x629644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 455 | `0x6296f4` | **CALL** | `` | `(ram, 0x32d3f0, 8), (const, 0x8, 4), (register, 0x8, 8), (ram, 0xe208...` | Direct function call |
| 456 | `0x6296f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6296f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6296f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6296f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6296f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6296f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6296f4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6296f4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6296f4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6296f4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6296f4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6296f4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x629710` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000126, 8), (const,...` | Direct function call |
| 469 | `0x629710` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x629710` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x629710` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x629710` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x629710` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x629710` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x629710` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x629710` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x629710` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x629710` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x629710` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x629710` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x629710` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8), (const, 0x989ca2, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x629710` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x629714` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 484 | `0x629718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 485 | `0x62971c` | **CBRANCH** | `` | `(ram, 0x6295c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 486 | `0x629728` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8)` | Direct function call |
| 487 | `0x629728` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x629728` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x629728` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x629728` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x629728` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x629728` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x629728` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x629728` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x629728` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x629728` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x629728` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x629728` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x629758` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 500 | `0x629758` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 501 | `0x629758` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 502 | `0x629758` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 503 | `0x629758` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 504 | `0x629758` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 505 | `0x629758` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (unique, 0x100003f7, 4) | ? | — | 2950 | 4221 | 1271 |
| fVar5 | (register, 0x5000, 4) | ? | — | 662 | 678 | 16 |
| fVar5 | (register, 0x5000, 4) | ? | — | 703 | 719 | 16 |
| fVar5 | (register, 0x5000, 4) | ? | — | 367 | 368 | 1 |
| fVar5 | (register, 0x5020, 4) | ? | — | 784 | 836 | 52 |
| fVar5 | (register, 0x5020, 4) | ? | — | 339 | 2905 | 2566 |
| fVar5 | (register, 0x5020, 4) | ? | — | 333 | 2905 | 2572 |
| fVar5 | (register, 0x5020, 4) | ? | — | 739 | 2905 | 2166 |
| fVar5 | (register, 0x5020, 4) | ? | — | 420 | 2950 | 2530 |
| fVar5 | (register, 0x5020, 4) | ? | — | 647 | 2950 | 2303 |
| fVar6 | (register, 0x5020, 4) | ? | — | 575 | 591 | 16 |
| fVar6 | (register, 0x5020, 4) | ? | — | 616 | 632 | 16 |
| local_100 | (unique, 0x100003f3, 4) | ? | — | 2901 | 4220 | 1319 |
| local_100 | (register, 0x5000, 4) | ? | — | 339 | 3057 | 2718 |
| local_100 | (register, 0x5000, 4) | ? | — | 339 | 2901 | 2562 |
| local_100 | (register, 0x5000, 4) | ? | — | 734 | 2901 | 2167 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3023 | 3023 | 0 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3023 | 3024 | 1 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3024 | 3025 | 1 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3025 | 3026 | 1 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3026 | 3027 | 1 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3027 | 3028 | 1 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3028 | 3029 | 1 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3029 | 3030 | 1 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3030 | 3031 | 1 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3031 | 3032 | 1 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3032 | 3060 | 28 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3041 | 3060 | 19 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3041 | 3058 | 17 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3046 | 3058 | 12 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3042 | 3058 | 16 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3042 | 3059 | 17 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3033 | 3060 | 27 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3033 | 3034 | 1 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3034 | 3035 | 1 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3035 | 3054 | 19 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3054 | 3057 | 3 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3056 | 3057 | 1 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3036 | 3056 | 20 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3036 | 3037 | 1 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3037 | 3056 | 19 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3038 | 3039 | 1 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3039 | 3054 | 15 |
| local_100 | (stack, 0xffffffffffffff04, 4) | ? | — | 3040 | 3040 | 0 |
| fVar7 | (register, 0x5040, 4) | ? | — | 581 | 591 | 10 |
| fVar7 | (register, 0x5040, 4) | ? | — | 622 | 632 | 10 |
| fVar8 | (register, 0x5000, 4) | ? | — | 810 | 826 | 16 |
| fVar8 | (register, 0x5020, 4) | ? | — | 755 | 772 | 17 |
| fVar8 | (register, 0x5020, 4) | ? | — | 195 | 2861 | 2666 |
| fVar8 | (register, 0x5020, 4) | ? | — | 189 | 2861 | 2672 |
| fVar8 | (register, 0x5020, 4) | ? | — | 846 | 2861 | 2015 |
| fVar8 | (register, 0x5080, 4) | ? | — | 173 | 189 | 16 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 304 | 729 | 425 |
| fVar9 | (register, 0x5000, 4) | ? | — | 377 | 378 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 420 | 2954 | 2534 |
| fVar9 | (register, 0x5000, 4) | ? | — | 414 | 2954 | 2540 |
| fVar9 | (register, 0x5000, 4) | ? | — | 652 | 2954 | 2302 |
| fVar9 | (register, 0x5020, 4) | ? | — | 668 | 678 | 10 |
| fVar9 | (register, 0x5020, 4) | ? | — | 709 | 719 | 10 |
| fVar9 | (register, 0x5040, 4) | ? | — | 816 | 826 | 10 |
| fVar9 | (register, 0x5100, 4) | ? | — | 358 | 377 | 19 |
| fVar10 | (unique, 0x100003ef, 4) | ? | — | 2857 | 4219 | 1362 |
| fVar10 | (register, 0x5000, 4) | ? | — | 195 | 2857 | 2662 |
| fVar10 | (register, 0x5000, 4) | ? | — | 841 | 2857 | 2016 |
| fVar10 | (register, 0x5000, 4) | ? | — | 749 | 772 | 23 |
| fVar10 | (register, 0x5180, 4) | ? | — | 298 | 688 | 390 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3061 | 4209 | 1148 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3061 | 3062 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3062 | 3063 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3063 | 3064 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3064 | 3065 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3065 | 3066 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3066 | 3067 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3067 | 3068 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3068 | 3069 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3069 | 3070 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3070 | 3071 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3071 | 3072 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3072 | 3073 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3073 | 3092 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3092 | 3094 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3074 | 3094 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3074 | 3075 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3075 | 3093 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3081 | 3091 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3083 | 3091 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3082 | 3091 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3082 | 3093 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3076 | 3094 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3076 | 3077 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3077 | 3092 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3078 | 3078 | 0 |
| bVar1 | (unique, 0x100003ee, 1) | ? | — | 390 | 4218 | 3828 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 212 | 1395 | 1183 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 470 | 1503 | 1033 |
| lVar2 | (register, 0x4040, 8) | ? | — | 212 | 4187 | 3975 |
| lVar2 | (register, 0x4040, 8) | ? | — | 126 | 1395 | 1269 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 470 | 4194 | 3724 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 266 | 1503 | 1237 |
| pfVar3 | (unique, 0x100003de, 8) | ? | — | 4204 | 4205 | 1 |
| pfVar3 | (unique, 0x100003fb, 8) | ? | — | 4204 | 4222 | 18 |
| pfVar3 | (register, 0x40c0, 8) | ? | — | 413 | 4205 | 3792 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 386 | 1511 | 1125 |
| lVar4 | (register, 0x40e0, 8) | ? | — | 386 | 1511 | 1125 |
| lVar4 | (register, 0x40e0, 8) | ? | — | 346 | 1511 | 1165 |
| z | (register, 0x5000, 4) | ? | — | 229 | 234 | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5020, 4) | 0x629634 | FLOAT_SUB@0x629634 |
| fVar5 | (register, 0x5020, 4) | 0x6296d4 | FLOAT_SUB@0x6296d4 |
| local_100 | (register, 0x5000, 4) | 0x629634 | FLOAT_SUB@0x629634 |
| local_100 | (stack, 0xffffffffffffff04, 4) | 0x6294d8 | INDIRECT@0x62952c, INDIRECT@0x6294f0, MULTIEQUAL@0x62955c |
| local_100 | (stack, 0xffffffffffffff04, 4) | 0x629550 | INDIRECT@0x629558 |
| local_100 | (stack, 0xffffffffffffff04, 4) | 0x62955c | MULTIEQUAL@0x6294d8, INDIRECT@0x629568 |
| local_100 | (stack, 0xffffffffffffff04, 4) | 0x6295c0 | MULTIEQUAL@0x62963c |
| local_100 | (stack, 0xffffffffffffff04, 4) | 0x62963c | MULTIEQUAL@0x629644 |
| local_100 | (stack, 0xffffffffffffff04, 4) | 0x629644 | INDIRECT@0x629654 |
| fVar8 | (register, 0x5020, 4) | 0x629550 | FLOAT_SUB@0x629550 |
| fVar9 | (register, 0x5000, 4) | 0x6296d4 | FLOAT_SUB@0x6296d4 |
| fVar10 | (register, 0x5000, 4) | 0x629550 | FLOAT_SUB@0x629550 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6295c0 | MULTIEQUAL@0x629644 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x629644 | INDIRECT@0x629654 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6296d4 | INDIRECT@0x6296d8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6296dc | MULTIEQUAL@0x629644, INDIRECT@0x6296f4 |
| lVar2 | (register, 0x4040, 8) | 0x6294d8 | INT_ADD@0x62950c, INT_ADD@0x629518, INT_ADD@0x62952c, INT_ADD@0x6294dc, INT_ADD@0x6294e... |
| lVar2 | (register, 0x40b8, 8) | 0x6295c0 | INT_MULT@0x6295c0, INT_MULT@0x6295c8, INT_ADD@0x629714 |
| pfVar3 | (unique, 0x100003de, 8) | 0x629644 | PTRADD@0x6295b4 |
| lVar4 | (register, 0x40e0, 8) | 0x629644 | SUBPIECE@0x629644, INT_ADD@0x629668 |

### SSA Def-Use Graph

Nodes: 106 | Edges: 251

## Decompiler AST

Nodes: 1035 | Edges: 1034

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6293f8 | — |
| block_1 | BlockNode | B1 | 0x6294d8 | — |
| block_2 | BlockNode | B2 | 0x6294fc | — |
| block_3 | BlockNode | B3 | 0x629504 | — |
| block_4 | BlockNode | B4 | 0x6294dc | — |
| block_5 | BlockNode | B5 | 0x629550 | — |
| block_6 | BlockNode | B6 | 0x62955c | — |
| block_7 | BlockNode | B7 | 0x629568 | — |
| block_8 | BlockNode | B8 | 0x6295c0 | — |
| block_9 | BlockNode | B9 | 0x6295e8 | — |
| block_10 | BlockNode | B10 | 0x6295f0 | — |
| block_11 | BlockNode | B11 | 0x6295d0 | — |
| block_12 | BlockNode | B12 | 0x629634 | — |
| block_13 | BlockNode | B13 | 0x62963c | — |
| block_14 | BlockNode | B14 | 0x629644 | — |
| block_15 | BlockNode | B15 | 0x629688 | — |
| block_16 | BlockNode | B16 | 0x629690 | — |
| block_17 | BlockNode | B17 | 0x629670 | — |
| block_18 | BlockNode | B18 | 0x6296d4 | — |
| block_19 | BlockNode | B19 | 0x6296dc | — |
| block_20 | BlockNode | B20 | 0x6296e8 | — |
| block_21 | BlockNode | B21 | 0x629720 | — |
| stmt_0 | StmtNode | assignment | 0x6293f8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6293f8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x629440 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x629440 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x3f800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x629440 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff4c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x629440 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x629440 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff40, 4) (const, 0xbf800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x629440 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff44, 4) (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x629440 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x629440 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0xbf800000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x629440 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff5c, 4) (const, 0xbf800000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x629440 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x629440 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x629440 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0xbf800000, 4) | — | — |
| stmt_28 | StmtNode | call | 0x629444 | 14 |
| expr_29 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x629444 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x4b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x629444 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x4b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x629444 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x629444 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x4b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x629444 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x629444 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x4b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x629444 | 21 |
| expr_43 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x629444 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x629444 | 23 |
| expr_47 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x629444 | 24 |
| expr_49 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x629444 | 25 |
| expr_51 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x629444 | 26 |
| expr_53 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | call | 0x629450 | 27 |
| expr_55 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x629450 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x629450 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x629450 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x629450 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x629450 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x629450 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x629450 | 34 |
| expr_69 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x629450 | 35 |
| expr_71 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x4f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x629450 | 36 |
| expr_73 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x4f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x629450 | 37 |
| expr_75 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x629450 | 38 |
| expr_77 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x4f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x629450 | 39 |
| expr_79 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x4f, 4) | — | — |
| stmt_80 | StmtNode | call | 0x62945c | 40 |
| expr_81 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62945c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x62945c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x55, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x62945c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x62945c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x62945c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x62945c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x55, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x62945c | 47 |
| expr_95 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x55, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x62945c | 48 |
| expr_97 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x55, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x62945c | 49 |
| expr_99 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x55, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x62945c | 50 |
| expr_101 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x62945c | 51 |
| expr_103 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x55, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x62945c | 52 |
| expr_105 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x55, 4) | — | — |
| stmt_106 | StmtNode | call | 0x629468 | 53 |
| expr_107 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x629468 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x5b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x629468 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x5b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x629468 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x5b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x629468 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x5b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x629468 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x5b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x629468 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x5b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x629468 | 60 |
| expr_121 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x5b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x629468 | 61 |
| expr_123 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x5b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x629468 | 62 |
| expr_125 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x5b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x629468 | 63 |
| expr_127 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x5b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x629468 | 64 |
| expr_129 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x5b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x629468 | 65 |
| expr_131 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x5b, 4) | — | — |
| stmt_132 | StmtNode | call | 0x629474 | 66 |
| expr_133 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x629474 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x5f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x629474 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x5f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x629474 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x5f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x629474 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x5f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x629474 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x5f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x629474 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x5f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x629474 | 73 |
| expr_147 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x5f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x629474 | 74 |
| expr_149 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x5f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x629474 | 75 |
| expr_151 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x5f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x629474 | 76 |
| expr_153 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x5f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x629474 | 77 |
| expr_155 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x5f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x629474 | 78 |
| expr_157 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x5f, 4) | — | — |
| stmt_158 | StmtNode | call | 0x629480 | 79 |
| expr_159 | ExprNode | None (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x629480 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x65, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x629480 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x65, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x629480 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x65, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x629480 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x65, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x629480 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x65, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x629480 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x65, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x629480 | 86 |
| expr_173 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x65, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x629480 | 87 |
| expr_175 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x65, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x629480 | 88 |
| expr_177 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x65, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x629480 | 89 |
| expr_179 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x65, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x629480 | 90 |
| expr_181 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x65, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x629480 | 91 |
| expr_183 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x65, 4) | — | — |
| stmt_184 | StmtNode | call | 0x62948c | 92 |
| expr_185 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x62948c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x6b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x62948c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x6b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x62948c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x6b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x62948c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x6b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x62948c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x6b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x62948c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x6b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x62948c | 99 |
| expr_199 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x6b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x62948c | 100 |
| expr_201 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x6b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x62948c | 101 |
| expr_203 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x6b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x62948c | 102 |
| expr_205 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x6b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x62948c | 103 |
| expr_207 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x6b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x62948c | 104 |
| expr_209 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x6b, 4) | — | — |
| stmt_210 | StmtNode | call | 0x629498 | 105 |
| expr_211 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x629498 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x6f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x629498 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x6f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x629498 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x6f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x629498 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x6f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x629498 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x6f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x629498 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x6f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x629498 | 112 |
| expr_225 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x6f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x629498 | 113 |
| expr_227 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x6f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x629498 | 114 |
| expr_229 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x6f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x629498 | 115 |
| expr_231 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x6f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x629498 | 116 |
| expr_233 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x6f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x629498 | 117 |
| expr_235 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x6f, 4) | — | — |
| stmt_236 | StmtNode | call | 0x6294a4 | 118 |
| expr_237 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6294a4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x75, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6294a4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x75, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6294a4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x75, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6294a4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x75, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6294a4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x75, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6294a4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x75, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6294a4 | 125 |
| expr_251 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x75, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6294a4 | 126 |
| expr_253 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x75, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6294a4 | 127 |
| expr_255 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x75, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6294a4 | 128 |
| expr_257 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x75, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6294a4 | 129 |
| expr_259 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x75, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6294a4 | 130 |
| expr_261 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x75, 4) | — | — |
| stmt_262 | StmtNode | call | 0x6294b0 | 131 |
| expr_263 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1d, 4), (unique, 0x10000106, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6294b0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x79, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6294b0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x79, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6294b0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x79, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6294b0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x79, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6294b0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x79, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6294b0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x79, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6294b0 | 138 |
| expr_277 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x79, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6294b0 | 139 |
| expr_279 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x79, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6294b0 | 140 |
| expr_281 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x79, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6294b0 | 141 |
| expr_283 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x79, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6294b0 | 142 |
| expr_285 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x79, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6294b0 | 143 |
| expr_287 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x79, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6294b0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6294c0 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6294d8 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be80c, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x6294d8 | 147 |
| expr_295 | ExprNode | None (ram, 0x6294fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6294d8 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6294d8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x6294d8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x6294dc | 151 |
| expr_303 | ExprNode | (unique, 0x10000166, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6294dc | 152 |
| expr_305 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000433, 8), (register, 0x4040, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6294dc | 153 |
| expr_307 | ExprNode | (unique, 0x10000433, 8) (unique, 0x10000166, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6294dc | 154 |
| expr_309 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000043b, 8) | — | — |
| stmt_310 | StmtNode | load | 0x6294e4 | 155 |
| expr_311 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6294e4 | 156 |
| expr_313 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6294e4 | 157 |
| expr_315 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6294e4 | 158 |
| expr_317 | ExprNode | (unique, 0x100002de, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6294e4 | 159 |
| expr_319 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000443, 8), (unique, 0x100002d6, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6294e4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000443, 8) (unique, 0x100002de, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6294e4 | 161 |
| expr_323 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000044b, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6294ec | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (ram, 0x9be7f8, 4), (register, 0x5060, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6294ec | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (ram, 0x9be7fc, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | store | 0x6294f0 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6294f0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xbc, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6294f0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xbc, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6294f0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000186, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6294f0 | 168 |
| expr_337 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x10000453, 8), (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6294f0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000453, 8) (unique, 0x10000186, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6294f0 | 170 |
| expr_341 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000045b, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6294f4 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x6294f8 | 172 |
| expr_345 | ExprNode | None (ram, 0x629550, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x6294f8 | 173 |
| expr_347 | ExprNode | (unique, 0x100003ef, 4) (ram, 0x9be800, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x629500 | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2518, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x629500 | 175 |
| expr_351 | ExprNode | None (ram, 0x62955c, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | load | 0x629504 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000019e, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x629504 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x629504 | 178 |
| expr_357 | ExprNode | (unique, 0x1000019e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | load | 0x629508 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x629508 | 180 |
| expr_361 | ExprNode | (unique, 0x100001a6, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x629508 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x62950c | 182 |
| expr_365 | ExprNode | (unique, 0x100001be, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x62950c | 183 |
| expr_367 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000403, 8), (register, 0x4040, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x62950c | 184 |
| expr_369 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100001be, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x62950c | 185 |
| expr_371 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000040b, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x629510 | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x629514 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | load | 0x629518 | 188 |
| expr_377 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_378 | StmtNode | load | 0x629518 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x629518 | 190 |
| expr_381 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x629518 | 191 |
| expr_383 | ExprNode | (unique, 0x100002f6, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x629518 | 192 |
| expr_385 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000413, 8), (unique, 0x100002ee, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x629518 | 193 |
| expr_387 | ExprNode | (unique, 0x10000413, 8) (unique, 0x100002f6, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x629518 | 194 |
| expr_389 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000041b, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x62951c | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x629520 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x629524 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x629528 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x629528 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | store | 0x62952c | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x62952c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x328, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x62952c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x328, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x62952c | 203 |
| expr_407 | ExprNode | (unique, 0x100001de, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x62952c | 204 |
| expr_409 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000423, 8), (register, 0x4040, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x62952c | 205 |
| expr_411 | ExprNode | (unique, 0x10000423, 8) (unique, 0x100001de, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x62952c | 206 |
| expr_413 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000042b, 8) | — | — |
| stmt_414 | StmtNode | load | 0x629530 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x629530 | 208 |
| expr_417 | ExprNode | (unique, 0x100001ee, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x629530 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ee, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | load | 0x629534 | 210 |
| expr_421 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x629534 | 211 |
| expr_423 | ExprNode | (unique, 0x100001fe, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x629534 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fe, 8), (const, 0xc, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x629538 | 213 |
| expr_427 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x62953c | 214 |
| expr_429 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x629540 | 215 |
| expr_431 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x629544 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x629548 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x62954c | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x629550 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x629550 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (unique, 0x100003ef, 4), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x629550 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x629550 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x629550 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | store | 0x629558 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x629558 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xd0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x629558 | 226 |
| expr_453 | ExprNode | (unique, 0x10000356, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x629558 | 227 |
| expr_455 | ExprNode | (unique, 0x1000035e, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x629558 | 228 |
| expr_457 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000463, 8), (unique, 0x10000356, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x629558 | 229 |
| expr_459 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000035e, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x629558 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000046b, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x62955c | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x62955c | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x62955c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x629560 | 234 |
| expr_469 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_470 | StmtNode | branch | 0x629564 | 235 |
| expr_471 | ExprNode | None (ram, 0x6294d8, 1), (register, 0x108, 1) | — | — |
| stmt_472 | StmtNode | call | 0x629568 | 236 |
| expr_473 | ExprNode | (register, 0x5000, 4) (ram, 0x31cdb0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x629568 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xe5, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x629568 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6293f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 1 | 0x6293f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 2 | 0x629440 | (stack, 0xffffffffffffff48, 8) = piece((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 3 | 0x629440 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x3f800000, 4) | inferred |
| 4 | 0x629440 | (stack, 0xffffffffffffff4c, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff4c, 4) | (const, 0x3f800000, 4) | inferred |
| 5 | 0x629440 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 6 | 0x629440 | (stack, 0xffffffffffffff40, 4) = copy((const, 0xbf800000, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0xbf800000, 4) | inferred |
| 7 | 0x629440 | (stack, 0xffffffffffffff44, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x3f800000, 4) | inferred |
| 8 | 0x629440 | (stack, 0xffffffffffffff58, 8) = piece((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 9 | 0x629440 | (stack, 0xffffffffffffff58, 4) = copy((const, 0xbf800000, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0xbf800000, 4) | inferred |
| 10 | 0x629440 | (stack, 0xffffffffffffff5c, 4) = copy((const, 0xbf800000, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0xbf800000, 4) | inferred |
| 11 | 0x629440 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 12 | 0x629440 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x3f800000, 4) | inferred |
| 13 | 0x629440 | (stack, 0xffffffffffffff54, 4) = copy((const, 0xbf800000, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0xbf800000, 4) | inferred |
| 14 | 0x629444 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 15 | 0x629444 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x4b, 4) | inferred |
| 16 | 0x629444 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x4b, 4) | inferred |
| 17 | 0x629444 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4b, 4) | inferred |
| 18 | 0x629444 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x4b, 4) | inferred |
| 19 | 0x629444 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x4b, 4) | inferred |
| 20 | 0x629444 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x4b, 4) | inferred |
| 21 | 0x629444 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x4b, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x4b, 4) | inferred |
| 22 | 0x629444 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x4b, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x4b, 4) | inferred |
| 23 | 0x629444 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x4b, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x4b, 4) | inferred |
| 24 | 0x629444 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x4b, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x4b, 4) | inferred |
| 25 | 0x629444 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x4b, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x4b, 4) | inferred |
| 26 | 0x629444 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x4b, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x4b, 4) | inferred |
| 27 | 0x629450 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 28 | 0x629450 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x4f, 4) | inferred |
| 29 | 0x629450 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x4f, 4) | inferred |
| 30 | 0x629450 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4f, 4) | inferred |
| 31 | 0x629450 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x4f, 4) | inferred |
| 32 | 0x629450 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x4f, 4) | inferred |
| 33 | 0x629450 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x4f, 4) | inferred |
| 34 | 0x629450 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x4f, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x4f, 4) | inferred |
| 35 | 0x629450 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x4f, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x4f, 4) | inferred |
| 36 | 0x629450 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x4f, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x4f, 4) | inferred |
| 37 | 0x629450 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x4f, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x4f, 4) | inferred |
| 38 | 0x629450 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x4f, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x4f, 4) | inferred |
| 39 | 0x629450 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x4f, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x4f, 4) | inferred |
| 40 | 0x62945c | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 41 | 0x62945c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x55, 4) | inferred |
| 42 | 0x62945c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x55, 4) | inferred |
| 43 | 0x62945c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x55, 4) | inferred |
| 44 | 0x62945c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x55, 4) | inferred |
| 45 | 0x62945c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x55, 4) | inferred |
| 46 | 0x62945c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x55, 4) | inferred |
| 47 | 0x62945c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x55, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x55, 4) | inferred |
| 48 | 0x62945c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x55, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x55, 4) | inferred |
| 49 | 0x62945c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x55, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x55, 4) | inferred |
| 50 | 0x62945c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x55, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x55, 4) | inferred |
| 51 | 0x62945c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x55, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x55, 4) | inferred |
| 52 | 0x62945c | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x55, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x55, 4) | inferred |
| 53 | 0x629468 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 54 | 0x629468 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x5b, 4) | inferred |
| 55 | 0x629468 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x5b, 4) | inferred |
| 56 | 0x629468 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x5b, 4) | inferred |
| 57 | 0x629468 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x5b, 4) | inferred |
| 58 | 0x629468 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x5b, 4) | inferred |
| 59 | 0x629468 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x5b, 4) | inferred |
| 60 | 0x629468 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x5b, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x5b, 4) | inferred |
| 61 | 0x629468 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x5b, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x5b, 4) | inferred |
| 62 | 0x629468 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x5b, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x5b, 4) | inferred |
| 63 | 0x629468 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x5b, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x5b, 4) | inferred |
| 64 | 0x629468 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x5b, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x5b, 4) | inferred |
| 65 | 0x629468 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x5b, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x5b, 4) | inferred |
| 66 | 0x629474 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 67 | 0x629474 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x5f, 4) | inferred |
| 68 | 0x629474 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x5f, 4) | inferred |
| 69 | 0x629474 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x5f, 4) | inferred |
| 70 | 0x629474 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x5f, 4) | inferred |
| 71 | 0x629474 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x5f, 4) | inferred |
| 72 | 0x629474 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x5f, 4) | inferred |
| 73 | 0x629474 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x5f, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x5f, 4) | inferred |
| 74 | 0x629474 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x5f, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x5f, 4) | inferred |
| 75 | 0x629474 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x5f, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x5f, 4) | inferred |
| 76 | 0x629474 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x5f, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x5f, 4) | inferred |
| 77 | 0x629474 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x5f, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x5f, 4) | inferred |
| 78 | 0x629474 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x5f, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x5f, 4) | inferred |
| 79 | 0x629480 | (ram, 0x321f40, 8)((const, 0x7, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | inferred |
| 80 | 0x629480 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x65, 4) | inferred |
| 81 | 0x629480 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x65, 4) | inferred |
| 82 | 0x629480 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x65, 4) | inferred |
| 83 | 0x629480 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x65, 4) | inferred |
| 84 | 0x629480 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x65, 4) | inferred |
| 85 | 0x629480 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x65, 4) | inferred |
| 86 | 0x629480 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x65, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x65, 4) | inferred |
| 87 | 0x629480 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x65, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x65, 4) | inferred |
| 88 | 0x629480 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x65, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x65, 4) | inferred |
| 89 | 0x629480 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x65, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x65, 4) | inferred |
| 90 | 0x629480 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x65, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x65, 4) | inferred |
| 91 | 0x629480 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x65, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x65, 4) | inferred |
| 92 | 0x62948c | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 93 | 0x62948c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x6b, 4) | inferred |
| 94 | 0x62948c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x6b, 4) | inferred |
| 95 | 0x62948c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6b, 4) | inferred |
| 96 | 0x62948c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x6b, 4) | inferred |
| 97 | 0x62948c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x6b, 4) | inferred |
| 98 | 0x62948c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x6b, 4) | inferred |
| 99 | 0x62948c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x6b, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x6b, 4) | inferred |
| 100 | 0x62948c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x6b, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x6b, 4) | inferred |
| 101 | 0x62948c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x6b, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x6b, 4) | inferred |
| 102 | 0x62948c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x6b, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x6b, 4) | inferred |
| 103 | 0x62948c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x6b, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x6b, 4) | inferred |
| 104 | 0x62948c | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x6b, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x6b, 4) | inferred |
| 105 | 0x629498 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 106 | 0x629498 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x6f, 4) | inferred |
| 107 | 0x629498 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x6f, 4) | inferred |
| 108 | 0x629498 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6f, 4) | inferred |
| 109 | 0x629498 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x6f, 4) | inferred |
| 110 | 0x629498 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x6f, 4) | inferred |
| 111 | 0x629498 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x6f, 4) | inferred |
| 112 | 0x629498 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x6f, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x6f, 4) | inferred |
| 113 | 0x629498 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x6f, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x6f, 4) | inferred |
| 114 | 0x629498 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x6f, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x6f, 4) | inferred |
| 115 | 0x629498 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x6f, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x6f, 4) | inferred |
| 116 | 0x629498 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x6f, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x6f, 4) | inferred |
| 117 | 0x629498 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x6f, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x6f, 4) | inferred |
| 118 | 0x6294a4 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 119 | 0x6294a4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x75, 4) | inferred |
| 120 | 0x6294a4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x75, 4) | inferred |
| 121 | 0x6294a4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x75, 4) | inferred |
| 122 | 0x6294a4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x75, 4) | inferred |
| 123 | 0x6294a4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x75, 4) | inferred |
| 124 | 0x6294a4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x75, 4) | inferred |
| 125 | 0x6294a4 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x75, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x75, 4) | inferred |
| 126 | 0x6294a4 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x75, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x75, 4) | inferred |
| 127 | 0x6294a4 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x75, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x75, 4) | inferred |
| 128 | 0x6294a4 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x75, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x75, 4) | inferred |
| 129 | 0x6294a4 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x75, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x75, 4) | inferred |
| 130 | 0x6294a4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x75, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x75, 4) | inferred |
| 131 | 0x6294b0 | (ram, 0x321f40, 8)((const, 0x1d, 4), (unique, 0x10000106, 8)) |  | (ram, 0x321f40, 8), (const, 0x1d, 4), (unique, 0x10000106, 8) | inferred |
| 132 | 0x6294b0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x79, 4) | inferred |
| 133 | 0x6294b0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x79, 4) | inferred |
| 134 | 0x6294b0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x79, 4) | inferred |
| 135 | 0x6294b0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x79, 4) | inferred |
| 136 | 0x6294b0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x79, 4) | inferred |
| 137 | 0x6294b0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x79, 4) | inferred |
| 138 | 0x6294b0 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x79, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x79, 4) | inferred |
| 139 | 0x6294b0 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x79, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x79, 4) | inferred |
| 140 | 0x6294b0 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x79, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x79, 4) | inferred |
| 141 | 0x6294b0 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x79, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x79, 4) | inferred |
| 142 | 0x6294b0 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x79, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x79, 4) | inferred |
| 143 | 0x6294b0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x79, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x79, 4) | inferred |
| 144 | 0x6294b0 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0x8, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0x8, 8) | inferred |
| 145 | 0x6294c0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 146 | 0x6294d8 | (unique, 0x31500, 1) = int_equal((ram, 0x9be80c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be80c, 1), (const, 0x0, 1) | inferred |
| 147 | 0x6294d8 | if ((unique, 0x31500, 1)) goto (ram, 0x6294fc, 1) |  | (ram, 0x6294fc, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x6294d8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 149 | 0x6294d8 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 150 | 0x6294d8 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 151 | 0x6294dc | (unique, 0x10000166, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x10000166, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 152 | 0x6294dc | (unique, 0x1000043b, 8) = (unique, 0x10000433, 8) + (register, 0x4040, 8) | (unique, 0x1000043b, 8) | (unique, 0x10000433, 8), (register, 0x4040, 8) | exact |
| 153 | 0x6294dc | (unique, 0x10000433, 8) = cast((unique, 0x10000166, 8)) | (unique, 0x10000433, 8) | (unique, 0x10000166, 8) | inferred |
| 154 | 0x6294dc | (unique, 0x24100, 8) = cast((unique, 0x1000043b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000043b, 8) | inferred |
| 155 | 0x6294e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 156 | 0x6294e4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 157 | 0x6294e4 | (unique, 0x100002d6, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x100002d6, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 158 | 0x6294e4 | (unique, 0x100002de, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100002de, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 159 | 0x6294e4 | (unique, 0x1000044b, 8) = (unique, 0x10000443, 8) + (unique, 0x100002d6, 8) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (unique, 0x100002d6, 8) | exact |
| 160 | 0x6294e4 | (unique, 0x10000443, 8) = cast((unique, 0x100002de, 8)) | (unique, 0x10000443, 8) | (unique, 0x100002de, 8) | inferred |
| 161 | 0x6294e4 | (unique, 0x1a2300, 8) = cast((unique, 0x1000044b, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000044b, 8) | inferred |
| 162 | 0x6294ec | (unique, 0x176400, 4) = float_mult((ram, 0x9be7f8, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (ram, 0x9be7f8, 4), (register, 0x5060, 4) | inferred |
| 163 | 0x6294ec | (register, 0x5040, 4) = float_add((ram, 0x9be7fc, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (ram, 0x9be7fc, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x6294f0 | *((unique, 0x284300, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | exact |
| 165 | 0x6294f0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xbc, 4) | inferred |
| 166 | 0x6294f0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xbc, 4) | inferred |
| 167 | 0x6294f0 | (unique, 0x10000186, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x10000186, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 168 | 0x6294f0 | (unique, 0x1000045b, 8) = (unique, 0x10000453, 8) + (register, 0x4040, 8) | (unique, 0x1000045b, 8) | (unique, 0x10000453, 8), (register, 0x4040, 8) | exact |
| 169 | 0x6294f0 | (unique, 0x10000453, 8) = cast((unique, 0x10000186, 8)) | (unique, 0x10000453, 8) | (unique, 0x10000186, 8) | inferred |
| 170 | 0x6294f0 | (unique, 0x284300, 8) = cast((unique, 0x1000045b, 8)) | (unique, 0x284300, 8) | (unique, 0x1000045b, 8) | inferred |
| 171 | 0x6294f4 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (ram, 0x9be7f8, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (ram, 0x9be7f8, 4) | inferred |
| 172 | 0x6294f8 | branch((ram, 0x629550, 1)) |  | (ram, 0x629550, 1) | inferred |
| 173 | 0x6294f8 | (unique, 0x100003ef, 4) = copy((ram, 0x9be800, 4)) | (unique, 0x100003ef, 4) | (ram, 0x9be800, 4) | inferred |
| 174 | 0x629500 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 175 | 0x629500 | if ((unique, 0x31600, 1)) goto (ram, 0x62955c, 1) |  | (ram, 0x62955c, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x629504 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000019e, 8) | exact |
| 177 | 0x629504 | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 178 | 0x629504 | (unique, 0x1000019e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x629508 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x629508 | (unique, 0x100001a6, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x100001a6, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 181 | 0x629508 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 182 | 0x62950c | (unique, 0x100001be, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100001be, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 183 | 0x62950c | (unique, 0x1000040b, 8) = (unique, 0x10000403, 8) + (register, 0x4040, 8) | (unique, 0x1000040b, 8) | (unique, 0x10000403, 8), (register, 0x4040, 8) | exact |
| 184 | 0x62950c | (unique, 0x10000403, 8) = cast((unique, 0x100001be, 8)) | (unique, 0x10000403, 8) | (unique, 0x100001be, 8) | inferred |
| 185 | 0x62950c | (unique, 0x24100, 8) = cast((unique, 0x1000040b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000040b, 8) | inferred |
| 186 | 0x629510 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 187 | 0x629514 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 188 | 0x629518 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 189 | 0x629518 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 190 | 0x629518 | (unique, 0x100002ee, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x100002ee, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 191 | 0x629518 | (unique, 0x100002f6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100002f6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 192 | 0x629518 | (unique, 0x1000041b, 8) = (unique, 0x10000413, 8) + (unique, 0x100002ee, 8) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (unique, 0x100002ee, 8) | exact |
| 193 | 0x629518 | (unique, 0x10000413, 8) = cast((unique, 0x100002f6, 8)) | (unique, 0x10000413, 8) | (unique, 0x100002f6, 8) | inferred |
| 194 | 0x629518 | (unique, 0x1a2300, 8) = cast((unique, 0x1000041b, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000041b, 8) | inferred |
| 195 | 0x62951c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 196 | 0x629520 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x629524 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 198 | 0x629528 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 199 | 0x629528 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x62952c | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 201 | 0x62952c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x328, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x328, 4) | inferred |
| 202 | 0x62952c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x328, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x328, 4) | inferred |
| 203 | 0x62952c | (unique, 0x100001de, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x100001de, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 204 | 0x62952c | (unique, 0x1000042b, 8) = (unique, 0x10000423, 8) + (register, 0x4040, 8) | (unique, 0x1000042b, 8) | (unique, 0x10000423, 8), (register, 0x4040, 8) | exact |
| 205 | 0x62952c | (unique, 0x10000423, 8) = cast((unique, 0x100001de, 8)) | (unique, 0x10000423, 8) | (unique, 0x100001de, 8) | inferred |
| 206 | 0x62952c | (unique, 0x284300, 8) = cast((unique, 0x1000042b, 8)) | (unique, 0x284300, 8) | (unique, 0x1000042b, 8) | inferred |
| 207 | 0x629530 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x629530 | (unique, 0x100001ee, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x100001ee, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 209 | 0x629530 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ee, 8), (const, 0x4, 8) | inferred |
| 210 | 0x629534 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x629534 | (unique, 0x100001fe, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x100001fe, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 212 | 0x629534 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fe, 8), (const, 0xc, 8) | inferred |
| 213 | 0x629538 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 214 | 0x62953c | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 215 | 0x629540 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 216 | 0x629544 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 217 | 0x629548 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 218 | 0x62954c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 219 | 0x629550 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 220 | 0x629550 | (register, 0x5000, 4) = phi((unique, 0x100003ef, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100003ef, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x629550 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 222 | 0x629550 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 223 | 0x629550 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 224 | 0x629558 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 225 | 0x629558 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xd0, 4) | inferred |
| 226 | 0x629558 | (unique, 0x10000356, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x10000356, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 227 | 0x629558 | (unique, 0x1000035e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x1000035e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 228 | 0x629558 | (unique, 0x1000046b, 8) = (unique, 0x10000463, 8) + (unique, 0x10000356, 8) | (unique, 0x1000046b, 8) | (unique, 0x10000463, 8), (unique, 0x10000356, 8) | exact |
| 229 | 0x629558 | (unique, 0x10000463, 8) = cast((unique, 0x1000035e, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000035e, 8) | inferred |
| 230 | 0x629558 | (unique, 0xc000, 8) = cast((unique, 0x1000046b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046b, 8) | inferred |
| 231 | 0x62955c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 232 | 0x62955c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 233 | 0x62955c | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 234 | 0x629560 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 235 | 0x629564 | if ((register, 0x108, 1)) goto (ram, 0x6294d8, 1) |  | (ram, 0x6294d8, 1), (register, 0x108, 1) | inferred |
| 236 | 0x629568 | (register, 0x5000, 4) = (ram, 0x31cdb0, 8)() | (register, 0x5000, 4) | (ram, 0x31cdb0, 8) | inferred |
| 237 | 0x629568 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xe5, 4) | inferred |
| 238 | 0x629568 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xe5, 4) | inferred |
| 239 | 0x629568 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe5, 4) | inferred |
| 240 | 0x629568 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xe5, 4) | inferred |
| 241 | 0x629568 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe5, 4) | inferred |
| 242 | 0x629568 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xe5, 4) | inferred |
| 243 | 0x629568 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0xe5, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0xe5, 4) | inferred |
| 244 | 0x629568 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0xe5, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0xe5, 4) | inferred |
| 245 | 0x629568 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0xe5, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0xe5, 4) | inferred |
| 246 | 0x629568 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xe5, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xe5, 4) | inferred |
| 247 | 0x629568 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xe5, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xe5, 4) | inferred |
| 248 | 0x629568 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xe5, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xe5, 4) | inferred |
| 249 | 0x629578 | (ram, 0x32d3f0, 8)((const, 0x4, 4), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x32d3f0, 8), (const, 0x4, 4), (register, 0x8, 8), (register,... | inferred |
| 250 | 0x629578 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xea, 4) | inferred |
| 251 | 0x629578 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xea, 4) | inferred |
| 252 | 0x629578 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xea, 4) | inferred |
| 253 | 0x629578 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xea, 4) | inferred |
| 254 | 0x629578 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xea, 4) | inferred |
| 255 | 0x629578 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xea, 4) | inferred |
| 256 | 0x629578 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0xea, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0xea, 4) | inferred |
| 257 | 0x629578 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0xea, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0xea, 4) | inferred |
| 258 | 0x629578 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0xea, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0xea, 4) | inferred |
| 259 | 0x629578 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xea, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xea, 4) | inferred |
| 260 | 0x629578 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xea, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xea, 4) | inferred |
| 261 | 0x629578 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xea, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xea, 4) | inferred |
| 262 | 0x62959c | (ram, 0x31f760, 8)((const, 0x3, 4), (unique, 0x1000011e, 8), (const, 0x4, 4), (unique, 0x1000010e, 8), (const, 0x6, 4)) |  | (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x1000011e, 8), (cons... | inferred |
| 263 | 0x62959c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xff, 4) | inferred |
| 264 | 0x62959c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xff, 4) | inferred |
| 265 | 0x62959c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xff, 4) | inferred |
| 266 | 0x62959c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xff, 4) | inferred |
| 267 | 0x62959c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xff, 4) | inferred |
| 268 | 0x62959c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xff, 4) | inferred |
| 269 | 0x62959c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0xff, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0xff, 4) | inferred |
| 270 | 0x62959c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0xff, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0xff, 4) | inferred |
| 271 | 0x62959c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0xff, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0xff, 4) | inferred |
| 272 | 0x62959c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xff, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xff, 4) | inferred |
| 273 | 0x62959c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xff, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xff, 4) | inferred |
| 274 | 0x62959c | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xff, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xff, 4) | inferred |
| 275 | 0x62959c | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0x989ca2, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0x989ca2, 8) | inferred |
| 276 | 0x62959c | (unique, 0x1000011e, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x1000011e, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |
| 277 | 0x6295b0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 278 | 0x6295b4 | (unique, 0x1000036e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x1000036e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 279 | 0x6295b4 | (register, 0x40c0, 8) = ptradd((unique, 0x100003de, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (unique, 0x100003de, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 280 | 0x6295c0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 281 | 0x6295c0 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 282 | 0x6295c0 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 283 | 0x6295c0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 284 | 0x6295c0 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 285 | 0x6295c0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 286 | 0x6295c0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 287 | 0x6295c0 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 288 | 0x6295c0 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 289 | 0x6295c0 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 290 | 0x6295c0 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 291 | 0x6295c0 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 292 | 0x6295c0 | (ram, 0xe20868, 4) = phi((ram, 0xe20868, 4), (ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (ram, 0xe20868, 4) | inferred |
| 293 | 0x6295c0 | (unique, 0x1000022e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x1000022e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 294 | 0x6295c0 | (unique, 0x1000037e, 8) = int_mult((register, 0x40b8, 8), (const, 0x2, 8)) | (unique, 0x1000037e, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | inferred |
| 295 | 0x6295c0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000022e, 8), (unique, 0x1000037e, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000022e, 8), (unique, 0x1000037e, 8), (const, 0x4, 8) | inferred |
| 296 | 0x6295c0 | (unique, 0x100003ee, 1) = copy((ram, 0x9be80c, 1)) | (unique, 0x100003ee, 1) | (ram, 0x9be80c, 1) | inferred |
| 297 | 0x6295c8 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 298 | 0x6295c8 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 299 | 0x6295c8 | (unique, 0x10000326, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x10000326, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 300 | 0x6295c8 | (unique, 0x1000038e, 8) = int_mult((register, 0x40b8, 8), (const, 0x2, 8)) | (unique, 0x1000038e, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | inferred |
| 301 | 0x6295c8 | (unique, 0x10000396, 8) = (unique, 0x1000038e, 8) + (const, 0x1, 8) | (unique, 0x10000396, 8) | (unique, 0x1000038e, 8), (const, 0x1, 8) | exact |
| 302 | 0x6295c8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000326, 8), (unique, 0x10000396, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000326, 8), (unique, 0x10000396, 8), (const, 0x4, 8) | inferred |
| 303 | 0x6295cc | (unique, 0x31500, 1) = int_equal((ram, 0x9be80c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be80c, 1), (const, 0x0, 1) | inferred |
| 304 | 0x6295cc | if ((unique, 0x31500, 1)) goto (ram, 0x6295e8, 1) |  | (ram, 0x6295e8, 1), (unique, 0x31500, 1) | inferred |
| 305 | 0x6295d8 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (ram, 0x9be7f8, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (ram, 0x9be7f8, 4) | inferred |
| 306 | 0x6295d8 | (register, 0x5040, 4) = float_add((ram, 0x9be7fc, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (ram, 0x9be7fc, 4), (unique, 0x176400, 4) | inferred |
| 307 | 0x6295e0 | (register, 0x5020, 4) = float_mult((ram, 0x9be7f8, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (ram, 0x9be7f8, 4), (register, 0x51a0, 4) | inferred |
| 308 | 0x6295e4 | branch((ram, 0x629634, 1)) |  | (ram, 0x629634, 1) | inferred |
| 309 | 0x6295e4 | (unique, 0x100003f3, 4) = copy((ram, 0x9be800, 4)) | (unique, 0x100003f3, 4) | (ram, 0x9be800, 4) | inferred |
| 310 | 0x6295ec | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 311 | 0x6295ec | if ((unique, 0x31600, 1)) goto (ram, 0x62963c, 1) |  | (ram, 0x62963c, 1), (unique, 0x31600, 1) | inferred |
| 312 | 0x6295f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000024e, 8) | exact |
| 313 | 0x6295f0 | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 314 | 0x6295f0 | (unique, 0x1000024e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x6295f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 316 | 0x6295f4 | (unique, 0x10000256, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000256, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 317 | 0x6295f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000256, 8), (const, 0x8, 8) | inferred |
| 318 | 0x6295f8 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 319 | 0x6295fc | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 320 | 0x629600 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 321 | 0x629604 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 322 | 0x629608 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 323 | 0x62960c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 324 | 0x62960c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 325 | 0x629614 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x629614 | (unique, 0x10000266, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000266, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 327 | 0x629614 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000266, 8), (const, 0x4, 8) | inferred |
| 328 | 0x629618 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 329 | 0x629618 | (unique, 0x10000276, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000276, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 330 | 0x629618 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000276, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000276, 8), (const, 0xc, 8) | inferred |
| 331 | 0x62961c | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 332 | 0x629620 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 333 | 0x629624 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 334 | 0x629628 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51a0, 4) | inferred |
| 335 | 0x62962c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 336 | 0x629630 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 337 | 0x629634 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 338 | 0x629634 | (register, 0x5000, 4) = phi((unique, 0x100003f3, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100003f3, 4), (register, 0x5000, 4) | inferred |
| 339 | 0x629634 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 340 | 0x629634 | (stack, 0xffffffffffffff00, 4) = phi((register, 0x5040, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 341 | 0x62963c | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 342 | 0x62963c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 343 | 0x62963c | (stack, 0xffffffffffffff04, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 344 | 0x629640 | (unique, 0x100003fb, 8) = copy((unique, 0x1000036e, 8)) | (unique, 0x100003fb, 8) | (unique, 0x1000036e, 8) | inferred |
| 345 | 0x629644 | (register, 0x5000, 4) = int2float((register, 0x40e0, 4)) | (register, 0x5000, 4) | (register, 0x40e0, 4) | inferred |
| 346 | 0x629644 | (register, 0x40e0, 4) = subpiece((register, 0x40e0, 8), (const, 0x0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 8), (const, 0x0, 4) | inferred |
| 347 | 0x629644 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 348 | 0x629644 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 349 | 0x629644 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 350 | 0x629644 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 351 | 0x629644 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 352 | 0x629644 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 353 | 0x629644 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 354 | 0x629644 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 355 | 0x629644 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 356 | 0x629644 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 357 | 0x629644 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 358 | 0x629644 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 359 | 0x629644 | (ram, 0xe20868, 4) = phi((ram, 0xe20868, 4), (ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (ram, 0xe20868, 4) | inferred |
| 360 | 0x629644 | (unique, 0x100003de, 8) = phi((unique, 0x100003fb, 8), (register, 0x40c0, 8)) | (unique, 0x100003de, 8) | (unique, 0x100003fb, 8), (register, 0x40c0, 8) | inferred |
| 361 | 0x629648 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 362 | 0x62964c | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (const, 0x40c00000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 363 | 0x629654 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 364 | 0x629654 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x16f, 4) | inferred |
| 365 | 0x629654 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x16f, 4) | inferred |
| 366 | 0x629654 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x16f, 4) | inferred |
| 367 | 0x629654 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x16f, 4) | inferred |
| 368 | 0x629654 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x16f, 4) | inferred |
| 369 | 0x629654 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x16f, 4) | inferred |
| 370 | 0x629654 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x16f, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x16f, 4) | inferred |
| 371 | 0x629654 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x16f, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x16f, 4) | inferred |
| 372 | 0x629654 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x16f, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x16f, 4) | inferred |
| 373 | 0x629654 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x16f, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x16f, 4) | inferred |
| 374 | 0x629654 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x16f, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x16f, 4) | inferred |
| 375 | 0x629654 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x16f, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x16f, 4) | inferred |
| 376 | 0x629658 | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 377 | 0x629660 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 378 | 0x629660 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x179, 4) | inferred |
| 379 | 0x629660 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x179, 4) | inferred |
| 380 | 0x629660 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x179, 4) | inferred |
| 381 | 0x629660 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x179, 4) | inferred |
| 382 | 0x629660 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x179, 4) | inferred |
| 383 | 0x629660 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x179, 4) | inferred |
| 384 | 0x629660 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x179, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x179, 4) | inferred |
| 385 | 0x629660 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x179, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x179, 4) | inferred |
| 386 | 0x629660 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x179, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x179, 4) | inferred |
| 387 | 0x629660 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x179, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x179, 4) | inferred |
| 388 | 0x629660 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x179, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x179, 4) | inferred |
| 389 | 0x629660 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x179, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x179, 4) | inferred |
| 390 | 0x629664 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 391 | 0x629668 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 392 | 0x62966c | (unique, 0x31500, 1) = int_equal((unique, 0x100003ee, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100003ee, 1), (const, 0x0, 1) | inferred |
| 393 | 0x62966c | if ((unique, 0x31500, 1)) goto (ram, 0x629688, 1) |  | (ram, 0x629688, 1), (unique, 0x31500, 1) | inferred |
| 394 | 0x629678 | (unique, 0x176400, 4) = float_mult((ram, 0x9be7f8, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (ram, 0x9be7f8, 4), (register, 0x51c0, 4) | inferred |
| 395 | 0x629678 | (register, 0x5060, 4) = float_add((ram, 0x9be7fc, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (ram, 0x9be7fc, 4), (unique, 0x176400, 4) | inferred |
| 396 | 0x62967c | *((register, 0x40c0, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5060, 4) | exact |
| 397 | 0x62967c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x19d, 4) | inferred |
| 398 | 0x62967c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x19d, 4) | inferred |
| 399 | 0x62967c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x19d, 4) | inferred |
| 400 | 0x62967c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x19d, 4) | inferred |
| 401 | 0x629680 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0x9be7f8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x9be7f8, 4) | inferred |
| 402 | 0x629684 | branch((ram, 0x6296d4, 1)) |  | (ram, 0x6296d4, 1) | inferred |
| 403 | 0x629684 | (unique, 0x100003f7, 4) = copy((ram, 0x9be800, 4)) | (unique, 0x100003f7, 4) | (ram, 0x9be800, 4) | inferred |
| 404 | 0x62968c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 405 | 0x62968c | if ((unique, 0x31600, 1)) goto (ram, 0x6296dc, 1) |  | (ram, 0x6296dc, 1), (unique, 0x31600, 1) | inferred |
| 406 | 0x629690 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000028e, 8) | exact |
| 407 | 0x629690 | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 408 | 0x629690 | (unique, 0x1000028e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 409 | 0x629694 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 410 | 0x629694 | (unique, 0x10000296, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000296, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 411 | 0x629694 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000296, 8), (const, 0x8, 8) | inferred |
| 412 | 0x629698 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 413 | 0x62969c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 414 | 0x6296a0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 415 | 0x6296a4 | (register, 0x5020, 4) = float_mult((register, 0x51c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 416 | 0x6296a8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 417 | 0x6296ac | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 418 | 0x6296ac | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 419 | 0x6296b0 | *((register, 0x40c0, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5020, 4) | exact |
| 420 | 0x6296b0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x266, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x266, 4) | inferred |
| 421 | 0x6296b0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x266, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x266, 4) | inferred |
| 422 | 0x6296b0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x266, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x266, 4) | inferred |
| 423 | 0x6296b0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x266, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x266, 4) | inferred |
| 424 | 0x6296b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 425 | 0x6296b4 | (unique, 0x100002a6, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x100002a6, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 426 | 0x6296b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a6, 8), (const, 0x4, 8) | inferred |
| 427 | 0x6296b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x6296b8 | (unique, 0x100002b6, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x100002b6, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 429 | 0x6296b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b6, 8), (const, 0xc, 8) | inferred |
| 430 | 0x6296bc | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 431 | 0x6296c0 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 432 | 0x6296c4 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 433 | 0x6296c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 434 | 0x6296cc | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 435 | 0x6296d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 436 | 0x6296d4 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 437 | 0x6296d4 | (register, 0x5020, 4) = phi((unique, 0x100003f7, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100003f7, 4), (register, 0x5020, 4) | inferred |
| 438 | 0x6296d4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 439 | 0x6296d4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 440 | 0x6296d4 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 441 | 0x6296d4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 442 | 0x6296d4 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 443 | 0x6296d8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 444 | 0x6296d8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1aa, 4) | inferred |
| 445 | 0x6296d8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1aa, 4) | inferred |
| 446 | 0x6296d8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1aa, 4) | inferred |
| 447 | 0x6296d8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1aa, 4) | inferred |
| 448 | 0x6296d8 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 449 | 0x6296dc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x7, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x7, 8) | inferred |
| 450 | 0x6296dc | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 451 | 0x6296dc | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 452 | 0x6296dc | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 453 | 0x6296dc | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 454 | 0x6296e4 | if ((register, 0x108, 1)) goto (ram, 0x629644, 1) |  | (ram, 0x629644, 1), (register, 0x108, 1) | inferred |
| 455 | 0x6296f4 | (ram, 0x32d3f0, 8)((const, 0x8, 4), (register, 0x8, 8), (ram, 0xe20868, 4)) |  | (ram, 0x32d3f0, 8), (const, 0x8, 4), (register, 0x8, 8), (ram, 0xe2... | inferred |
| 456 | 0x6296f4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1c7, 4) | inferred |
| 457 | 0x6296f4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1c7, 4) | inferred |
| 458 | 0x6296f4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1c7, 4) | inferred |
| 459 | 0x6296f4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1c7, 4) | inferred |
| 460 | 0x6296f4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1c7, 4) | inferred |
| 461 | 0x6296f4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1c7, 4) | inferred |
| 462 | 0x6296f4 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x1c7, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x1c7, 4) | inferred |
| 463 | 0x6296f4 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x1c7, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x1c7, 4) | inferred |
| 464 | 0x6296f4 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x1c7, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x1c7, 4) | inferred |
| 465 | 0x6296f4 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x1c7, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x1c7, 4) | inferred |
| 466 | 0x6296f4 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x1c7, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x1c7, 4) | inferred |
| 467 | 0x6296f4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1c7, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1c7, 4) | inferred |
| 468 | 0x629710 | (ram, 0x31f760, 8)((const, 0x3, 4), (unique, 0x10000126, 8), (const, 0x8, 4), (unique, 0x10000116, 8), (const, 0x12, 4)) |  | (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000126, 8), (cons... | inferred |
| 469 | 0x629710 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1d2, 4) | inferred |
| 470 | 0x629710 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1d2, 4) | inferred |
| 471 | 0x629710 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1d2, 4) | inferred |
| 472 | 0x629710 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1d2, 4) | inferred |
| 473 | 0x629710 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1d2, 4) | inferred |
| 474 | 0x629710 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1d2, 4) | inferred |
| 475 | 0x629710 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x1d2, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x1d2, 4) | inferred |
| 476 | 0x629710 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x1d2, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x1d2, 4) | inferred |
| 477 | 0x629710 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x1d2, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x1d2, 4) | inferred |
| 478 | 0x629710 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x1d2, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x1d2, 4) | inferred |
| 479 | 0x629710 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x1d2, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x1d2, 4) | inferred |
| 480 | 0x629710 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1d2, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1d2, 4) | inferred |
| 481 | 0x629710 | (unique, 0x10000116, 8) = ptrsub((const, 0x0, 8), (const, 0x989ca2, 8)) | (unique, 0x10000116, 8) | (const, 0x0, 8), (const, 0x989ca2, 8) | inferred |
| 482 | 0x629710 | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |
| 483 | 0x629714 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 484 | 0x629718 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 485 | 0x62971c | if ((register, 0x108, 1)) goto (ram, 0x6295c0, 1) |  | (ram, 0x6295c0, 1), (register, 0x108, 1) | inferred |
| 486 | 0x629728 | (ram, 0x321f40, 8)((const, 0x1d, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8) | inferred |
| 487 | 0x629728 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1e9, 4) | inferred |
| 488 | 0x629728 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1e9, 4) | inferred |
| 489 | 0x629728 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1e9, 4) | inferred |
| 490 | 0x629728 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1e9, 4) | inferred |
| 491 | 0x629728 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1e9, 4) | inferred |
| 492 | 0x629728 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1e9, 4) | inferred |
| 493 | 0x629728 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x1e9, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x1e9, 4) | inferred |
| 494 | 0x629728 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x1e9, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x1e9, 4) | inferred |
| 495 | 0x629728 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x1e9, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x1e9, 4) | inferred |
| 496 | 0x629728 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x1e9, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x1e9, 4) | inferred |
| 497 | 0x629728 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x1e9, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x1e9, 4) | inferred |
| 498 | 0x629728 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1e9, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1e9, 4) | inferred |
| 499 | 0x629758 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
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

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6293f8\n0x6294d4"]
    BB1["Block 1\n0x6294d8\n0x6294d8"]
    BB2["Block 2\n0x6294fc\n0x629500"]
    BB3["Block 3\n0x629504\n0x62954c"]
    BB4["Block 4\n0x6294dc\n0x6294f8"]
    BB5["Block 5\n0x629550\n0x629558"]
    BB6["Block 6\n0x62955c\n0x629564"]
    BB7["Block 7\n0x629568\n0x6295bc"]
    BB8["Block 8\n0x6295c0\n0x6295cc"]
    BB9["Block 9\n0x6295e8\n0x6295ec"]
    BB10["Block 10\n0x6295f0\n0x629630"]
    BB11["Block 11\n0x6295d0\n0x6295e4"]
    BB12["Block 12\n0x629634\n0x629638"]
    BB13["Block 13\n0x62963c\n0x629640"]
    BB14["Block 14\n0x629644\n0x62966c"]
    BB15["Block 15\n0x629688\n0x62968c"]
    BB16["Block 16\n0x629690\n0x6296d0"]
    BB17["Block 17\n0x629670\n0x629684"]
    BB18["Block 18\n0x6296d4\n0x6296d8"]
    BB19["Block 19\n0x6296dc\n0x6296e4"]
    BB20["Block 20\n0x6296e8\n0x62971c"]
    BB21["Block 21\n0x629720\n0x629758"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB14
    BB20 -->|"branch false"| BB8
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6293f8 | 0x6294d4 | 0 | 1 |
| 1 | 0x6294d8 | 0x6294d8 | 2 | 2 |
| 2 | 0x6294fc | 0x629500 | 1 | 2 |
| 3 | 0x629504 | 0x62954c | 1 | 1 |
| 4 | 0x6294dc | 0x6294f8 | 1 | 1 |
| 5 | 0x629550 | 0x629558 | 2 | 1 |
| 6 | 0x62955c | 0x629564 | 2 | 2 |
| 7 | 0x629568 | 0x6295bc | 1 | 1 |
| 8 | 0x6295c0 | 0x6295cc | 2 | 2 |
| 9 | 0x6295e8 | 0x6295ec | 1 | 2 |
| 10 | 0x6295f0 | 0x629630 | 1 | 1 |
| 11 | 0x6295d0 | 0x6295e4 | 1 | 1 |
| 12 | 0x629634 | 0x629638 | 2 | 1 |
| 13 | 0x62963c | 0x629640 | 2 | 1 |
| 14 | 0x629644 | 0x62966c | 2 | 2 |
| 15 | 0x629688 | 0x62968c | 1 | 2 |
| 16 | 0x629690 | 0x6296d0 | 1 | 1 |
| 17 | 0x629670 | 0x629684 | 1 | 1 |
| 18 | 0x6296d4 | 0x6296d8 | 2 | 1 |
| 19 | 0x6296dc | 0x6296e4 | 2 | 2 |
| 20 | 0x6296e8 | 0x62971c | 1 | 2 |
| 21 | 0x629720 | 0x629758 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6293f8\n0x6294d7"]
    BB1["Block 1\n0x6294d8\n0x6294db"]
    BB2["Block 2\n0x6294dc\n0x6294fb"]
    BB3["Block 3\n0x6294fc\n0x629503"]
    BB4["Block 4\n0x629504\n0x62954f"]
    BB5["Block 5\n0x629550\n0x62955b"]
    BB6["Block 6\n0x62955c\n0x629567"]
    BB7["Block 7\n0x629568\n0x6295bf"]
    BB8["Block 8\n0x6295c0\n0x6295cf"]
    BB9["Block 9\n0x6295d0\n0x6295e7"]
    BB10["Block 10\n0x6295e8\n0x6295ef"]
    BB11["Block 11\n0x6295f0\n0x629633"]
    BB12["Block 12\n0x629634\n0x62963b"]
    BB13["Block 13\n0x62963c\n0x629643"]
    BB14["Block 14\n0x629644\n0x62966f"]
    BB15["Block 15\n0x629670\n0x629687"]
    BB16["Block 16\n0x629688\n0x62968f"]
    BB17["Block 17\n0x629690\n0x6296d3"]
    BB18["Block 18\n0x6296d4\n0x6296db"]
    BB19["Block 19\n0x6296dc\n0x6296e7"]
    BB20["Block 20\n0x6296e8\n0x62971f"]
    BB21["Block 21\n0x629720\n0x62975b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB14
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB8
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6293f8 | 0x6294d7 | 56 |
| 1 | 0x6294d8 | 0x6294db | 1 |
| 2 | 0x6294dc | 0x6294fb | 8 |
| 3 | 0x6294fc | 0x629503 | 2 |
| 4 | 0x629504 | 0x62954f | 19 |
| 5 | 0x629550 | 0x62955b | 3 |
| 6 | 0x62955c | 0x629567 | 3 |
| 7 | 0x629568 | 0x6295bf | 22 |
| 8 | 0x6295c0 | 0x6295cf | 4 |
| 9 | 0x6295d0 | 0x6295e7 | 6 |
| 10 | 0x6295e8 | 0x6295ef | 2 |
| 11 | 0x6295f0 | 0x629633 | 17 |
| 12 | 0x629634 | 0x62963b | 2 |
| 13 | 0x62963c | 0x629643 | 2 |
| 14 | 0x629644 | 0x62966f | 11 |
| 15 | 0x629670 | 0x629687 | 6 |
| 16 | 0x629688 | 0x62968f | 2 |
| 17 | 0x629690 | 0x6296d3 | 17 |
| 18 | 0x6296d4 | 0x6296db | 2 |
| 19 | 0x6296dc | 0x6296e7 | 3 |
| 20 | 0x6296e8 | 0x62971f | 14 |
| 21 | 0x629720 | 0x62975b | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 8 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 14 | 18 |
| 14 | 19 |
| 19 | 20 |
| 20 | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cdb0, 8) |
| call_arg | callee: (ram, 0x32d3f0, 8) |
| call_arg | callee: (ram, 0x31f760, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d3f0, 8) |
| call_arg | callee: (ram, 0x31f760, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawRadarMask["DrawRadarMask"]
    DrawRadarMap_caller["DrawRadarMap"]
    DrawRadarMap_caller --> DrawRadarMask
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMask -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMask -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMask -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMask -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMask -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMask -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMask -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMask -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMask -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMask -->|"call"| RwRenderStateSet_callee
    RwIm2DGetFarScreenZ_callee["RwIm2DGetFarScreenZ"]
    DrawRadarMask -->|"call"| RwIm2DGetFarScreenZ_callee
    SetMaskVertices_callee["SetMaskVertices"]
    DrawRadarMask -->|"call"| SetMaskVertices_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    DrawRadarMask -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
    cosf_callee["cosf"]
    DrawRadarMask -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DrawRadarMask -->|"call"| sinf_callee
    SetMaskVertices_callee["SetMaskVertices"]
    DrawRadarMask -->|"call"| SetMaskVertices_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    DrawRadarMask -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMask -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRadarMap` | `CRadar` | `0x6239c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x629444` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x629450` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x62945c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x629468` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x629474` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x629480` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x62948c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x629498` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6294a4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6294b0` | No | Yes | RwRenderStateSet |
| `RwIm2DGetFarScreenZ` | `—` | `0x31cdb0` | `0x629568` | No | Yes | RwIm2DGetFarScreenZ |
| `SetMaskVertices` | `CSprite2d` | `0x32d3f0` | `0x629578` | No | Yes | SetMaskVertices |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x62959c` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x629654` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x629660` | No | Yes | sinf |
| `SetMaskVertices` | `CSprite2d` | `0x32d3f0` | `0x6296f4` | No | Yes | SetMaskVertices |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x629710` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x629728` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a578` | — | — | INDIRECTION | No | Yes |
| `0x8d7da0` | — | — | DATA | No | Yes |
| `0x6239e8` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

