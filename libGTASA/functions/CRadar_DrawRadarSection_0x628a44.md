# Function: `DrawRadarSection`

> **Qualified Name:** `CRadar::DrawRadarSection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x628a44` |
| **Signature** | `void DrawRadarSection(int32 x, int32 y, int nWidgetAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 220 |
| **Body Range** | `0x628a44` .. `0x628db3` |

## Function Metadata

**Comment:**

Radar.cpp:3507
DWARF DIE: b2cdd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x628a44
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawRadarSection(int32 x, int32 y, int nWidgetAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClipRadarPoly @ 0x6286d0 | CRadar
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetVertices @ 0x319360 | CSprite2d
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: RwTexture * | RwTexture
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: uint | uint
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: ulong | ulong
 */

/* Radar.cpp:3507
   DWARF DIE: b2cdd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::DrawRadarSection(int32 x,int32 y,int nWidgetAlpha)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint number;
  UInt8 red;
  UInt8 green;
  UInt8 blue;
  ulong uVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  RwTexture *pRVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  CRGBA aCStack_148 [2];
  float local_140 [16];
  float afStack_100 [16];
  CVector2D aCStack_c0 [8];
  CVector2D local_80;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  
                    /* Unresolved local var: CVector2D[4] rd@[DW_OP_fbreg: -112]
                       Unresolved local var: CVector2D[8] cliprd@[DW_OP_breg31(sp): +144]
                       Unresolved local var: CVector2D[8] tc@[DW_OP_breg31(sp): +80]
                       Unresolved local var: CVector2D[8] sc@[DW_OP_breg31(sp): +16]
                       Unresolved local var: Int32 xTemp@[???]
                       Unresolved local var: Int32 yTemp@[???]
                       Unresolved local var: RwTexture * pTexture@[???]
                       Unresolved local var: int32 num@[???]
                       Unresolved local var: CVector2D[8] pt@[???]
                       Unresolved local var: bool bOffMap@[???] */
                    /* Begin: inline bool ClipRadarTileCoords(int32 * x, int32 * y)
                       Unresolved local var: bool bOffMap@[???] */
  bVar1 = 0xb < (uint)x;
  if ((uint)y < 0xc) {
    pRVar12 = (RwTexture *)0x0;
    if (((uint)x < 0xc) && (CTheScripts::bPlayerIsOffTheMap == '\0')) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 tex@[???] */
      pRVar12 = gRadarTextures[x + y * 0xc];
      if (pRVar12 == (RwTexture *)0x0) {
        return;
      }
      bVar1 = false;
    }
  }
  else {
    pRVar12 = (RwTexture *)0x0;
    bVar1 = true;
  }
                    /* Begin: inline void GetTextureCorners(int32 x, int32 y, CVector2D * pVerts) */
  iVar2 = x * 500;
  iVar3 = (0xb - y) * 500;
  fStack_64 = 1.0 / m_radarRange;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: inline void TransformRealWorldPointToRadarSpace(CVector2D * radarPt,
                       CVector2D * worldPt) */
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
  fVar13 = ((float)(iVar2 + -3000) - vec2DRadarOrigin.x) * fStack_64;
  fStack_74 = ((float)(iVar3 + -3000) - vec2DRadarOrigin.y) * fStack_64;
  fStack_6c = ((float)(iVar2 + -0x9c4) - vec2DRadarOrigin.x) * fStack_64;
  fStack_64 = ((float)(iVar3 + -0x9c4) - vec2DRadarOrigin.y) * fStack_64;
  local_68 = gTransformCos * fVar13;
  local_78 = gTransformSin * fStack_74;
  fVar13 = gTransformSin * fVar13;
  fStack_74 = gTransformCos * fStack_74;
  local_70 = gTransformCos * fStack_6c;
  fStack_6c = gTransformSin * fStack_6c;
  fVar14 = gTransformSin * fStack_64;
  fStack_64 = gTransformCos * fStack_64;
  local_80.x = local_68 + local_78;
  local_80.y = fStack_74 - fVar13;
  local_78 = local_70 + local_78;
  fStack_74 = fStack_74 - fStack_6c;
  local_70 = local_70 + fVar14;
  fStack_6c = fStack_64 - fStack_6c;
  local_68 = local_68 + fVar14;
  fStack_64 = fStack_64 - fVar13;
  number = ClipRadarPoly(aCStack_c0,&local_80);
  fVar7 = gTransformSin;
  fVar6 = gTransformCos;
  fVar5 = m_radarRange;
  fVar14 = vec2DRadarOrigin.y;
  fVar13 = vec2DRadarOrigin.x;
  bVar4 = gMobileMenu.DisplayingMap;
  if (number != 0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
    if (0 < (int)number) {
      uVar8 = (ulong)number;
      pfVar9 = local_140;
      pfVar10 = (float *)((ulong)aCStack_c0 | 4);
      pfVar11 = (float *)((ulong)afStack_100 | 4);
      do {
                    /* Begin: inline void TransformRadarPointToRealWorldSpace(CVector2D * worldPt,
                       CVector2D * radar) */
        fVar16 = pfVar10[-1];
        fVar15 = *pfVar10;
                    /* Begin: inline void TransformRealWorldToTexCoordSpace(CVector2D * texCoord,
                       CVector2D * worldPt, int32 tileX, int32 tileY) */
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
        pfVar11[-1] = ((fVar13 + fVar5 * (fVar6 * fVar16 - fVar7 * fVar15)) -
                      ((float)iVar2 + -3000.0)) * 0.002;
        *pfVar11 = ((fVar14 + (fVar6 * fVar15 + fVar16 * fVar7) * fVar5) -
                   ((float)((0xc - y) * 500) + -3000.0)) * -0.002;
                    /* Begin: inline void TransformRadarPointToScreenSpace(CVector2D * screenPt,
                       CVector2D * radarPt) */
        if (bVar4 == false) {
                    /* Begin: lexical_block_4_2_0 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???] */
          if (CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0) {
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
            fVar17 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left;
            fVar18 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right;
                    /* Begin: inline float Width(CRect * this) */
            *pfVar9 = fVar16 * ABS(fVar18 - fVar17) * 0.5 + (fVar17 + fVar18) * 0.5;
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
            fVar17 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).top;
            fVar18 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).bottom;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
            fVar16 = (fVar17 + fVar18) * 0.5;
            fVar15 = fVar15 * ABS(fVar17 - fVar18) * 0.5;
            goto LAB_00628cc0;
          }
        }
        else {
          *pfVar9 = gMobileMenu.MAP_OFFSET_X + gMobileMenu.NEW_MAP_SCALE * fVar16;
          fVar15 = fVar15 * gMobileMenu.NEW_MAP_SCALE;
          fVar16 = gMobileMenu.MAP_OFFSET_Y;
LAB_00628cc0:
          pfVar9[1] = fVar16 - fVar15;
        }
        pfVar9 = pfVar9 + 2;
        pfVar10 = pfVar10 + 2;
        uVar8 = uVar8 - 1;
        pfVar11 = pfVar11 + 2;
      } while (uVar8 != 0);
    }
    if (bVar1) {
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
      red = 'o';
      green = 0x89;
      blue = 0xaa;
    }
    else if (CTheScripts::bPlayerIsOffTheMap == '\0') {
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRVar12->raster);
      red = 0xff;
      green = 0xff;
      blue = 0xff;
    }
    else {
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
      red = 0xcc;
      green = 0xcc;
      blue = 0xcc;
    }
    CRGBA::CRGBA(aCStack_148,red,green,blue,(UInt8)nWidgetAlpha);
    CSprite2d::SetVertices(number,local_140,afStack_100,aCStack_148);
    if (2 < (int)number) {
      RwIm2DRenderIndexedPrimitive_BUGFIX
                (rwPRIMTYPETRILIST,CSprite2d::maVertices,8,fanIndices,number * 3 + -6);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x628a6c` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0xb, 4), (unique, 0x100001a7, 4)` | Unsigned integer less-than (<) |
| 1 | `0x628a6c` | **CAST** | `(unique, 0x100001a7, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x628a78` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x100001ab, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 3 | `0x628a78` | **CBRANCH** | `` | `(ram, 0x628a88, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x628a78` | **CAST** | `(unique, 0x100001ab, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 5 | `0x628a7c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x628a80` | **COPY** | `(unique, 0x10000094, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 7 | `0x628a84` | **BRANCH** | `` | `(ram, 0x628ac0, 1)` | Unconditional jump to target address |
| 8 | `0x628a8c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x628a90` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100001af, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 10 | `0x628a90` | **CBRANCH** | `` | `(ram, 0x628ac0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x628a90` | **CAST** | `(unique, 0x100001af, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 12 | `0x628aa0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xaff3a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x628aa0` | **CBRANCH** | `` | `(ram, 0x628ac0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x628ab0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4008, 4), (const, 0xc, 4)` | Integer multiplication |
| 15 | `0x628ab0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4000, 4), (unique, 0x51200, 4)` | Integer addition |
| 16 | `0x628ab4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x51400, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x628ab4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x628ab4` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x628ab4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009e, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x628ab8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x628ab8` | **CBRANCH** | `` | `(ram, 0x628d94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x628abc` | **COPY** | `(unique, 0x10000092, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x628ac0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x628ac0` | **MULTIEQUAL** | `(unique, 0x10000090, 1)` | `(unique, 0x10000094, 1), (unique, 0x4f00, 1), (unique, 0x4f00, 1), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x628ad8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xb, 4), (register, 0x4008, 4)` | Integer subtraction |
| 26 | `0x628adc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 27 | `0x628ae0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 28 | `0x628ae4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff448, 4)` | Integer addition |
| 29 | `0x628af0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 30 | `0x628af4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff63c, 4)` | Integer addition |
| 31 | `0x628b00` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 32 | `0x628b04` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff448, 4)` | Integer addition |
| 33 | `0x628b08` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff63c, 4)` | Integer addition |
| 34 | `0x628b18` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 35 | `0x628b1c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 36 | `0x628b20` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (ram, 0xd24610, 4)` | Floating-point division |
| 37 | `0x628b24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xd24608, 4)` | Floating-point subtraction |
| 38 | `0x628b28` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (ram, 0xd2460c, 4)` | Floating-point subtraction |
| 39 | `0x628b2c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0xd24608, 4)` | Floating-point subtraction |
| 40 | `0x628b30` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (ram, 0xd2460c, 4)` | Floating-point subtraction |
| 41 | `0x628b34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 42 | `0x628b38` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 43 | `0x628b3c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 44 | `0x628b40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 45 | `0x628b44` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xd24864, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 46 | `0x628b48` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xd24868, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 47 | `0x628b4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xd24868, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 48 | `0x628b50` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xd24864, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 49 | `0x628b54` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(ram, 0xd24864, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 50 | `0x628b58` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xd24868, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 51 | `0x628b5c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(ram, 0xd24868, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 52 | `0x628b60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xd24864, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x628b64` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 54 | `0x628b68` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 55 | `0x628b6c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 56 | `0x628b70` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 57 | `0x628b74` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 58 | `0x628b78` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 59 | `0x628b7c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 60 | `0x628b80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 61 | `0x628b84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x628b88` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x628b9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6286d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 64 | `0x628b9c` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x628b9c` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x628b9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5200, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x628b9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5220, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x628b9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x50a0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x628b9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5060, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x628b9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x50c0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x628b9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5040, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x628b9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5080, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x628b9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5000, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x628b9c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x628b9c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x628b9c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x628b9c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x628b9c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x628b9c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x628b9c` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x628b9c` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x628b9c` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x628b9c` | **COPY** | `(unique, 0x1000018e, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 84 | `0x628b9c` | **COPY** | `(unique, 0x1000018f, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 85 | `0x628b9c` | **COPY** | `(unique, 0x10000193, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 86 | `0x628b9c` | **COPY** | `(unique, 0x10000197, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 87 | `0x628b9c` | **COPY** | `(unique, 0x1000019b, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 88 | `0x628b9c` | **COPY** | `(unique, 0x1000019f, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 89 | `0x628ba4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x628ba4` | **CBRANCH** | `` | `(ram, 0x628d94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x628bac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100001b3, 4)` | Signed integer less-than (<) |
| 92 | `0x628bac` | **CBRANCH** | `` | `(ram, 0x628cdc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x628bac` | **CAST** | `(unique, 0x100001b3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 94 | `0x628bd8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xc, 4), (register, 0x4008, 4)` | Integer subtraction |
| 95 | `0x628be8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 96 | `0x628bf8` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(unique, 0x55e00, 4)` | P-code operation |
| 97 | `0x628c00` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x55e00, 4)` | P-code operation |
| 98 | `0x628c04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x628c08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x628c0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x628c10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x628c14` | **INT_OR** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x4, 8)` | Bitwise OR |
| 103 | `0x628c14` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 104 | `0x628c14` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 105 | `0x628c18` | **INT_OR** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x4, 8)` | Bitwise OR |
| 106 | `0x628c18` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 107 | `0x628c18` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 108 | `0x628c1c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 109 | `0x628c20` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 110 | `0x628c28` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 111 | `0x628c28` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 112 | `0x628c28` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x628c28` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x628c28` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x628c28` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x628c28` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x628c28` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x628c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x628c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x628c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x628c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x628c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x628c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x628c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x628c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x628c28` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x628c28` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x628c28` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x628c28` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x628c28` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x628c28` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x628c28` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x628c28` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x628c28` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x628c28` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x628c2c` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(unique, 0x1000019f, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 137 | `0x628c30` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(unique, 0x1000019b, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 138 | `0x628c34` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000019b, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 139 | `0x628c34` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(unique, 0x199c00, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 140 | `0x628c38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (unique, 0x1000019f, 4)` | Floating-point multiplication |
| 141 | `0x628c38` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 142 | `0x628c3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000197, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 143 | `0x628c3c` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(unique, 0x1000018f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 144 | `0x628c40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (unique, 0x10000197, 4)` | Floating-point multiplication |
| 145 | `0x628c40` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(unique, 0x10000193, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 146 | `0x628c44` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 147 | `0x628c48` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 148 | `0x628c4c` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 149 | `0x628c50` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (const, 0xbb03126f, 4)` | Floating-point multiplication |
| 150 | `0x628c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5280, 4)` | Store value to memory address |
| 151 | `0x628c54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 152 | `0x628c54` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x628c54` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x628c54` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x628c54` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x628c54` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x628c54` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x628c54` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x628c54` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x628c54` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x628c54` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x628c54` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x628c54` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x628c54` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x628c54` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x628c54` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x628c54` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x628c54` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x628c54` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x628c54` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x628c54` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x628c54` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x628c54` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x628c54` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x628c58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000018e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 176 | `0x628c58` | **CBRANCH** | `` | `(ram, 0x628c74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 177 | `0x628c64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x9be7f8, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 178 | `0x628c64` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(ram, 0x9be7fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 179 | `0x628c68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5260, 4)` | Store value to memory address |
| 180 | `0x628c68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x628c68` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x628c68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x628c68` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x628c68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x628c68` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x628c68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x628c68` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x628c6c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (ram, 0x9be7f8, 4)` | Floating-point multiplication |
| 189 | `0x628c70` | **BRANCH** | `` | `(ram, 0x628cc0, 1)` | Unconditional jump to target address |
| 190 | `0x628c70` | **COPY** | `(unique, 0x100001a3, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 191 | `0x628c78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 192 | `0x628c78` | **CBRANCH** | `` | `(ram, 0x628cc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 193 | `0x628c7c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 194 | `0x628c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x628c7c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x628c80` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x628c80` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x628c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x628c84` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5280, 4), (register, 0x52a0, 4)` | Floating-point addition |
| 200 | `0x628c88` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x52a0, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 201 | `0x628c8c` | **FLOAT_ABS** | `(register, 0x5280, 4)` | `(register, 0x5280, 4)` | Floating-point absolute value |
| 202 | `0x628c90` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 203 | `0x628c94` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 204 | `0x628c98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 205 | `0x628c98` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x628c9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5260, 4)` | Store value to memory address |
| 207 | `0x628c9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x628c9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x628c9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x628c9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x628c9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x628c9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x628c9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x628c9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x628ca0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x628ca0` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x628ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x628ca4` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x628ca4` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x628ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x628ca8` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point addition |
| 222 | `0x628cac` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 223 | `0x628cb0` | **FLOAT_ABS** | `(register, 0x5260, 4)` | `(register, 0x5260, 4)` | Floating-point absolute value |
| 224 | `0x628cb4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 225 | `0x628cb8` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x52a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 226 | `0x628cbc` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 227 | `0x628cc0` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 228 | `0x628cc0` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x628cc0` | **MULTIEQUAL** | `(register, 0x5280, 4)` | `(unique, 0x100001a3, 4), (register, 0x5280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x628cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x628cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x628cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x628cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x628cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x628cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x628cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x628cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x628cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5240, 4)` | Store value to memory address |
| 239 | `0x628cc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x628cc4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x628cc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x628cc4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x628cc4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x628cc4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x628cc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x628cc4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x628cc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x628cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x628cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x628cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x628cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x628cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x628cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x628cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x628cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x628cc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x628ccc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x628cd0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 259 | `0x628cd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x628cd8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 261 | `0x628cd8` | **CBRANCH** | `` | `(ram, 0x628c28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 262 | `0x628cdc` | **CBRANCH** | `` | `(ram, 0x628d00, 1), (unique, 0x10000090, 1)` | Conditional branch based on boolean condition |
| 263 | `0x628cdc` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x628cdc` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x628cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x628cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x628cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x628cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x628cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x628cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x628cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x628cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x628cdc` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x628cdc` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x628cdc` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x628cdc` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x628cdc` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x628cdc` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x628cdc` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x628cdc` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x628cdc` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x628ce8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 283 | `0x628ce8` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x628ce8` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x628ce8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x628ce8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x628ce8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x628ce8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x628ce8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x628ce8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x628ce8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x628ce8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x628ce8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x628ce8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x628ce8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x628ce8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x628ce8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x628ce8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x628ce8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x628ce8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x628ce8` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x628cf0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x6f, 1)` | Direct copy/assignment of a value |
| 303 | `0x628cf4` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x89, 1)` | Direct copy/assignment of a value |
| 304 | `0x628cf8` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xaa, 1)` | Direct copy/assignment of a value |
| 305 | `0x628cfc` | **BRANCH** | `` | `(ram, 0x628d4c, 1)` | Unconditional jump to target address |
| 306 | `0x628d0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff3a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 307 | `0x628d0c` | **CBRANCH** | `` | `(ram, 0x628d30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 308 | `0x628d18` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 309 | `0x628d18` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x628d18` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x628d18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x628d18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x628d18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x628d18` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x628d18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x628d18` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x628d18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x628d18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x628d18` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x628d18` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x628d18` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x628d18` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x628d18` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x628d18` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x628d18` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x628d18` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x628d18` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x628d20` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| 329 | `0x628d24` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| 330 | `0x628d28` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| 331 | `0x628d2c` | **BRANCH** | `` | `(ram, 0x628d4c, 1)` | Unconditional jump to target address |
| 332 | `0x628d30` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000186, 8)` | Load value from memory address |
| 333 | `0x628d30` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x628d38` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 335 | `0x628d38` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x628d38` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x628d38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x628d38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x628d38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x628d38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x628d38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x628d38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x628d38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x628d38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x628d38` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x628d38` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x628d38` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x628d38` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x628d38` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x628d38` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x628d38` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x628d38` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x628d38` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x628d40` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 355 | `0x628d44` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 356 | `0x628d48` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 357 | `0x628d4c` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x628d4c` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x628d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x628d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x628d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x628d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x628d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x628d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x628d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x628d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x628d4c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x628d4c` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x628d4c` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x628d4c` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x628d4c` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x628d4c` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x628d4c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x628d4c` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x628d4c` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x628d4c` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x628d4c` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x628d4c` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x628d4c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x628d50` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 381 | `0x628d50` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x628d50` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x628d50` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x628d50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x628d50` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x628d50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x628d50` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x628d50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x628d50` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x628d50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x628d50` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x628d50` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x628d50` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x628d50` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x628d50` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x628d50` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x628d50` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x628d50` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x628d50` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x628d50` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x628d54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x628d58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x628d5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x628d64` | **CALL** | `` | `(ram, 0x319360, 8), (register, 0x4000, 4), (unique, 0x23700, 8), (uni...` | Direct function call |
| 405 | `0x628d64` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x628d64` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x628d64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x628d64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x628d64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x628d64` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x628d64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x628d64` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x628d64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x628d64` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x628d64` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x628d64` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x628d64` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x628d64` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x628d64` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x628d64` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x628d64` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x628d64` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x628d64` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x628d6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (unique, 0x100001d7, 4)` | Signed integer less-than (<) |
| 425 | `0x628d6c` | **CBRANCH** | `` | `(ram, 0x628d94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 426 | `0x628d6c` | **CAST** | `(unique, 0x100001d7, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 427 | `0x628d78` | **INT_MULT** | `(unique, 0x10000087, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer multiplication |
| 428 | `0x628d80` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000087, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 429 | `0x628d90` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x100000a6, 8), (const,...` | Direct function call |
| 430 | `0x628d90` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x628d90` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x628d90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x628d90` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x628d90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x628d90` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x628d90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x628d90` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x628d90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x628d90` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x628d90` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x628d90` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x628d90` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x628d90` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x628d90` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x628d90` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x628d90` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x628d90` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x628d90` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x628d90` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0x989ca2, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x628d90` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x628d94` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x628d94` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x628d94` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x628d94` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x628d94` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x628d94` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x628d94` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x628d94` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x628d94` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x628d94` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x628d94` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x628db0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 463 | `0x628db0` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 464 | `0x628db0` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 465 | `0x628db0` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 466 | `0x628db0` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 467 | `0x628db0` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 468 | `0x628db0` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 469 | `0x628db0` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 470 | `0x628db0` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 471 | `0x628db0` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 472 | `0x628db0` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 473 | `0x628db0` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 474 | `0x628db0` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 475 | `0x628db0` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 476 | `0x628db0` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 477 | `0x628db0` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 478 | `0x628db0` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 479 | `0x628db0` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 480 | `0x628db0` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 481 | `0x628db0` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 482 | `0x628db0` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 483 | `0x628db0` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 484 | `0x628db0` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 485 | `0x628db0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| FLOAT_ABS | Floating-point absolute value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x4000, 4) | ? | — | 85 | 2820 | 2735 |
| nWidgetAlpha | (register, 0x4010, 4) | ? | — | 1170 | 1170 | 0 |
| y | (register, 0x4008, 4) | ? | — | 83 | 2819 | 2736 |
| fStack_64 | (register, 0x5000, 4) | ? | — | 274 | 2355 | 2081 |
| fStack_64 | (register, 0x5000, 4) | ? | — | 234 | 274 | 40 |
| fStack_64 | (register, 0x5000, 4) | ? | — | 194 | 234 | 40 |
| fStack_64 | (register, 0x5000, 4) | ? | — | 154 | 194 | 40 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2355 | 2368 | 13 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2362 | 2368 | 6 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2362 | 2365 | 3 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2364 | 2365 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2363 | 2365 | 2 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2363 | 2366 | 3 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2366 | 2368 | 2 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2356 | 2367 | 11 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2358 | 2370 | 12 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2357 | 2370 | 13 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2356 | 2370 | 14 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2359 | 2370 | 11 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2359 | 2360 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2360 | 2361 | 1 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2361 | 2361 | 0 |
| iVar2 | (unique, 0x55e00, 4) | ? | — | 85 | 393 | 308 |
| bVar1 | (unique, 0x4f00, 1) | ? | — | 56 | 2568 | 2512 |
| bVar1 | (unique, 0x10000090, 1) | ? | — | 560 | 2568 | 2008 |
| bVar1 | (unique, 0x10000092, 1) | ? | — | 2568 | 2570 | 2 |
| bVar1 | (unique, 0x10000094, 1) | ? | — | 2568 | 2572 | 4 |
| bVar4 | (unique, 0x1000018e, 1) | ? | — | 495 | 2811 | 2316 |
| iVar3 | (unique, 0x55e00, 4) | ? | — | 87 | 125 | 38 |
| fVar6 | (unique, 0x1000019b, 4) | ? | — | 454 | 2815 | 2361 |
| fVar5 | (unique, 0x10000197, 4) | ? | — | 467 | 2814 | 2347 |
| fStack_74 | (register, 0x5060, 4) | ? | — | 254 | 2291 | 2037 |
| fStack_74 | (register, 0x5060, 4) | ? | — | 214 | 254 | 40 |
| fStack_74 | (register, 0x5060, 4) | ? | — | 184 | 214 | 30 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2291 | 2304 | 13 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2298 | 2304 | 6 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2298 | 2301 | 3 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2300 | 2301 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2299 | 2301 | 2 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2299 | 2302 | 3 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2302 | 2304 | 2 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2292 | 2303 | 11 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2294 | 2306 | 12 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2293 | 2306 | 13 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2292 | 2306 | 14 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2295 | 2306 | 11 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2295 | 2296 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2296 | 2297 | 1 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2297 | 2297 | 0 |
| fStack_6c | (register, 0x5040, 4) | ? | — | 264 | 2323 | 2059 |
| fStack_6c | (register, 0x5040, 4) | ? | — | 224 | 264 | 40 |
| fStack_6c | (register, 0x5040, 4) | ? | — | 189 | 224 | 35 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2323 | 2336 | 13 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2330 | 2336 | 6 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2330 | 2333 | 3 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2332 | 2333 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2331 | 2333 | 2 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2331 | 2334 | 3 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2334 | 2336 | 2 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2324 | 2335 | 11 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2326 | 2338 | 12 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2325 | 2338 | 13 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2324 | 2338 | 14 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2327 | 2338 | 11 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2327 | 2328 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2328 | 2329 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2329 | 2329 | 0 |
| pRVar12 | (register, 0x40b0, 8) | ? | — | 1312 | 2810 | 1498 |
| pRVar12 | (register, 0x40b0, 8) | ? | — | 72 | 1312 | 1240 |
| pRVar12 | (register, 0x40b0, 8) | ? | — | 828 | 1312 | 484 |
| pRVar12 | (register, 0x40b0, 8) | ? | — | 855 | 1312 | 457 |
| pfVar11 | (unique, 0x23700, 8) | ? | — | 1276 | 2802 | 1526 |
| pfVar11 | (register, 0x4070, 8) | ? | — | 494 | 2802 | 2308 |
| pfVar11 | (register, 0x4070, 8) | ? | — | 1276 | 2825 | 1549 |
| fVar14 | (unique, 0x10000193, 4) | ? | — | 470 | 2813 | 2343 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 229 | 269 | 40 |
| fVar13 | (unique, 0x1000018f, 4) | ? | — | 468 | 2812 | 2344 |
| fVar13 | (register, 0x5020, 4) | ? | — | 209 | 274 | 65 |
| fVar13 | (register, 0x5020, 4) | ? | — | 179 | 209 | 30 |
| fVar16 | (unique, 0x100001a3, 4) | ? | — | 1963 | 2817 | 854 |
| fVar16 | (register, 0x5260, 4) | ? | — | 438 | 762 | 324 |
| fVar16 | (register, 0x5280, 4) | ? | — | 525 | 1963 | 1438 |
| fVar16 | (register, 0x5280, 4) | ? | — | 808 | 1963 | 1155 |
| fVar15 | (register, 0x5240, 4) | ? | — | 525 | 1833 | 1308 |
| fVar15 | (register, 0x5240, 4) | ? | — | 519 | 1833 | 1314 |
| fVar15 | (register, 0x5240, 4) | ? | — | 813 | 1833 | 1020 |
| fVar15 | (register, 0x5240, 4) | ? | — | 444 | 803 | 359 |
| local_80 | (register, 0x5200, 4) | ? | — | 239 | 2243 | 2004 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2243 | 2256 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2250 | 2256 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2250 | 2253 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2252 | 2253 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2251 | 2253 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2251 | 2254 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2254 | 2256 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2244 | 2255 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2246 | 2258 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2245 | 2258 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2244 | 2258 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2247 | 2258 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2247 | 2248 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2248 | 2249 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2249 | 2249 | 0 |
| fVar18 | (register, 0x5280, 4) | ? | — | 783 | 793 | 10 |
| fVar18 | (register, 0x52a0, 4) | ? | — | 742 | 752 | 10 |
| fVar17 | (register, 0x5260, 4) | ? | — | 777 | 793 | 16 |
| fVar17 | (register, 0x5280, 4) | ? | — | 736 | 752 | 16 |
| local_68 | (register, 0x5080, 4) | ? | — | 269 | 2339 | 2070 |
| local_68 | (register, 0x5080, 4) | ? | — | 199 | 269 | 70 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2339 | 2352 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2346 | 2352 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2346 | 2349 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2348 | 2349 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2347 | 2349 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2347 | 2350 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2350 | 2352 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2340 | 2351 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2342 | 2354 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2341 | 2354 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2340 | 2354 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2343 | 2354 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2343 | 2344 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2344 | 2345 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2345 | 2345 | 0 |
| number | (register, 0x4000, 4) | ? | — | 304 | 2826 | 2522 |
| fVar7 | (unique, 0x1000019f, 4) | ? | — | 449 | 2816 | 2367 |
| green | (register, 0x4010, 1) | ? | — | 578 | 2580 | 2002 |
| green | (register, 0x4010, 1) | ? | — | 2577 | 2580 | 3 |
| green | (register, 0x4010, 1) | ? | — | 2578 | 2580 | 2 |
| green | (register, 0x4010, 1) | ? | — | 2579 | 2580 | 1 |
| local_78 | (register, 0x50a0, 4) | ? | — | 249 | 2275 | 2026 |
| local_78 | (register, 0x50a0, 4) | ? | — | 204 | 249 | 45 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2275 | 2288 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2282 | 2288 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2282 | 2285 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2284 | 2285 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2283 | 2285 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2283 | 2286 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2286 | 2288 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2276 | 2287 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2278 | 2290 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2277 | 2290 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2276 | 2290 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2279 | 2290 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2279 | 2280 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2280 | 2281 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2281 | 2281 | 0 |
| local_70 | (register, 0x50c0, 4) | ? | — | 259 | 2307 | 2048 |
| local_70 | (register, 0x50c0, 4) | ? | — | 219 | 259 | 40 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2307 | 2320 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2314 | 2320 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2314 | 2317 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2316 | 2317 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2315 | 2317 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2315 | 2318 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2318 | 2320 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2308 | 2319 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2310 | 2322 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2309 | 2322 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2308 | 2322 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2311 | 2322 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2311 | 2312 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2312 | 2313 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2313 | 2313 | 0 |
| red | (register, 0x4008, 1) | ? | — | 578 | 2576 | 1998 |
| red | (register, 0x4008, 1) | ? | — | 2573 | 2576 | 3 |
| red | (register, 0x4008, 1) | ? | — | 2574 | 2576 | 2 |
| red | (register, 0x4008, 1) | ? | — | 2575 | 2576 | 1 |
| uVar8 | (register, 0x4048, 8) | ? | — | 546 | 1217 | 671 |
| uVar8 | (register, 0x4048, 8) | ? | — | 412 | 1217 | 805 |
| uVar8 | (register, 0x4048, 8) | ? | — | 546 | 1217 | 671 |
| blue | (register, 0x4018, 1) | ? | — | 578 | 2584 | 2006 |
| blue | (register, 0x4018, 1) | ? | — | 2581 | 2584 | 3 |
| blue | (register, 0x4018, 1) | ? | — | 2582 | 2584 | 2 |
| blue | (register, 0x4018, 1) | ? | — | 2583 | 2584 | 1 |
| pfVar10 | (unique, 0x23700, 8) | ? | — | 1265 | 2801 | 1536 |
| pfVar10 | (register, 0x4068, 8) | ? | — | 444 | 2801 | 2357 |
| pfVar10 | (register, 0x4068, 8) | ? | — | 1265 | 2823 | 1558 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 1229 | 2788 | 1559 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 1229 | 2800 | 1571 |
| pfVar9 | (register, 0x4050, 8) | ? | — | 518 | 2800 | 2282 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef int32 sdword | 1 |
| nWidgetAlpha | int | 1 |
| y | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x628c28 | INDIRECT@0x628c9c, INDIRECT@0x628c68, MULTIEQUAL@0x628cc8 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x628cc0 | INDIRECT@0x628cc4 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x628cc8 | MULTIEQUAL@0x628c28, MULTIEQUAL@0x628cdc |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x628cdc | INDIRECT@0x628d38, INDIRECT@0x628d18, INDIRECT@0x628ce8 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x628d4c | INDIRECT@0x628d50 |
| bVar1 | (unique, 0x10000090, 1) | 0x628ac0 | CBRANCH@0x628cdc |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x628c28 | INDIRECT@0x628c9c, INDIRECT@0x628c68, MULTIEQUAL@0x628cc8 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x628cc0 | INDIRECT@0x628cc4 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x628cc8 | MULTIEQUAL@0x628c28, MULTIEQUAL@0x628cdc |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x628cdc | INDIRECT@0x628d38, INDIRECT@0x628d18, INDIRECT@0x628ce8 |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x628d4c | INDIRECT@0x628d50 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | 0x628c28 | INDIRECT@0x628c9c, INDIRECT@0x628c68, MULTIEQUAL@0x628cc8 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | 0x628cc0 | INDIRECT@0x628cc4 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | 0x628cc8 | MULTIEQUAL@0x628c28, MULTIEQUAL@0x628cdc |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | 0x628cdc | INDIRECT@0x628d38, INDIRECT@0x628d18, INDIRECT@0x628ce8 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | 0x628d4c | INDIRECT@0x628d50 |
| pRVar12 | (register, 0x40b0, 8) | 0x628ac0 | PTRSUB@0x628d30 |
| pfVar11 | (register, 0x4070, 8) | 0x628c28 | PTRADD@0x628c54, STORE@0x628c54, PTRADD@0x628cd4 |
| fVar16 | (register, 0x5280, 4) | 0x628cc0 | FLOAT_SUB@0x628cc0 |
| fVar15 | (register, 0x5240, 4) | 0x628cc0 | FLOAT_SUB@0x628cc0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x628c28 | INDIRECT@0x628c9c, INDIRECT@0x628c68, MULTIEQUAL@0x628cc8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x628cc0 | INDIRECT@0x628cc4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x628cc8 | MULTIEQUAL@0x628c28, MULTIEQUAL@0x628cdc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x628cdc | INDIRECT@0x628d38, INDIRECT@0x628d18, INDIRECT@0x628ce8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x628d4c | INDIRECT@0x628d50 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x628c28 | INDIRECT@0x628c9c, INDIRECT@0x628c68, MULTIEQUAL@0x628cc8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x628cc0 | INDIRECT@0x628cc4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x628cc8 | MULTIEQUAL@0x628c28, MULTIEQUAL@0x628cdc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x628cdc | INDIRECT@0x628d38, INDIRECT@0x628d18, INDIRECT@0x628ce8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x628d4c | INDIRECT@0x628d50 |
| green | (register, 0x4010, 1) | 0x628d4c | CALL@0x628d50 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x628c28 | INDIRECT@0x628c9c, INDIRECT@0x628c68, MULTIEQUAL@0x628cc8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x628cc0 | INDIRECT@0x628cc4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x628cc8 | MULTIEQUAL@0x628c28, MULTIEQUAL@0x628cdc |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x628cdc | INDIRECT@0x628d38, INDIRECT@0x628d18, INDIRECT@0x628ce8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x628d4c | INDIRECT@0x628d50 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x628c28 | INDIRECT@0x628c9c, INDIRECT@0x628c68, MULTIEQUAL@0x628cc8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x628cc0 | INDIRECT@0x628cc4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x628cc8 | MULTIEQUAL@0x628c28, MULTIEQUAL@0x628cdc |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x628cdc | INDIRECT@0x628d38, INDIRECT@0x628d18, INDIRECT@0x628ce8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x628d4c | INDIRECT@0x628d50 |
| red | (register, 0x4008, 1) | 0x628d4c | CALL@0x628d50 |
| uVar8 | (register, 0x4048, 8) | 0x628c28 | INT_SUB@0x628cd0 |
| blue | (register, 0x4018, 1) | 0x628d4c | CALL@0x628d50 |
| pfVar10 | (register, 0x4068, 8) | 0x628c28 | PTRADD@0x628c28, LOAD@0x628c28, PTRADD@0x628ccc |
| pfVar9 | (register, 0x4050, 8) | 0x628c28 | STORE@0x628c9c, STORE@0x628c68, PTRADD@0x628cc4, PTRADD@0x628cc8 |

### SSA Def-Use Graph

Nodes: 181 | Edges: 447

## Decompiler AST

Nodes: 997 | Edges: 996

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x628a44 | — |
| block_1 | BlockNode | B1 | 0x628a88 | — |
| block_2 | BlockNode | B2 | 0x628a94 | — |
| block_3 | BlockNode | B3 | 0x628aa4 | — |
| block_4 | BlockNode | B4 | 0x628d94 | — |
| block_5 | BlockNode | B5 | 0x628abc | — |
| block_6 | BlockNode | B6 | 0x628a7c | — |
| block_7 | BlockNode | B7 | 0x628ac0 | — |
| block_8 | BlockNode | B8 | 0x628ba8 | — |
| block_9 | BlockNode | B9 | 0x628bb0 | — |
| block_10 | BlockNode | B10 | 0x628c28 | — |
| block_11 | BlockNode | B11 | 0x628c74 | — |
| block_12 | BlockNode | B12 | 0x628c7c | — |
| block_13 | BlockNode | B13 | 0x628c5c | — |
| block_14 | BlockNode | B14 | 0x628cc0 | — |
| block_15 | BlockNode | B15 | 0x628cc8 | — |
| block_16 | BlockNode | B16 | 0x628cdc | — |
| block_17 | BlockNode | B17 | 0x628d00 | — |
| block_18 | BlockNode | B18 | 0x628d30 | — |
| block_19 | BlockNode | B19 | 0x628d10 | — |
| block_20 | BlockNode | B20 | 0x628ce0 | — |
| block_21 | BlockNode | B21 | 0x628d4c | — |
| block_22 | BlockNode | B22 | 0x628d70 | — |
| block_23 | BlockNode | B23 | 0x628d94 | — |
| stmt_0 | StmtNode | assignment | 0x628a6c | 0 |
| expr_1 | ExprNode | (unique, 0x4f00, 1) (const, 0xb, 4), (unique, 0x100001a7, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x628a6c | 1 |
| expr_3 | ExprNode | (unique, 0x100001a7, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x628a78 | 2 |
| expr_5 | ExprNode | (unique, 0x2000, 1) (unique, 0x100001ab, 4), (const, 0xc, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x628a78 | 3 |
| expr_7 | ExprNode | None (ram, 0x628a88, 1), (unique, 0x2000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x628a78 | 4 |
| expr_9 | ExprNode | (unique, 0x100001ab, 4) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x628a7c | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x628a80 | 6 |
| expr_13 | ExprNode | (unique, 0x10000094, 1) (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x628a84 | 7 |
| expr_15 | ExprNode | None (ram, 0x628ac0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x628a8c | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x628a90 | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100001af, 4), (const, 0xc, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x628a90 | 10 |
| expr_21 | ExprNode | None (ram, 0x628ac0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x628a90 | 11 |
| expr_23 | ExprNode | (unique, 0x100001af, 4) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x628aa0 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (ram, 0xaff3a4, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x628aa0 | 13 |
| expr_27 | ExprNode | None (ram, 0x628ac0, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x628ab0 | 14 |
| expr_29 | ExprNode | (unique, 0x51200, 4) (register, 0x4008, 4), (const, 0xc, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x628ab0 | 15 |
| expr_31 | ExprNode | (unique, 0x51400, 4) (register, 0x4000, 4), (unique, 0x51200, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x628ab4 | 16 |
| expr_33 | ExprNode | (unique, 0xb700, 8) (unique, 0x51400, 4) | — | — |
| stmt_34 | StmtNode | load | 0x628ab4 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x628ab4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x628ab4 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009e, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_40 | StmtNode | assignment | 0x628ab8 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x628ab8 | 21 |
| expr_43 | ExprNode | None (ram, 0x628d94, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x628abc | 22 |
| expr_45 | ExprNode | (unique, 0x10000092, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x628ac0 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_48 | StmtNode | assignment | 0x628ac0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000090, 1) (unique, 0x10000094, 1), (unique, 0x4f00, 1), (unique... | — | — |
| stmt_50 | StmtNode | assignment | 0x628ad8 | 25 |
| expr_51 | ExprNode | (unique, 0x79a00, 4) (const, 0xb, 4), (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x628adc | 26 |
| expr_53 | ExprNode | (unique, 0x55e00, 4) (register, 0x4000, 4), (const, 0x1f4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x628ae0 | 27 |
| expr_55 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (const, 0x1f4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x628ae4 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff448, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x628af0 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (unique, 0x78c00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x628af4 | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff63c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x628b00 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (unique, 0x78c00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x628b04 | 32 |
| expr_65 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff448, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x628b08 | 33 |
| expr_67 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff63c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x628b18 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (unique, 0x78c00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x628b1c | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (unique, 0x78c00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x628b20 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (ram, 0xd24610, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x628b24 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xd24608, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x628b28 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x628b2c | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (ram, 0xd24608, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x628b30 | 40 |
| expr_81 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x628b34 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x628b38 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x628b3c | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x628b40 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x628b44 | 45 |
| expr_91 | ExprNode | (register, 0x5080, 4) (ram, 0xd24864, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x628b48 | 46 |
| expr_93 | ExprNode | (register, 0x50a0, 4) (ram, 0xd24868, 4), (register, 0x5060, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x628b4c | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (ram, 0xd24868, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x628b50 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (ram, 0xd24864, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x628b54 | 49 |
| expr_99 | ExprNode | (register, 0x50c0, 4) (ram, 0xd24864, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x628b58 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (ram, 0xd24868, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x628b5c | 51 |
| expr_103 | ExprNode | (register, 0x50e0, 4) (ram, 0xd24868, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x628b60 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0xd24864, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x628b64 | 53 |
| expr_107 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x628b68 | 54 |
| expr_109 | ExprNode | (register, 0x5220, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x628b6c | 55 |
| expr_111 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x628b70 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x628b74 | 57 |
| expr_115 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x628b78 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x628b7c | 59 |
| expr_119 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x628b80 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x628b84 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x628b88 | 62 |
| expr_125 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_126 | StmtNode | call | 0x628b9c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (ram, 0x6286d0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_128 | StmtNode | assignment | 0x628b9c | 64 |
| expr_129 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x130, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x628b9c | 65 |
| expr_131 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x130, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x628b9c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5200, 4), (const, 0x130, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x628b9c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5220, 4), (const, 0x130, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x628b9c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x50a0, 4), (const, 0x130, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x628b9c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x5060, 4), (const, 0x130, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x628b9c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x50c0, 4), (const, 0x130, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x628b9c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5040, 4), (const, 0x130, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x628b9c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5080, 4), (const, 0x130, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x628b9c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5000, 4), (const, 0x130, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x628b9c | 74 |
| expr_149 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x130, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x628b9c | 75 |
| expr_151 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x130, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x628b9c | 76 |
| expr_153 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x130, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x628b9c | 77 |
| expr_155 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x130, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x628b9c | 78 |
| expr_157 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x130, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x628b9c | 79 |
| expr_159 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x130, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x628b9c | 80 |
| expr_161 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x130, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x628b9c | 81 |
| expr_163 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x130, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x628b9c | 82 |
| expr_165 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x130, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x628b9c | 83 |
| expr_167 | ExprNode | (unique, 0x1000018e, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x628b9c | 84 |
| expr_169 | ExprNode | (unique, 0x1000018f, 4) (ram, 0xd24608, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x628b9c | 85 |
| expr_171 | ExprNode | (unique, 0x10000193, 4) (ram, 0xd2460c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x628b9c | 86 |
| expr_173 | ExprNode | (unique, 0x10000197, 4) (ram, 0xd24610, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x628b9c | 87 |
| expr_175 | ExprNode | (unique, 0x1000019b, 4) (ram, 0xd24864, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x628b9c | 88 |
| expr_177 | ExprNode | (unique, 0x1000019f, 4) (ram, 0xd24868, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x628ba4 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x628ba4 | 90 |
| expr_181 | ExprNode | None (ram, 0x628d94, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x628bac | 91 |
| expr_183 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100001b3, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x628bac | 92 |
| expr_185 | ExprNode | None (ram, 0x628cdc, 1), (unique, 0x2400, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x628bac | 93 |
| expr_187 | ExprNode | (unique, 0x100001b3, 4) (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x628bd8 | 94 |
| expr_189 | ExprNode | (unique, 0x79a00, 4) (const, 0xc, 4), (register, 0x4008, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x628be8 | 95 |
| expr_191 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (const, 0x1f4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x628bf8 | 96 |
| expr_193 | ExprNode | (register, 0x5220, 4) (unique, 0x55e00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x628c00 | 97 |
| expr_195 | ExprNode | (register, 0x50e0, 4) (unique, 0x55e00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x628c04 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x628c08 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x628c0c | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x628c10 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x628c14 | 102 |
| expr_205 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x628c14 | 103 |
| expr_207 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x628c14 | 104 |
| expr_209 | ExprNode | (register, 0x4068, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x628c18 | 105 |
| expr_211 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x628c18 | 106 |
| expr_213 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x628c18 | 107 |
| expr_215 | ExprNode | (register, 0x4070, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x628c1c | 108 |
| expr_217 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x628c20 | 109 |
| expr_219 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_220 | StmtNode | load | 0x628c28 | 110 |
| expr_221 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_222 | StmtNode | load | 0x628c28 | 111 |
| expr_223 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x628c28 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x628c28 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x628c28 | 114 |
| expr_229 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x628c28 | 115 |
| expr_231 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x628c28 | 116 |
| expr_233 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (ram, 0xd24864, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x628c28 | 117 |
| expr_235 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (ram, 0xd24868, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x628c28 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x628c28 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x628c28 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x628c28 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x628c28 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x628c28 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x628c28 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x628c28 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x628c28 | 126 |
| expr_253 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x628c28 | 127 |
| expr_255 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x628c28 | 128 |
| expr_257 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x628c28 | 129 |
| expr_259 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x628c28 | 130 |
| expr_261 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x628c28 | 131 |
| expr_263 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x628c28 | 132 |
| expr_265 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (ram, 0xd24608, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x628c28 | 133 |
| expr_267 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x628c28 | 134 |
| expr_269 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (ram, 0xd24610, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x628c28 | 135 |
| expr_271 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_272 | StmtNode | assignment | 0x628c2c | 136 |
| expr_273 | ExprNode | (register, 0x5280, 4) (unique, 0x1000019f, 4), (register, 0x5240, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x628c30 | 137 |
| expr_275 | ExprNode | (register, 0x52a0, 4) (unique, 0x1000019b, 4), (register, 0x5240, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x628c34 | 138 |
| expr_277 | ExprNode | (unique, 0x199c00, 4) (unique, 0x1000019b, 4), (register, 0x5260, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x628c34 | 139 |
| expr_279 | ExprNode | (register, 0x5280, 4) (unique, 0x199c00, 4), (register, 0x5280, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x628c38 | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (unique, 0x1000019f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x628c38 | 141 |
| expr_283 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x628c3c | 142 |
| expr_285 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000197, 4), (register, 0x5280, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x628c3c | 143 |
| expr_287 | ExprNode | (register, 0x5280, 4) (unique, 0x1000018f, 4), (unique, 0x176400, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x628c40 | 144 |
| expr_289 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (unique, 0x10000197, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x628c40 | 145 |
| expr_291 | ExprNode | (register, 0x52a0, 4) (unique, 0x10000193, 4), (unique, 0x176400, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x628c44 | 146 |
| expr_293 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x50e0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x628c48 | 147 |
| expr_295 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x5200, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x628c4c | 148 |
| expr_297 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (const, 0x3b03126f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x628c50 | 149 |
| expr_299 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (const, 0xbb03126f, 4) | — | — |
| stmt_300 | StmtNode | store | 0x628c54 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5280, 4) | — | — |
| stmt_302 | StmtNode | store | 0x628c54 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x52a0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x628c54 | 152 |
| expr_305 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x1ec, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x628c54 | 153 |
| expr_307 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x1ee, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x628c54 | 154 |
| expr_309 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x1ec, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x628c54 | 155 |
| expr_311 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x1ee, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x628c54 | 156 |
| expr_313 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x1ec, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x628c54 | 157 |
| expr_315 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x1ee, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x628c54 | 158 |
| expr_317 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x1ec, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x628c54 | 159 |
| expr_319 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x1ee, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x628c54 | 160 |
| expr_321 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x1ec, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x628c54 | 161 |
| expr_323 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x1ee, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x628c54 | 162 |
| expr_325 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x1ec, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x628c54 | 163 |
| expr_327 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x1ee, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x628c54 | 164 |
| expr_329 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x1ec, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x628c54 | 165 |
| expr_331 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x1ee, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x628c54 | 166 |
| expr_333 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x1ec, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x628c54 | 167 |
| expr_335 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x1ee, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x628c54 | 168 |
| expr_337 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x1ec, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x628c54 | 169 |
| expr_339 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x1ee, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x628c54 | 170 |
| expr_341 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x1ec, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x628c54 | 171 |
| expr_343 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x1ee, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x628c54 | 172 |
| expr_345 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x1ec, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x628c54 | 173 |
| expr_347 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x1ee, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x628c54 | 174 |
| expr_349 | ExprNode | (unique, 0xef00, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_350 | StmtNode | assignment | 0x628c58 | 175 |
| expr_351 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000018e, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x628c58 | 176 |
| expr_353 | ExprNode | None (ram, 0x628c74, 1), (unique, 0x31500, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x628c64 | 177 |
| expr_355 | ExprNode | (unique, 0x176400, 4) (ram, 0x9be7f8, 4), (register, 0x5260, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x628c64 | 178 |
| expr_357 | ExprNode | (register, 0x5260, 4) (ram, 0x9be7fc, 4), (unique, 0x176400, 4) | — | — |
| stmt_358 | StmtNode | store | 0x628c68 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5260, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x628c68 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x206, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x628c68 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x206, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x628c68 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x206, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x628c68 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x206, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x628c68 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x206, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x628c68 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x206, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x628c68 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x206, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x628c68 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x206, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x628c6c | 188 |
| expr_377 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x628c70 | 189 |
| expr_379 | ExprNode | None (ram, 0x628cc0, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x628c70 | 190 |
| expr_381 | ExprNode | (unique, 0x100001a3, 4) (ram, 0x9be800, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x628c78 | 191 |
| expr_383 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2518, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x628c78 | 192 |
| expr_385 | ExprNode | None (ram, 0x628cc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_386 | StmtNode | load | 0x628c7c | 193 |
| expr_387 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x628c7c | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x628c7c | 195 |
| expr_391 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | load | 0x628c80 | 196 |
| expr_393 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x628c80 | 197 |
| expr_395 | ExprNode | (unique, 0x100000fe, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x628c80 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x628c84 | 199 |
| expr_399 | ExprNode | (register, 0x52c0, 4) (register, 0x5280, 4), (register, 0x52a0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x628c88 | 200 |
| expr_401 | ExprNode | (register, 0x5280, 4) (register, 0x52a0, 4), (register, 0x5280, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x628c8c | 201 |
| expr_403 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x628c90 | 202 |
| expr_405 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5280, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x628c94 | 203 |
| expr_407 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (const, 0x3f000000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x628c98 | 204 |
| expr_409 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x628c98 | 205 |
| expr_411 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_412 | StmtNode | store | 0x628c9c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5260, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x628c9c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x307, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x628c9c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x307, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x628c9c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x307, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x628c9c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x307, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x628c9c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x307, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x628c9c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x307, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x628c9c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x307, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x628c9c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x307, 4) | — | — |
| stmt_430 | StmtNode | load | 0x628ca0 | 215 |
| expr_431 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x628ca0 | 216 |
| expr_433 | ExprNode | (unique, 0x1000010e, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x628ca0 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | load | 0x628ca4 | 218 |
| expr_437 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x628ca4 | 219 |
| expr_439 | ExprNode | (unique, 0x1000011e, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x628ca4 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011e, 8), (const, 0xc, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x628ca8 | 221 |
| expr_443 | ExprNode | (register, 0x52a0, 4) (register, 0x5260, 4), (register, 0x5280, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x628cac | 222 |
| expr_445 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5280, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x628cb0 | 223 |
| expr_447 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x628cb4 | 224 |
| expr_449 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x628cb8 | 225 |
| expr_451 | ExprNode | (register, 0x5280, 4) (register, 0x52a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x628cbc | 226 |
| expr_453 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (const, 0x3f000000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x628cc0 | 227 |
| expr_455 | ExprNode | (register, 0x5240, 4) (register, 0x5280, 4), (register, 0x5240, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x628cc0 | 228 |
| expr_457 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x628cc0 | 229 |
| expr_459 | ExprNode | (register, 0x5280, 4) (unique, 0x100001a3, 4), (register, 0x5280, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x628cc0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x628cc0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x628cc0 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x628cc0 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x628cc0 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x628cc0 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x628cc0 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x628cc0 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x628a6c | (unique, 0x4f00, 1) = int_less((const, 0xb, 4), (unique, 0x100001a7, 4)) | (unique, 0x4f00, 1) | (const, 0xb, 4), (unique, 0x100001a7, 4) | inferred |
| 1 | 0x628a6c | (unique, 0x100001a7, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001a7, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x628a78 | (unique, 0x2000, 1) = int_less((unique, 0x100001ab, 4), (const, 0xc, 4)) | (unique, 0x2000, 1) | (unique, 0x100001ab, 4), (const, 0xc, 4) | inferred |
| 3 | 0x628a78 | if ((unique, 0x2000, 1)) goto (ram, 0x628a88, 1) |  | (ram, 0x628a88, 1), (unique, 0x2000, 1) | inferred |
| 4 | 0x628a78 | (unique, 0x100001ab, 4) = cast((register, 0x4008, 4)) | (unique, 0x100001ab, 4) | (register, 0x4008, 4) | inferred |
| 5 | 0x628a7c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x628a80 | (unique, 0x10000094, 1) = copy((const, 0x1, 1)) | (unique, 0x10000094, 1) | (const, 0x1, 1) | inferred |
| 7 | 0x628a84 | branch((ram, 0x628ac0, 1)) |  | (ram, 0x628ac0, 1) | inferred |
| 8 | 0x628a8c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x628a90 | (unique, 0x1d00, 1) = int_less((unique, 0x100001af, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x100001af, 4), (const, 0xc, 4) | inferred |
| 10 | 0x628a90 | if ((unique, 0x1d00, 1)) goto (ram, 0x628ac0, 1) |  | (ram, 0x628ac0, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x628a90 | (unique, 0x100001af, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001af, 4) | (register, 0x4000, 4) | inferred |
| 12 | 0x628aa0 | (unique, 0x31300, 1) = int_equal((ram, 0xaff3a4, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xaff3a4, 1), (const, 0x0, 1) | inferred |
| 13 | 0x628aa0 | if ((unique, 0x31300, 1)) goto (ram, 0x628ac0, 1) |  | (ram, 0x628ac0, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x628ab0 | (unique, 0x51200, 4) = int_mult((register, 0x4008, 4), (const, 0xc, 4)) | (unique, 0x51200, 4) | (register, 0x4008, 4), (const, 0xc, 4) | inferred |
| 15 | 0x628ab0 | (unique, 0x51400, 4) = (register, 0x4000, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4000, 4), (unique, 0x51200, 4) | exact |
| 16 | 0x628ab4 | (unique, 0xb700, 8) = int_sext((unique, 0x51400, 4)) | (unique, 0xb700, 8) | (unique, 0x51400, 4) | inferred |
| 17 | 0x628ab4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x628ab4 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 19 | 0x628ab4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009e, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009e, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 20 | 0x628ab8 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x628ab8 | if ((unique, 0x31600, 1)) goto (ram, 0x628d94, 1) |  | (ram, 0x628d94, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x628abc | (unique, 0x10000092, 1) = copy((const, 0x0, 1)) | (unique, 0x10000092, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x628ac0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 24 | 0x628ac0 | (unique, 0x10000090, 1) = phi((unique, 0x10000094, 1), (unique, 0x4f00, 1), (unique, 0x4f00, 1), (unique, 0x10000092, 1)) | (unique, 0x10000090, 1) | (unique, 0x10000094, 1), (unique, 0x4f00, 1), (unique, 0x4f00, 1), ... | inferred |
| 25 | 0x628ad8 | (unique, 0x79a00, 4) = (const, 0xb, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (const, 0xb, 4), (register, 0x4008, 4) | exact |
| 26 | 0x628adc | (unique, 0x55e00, 4) = int_mult((register, 0x4000, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (register, 0x4000, 4), (const, 0x1f4, 4) | inferred |
| 27 | 0x628ae0 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (const, 0x1f4, 4) | inferred |
| 28 | 0x628ae4 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff448, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff448, 4) | exact |
| 29 | 0x628af0 | (register, 0x5020, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5020, 4) | (unique, 0x78c00, 4) | inferred |
| 30 | 0x628af4 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff63c, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff63c, 4) | exact |
| 31 | 0x628b00 | (register, 0x5040, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5040, 4) | (unique, 0x78c00, 4) | inferred |
| 32 | 0x628b04 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff448, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff448, 4) | exact |
| 33 | 0x628b08 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff63c, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff63c, 4) | exact |
| 34 | 0x628b18 | (register, 0x5060, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5060, 4) | (unique, 0x78c00, 4) | inferred |
| 35 | 0x628b1c | (register, 0x5080, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5080, 4) | (unique, 0x78c00, 4) | inferred |
| 36 | 0x628b20 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (ram, 0xd24610, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (ram, 0xd24610, 4) | inferred |
| 37 | 0x628b24 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (ram, 0xd24608, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xd24608, 4) | inferred |
| 38 | 0x628b28 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (ram, 0xd2460c, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (ram, 0xd2460c, 4) | inferred |
| 39 | 0x628b2c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (ram, 0xd24608, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (ram, 0xd24608, 4) | inferred |
| 40 | 0x628b30 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (ram, 0xd2460c, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (ram, 0xd2460c, 4) | inferred |
| 41 | 0x628b34 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x628b38 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x628b3c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x628b40 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x628b44 | (register, 0x5080, 4) = float_mult((ram, 0xd24864, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (ram, 0xd24864, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x628b48 | (register, 0x50a0, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (ram, 0xd24868, 4), (register, 0x5060, 4) | inferred |
| 47 | 0x628b4c | (register, 0x5020, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xd24868, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x628b50 | (register, 0x5060, 4) = float_mult((ram, 0xd24864, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (ram, 0xd24864, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x628b54 | (register, 0x50c0, 4) = float_mult((ram, 0xd24864, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (ram, 0xd24864, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x628b58 | (register, 0x5040, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (ram, 0xd24868, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x628b5c | (register, 0x50e0, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (ram, 0xd24868, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x628b60 | (register, 0x5000, 4) = float_mult((ram, 0xd24864, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xd24864, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x628b64 | (register, 0x5200, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 54 | 0x628b68 | (register, 0x5220, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x628b6c | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 56 | 0x628b70 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x628b74 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 58 | 0x628b78 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x628b7c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 60 | 0x628b80 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x628b84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 62 | 0x628b88 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 63 | 0x628b9c | (register, 0x4000, 4) = (ram, 0x6286d0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x6286d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 64 | 0x628b9c | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x130, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x130, 4) | inferred |
| 65 | 0x628b9c | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x130, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x130, 4) | inferred |
| 66 | 0x628b9c | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5200, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5200, 4), (const, 0x130, 4) | inferred |
| 67 | 0x628b9c | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5220, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5220, 4), (const, 0x130, 4) | inferred |
| 68 | 0x628b9c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x50a0, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x50a0, 4), (const, 0x130, 4) | inferred |
| 69 | 0x628b9c | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x5060, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5060, 4), (const, 0x130, 4) | inferred |
| 70 | 0x628b9c | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x50c0, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x50c0, 4), (const, 0x130, 4) | inferred |
| 71 | 0x628b9c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5040, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5040, 4), (const, 0x130, 4) | inferred |
| 72 | 0x628b9c | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5080, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5080, 4), (const, 0x130, 4) | inferred |
| 73 | 0x628b9c | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5000, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5000, 4), (const, 0x130, 4) | inferred |
| 74 | 0x628b9c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x130, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x130, 4) | inferred |
| 75 | 0x628b9c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x130, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x130, 4) | inferred |
| 76 | 0x628b9c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x130, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x130, 4) | inferred |
| 77 | 0x628b9c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x130, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x130, 4) | inferred |
| 78 | 0x628b9c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x130, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x130, 4) | inferred |
| 79 | 0x628b9c | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x130, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x130, 4) | inferred |
| 80 | 0x628b9c | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x130, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x130, 4) | inferred |
| 81 | 0x628b9c | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x130, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x130, 4) | inferred |
| 82 | 0x628b9c | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x130, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x130, 4) | inferred |
| 83 | 0x628b9c | (unique, 0x1000018e, 1) = copy((ram, 0x9be80c, 1)) | (unique, 0x1000018e, 1) | (ram, 0x9be80c, 1) | inferred |
| 84 | 0x628b9c | (unique, 0x1000018f, 4) = copy((ram, 0xd24608, 4)) | (unique, 0x1000018f, 4) | (ram, 0xd24608, 4) | inferred |
| 85 | 0x628b9c | (unique, 0x10000193, 4) = copy((ram, 0xd2460c, 4)) | (unique, 0x10000193, 4) | (ram, 0xd2460c, 4) | inferred |
| 86 | 0x628b9c | (unique, 0x10000197, 4) = copy((ram, 0xd24610, 4)) | (unique, 0x10000197, 4) | (ram, 0xd24610, 4) | inferred |
| 87 | 0x628b9c | (unique, 0x1000019b, 4) = copy((ram, 0xd24864, 4)) | (unique, 0x1000019b, 4) | (ram, 0xd24864, 4) | inferred |
| 88 | 0x628b9c | (unique, 0x1000019f, 4) = copy((ram, 0xd24868, 4)) | (unique, 0x1000019f, 4) | (ram, 0xd24868, 4) | inferred |
| 89 | 0x628ba4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 90 | 0x628ba4 | if ((unique, 0x31500, 1)) goto (ram, 0x628d94, 1) |  | (ram, 0x628d94, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x628bac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100001b3, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100001b3, 4) | inferred |
| 92 | 0x628bac | if ((unique, 0x2400, 1)) goto (ram, 0x628cdc, 1) |  | (ram, 0x628cdc, 1), (unique, 0x2400, 1) | inferred |
| 93 | 0x628bac | (unique, 0x100001b3, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001b3, 4) | (register, 0x4000, 4) | inferred |
| 94 | 0x628bd8 | (unique, 0x79a00, 4) = (const, 0xc, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (const, 0xc, 4), (register, 0x4008, 4) | exact |
| 95 | 0x628be8 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (const, 0x1f4, 4) | inferred |
| 96 | 0x628bf8 | (register, 0x5220, 4) = int2float((unique, 0x55e00, 4)) | (register, 0x5220, 4) | (unique, 0x55e00, 4) | inferred |
| 97 | 0x628c00 | (register, 0x50e0, 4) = int2float((unique, 0x55e00, 4)) | (register, 0x50e0, 4) | (unique, 0x55e00, 4) | inferred |
| 98 | 0x628c04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 99 | 0x628c08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 100 | 0x628c0c | (register, 0x4048, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 101 | 0x628c10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 102 | 0x628c14 | (unique, 0x100001bf, 8) = int_or((unique, 0x100001b7, 8), (const, 0x4, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x4, 8) | inferred |
| 103 | 0x628c14 | (unique, 0x100001b7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b7, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x628c14 | (register, 0x4068, 8) = cast((unique, 0x100001bf, 8)) | (register, 0x4068, 8) | (unique, 0x100001bf, 8) | inferred |
| 105 | 0x628c18 | (unique, 0x100001cf, 8) = int_or((unique, 0x100001c7, 8), (const, 0x4, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x4, 8) | inferred |
| 106 | 0x628c18 | (unique, 0x100001c7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c7, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x628c18 | (register, 0x4070, 8) = cast((unique, 0x100001cf, 8)) | (register, 0x4070, 8) | (unique, 0x100001cf, 8) | inferred |
| 108 | 0x628c1c | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (const, 0xc53b8000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0xc53b8000, 4) | inferred |
| 109 | 0x628c20 | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (const, 0xc53b8000, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (const, 0xc53b8000, 4) | inferred |
| 110 | 0x628c28 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 111 | 0x628c28 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 112 | 0x628c28 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 113 | 0x628c28 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x628c28 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 115 | 0x628c28 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 116 | 0x628c28 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 117 | 0x628c28 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 118 | 0x628c28 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 119 | 0x628c28 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 120 | 0x628c28 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 121 | 0x628c28 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 122 | 0x628c28 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 123 | 0x628c28 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 124 | 0x628c28 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 125 | 0x628c28 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 126 | 0x628c28 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 127 | 0x628c28 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 128 | 0x628c28 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 129 | 0x628c28 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 130 | 0x628c28 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 131 | 0x628c28 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 132 | 0x628c28 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 133 | 0x628c28 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 134 | 0x628c28 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 135 | 0x628c28 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 136 | 0x628c2c | (register, 0x5280, 4) = float_mult((unique, 0x1000019f, 4), (register, 0x5240, 4)) | (register, 0x5280, 4) | (unique, 0x1000019f, 4), (register, 0x5240, 4) | inferred |
| 137 | 0x628c30 | (register, 0x52a0, 4) = float_mult((unique, 0x1000019b, 4), (register, 0x5240, 4)) | (register, 0x52a0, 4) | (unique, 0x1000019b, 4), (register, 0x5240, 4) | inferred |
| 138 | 0x628c34 | (unique, 0x199c00, 4) = float_mult((unique, 0x1000019b, 4), (register, 0x5260, 4)) | (unique, 0x199c00, 4) | (unique, 0x1000019b, 4), (register, 0x5260, 4) | inferred |
| 139 | 0x628c34 | (register, 0x5280, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (unique, 0x199c00, 4), (register, 0x5280, 4) | inferred |
| 140 | 0x628c38 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (unique, 0x1000019f, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (unique, 0x1000019f, 4) | inferred |
| 141 | 0x628c38 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 142 | 0x628c3c | (unique, 0x176400, 4) = float_mult((unique, 0x10000197, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (unique, 0x10000197, 4), (register, 0x5280, 4) | inferred |
| 143 | 0x628c3c | (register, 0x5280, 4) = float_add((unique, 0x1000018f, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (unique, 0x1000018f, 4), (unique, 0x176400, 4) | inferred |
| 144 | 0x628c40 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (unique, 0x10000197, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (unique, 0x10000197, 4) | inferred |
| 145 | 0x628c40 | (register, 0x52a0, 4) = float_add((unique, 0x10000193, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (unique, 0x10000193, 4), (unique, 0x176400, 4) | inferred |
| 146 | 0x628c44 | (register, 0x5280, 4) = float_sub((register, 0x5280, 4), (register, 0x50e0, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x50e0, 4) | inferred |
| 147 | 0x628c48 | (register, 0x52a0, 4) = float_sub((register, 0x52a0, 4), (register, 0x5200, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x5200, 4) | inferred |
| 148 | 0x628c4c | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (const, 0x3b03126f, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (const, 0x3b03126f, 4) | inferred |
| 149 | 0x628c50 | (register, 0x52a0, 4) = float_mult((register, 0x52a0, 4), (const, 0xbb03126f, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (const, 0xbb03126f, 4) | inferred |
| 150 | 0x628c54 | *((unique, 0xef00, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5280, 4) | exact |
| 151 | 0x628c54 | *((register, 0x4070, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x52a0, 4) | exact |
| 152 | 0x628c54 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x1ec, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x1ec, 4) | inferred |
| 153 | 0x628c54 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x1ee, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x1ee, 4) | inferred |
| 154 | 0x628c54 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x1ec, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x1ec, 4) | inferred |
| 155 | 0x628c54 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x1ee, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x1ee, 4) | inferred |
| 156 | 0x628c54 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x1ec, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x1ec, 4) | inferred |
| 157 | 0x628c54 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x1ee, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x1ee, 4) | inferred |
| 158 | 0x628c54 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x1ec, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x1ec, 4) | inferred |
| 159 | 0x628c54 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x1ee, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x1ee, 4) | inferred |
| 160 | 0x628c54 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x1ec, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x1ec, 4) | inferred |
| 161 | 0x628c54 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x1ee, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x1ee, 4) | inferred |
| 162 | 0x628c54 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x1ec, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x1ec, 4) | inferred |
| 163 | 0x628c54 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x1ee, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x1ee, 4) | inferred |
| 164 | 0x628c54 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x1ec, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x1ec, 4) | inferred |
| 165 | 0x628c54 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x1ee, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x1ee, 4) | inferred |
| 166 | 0x628c54 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x1ec, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x1ec, 4) | inferred |
| 167 | 0x628c54 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x1ee, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x1ee, 4) | inferred |
| 168 | 0x628c54 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x1ec, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x1ec, 4) | inferred |
| 169 | 0x628c54 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x1ee, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x1ee, 4) | inferred |
| 170 | 0x628c54 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x1ec, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x1ec, 4) | inferred |
| 171 | 0x628c54 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x1ee, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x1ee, 4) | inferred |
| 172 | 0x628c54 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x1ec, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x1ec, 4) | inferred |
| 173 | 0x628c54 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x1ee, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x1ee, 4) | inferred |
| 174 | 0x628c54 | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 175 | 0x628c58 | (unique, 0x31500, 1) = int_equal((unique, 0x1000018e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000018e, 1), (const, 0x0, 1) | inferred |
| 176 | 0x628c58 | if ((unique, 0x31500, 1)) goto (ram, 0x628c74, 1) |  | (ram, 0x628c74, 1), (unique, 0x31500, 1) | inferred |
| 177 | 0x628c64 | (unique, 0x176400, 4) = float_mult((ram, 0x9be7f8, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (ram, 0x9be7f8, 4), (register, 0x5260, 4) | inferred |
| 178 | 0x628c64 | (register, 0x5260, 4) = float_add((ram, 0x9be7fc, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (ram, 0x9be7fc, 4), (unique, 0x176400, 4) | inferred |
| 179 | 0x628c68 | *((register, 0x4050, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5260, 4) | exact |
| 180 | 0x628c68 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x206, 4) | inferred |
| 181 | 0x628c68 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x206, 4) | inferred |
| 182 | 0x628c68 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x206, 4) | inferred |
| 183 | 0x628c68 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x206, 4) | inferred |
| 184 | 0x628c68 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x206, 4) | inferred |
| 185 | 0x628c68 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x206, 4) | inferred |
| 186 | 0x628c68 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x206, 4) | inferred |
| 187 | 0x628c68 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x206, 4) | inferred |
| 188 | 0x628c6c | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (ram, 0x9be7f8, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (ram, 0x9be7f8, 4) | inferred |
| 189 | 0x628c70 | branch((ram, 0x628cc0, 1)) |  | (ram, 0x628cc0, 1) | inferred |
| 190 | 0x628c70 | (unique, 0x100001a3, 4) = copy((ram, 0x9be800, 4)) | (unique, 0x100001a3, 4) | (ram, 0x9be800, 4) | inferred |
| 191 | 0x628c78 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 192 | 0x628c78 | if ((unique, 0x31600, 1)) goto (ram, 0x628cc8, 1) |  | (ram, 0x628cc8, 1), (unique, 0x31600, 1) | inferred |
| 193 | 0x628c7c | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 194 | 0x628c7c | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 195 | 0x628c7c | (unique, 0x100000f6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x628c80 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x628c80 | (unique, 0x100000fe, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x100000fe, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 198 | 0x628c80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x8, 8) | inferred |
| 199 | 0x628c84 | (register, 0x52c0, 4) = float_add((register, 0x5280, 4), (register, 0x52a0, 4)) | (register, 0x52c0, 4) | (register, 0x5280, 4), (register, 0x52a0, 4) | inferred |
| 200 | 0x628c88 | (register, 0x5280, 4) = float_sub((register, 0x52a0, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x52a0, 4), (register, 0x5280, 4) | inferred |
| 201 | 0x628c8c | (register, 0x5280, 4) = float_abs((register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4) | inferred |
| 202 | 0x628c90 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5280, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5280, 4) | inferred |
| 203 | 0x628c94 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (const, 0x3f000000, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (const, 0x3f000000, 4) | inferred |
| 204 | 0x628c98 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (const, 0x3f000000, 4) | inferred |
| 205 | 0x628c98 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x628c9c | *((register, 0x4050, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5260, 4) | exact |
| 207 | 0x628c9c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x307, 4) | inferred |
| 208 | 0x628c9c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x307, 4) | inferred |
| 209 | 0x628c9c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x307, 4) | inferred |
| 210 | 0x628c9c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x307, 4) | inferred |
| 211 | 0x628c9c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x307, 4) | inferred |
| 212 | 0x628c9c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x307, 4) | inferred |
| 213 | 0x628c9c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x307, 4) | inferred |
| 214 | 0x628c9c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x307, 4) | inferred |
| 215 | 0x628ca0 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x628ca0 | (unique, 0x1000010e, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x1000010e, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 217 | 0x628ca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x4, 8) | inferred |
| 218 | 0x628ca4 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x628ca4 | (unique, 0x1000011e, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x1000011e, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 220 | 0x628ca4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011e, 8), (const, 0xc, 8) | inferred |
| 221 | 0x628ca8 | (register, 0x52a0, 4) = float_add((register, 0x5260, 4), (register, 0x5280, 4)) | (register, 0x52a0, 4) | (register, 0x5260, 4), (register, 0x5280, 4) | inferred |
| 222 | 0x628cac | (register, 0x5260, 4) = float_sub((register, 0x5260, 4), (register, 0x5280, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5280, 4) | inferred |
| 223 | 0x628cb0 | (register, 0x5260, 4) = float_abs((register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4) | inferred |
| 224 | 0x628cb4 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 225 | 0x628cb8 | (register, 0x5280, 4) = float_mult((register, 0x52a0, 4), (const, 0x3f000000, 4)) | (register, 0x5280, 4) | (register, 0x52a0, 4), (const, 0x3f000000, 4) | inferred |
| 226 | 0x628cbc | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (const, 0x3f000000, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (const, 0x3f000000, 4) | inferred |
| 227 | 0x628cc0 | (register, 0x5240, 4) = float_sub((register, 0x5280, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5280, 4), (register, 0x5240, 4) | inferred |
| 228 | 0x628cc0 | (register, 0x5240, 4) = phi((register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 229 | 0x628cc0 | (register, 0x5280, 4) = phi((unique, 0x100001a3, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (unique, 0x100001a3, 4), (register, 0x5280, 4) | inferred |
| 230 | 0x628cc0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 231 | 0x628cc0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 232 | 0x628cc0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 233 | 0x628cc0 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 234 | 0x628cc0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 235 | 0x628cc0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 236 | 0x628cc0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 237 | 0x628cc0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 238 | 0x628cc4 | *((unique, 0xc000, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5240, 4) | exact |
| 239 | 0x628cc4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x213, 4) | inferred |
| 240 | 0x628cc4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x213, 4) | inferred |
| 241 | 0x628cc4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x213, 4) | inferred |
| 242 | 0x628cc4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x213, 4) | inferred |
| 243 | 0x628cc4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x213, 4) | inferred |
| 244 | 0x628cc4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x213, 4) | inferred |
| 245 | 0x628cc4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x213, 4) | inferred |
| 246 | 0x628cc4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x213, 4) | inferred |
| 247 | 0x628cc4 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 248 | 0x628cc8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 249 | 0x628cc8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 250 | 0x628cc8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 251 | 0x628cc8 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 252 | 0x628cc8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 253 | 0x628cc8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 254 | 0x628cc8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 255 | 0x628cc8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 256 | 0x628cc8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 257 | 0x628ccc | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 258 | 0x628cd0 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 259 | 0x628cd4 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 260 | 0x628cd8 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 261 | 0x628cd8 | if ((unique, 0x31400, 1)) goto (ram, 0x628c28, 1) |  | (ram, 0x628c28, 1), (unique, 0x31400, 1) | inferred |
| 262 | 0x628cdc | if ((unique, 0x10000090, 1)) goto (ram, 0x628d00, 1) |  | (ram, 0x628d00, 1), (unique, 0x10000090, 1) | inferred |
| 263 | 0x628cdc | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 264 | 0x628cdc | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 265 | 0x628cdc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 266 | 0x628cdc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 267 | 0x628cdc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 268 | 0x628cdc | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 269 | 0x628cdc | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 270 | 0x628cdc | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 271 | 0x628cdc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 272 | 0x628cdc | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 273 | 0x628cdc | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 274 | 0x628cdc | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 275 | 0x628cdc | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 276 | 0x628cdc | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 277 | 0x628cdc | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 278 | 0x628cdc | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 279 | 0x628cdc | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 280 | 0x628cdc | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 281 | 0x628cdc | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 282 | 0x628ce8 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 283 | 0x628ce8 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x234, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x234, 4) | inferred |
| 284 | 0x628ce8 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x234, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x234, 4) | inferred |
| 285 | 0x628ce8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x234, 4) | inferred |
| 286 | 0x628ce8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x234, 4) | inferred |
| 287 | 0x628ce8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x234, 4) | inferred |
| 288 | 0x628ce8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x234, 4) | inferred |
| 289 | 0x628ce8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x234, 4) | inferred |
| 290 | 0x628ce8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x234, 4) | inferred |
| 291 | 0x628ce8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x234, 4) | inferred |
| 292 | 0x628ce8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x234, 4) | inferred |
| 293 | 0x628ce8 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x234, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x234, 4) | inferred |
| 294 | 0x628ce8 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x234, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x234, 4) | inferred |
| 295 | 0x628ce8 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x234, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x234, 4) | inferred |
| 296 | 0x628ce8 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x234, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x234, 4) | inferred |
| 297 | 0x628ce8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x234, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x234, 4) | inferred |
| 298 | 0x628ce8 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x234, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x234, 4) | inferred |
| 299 | 0x628ce8 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x234, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x234, 4) | inferred |
| 300 | 0x628ce8 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x234, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x234, 4) | inferred |
| 301 | 0x628ce8 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x234, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x234, 4) | inferred |
| 302 | 0x628cf0 | (register, 0x4008, 1) = copy((const, 0x6f, 1)) | (register, 0x4008, 1) | (const, 0x6f, 1) | inferred |
| 303 | 0x628cf4 | (register, 0x4010, 1) = copy((const, 0x89, 1)) | (register, 0x4010, 1) | (const, 0x89, 1) | inferred |
| 304 | 0x628cf8 | (register, 0x4018, 1) = copy((const, 0xaa, 1)) | (register, 0x4018, 1) | (const, 0xaa, 1) | inferred |
| 305 | 0x628cfc | branch((ram, 0x628d4c, 1)) |  | (ram, 0x628d4c, 1) | inferred |
| 306 | 0x628d0c | (unique, 0x31500, 1) = int_equal((ram, 0xaff3a4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xaff3a4, 1), (const, 0x0, 1) | inferred |
| 307 | 0x628d0c | if ((unique, 0x31500, 1)) goto (ram, 0x628d30, 1) |  | (ram, 0x628d30, 1), (unique, 0x31500, 1) | inferred |
| 308 | 0x628d18 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 309 | 0x628d18 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x2ba, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x2ba, 4) | inferred |
| 310 | 0x628d18 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x2ba, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x2ba, 4) | inferred |
| 311 | 0x628d18 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2ba, 4) | inferred |
| 312 | 0x628d18 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2ba, 4) | inferred |
| 313 | 0x628d18 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2ba, 4) | inferred |
| 314 | 0x628d18 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2ba, 4) | inferred |
| 315 | 0x628d18 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2ba, 4) | inferred |
| 316 | 0x628d18 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2ba, 4) | inferred |
| 317 | 0x628d18 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2ba, 4) | inferred |
| 318 | 0x628d18 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2ba, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2ba, 4) | inferred |
| 319 | 0x628d18 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x2ba, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x2ba, 4) | inferred |
| 320 | 0x628d18 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x2ba, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x2ba, 4) | inferred |
| 321 | 0x628d18 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x2ba, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x2ba, 4) | inferred |
| 322 | 0x628d18 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x2ba, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x2ba, 4) | inferred |
| 323 | 0x628d18 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x2ba, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x2ba, 4) | inferred |
| 324 | 0x628d18 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x2ba, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x2ba, 4) | inferred |
| 325 | 0x628d18 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x2ba, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x2ba, 4) | inferred |
| 326 | 0x628d18 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x2ba, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x2ba, 4) | inferred |
| 327 | 0x628d18 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x2ba, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x2ba, 4) | inferred |
| 328 | 0x628d20 | (register, 0x4008, 1) = copy((const, 0xcc, 1)) | (register, 0x4008, 1) | (const, 0xcc, 1) | inferred |
| 329 | 0x628d24 | (register, 0x4010, 1) = copy((const, 0xcc, 1)) | (register, 0x4010, 1) | (const, 0xcc, 1) | inferred |
| 330 | 0x628d28 | (register, 0x4018, 1) = copy((const, 0xcc, 1)) | (register, 0x4018, 1) | (const, 0xcc, 1) | inferred |
| 331 | 0x628d2c | branch((ram, 0x628d4c, 1)) |  | (ram, 0x628d4c, 1) | inferred |
| 332 | 0x628d30 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000186, 8) | exact |
| 333 | 0x628d30 | (unique, 0x10000186, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 334 | 0x628d38 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 335 | 0x628d38 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x2ca, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x2ca, 4) | inferred |
| 336 | 0x628d38 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x2ca, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x2ca, 4) | inferred |
| 337 | 0x628d38 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2ca, 4) | inferred |
| 338 | 0x628d38 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2ca, 4) | inferred |
| 339 | 0x628d38 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2ca, 4) | inferred |
| 340 | 0x628d38 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2ca, 4) | inferred |
| 341 | 0x628d38 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2ca, 4) | inferred |
| 342 | 0x628d38 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2ca, 4) | inferred |
| 343 | 0x628d38 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2ca, 4) | inferred |
| 344 | 0x628d38 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2ca, 4) | inferred |
| 345 | 0x628d38 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x2ca, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x2ca, 4) | inferred |
| 346 | 0x628d38 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x2ca, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x2ca, 4) | inferred |
| 347 | 0x628d38 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x2ca, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x2ca, 4) | inferred |
| 348 | 0x628d38 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x2ca, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x2ca, 4) | inferred |
| 349 | 0x628d38 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x2ca, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x2ca, 4) | inferred |
| 350 | 0x628d38 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x2ca, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x2ca, 4) | inferred |
| 351 | 0x628d38 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x2ca, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x2ca, 4) | inferred |
| 352 | 0x628d38 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x2ca, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x2ca, 4) | inferred |
| 353 | 0x628d38 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x2ca, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x2ca, 4) | inferred |
| 354 | 0x628d40 | (register, 0x4008, 1) = copy((const, 0xff, 1)) | (register, 0x4008, 1) | (const, 0xff, 1) | inferred |
| 355 | 0x628d44 | (register, 0x4010, 1) = copy((const, 0xff, 1)) | (register, 0x4010, 1) | (const, 0xff, 1) | inferred |
| 356 | 0x628d48 | (register, 0x4018, 1) = copy((const, 0xff, 1)) | (register, 0x4018, 1) | (const, 0xff, 1) | inferred |
| 357 | 0x628d4c | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 358 | 0x628d4c | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 359 | 0x628d4c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 360 | 0x628d4c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 361 | 0x628d4c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 362 | 0x628d4c | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 363 | 0x628d4c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 364 | 0x628d4c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 365 | 0x628d4c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 366 | 0x628d4c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 367 | 0x628d4c | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 368 | 0x628d4c | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 369 | 0x628d4c | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 370 | 0x628d4c | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 371 | 0x628d4c | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 372 | 0x628d4c | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 373 | 0x628d4c | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 374 | 0x628d4c | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 375 | 0x628d4c | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 376 | 0x628d4c | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 377 | 0x628d4c | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 378 | 0x628d4c | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 379 | 0x628d4c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 380 | 0x628d50 | (ram, 0x327980, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 381 | 0x628d50 | (register, 0x4020, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 382 | 0x628d50 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x242, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x242, 4) | inferred |
| 383 | 0x628d50 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x242, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x242, 4) | inferred |
| 384 | 0x628d50 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x242, 4) | inferred |
| 385 | 0x628d50 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x242, 4) | inferred |
| 386 | 0x628d50 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x242, 4) | inferred |
| 387 | 0x628d50 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x242, 4) | inferred |
| 388 | 0x628d50 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x242, 4) | inferred |
| 389 | 0x628d50 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x242, 4) | inferred |
| 390 | 0x628d50 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x242, 4) | inferred |
| 391 | 0x628d50 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x242, 4) | inferred |
| 392 | 0x628d50 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x242, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x242, 4) | inferred |
| 393 | 0x628d50 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x242, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x242, 4) | inferred |
| 394 | 0x628d50 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x242, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x242, 4) | inferred |
| 395 | 0x628d50 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x242, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x242, 4) | inferred |
| 396 | 0x628d50 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x242, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x242, 4) | inferred |
| 397 | 0x628d50 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x242, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x242, 4) | inferred |
| 398 | 0x628d50 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x242, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x242, 4) | inferred |
| 399 | 0x628d50 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x242, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x242, 4) | inferred |
| 400 | 0x628d50 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x242, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x242, 4) | inferred |
| 401 | 0x628d54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 402 | 0x628d58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 403 | 0x628d5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 404 | 0x628d64 | (ram, 0x319360, 8)((register, 0x4000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x319360, 8), (register, 0x4000, 4), (unique, 0x23700, 8), (u... | inferred |
| 405 | 0x628d64 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x25a, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x25a, 4) | inferred |
| 406 | 0x628d64 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x25a, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x25a, 4) | inferred |
| 407 | 0x628d64 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x25a, 4) | inferred |
| 408 | 0x628d64 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x25a, 4) | inferred |
| 409 | 0x628d64 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x25a, 4) | inferred |
| 410 | 0x628d64 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x25a, 4) | inferred |
| 411 | 0x628d64 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x25a, 4) | inferred |
| 412 | 0x628d64 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x25a, 4) | inferred |
| 413 | 0x628d64 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x25a, 4) | inferred |
| 414 | 0x628d64 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x25a, 4) | inferred |
| 415 | 0x628d64 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x25a, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x25a, 4) | inferred |
| 416 | 0x628d64 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x25a, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x25a, 4) | inferred |
| 417 | 0x628d64 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x25a, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x25a, 4) | inferred |
| 418 | 0x628d64 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x25a, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x25a, 4) | inferred |
| 419 | 0x628d64 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x25a, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x25a, 4) | inferred |
| 420 | 0x628d64 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x25a, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x25a, 4) | inferred |
| 421 | 0x628d64 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x25a, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x25a, 4) | inferred |
| 422 | 0x628d64 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x25a, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x25a, 4) | inferred |
| 423 | 0x628d64 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x25a, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x25a, 4) | inferred |
| 424 | 0x628d6c | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (unique, 0x100001d7, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (unique, 0x100001d7, 4) | inferred |
| 425 | 0x628d6c | if ((unique, 0x2400, 1)) goto (ram, 0x628d94, 1) |  | (ram, 0x628d94, 1), (unique, 0x2400, 1) | inferred |
| 426 | 0x628d6c | (unique, 0x100001d7, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001d7, 4) | (register, 0x4000, 4) | inferred |
| 427 | 0x628d78 | (unique, 0x10000087, 4) = int_mult((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x10000087, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 428 | 0x628d80 | (unique, 0x78c00, 4) = (unique, 0x10000087, 4) + (const, 0xfffffffa, 4) | (unique, 0x78c00, 4) | (unique, 0x10000087, 4), (const, 0xfffffffa, 4) | exact |
| 429 | 0x628d90 | (ram, 0x31f760, 8)((const, 0x3, 4), (unique, 0x100000a6, 8), (const, 0x8, 4), (unique, 0x10000096, 8), (unique, 0x78c00, 4)) |  | (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x100000a6, 8), (cons... | inferred |
| 430 | 0x628d90 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x281, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x281, 4) | inferred |
| 431 | 0x628d90 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x281, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x281, 4) | inferred |
| 432 | 0x628d90 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x281, 4) | inferred |
| 433 | 0x628d90 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x281, 4) | inferred |
| 434 | 0x628d90 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x281, 4) | inferred |
| 435 | 0x628d90 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x281, 4) | inferred |
| 436 | 0x628d90 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x281, 4) | inferred |
| 437 | 0x628d90 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x281, 4) | inferred |
| 438 | 0x628d90 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x281, 4) | inferred |
| 439 | 0x628d90 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x281, 4) | inferred |
| 440 | 0x628d90 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x281, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x281, 4) | inferred |
| 441 | 0x628d90 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x281, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x281, 4) | inferred |
| 442 | 0x628d90 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x281, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x281, 4) | inferred |
| 443 | 0x628d90 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x281, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x281, 4) | inferred |
| 444 | 0x628d90 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x281, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x281, 4) | inferred |
| 445 | 0x628d90 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x281, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x281, 4) | inferred |
| 446 | 0x628d90 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x281, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x281, 4) | inferred |
| 447 | 0x628d90 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x281, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x281, 4) | inferred |
| 448 | 0x628d90 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x281, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x281, 4) | inferred |
| 449 | 0x628d90 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0x989ca2, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0x989ca2, 8) | inferred |
| 450 | 0x628d90 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |
| 451 | 0x628d94 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 452 | 0x628d94 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 453 | 0x628d94 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 454 | 0x628d94 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 455 | 0x628d94 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 456 | 0x628d94 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 457 | 0x628d94 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 458 | 0x628d94 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 459 | 0x628d94 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 460 | 0x628d94 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 461 | 0x628d94 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 462 | 0x628db0 | return  |  | (const, 0x0, 8) | inferred |
| 463 | 0x628db0 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 464 | 0x628db0 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 465 | 0x628db0 | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 466 | 0x628db0 | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 467 | 0x628db0 | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 468 | 0x628db0 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 469 | 0x628db0 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 470 | 0x628db0 | (ram, 0xaff3a4, 1) = copy((ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1) | inferred |
| 471 | 0x628db0 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 472 | 0x628db0 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 473 | 0x628db0 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 474 | 0x628db0 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 475 | 0x628db0 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 476 | 0x628db0 | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 477 | 0x628db0 | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 478 | 0x628db0 | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 479 | 0x628db0 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 480 | 0x628db0 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 481 | 0x628db0 | (ram, 0xaff3a4, 1) = copy((ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1) | inferred |
| 482 | 0x628db0 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 483 | 0x628db0 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 484 | 0x628db0 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 485 | 0x628db0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x628a44\n0x628a78"]
    BB1["Block 1\n0x628a88\n0x628a90"]
    BB2["Block 2\n0x628a94\n0x628aa0"]
    BB3["Block 3\n0x628aa4\n0x628ab8"]
    BB4["Block 4\n0x628d94\n0x628db0"]
    BB5["Block 5\n0x628abc\n0x628abc"]
    BB6["Block 6\n0x628a7c\n0x628a84"]
    BB7["Block 7\n0x628ac0\n0x628ba4"]
    BB8["Block 8\n0x628ba8\n0x628bac"]
    BB9["Block 9\n0x628bb0\n0x628c24"]
    BB10["Block 10\n0x628c28\n0x628c58"]
    BB11["Block 11\n0x628c74\n0x628c78"]
    BB12["Block 12\n0x628c7c\n0x628cbc"]
    BB13["Block 13\n0x628c5c\n0x628c70"]
    BB14["Block 14\n0x628cc0\n0x628cc4"]
    BB15["Block 15\n0x628cc8\n0x628cd8"]
    BB16["Block 16\n0x628cdc\n0x628cdc"]
    BB17["Block 17\n0x628d00\n0x628d0c"]
    BB18["Block 18\n0x628d30\n0x628d48"]
    BB19["Block 19\n0x628d10\n0x628d2c"]
    BB20["Block 20\n0x628ce0\n0x628cfc"]
    BB21["Block 21\n0x628d4c\n0x628d6c"]
    BB22["Block 22\n0x628d70\n0x628d90"]
    BB23["Block 23\n0x628d94\n0x628db0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB23
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB10
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x628a44 | 0x628a78 | 0 | 2 |
| 1 | 0x628a88 | 0x628a90 | 1 | 2 |
| 2 | 0x628a94 | 0x628aa0 | 1 | 2 |
| 3 | 0x628aa4 | 0x628ab8 | 1 | 2 |
| 4 | 0x628d94 | 0x628db0 | 1 | 0 |
| 5 | 0x628abc | 0x628abc | 1 | 1 |
| 6 | 0x628a7c | 0x628a84 | 1 | 1 |
| 7 | 0x628ac0 | 0x628ba4 | 4 | 2 |
| 8 | 0x628ba8 | 0x628bac | 1 | 2 |
| 9 | 0x628bb0 | 0x628c24 | 1 | 1 |
| 10 | 0x628c28 | 0x628c58 | 2 | 2 |
| 11 | 0x628c74 | 0x628c78 | 1 | 2 |
| 12 | 0x628c7c | 0x628cbc | 1 | 1 |
| 13 | 0x628c5c | 0x628c70 | 1 | 1 |
| 14 | 0x628cc0 | 0x628cc4 | 2 | 1 |
| 15 | 0x628cc8 | 0x628cd8 | 2 | 2 |
| 16 | 0x628cdc | 0x628cdc | 2 | 2 |
| 17 | 0x628d00 | 0x628d0c | 1 | 2 |
| 18 | 0x628d30 | 0x628d48 | 1 | 1 |
| 19 | 0x628d10 | 0x628d2c | 1 | 1 |
| 20 | 0x628ce0 | 0x628cfc | 1 | 1 |
| 21 | 0x628d4c | 0x628d6c | 3 | 2 |
| 22 | 0x628d70 | 0x628d90 | 1 | 1 |
| 23 | 0x628d94 | 0x628db0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x628a44\n0x628a7b"]
    BB1["Block 1\n0x628a7c\n0x628a87"]
    BB2["Block 2\n0x628a88\n0x628a93"]
    BB3["Block 3\n0x628a94\n0x628aa3"]
    BB4["Block 4\n0x628aa4\n0x628abb"]
    BB5["Block 5\n0x628abc\n0x628abf"]
    BB6["Block 6\n0x628ac0\n0x628ba7"]
    BB7["Block 7\n0x628ba8\n0x628baf"]
    BB8["Block 8\n0x628bb0\n0x628c27"]
    BB9["Block 9\n0x628c28\n0x628c5b"]
    BB10["Block 10\n0x628c5c\n0x628c73"]
    BB11["Block 11\n0x628c74\n0x628c7b"]
    BB12["Block 12\n0x628c7c\n0x628cbf"]
    BB13["Block 13\n0x628cc0\n0x628cc7"]
    BB14["Block 14\n0x628cc8\n0x628cdb"]
    BB15["Block 15\n0x628cdc\n0x628cdf"]
    BB16["Block 16\n0x628ce0\n0x628cff"]
    BB17["Block 17\n0x628d00\n0x628d0f"]
    BB18["Block 18\n0x628d10\n0x628d2f"]
    BB19["Block 19\n0x628d30\n0x628d4b"]
    BB20["Block 20\n0x628d4c\n0x628d6f"]
    BB21["Block 21\n0x628d70\n0x628d93"]
    BB22["Block 22\n0x628d94\n0x628db3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB9
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x628a44 | 0x628a7b | 14 |
| 1 | 0x628a7c | 0x628a87 | 3 |
| 2 | 0x628a88 | 0x628a93 | 3 |
| 3 | 0x628a94 | 0x628aa3 | 4 |
| 4 | 0x628aa4 | 0x628abb | 6 |
| 5 | 0x628abc | 0x628abf | 1 |
| 6 | 0x628ac0 | 0x628ba7 | 58 |
| 7 | 0x628ba8 | 0x628baf | 2 |
| 8 | 0x628bb0 | 0x628c27 | 30 |
| 9 | 0x628c28 | 0x628c5b | 13 |
| 10 | 0x628c5c | 0x628c73 | 6 |
| 11 | 0x628c74 | 0x628c7b | 2 |
| 12 | 0x628c7c | 0x628cbf | 17 |
| 13 | 0x628cc0 | 0x628cc7 | 2 |
| 14 | 0x628cc8 | 0x628cdb | 5 |
| 15 | 0x628cdc | 0x628cdf | 1 |
| 16 | 0x628ce0 | 0x628cff | 8 |
| 17 | 0x628d00 | 0x628d0f | 4 |
| 18 | 0x628d10 | 0x628d2f | 8 |
| 19 | 0x628d30 | 0x628d4b | 7 |
| 20 | 0x628d4c | 0x628d6f | 9 |
| 21 | 0x628d70 | 0x628d93 | 9 |
| 22 | 0x628d94 | 0x628db3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 10 | 14 |
| 10 | 15 |
| 8 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 16 | 20 |
| 16 | 21 |
| 21 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef int32 sdword |
| parameter | nWidgetAlpha | int |
| parameter | y | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6286d0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x319360, 8) |
| call_arg | callee: (ram, 0x31f760, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawRadarSection["DrawRadarSection"]
    DrawRadarMap_caller["DrawRadarMap"]
    DrawRadarMap_caller --> DrawRadarSection
    ClipRadarPoly_callee["ClipRadarPoly"]
    DrawRadarSection -->|"call"| ClipRadarPoly_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarSection -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarSection -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarSection -->|"call"| RwRenderStateSet_callee
    CRGBA_callee["CRGBA"]
    DrawRadarSection -->|"call"| CRGBA_callee
    SetVertices_callee["SetVertices"]
    DrawRadarSection -->|"call"| SetVertices_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    DrawRadarSection -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRadarMap` | `CRadar` | `0x6239c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClipRadarPoly` | `CRadar` | `0x6286d0` | `0x628b9c` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x628ce8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x628d18` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x628d38` | No | Yes | RwRenderStateSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x628d50` | No | Yes | CRGBA |
| `SetVertices` | `CSprite2d` | `0x319360` | `0x628d64` | No | Yes | SetVertices |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x628d90` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a558` | — | — | INDIRECTION | No | Yes |
| `0x8d7cf8` | — | — | DATA | No | Yes |
| `0x623b40` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623b50` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623b64` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623b74` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623b84` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623b94` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623ba8` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623bb8` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623bc8` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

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

