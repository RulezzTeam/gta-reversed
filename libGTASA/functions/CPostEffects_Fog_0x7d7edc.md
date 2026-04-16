# Function: `Fog`

> **Qualified Name:** `CPostEffects::Fog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d7edc` |
| **Signature** | `void Fog(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 251 |
| **Body Range** | `0x7d7edc` .. `0x7d82c7` |

## Function Metadata

**Comment:**

PostEffects.cpp:5741
DWARF DIE: 125fa0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d7edc
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void Fog(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ImmediateModeRenderStatesStore @ 0x7d6ea8 | CPostEffects
 * CALLEE: ImmediateModeRenderStatesSet @ 0x7d6f3c | CPostEffects
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: FindPlayerSpeed @ 0x324050 | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * CALLEE: ImmediateModeRenderStatesReStore @ 0x7d6fc0 | CPostEffects
 * TYPE: float | float
 * TYPE: uchar | uchar
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CVector * | CVector
 * TYPE: RwRaster * | RwRaster
 * TYPE: int | int
 */

/* PostEffects.cpp:5741
   DWARF DIE: 125fa0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::Fog(void)

{
  uchar uVar1;
  uchar uVar2;
  uchar uVar3;
  uint16 uVar4;
  uint16 uVar5;
  uint16 uVar6;
  CVector *pCVar7;
  RwRaster *value;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: float cx@[???]
                       Unresolved local var: float cy@[???]
                       Unresolved local var: float sx@[???]
                       Unresolved local var: float sy@[???]
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fMaxMoveRadius@[???]
                       Unresolved local var: float fSpeed@[???]
                       Unresolved local var: Int32 alpha@[???]
                       Unresolved local var: Int32 fxLoop@[???]
                       Unresolved local var: RwRaster * pRaster@[???]
                       Unresolved local var: float fFadeSpeed@[???]
                       Unresolved local var: Int32 r@[???]
                       Unresolved local var: Int32 g@[???]
                       Unresolved local var: Int32 b@[???] */
  value = CClouds::ms_vc.pTexture[0]->raster;
  ImmediateModeRenderStatesStore();
  ImmediateModeRenderStatesSet();
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  fVar12 = (float)RsGlobal.screenWidth * 0.5;
  fVar16 = (float)RsGlobal.screenHeight * 0.5;
  fVar13 = (float)RsGlobal.screenWidth / 1.5;
  fVar14 = (float)RsGlobal.screenHeight / 1.5;
  pCVar7 = FindPlayerSpeed(-1);
  uVar6 = CTimeCycle::m_CurrentColours.m_nSkyBottomBlue;
  uVar5 = CTimeCycle::m_CurrentColours.m_nSkyBottomGreen;
  uVar4 = CTimeCycle::m_CurrentColours.m_nSkyBottomRed;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar9 = (pCVar7->super_RwV3d).x;
  fVar10 = (pCVar7->super_RwV3d).y;
                    /* Begin: inline float GetTimeStep(void) */
  fVar11 = (pCVar7->super_RwV3d).z;
  if (SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11) <= 0.06) {
    gfFogRadius = gfFogRadius - CTimer::ms_fTimeStep * 0.25;
    if (gfFogRadius < 0.0) {
      gfFogRadius = 0.0;
    }
  }
  else {
    gfFogRadius = gfFogRadius + CTimer::ms_fTimeStep * 0.25;
    if (160.0 < gfFogRadius) {
      gfFogRadius = 160.0;
    }
  }
                    /* Begin: inline uint16 GetFogRed(void) */
                    /* Begin: inline uint16 GetFogBlue(void) */
  iVar8 = 0;
  while( true ) {
                    /* Begin: lexical_block_0_5_0
                       Unresolved local var: float radX@[???]
                       Unresolved local var: float radY@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float n@[???] */
    fVar15 = fVar12 * 0.5 + gfFogRadius;
    fVar11 = fVar16 * 0.5 + gfFogRadius;
    fVar10 = ((gfFogAngle + (float)iVar8 * 36.0) * 3.1415927) / 180.0;
                    /* Begin: inline float Cos(float f) */
    fVar9 = cosf(fVar10);
                    /* Begin: inline float Sin(float f) */
    fVar10 = sinf(fVar10);
                    /* Begin: inline void DrawQuad(RwReal xPos, RwReal yPos, RwReal xSize, RwReal
                       ySize, RwUInt8 r, RwUInt8 g, RwUInt8 b, RwUInt8 a, RwRaster * pRaster) */
    fVar9 = (fVar12 + fVar9 * fVar15) - fVar13 * 0.5;
    fVar10 = (fVar16 + fVar10 * fVar11) - fVar14 * 0.5;
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,value);
    ms_imf.quad[1].x = fVar13 + fVar9;
    ms_imf.quad[2].y = fVar14 + fVar10;
    uVar1 = (uchar)uVar4;
    uVar2 = (uchar)uVar5;
    uVar3 = (uchar)uVar6;
    ms_imf.quad[0].a = '\v';
    ms_imf.quad[1].a = '\v';
    ms_imf.quad[2].a = '\v';
    ms_imf.quad[0].z = ms_imf.screenZ;
    ms_imf.quad[1].z = ms_imf.screenZ;
    ms_imf.quad[2].z = ms_imf.screenZ;
    ms_imf.quad[3].z = ms_imf.screenZ;
    ms_imf.quad[3].a = '\v';
    ms_imf.quad[0].x = fVar9;
    ms_imf.quad[0].y = fVar10;
    ms_imf.quad[0].r = uVar1;
    ms_imf.quad[0].g = uVar2;
    ms_imf.quad[0].b = uVar3;
    ms_imf.quad[1].y = fVar10;
    ms_imf.quad[1].r = uVar1;
    ms_imf.quad[1].g = uVar2;
    ms_imf.quad[1].b = uVar3;
    ms_imf.quad[2].x = fVar9;
    ms_imf.quad[2].r = uVar1;
    ms_imf.quad[2].g = uVar2;
    ms_imf.quad[2].b = uVar3;
    ms_imf.quad[3].x = ms_imf.quad[1].x;
    ms_imf.quad[3].y = ms_imf.quad[2].y;
    ms_imf.quad[3].r = uVar1;
    ms_imf.quad[3].g = uVar2;
    ms_imf.quad[3].b = uVar3;
    RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,ms_imf.quad,4);
    if (iVar8 == 9) break;
                    /* Begin: lexical_block_0_5
                       Unresolved local var: Int32 i@[???] */
    iVar8 = iVar8 + 1;
  }
  iVar8 = 0;
  do {
                    /* Begin: lexical_block_0_6
                       Unresolved local var: Int32 i@[???]
                       Begin: lexical_block_0_6_0
                       Unresolved local var: float radX@[???]
                       Unresolved local var: float radY@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float n@[???] */
    fVar15 = fVar12 * 0.7 + gfFogRadius;
    fVar11 = fVar16 * 0.7 + gfFogRadius;
    fVar10 = ((gfFogAngle + (float)iVar8 * 36.0) * -3.1415927) / 180.0;
                    /* Begin: inline float Cos(float f) */
    fVar9 = cosf(fVar10);
                    /* Begin: inline float Sin(float f) */
    fVar10 = sinf(fVar10);
                    /* Begin: inline void DrawQuad(RwReal xPos, RwReal yPos, RwReal xSize, RwReal
                       ySize, RwUInt8 r, RwUInt8 g, RwUInt8 b, RwUInt8 a, RwRaster * pRaster) */
    fVar9 = (fVar12 + fVar9 * fVar15) - fVar13 * 0.5;
    fVar10 = (fVar16 + fVar10 * fVar11) - fVar14 * 0.5;
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,value);
    ms_imf.quad[2].y = fVar14 + fVar10;
    ms_imf.quad[1].x = fVar13 + fVar9;
    ms_imf.quad[0].a = '\v';
    ms_imf.quad[1].a = '\v';
    ms_imf.quad[2].a = '\v';
    ms_imf.quad[0].z = ms_imf.screenZ;
    ms_imf.quad[1].z = ms_imf.screenZ;
    ms_imf.quad[2].z = ms_imf.screenZ;
    ms_imf.quad[3].z = ms_imf.screenZ;
    ms_imf.quad[3].a = '\v';
    ms_imf.quad[0].x = fVar9;
    ms_imf.quad[0].y = fVar10;
    ms_imf.quad[0].r = uVar1;
    ms_imf.quad[0].g = uVar2;
    ms_imf.quad[0].b = uVar3;
    ms_imf.quad[1].y = fVar10;
    ms_imf.quad[1].r = uVar1;
    ms_imf.quad[1].g = uVar2;
    ms_imf.quad[1].b = uVar3;
    ms_imf.quad[2].x = fVar9;
    ms_imf.quad[2].r = uVar1;
    ms_imf.quad[2].g = uVar2;
    ms_imf.quad[2].b = uVar3;
    ms_imf.quad[3].x = ms_imf.quad[1].x;
    ms_imf.quad[3].y = ms_imf.quad[2].y;
    ms_imf.quad[3].r = uVar1;
    ms_imf.quad[3].g = uVar2;
    ms_imf.quad[3].b = uVar3;
    RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,ms_imf.quad,4);
    iVar8 = iVar8 + 1;
  } while (iVar8 != 10);
  gfFogAngle = gfFogAngle + CTimer::ms_fTimeStep / 6.0;
  ImmediateModeRenderStatesReStore();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d7f18` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 1 | `0x7d7f18` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(ram, 0xdc6240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7d7f1c` | **CALL** | `` | `(ram, 0x7d6ea8, 8)` | Direct function call |
| 3 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdeb034, 4)` | `(ram, 0xdeb034, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7d7f1c` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7d7f20` | **CALL** | `` | `(ram, 0x7d6f3c, 8)` | Direct function call |
| 42 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdeb034, 4)` | `(ram, 0xdeb034, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d7f20` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d7f20` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7d7f20` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d7f20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7d7f20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d7f20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d7f20` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d7f2c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 81 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdeb034, 4)` | `(ram, 0xdeb034, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7d7f2c` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7d7f48` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 120 | `0x7d7f4c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 121 | `0x7d7f50` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 122 | `0x7d7f58` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 123 | `0x7d7f5c` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point division |
| 124 | `0x7d7f60` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x3fc00000, 4)` | Floating-point division |
| 125 | `0x7d7f64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 126 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdeb034, 4)` | `(ram, 0xdeb034, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7d7f64` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7d7f64` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7d7f64` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7d7f64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7d7f64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7d7f64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7d7f64` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7d7f64` | **COPY** | `(unique, 0x1000012e, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 165 | `0x7d7f64` | **COPY** | `(unique, 0x10000130, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 166 | `0x7d7f64` | **COPY** | `(unique, 0x10000132, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 167 | `0x7d7f68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 168 | `0x7d7f68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 169 | `0x7d7f68` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7d7f68` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7d7f68` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7d7f68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7d7f70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x7d7f70` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7d7f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7d7f7c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 177 | `0x7d7f80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 178 | `0x7d7f80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 179 | `0x7d7f90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 180 | `0x7d7f90` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x7d7f98` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 182 | `0x7d7fa4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 183 | `0x7d7fa8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3d75c28f, 4)` | Floating-point less-than-or-equal |
| 184 | `0x7d7fa8` | **CBRANCH** | `` | `(ram, 0x7d7fd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7d7fb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdeb030, 4), (register, 0x5040, 4)` | Floating-point addition |
| 186 | `0x7d7fc0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 187 | `0x7d7fc0` | **CBRANCH** | `` | `(ram, 0x7d7fec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7d7fc8` | **COPY** | `(ram, 0xdeb030, 4)` | `(const, 0x43200000, 4)` | Direct copy/assignment of a value |
| 189 | `0x7d7fd0` | **BRANCH** | `` | `(ram, 0x7d7fec, 1)` | Unconditional jump to target address |
| 190 | `0x7d7fd4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xdeb030, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 191 | `0x7d7fd8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 192 | `0x7d7fe0` | **CBRANCH** | `` | `(ram, 0x7d7fec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 193 | `0x7d7fe8` | **COPY** | `(ram, 0xdeb030, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 194 | `0x7d7fec` | **MULTIEQUAL** | `(ram, 0xdeb030, 4)` | `(register, 0x5000, 4), (ram, 0xdeb030, 4), (register, 0x5000, 4), (ra...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7d8004` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 196 | `0x7d800c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 197 | `0x7d8014` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 198 | `0x7d8040` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 199 | `0x7d8044` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 200 | `0x7d8050` | **BRANCH** | `` | `(ram, 0x7d8064, 1)` | Unconditional jump to target address |
| 201 | `0x7d8058` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 202 | `0x7d8064` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4), (ram, 0xdeb030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdeb034, 4)` | `(ram, 0xdeb034, 4), (ram, 0xdeb034, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (ram, 0xdc6240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (ram, 0xdea5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (ram, 0xdea5d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (ram, 0xdea5dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (ram, 0xdea5dd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (ram, 0xdea5de, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (ram, 0xdea5df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (ram, 0xdea5f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (ram, 0xdea5f9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (ram, 0xdea5fa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (ram, 0xdea5fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (ram, 0xdea614, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (ram, 0xdea615, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (ram, 0xdea616, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (ram, 0xdea617, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (ram, 0xdea630, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (ram, 0xdea631, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (ram, 0xdea632, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7d8064` | **MULTIEQUAL** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (ram, 0xdea633, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7d8074` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (ram, 0xdeb030, 4)` | Floating-point addition |
| 242 | `0x7d807c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (ram, 0xdeb030, 4)` | Floating-point addition |
| 243 | `0x7d8080` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40d8, 4)` | P-code operation |
| 244 | `0x7d8084` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42100000, 4)` | Floating-point multiplication |
| 245 | `0x7d8084` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdeb034, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x7d8088` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 247 | `0x7d808c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 248 | `0x7d8094` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 249 | `0x7d8094` | **INDIRECT** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7d8094` | **INDIRECT** | `(ram, 0xdeb034, 4)` | `(ram, 0xdeb034, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7d8094` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7d8094` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7d8094` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7d8094` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7d8094` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7d8094` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7d8094` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7d8094` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7d809c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 288 | `0x7d809c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 289 | `0x7d80a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 290 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdeb034, 4)` | `(ram, 0xdeb034, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7d80a4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7d80a4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7d80a4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7d80a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7d80a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7d80a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7d80a4` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7d80ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 329 | `0x7d80ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 330 | `0x7d80b8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 331 | `0x7d80bc` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 332 | `0x7d80c0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4098, 8)` | Direct function call |
| 333 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdeb034, 4)` | `(ram, 0xdeb034, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7d80c0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7d80c0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7d80c0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7d80c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7d80c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7d80c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7d80c0` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7d80d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point addition |
| 372 | `0x7d80ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point addition |
| 373 | `0x7d80f0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000012e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 374 | `0x7d80f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000130, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 375 | `0x7d80f8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000132, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 376 | `0x7d80fc` | **COPY** | `(ram, 0xdea5df, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 377 | `0x7d810c` | **COPY** | `(ram, 0xdea5fb, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 378 | `0x7d8120` | **COPY** | `(ram, 0xdea617, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 379 | `0x7d8134` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 380 | `0x7d8138` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 381 | `0x7d813c` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 382 | `0x7d8140` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 383 | `0x7d8144` | **COPY** | `(ram, 0xdea633, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 384 | `0x7d8148` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000be, 8), (const,...` | Direct function call |
| 385 | `0x7d8148` | **INDIRECT** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7d8148` | **INDIRECT** | `(ram, 0xdeb034, 4)` | `(ram, 0xdeb034, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7d8148` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7d8148` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7d8148` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7d8148` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7d8148` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7d8148` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7d8148` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(unique, 0x10000134, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(unique, 0x1000013c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(unique, 0x10000144, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(unique, 0x10000146, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(unique, 0x10000148, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(register, 0x5000, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(unique, 0x1000014a, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(unique, 0x10000152, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(unique, 0x10000154, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(unique, 0x10000156, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(unique, 0x10000158, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(register, 0x5020, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(unique, 0x10000160, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(unique, 0x10000162, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(unique, 0x10000164, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(unique, 0x10000166, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(unique, 0x1000016e, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(unique, 0x10000176, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(unique, 0x10000178, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(unique, 0x1000017a, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7d8148` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7d8148` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7d8148` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7d8148` | **COPY** | `(unique, 0x10000134, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 426 | `0x7d8148` | **COPY** | `(unique, 0x1000013c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 427 | `0x7d8148` | **COPY** | `(unique, 0x10000144, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 428 | `0x7d8148` | **COPY** | `(unique, 0x10000146, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 429 | `0x7d8148` | **COPY** | `(unique, 0x10000148, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 430 | `0x7d8148` | **COPY** | `(unique, 0x1000014a, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 431 | `0x7d8148` | **COPY** | `(unique, 0x10000152, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 432 | `0x7d8148` | **COPY** | `(unique, 0x10000154, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 433 | `0x7d8148` | **COPY** | `(unique, 0x10000156, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 434 | `0x7d8148` | **COPY** | `(unique, 0x10000158, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 435 | `0x7d8148` | **COPY** | `(unique, 0x10000160, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 436 | `0x7d8148` | **COPY** | `(unique, 0x10000162, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 437 | `0x7d8148` | **COPY** | `(unique, 0x10000164, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 438 | `0x7d8148` | **COPY** | `(unique, 0x10000166, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 439 | `0x7d8148` | **COPY** | `(unique, 0x1000016e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 440 | `0x7d8148` | **COPY** | `(unique, 0x10000176, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 441 | `0x7d8148` | **COPY** | `(unique, 0x10000178, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 442 | `0x7d8148` | **COPY** | `(unique, 0x1000017a, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 443 | `0x7d814c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 444 | `0x7d8150` | **CBRANCH** | `` | `(ram, 0x7d8054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x7d816c` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 446 | `0x7d8184` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 447 | `0x7d8188` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 448 | `0x7d8190` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4), (ram, 0xdeb030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdeb034, 4)` | `(ram, 0xdeb034, 4), (ram, 0xdeb034, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (ram, 0xdc6240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (ram, 0xdea5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (ram, 0xdea5d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (ram, 0xdea5dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (ram, 0xdea5dd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (ram, 0xdea5de, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (ram, 0xdea5df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (ram, 0xdea5f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (ram, 0xdea5f9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (ram, 0xdea5fa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (ram, 0xdea5fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (ram, 0xdea614, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (ram, 0xdea615, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (ram, 0xdea616, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (ram, 0xdea617, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (ram, 0xdea630, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (ram, 0xdea631, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (ram, 0xdea632, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7d8190` | **MULTIEQUAL** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (ram, 0xdea633, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x7d819c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40d8, 4)` | P-code operation |
| 488 | `0x7d81a0` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (ram, 0xdeb030, 4)` | Floating-point addition |
| 489 | `0x7d81a8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (ram, 0xdeb030, 4)` | Floating-point addition |
| 490 | `0x7d81ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42100000, 4)` | Floating-point multiplication |
| 491 | `0x7d81ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdeb034, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 492 | `0x7d81b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point multiplication |
| 493 | `0x7d81b8` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 494 | `0x7d81c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 495 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdeb034, 4)` | `(ram, 0xdeb034, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7d81c0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7d81c0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7d81c0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7d81c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7d81c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7d81c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7d81c0` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7d81c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 534 | `0x7d81c8` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 535 | `0x7d81d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 536 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdeb034, 4)` | `(ram, 0xdeb034, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7d81d0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7d81d0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7d81d0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7d81d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7d81d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7d81d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7d81d0` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7d81d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 575 | `0x7d81d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 576 | `0x7d81e4` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 577 | `0x7d81e8` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 578 | `0x7d81ec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4098, 8)` | Direct function call |
| 579 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdeb034, 4)` | `(ram, 0xdeb034, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7d81ec` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7d81ec` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7d81ec` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7d81ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7d81ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7d81ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7d81ec` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7d8200` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 618 | `0x7d8204` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point addition |
| 619 | `0x7d8224` | **COPY** | `(ram, 0xdea5df, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 620 | `0x7d8234` | **COPY** | `(ram, 0xdea5fb, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 621 | `0x7d8248` | **COPY** | `(ram, 0xdea617, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 622 | `0x7d825c` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 623 | `0x7d8260` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 624 | `0x7d8264` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 625 | `0x7d8268` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 626 | `0x7d826c` | **COPY** | `(ram, 0xdea633, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 627 | `0x7d8270` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000ce, 8), (const,...` | Direct function call |
| 628 | `0x7d8270` | **INDIRECT** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7d8270` | **INDIRECT** | `(ram, 0xdeb034, 4)` | `(ram, 0xdeb034, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7d8270` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7d8270` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7d8270` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7d8270` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7d8270` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7d8270` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7d8270` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(unique, 0x10000138, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(unique, 0x10000140, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(unique, 0x10000145, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(unique, 0x10000147, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(unique, 0x10000149, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(register, 0x5000, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(unique, 0x1000014e, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(unique, 0x10000153, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(unique, 0x10000155, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(unique, 0x10000157, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(unique, 0x1000015c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(register, 0x5020, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(unique, 0x10000161, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(unique, 0x10000163, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(unique, 0x10000165, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(unique, 0x1000016a, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(unique, 0x10000172, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(unique, 0x10000177, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(unique, 0x10000179, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(unique, 0x1000017b, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7d8270` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7d8270` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x7d8270` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x7d8270` | **COPY** | `(unique, 0x10000138, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 669 | `0x7d8270` | **COPY** | `(unique, 0x10000140, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 670 | `0x7d8270` | **COPY** | `(unique, 0x10000145, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 671 | `0x7d8270` | **COPY** | `(unique, 0x10000147, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 672 | `0x7d8270` | **COPY** | `(unique, 0x10000149, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 673 | `0x7d8270` | **COPY** | `(unique, 0x1000014e, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 674 | `0x7d8270` | **COPY** | `(unique, 0x10000153, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 675 | `0x7d8270` | **COPY** | `(unique, 0x10000155, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 676 | `0x7d8270` | **COPY** | `(unique, 0x10000157, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 677 | `0x7d8270` | **COPY** | `(unique, 0x1000015c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 678 | `0x7d8270` | **COPY** | `(unique, 0x10000161, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 679 | `0x7d8270` | **COPY** | `(unique, 0x10000163, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 680 | `0x7d8270` | **COPY** | `(unique, 0x10000165, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 681 | `0x7d8270` | **COPY** | `(unique, 0x1000016a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 682 | `0x7d8270` | **COPY** | `(unique, 0x10000172, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 683 | `0x7d8270` | **COPY** | `(unique, 0x10000177, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 684 | `0x7d8270` | **COPY** | `(unique, 0x10000179, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 685 | `0x7d8270` | **COPY** | `(unique, 0x1000017b, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 686 | `0x7d8274` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 687 | `0x7d8278` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 688 | `0x7d827c` | **CBRANCH** | `` | `(ram, 0x7d8190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 689 | `0x7d828c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x40c00000, 4)` | Floating-point division |
| 690 | `0x7d8290` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdeb034, 4), (register, 0x5000, 4)` | Floating-point addition |
| 691 | `0x7d82c4` | **CALL** | `` | `(ram, 0x7d6fc0, 8)` | Direct function call |
| 692 | `0x7d82c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 693 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7d82c4` | **COPY** | `(ram, 0xdeb030, 4)` | `(ram, 0xdeb030, 4)` | Direct copy/assignment of a value |
| 695 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdeb034, 4)` | `(register, 0x5000, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7d82c4` | **COPY** | `(ram, 0xdeb034, 4)` | `(ram, 0xdeb034, 4)` | Direct copy/assignment of a value |
| 697 | `0x7d82c4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7d82c4` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 699 | `0x7d82c4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7d82c4` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 701 | `0x7d82c4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7d82c4` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 703 | `0x7d82c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7d82c4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 705 | `0x7d82c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7d82c4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 707 | `0x7d82c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7d82c4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 709 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7d82c4` | **COPY** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8)` | Direct copy/assignment of a value |
| 711 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7d82c4` | **COPY** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 713 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7d82c4` | **COPY** | `(ram, 0xdea5cc, 4)` | `(ram, 0xdea5cc, 4)` | Direct copy/assignment of a value |
| 715 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7d82c4` | **COPY** | `(ram, 0xdea5d0, 4)` | `(ram, 0xdea5d0, 4)` | Direct copy/assignment of a value |
| 717 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7d82c4` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4)` | Direct copy/assignment of a value |
| 719 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7d82c4` | **COPY** | `(ram, 0xdea5dc, 1)` | `(ram, 0xdea5dc, 1)` | Direct copy/assignment of a value |
| 721 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7d82c4` | **COPY** | `(ram, 0xdea5dd, 1)` | `(ram, 0xdea5dd, 1)` | Direct copy/assignment of a value |
| 723 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7d82c4` | **COPY** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1)` | Direct copy/assignment of a value |
| 725 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7d82c4` | **COPY** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1)` | Direct copy/assignment of a value |
| 727 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7d82c4` | **COPY** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4)` | Direct copy/assignment of a value |
| 729 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7d82c4` | **COPY** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4)` | Direct copy/assignment of a value |
| 731 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7d82c4` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4)` | Direct copy/assignment of a value |
| 733 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7d82c4` | **COPY** | `(ram, 0xdea5f8, 1)` | `(ram, 0xdea5f8, 1)` | Direct copy/assignment of a value |
| 735 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7d82c4` | **COPY** | `(ram, 0xdea5f9, 1)` | `(ram, 0xdea5f9, 1)` | Direct copy/assignment of a value |
| 737 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7d82c4` | **COPY** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1)` | Direct copy/assignment of a value |
| 739 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7d82c4` | **COPY** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1)` | Direct copy/assignment of a value |
| 741 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7d82c4` | **COPY** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4)` | Direct copy/assignment of a value |
| 743 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7d82c4` | **COPY** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4)` | Direct copy/assignment of a value |
| 745 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7d82c4` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4)` | Direct copy/assignment of a value |
| 747 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7d82c4` | **COPY** | `(ram, 0xdea614, 1)` | `(ram, 0xdea614, 1)` | Direct copy/assignment of a value |
| 749 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7d82c4` | **COPY** | `(ram, 0xdea615, 1)` | `(ram, 0xdea615, 1)` | Direct copy/assignment of a value |
| 751 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7d82c4` | **COPY** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1)` | Direct copy/assignment of a value |
| 753 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7d82c4` | **COPY** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1)` | Direct copy/assignment of a value |
| 755 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7d82c4` | **COPY** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4)` | Direct copy/assignment of a value |
| 757 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7d82c4` | **COPY** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4)` | Direct copy/assignment of a value |
| 759 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7d82c4` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4)` | Direct copy/assignment of a value |
| 761 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7d82c4` | **COPY** | `(ram, 0xdea630, 1)` | `(ram, 0xdea630, 1)` | Direct copy/assignment of a value |
| 763 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7d82c4` | **COPY** | `(ram, 0xdea631, 1)` | `(ram, 0xdea631, 1)` | Direct copy/assignment of a value |
| 765 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7d82c4` | **COPY** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1)` | Direct copy/assignment of a value |
| 767 | `0x7d82c4` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7d82c4` | **COPY** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar14 | (register, 0x5140, 4) | ? | — | 128 | 701 | 573 |
| fVar15 | (register, 0x5180, 4) | ? | — | 346 | 390 | 44 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 615 | 660 | 45 |
| fVar12 | (register, 0x5060, 4) | ? | — | 111 | 661 | 550 |
| fVar13 | (register, 0x5120, 4) | ? | — | 123 | 706 | 583 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 118 | 674 | 556 |
| uVar3 | (unique, 0x74700, 1) | ? | — | 1053 | 3898 | 2845 |
| uVar4 | (unique, 0x1000012e, 2) | ? | — | 1051 | 3860 | 2809 |
| uVar1 | (unique, 0x74700, 1) | ? | — | 1051 | 3894 | 2843 |
| uVar2 | (unique, 0x74700, 1) | ? | — | 1052 | 3896 | 2844 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 134 | 3853 | 3719 |
| value | (register, 0x4098, 8) | ? | — | 66 | 688 | 622 |
| uVar5 | (unique, 0x10000130, 2) | ? | — | 1052 | 3861 | 2809 |
| uVar6 | (unique, 0x10000132, 2) | ? | — | 1053 | 3862 | 2809 |
| fVar10 | (register, 0x5000, 4) | ? | — | 396 | 403 | 7 |
| fVar10 | (register, 0x5000, 4) | ? | — | 666 | 673 | 7 |
| fVar10 | (register, 0x5020, 4) | ? | — | 142 | 157 | 15 |
| fVar10 | (register, 0x5100, 4) | ? | — | 374 | 396 | 22 |
| fVar10 | (register, 0x5100, 4) | ? | — | 644 | 666 | 22 |
| fVar10 | (register, 0x5120, 4) | ? | — | 412 | 3873 | 3461 |
| fVar10 | (register, 0x51a0, 4) | ? | — | 682 | 3874 | 3192 |
| fVar11 | (register, 0x5040, 4) | ? | — | 149 | 177 | 28 |
| fVar11 | (register, 0x5120, 4) | ? | — | 357 | 403 | 46 |
| fVar11 | (register, 0x5140, 4) | ? | — | 626 | 673 | 47 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 927 | 2587 | 1660 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 788 | 2635 | 1847 |
| iVar8 | (register, 0x40d8, 4) | ? | — | 362 | 2587 | 2225 |
| iVar8 | (register, 0x40d8, 4) | ? | — | 2586 | 2587 | 1 |
| iVar8 | (register, 0x40d8, 4) | ? | — | 610 | 2635 | 2025 |
| iVar8 | (register, 0x40d8, 4) | ? | — | 2634 | 2635 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 136 | 162 | 26 |
| fVar9 | (register, 0x5000, 4) | ? | — | 383 | 390 | 7 |
| fVar9 | (register, 0x5000, 4) | ? | — | 653 | 660 | 7 |
| fVar9 | (register, 0x5100, 4) | ? | — | 407 | 3881 | 3474 |
| fVar9 | (register, 0x5100, 4) | ? | — | 677 | 3882 | 3205 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x40d8, 4) | 0x7d8064 | INT2FLOAT@0x7d8080, INT_EQUAL@0x7d814c, INT_ADD@0x7d8058 |
| iVar8 | (register, 0x40d8, 4) | 0x7d8190 | INT2FLOAT@0x7d819c, INT_ADD@0x7d8274 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 121

## Decompiler AST

Nodes: 1550 | Edges: 1549

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d7edc | — |
| block_1 | BlockNode | B1 | 0x7d7fd4 | — |
| block_2 | BlockNode | B2 | 0x7d7fe4 | — |
| block_3 | BlockNode | B3 | 0x7d7fac | — |
| block_4 | BlockNode | B4 | 0x7d7fc4 | — |
| block_5 | BlockNode | B5 | 0x7d7fec | — |
| block_6 | BlockNode | B6 | 0x7d8064 | — |
| block_7 | BlockNode | B7 | 0x7d8154 | — |
| block_8 | BlockNode | B8 | 0x7d8190 | — |
| block_9 | BlockNode | B9 | 0x7d8280 | — |
| block_10 | BlockNode | B10 | 0x7d8054 | — |
| stmt_0 | StmtNode | load | 0x7d7f18 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d7f18 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d6, 8) (ram, 0xdc6240, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7d7f1c | 2 |
| expr_5 | ExprNode | None (ram, 0x7d6ea8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d7f1c | 3 |
| expr_7 | ExprNode | (ram, 0xdeb030, 4) (ram, 0xdeb030, 4), (const, 0x44, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d7f1c | 4 |
| expr_9 | ExprNode | (ram, 0xdeb034, 4) (ram, 0xdeb034, 4), (const, 0x44, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d7f1c | 5 |
| expr_11 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x44, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d7f1c | 6 |
| expr_13 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x44, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d7f1c | 7 |
| expr_15 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x44, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d7f1c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x44, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d7f1c | 9 |
| expr_19 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x44, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d7f1c | 10 |
| expr_21 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x44, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d7f1c | 11 |
| expr_23 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (const, 0x44, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d7f1c | 12 |
| expr_25 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x44, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d7f1c | 13 |
| expr_27 | ExprNode | (ram, 0xdea5cc, 4) (ram, 0xdea5cc, 4), (const, 0x44, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d7f1c | 14 |
| expr_29 | ExprNode | (ram, 0xdea5d0, 4) (ram, 0xdea5d0, 4), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d7f1c | 15 |
| expr_31 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d7f1c | 16 |
| expr_33 | ExprNode | (ram, 0xdea5dc, 1) (ram, 0xdea5dc, 1), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d7f1c | 17 |
| expr_35 | ExprNode | (ram, 0xdea5dd, 1) (ram, 0xdea5dd, 1), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d7f1c | 18 |
| expr_37 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d7f1c | 19 |
| expr_39 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d7f1c | 20 |
| expr_41 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d7f1c | 21 |
| expr_43 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d7f1c | 22 |
| expr_45 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d7f1c | 23 |
| expr_47 | ExprNode | (ram, 0xdea5f8, 1) (ram, 0xdea5f8, 1), (const, 0x44, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d7f1c | 24 |
| expr_49 | ExprNode | (ram, 0xdea5f9, 1) (ram, 0xdea5f9, 1), (const, 0x44, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d7f1c | 25 |
| expr_51 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d7f1c | 26 |
| expr_53 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d7f1c | 27 |
| expr_55 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d7f1c | 28 |
| expr_57 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d7f1c | 29 |
| expr_59 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x44, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d7f1c | 30 |
| expr_61 | ExprNode | (ram, 0xdea614, 1) (ram, 0xdea614, 1), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d7f1c | 31 |
| expr_63 | ExprNode | (ram, 0xdea615, 1) (ram, 0xdea615, 1), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d7f1c | 32 |
| expr_65 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x44, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d7f1c | 33 |
| expr_67 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d7f1c | 34 |
| expr_69 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x44, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d7f1c | 35 |
| expr_71 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x44, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d7f1c | 36 |
| expr_73 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x44, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d7f1c | 37 |
| expr_75 | ExprNode | (ram, 0xdea630, 1) (ram, 0xdea630, 1), (const, 0x44, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d7f1c | 38 |
| expr_77 | ExprNode | (ram, 0xdea631, 1) (ram, 0xdea631, 1), (const, 0x44, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d7f1c | 39 |
| expr_79 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x44, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d7f1c | 40 |
| expr_81 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x44, 4) | — | — |
| stmt_82 | StmtNode | call | 0x7d7f20 | 41 |
| expr_83 | ExprNode | None (ram, 0x7d6f3c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d7f20 | 42 |
| expr_85 | ExprNode | (ram, 0xdeb030, 4) (ram, 0xdeb030, 4), (const, 0x46, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d7f20 | 43 |
| expr_87 | ExprNode | (ram, 0xdeb034, 4) (ram, 0xdeb034, 4), (const, 0x46, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d7f20 | 44 |
| expr_89 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x46, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d7f20 | 45 |
| expr_91 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x46, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d7f20 | 46 |
| expr_93 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x46, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d7f20 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x46, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d7f20 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x46, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d7f20 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x46, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d7f20 | 50 |
| expr_101 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (const, 0x46, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d7f20 | 51 |
| expr_103 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x46, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d7f20 | 52 |
| expr_105 | ExprNode | (ram, 0xdea5cc, 4) (ram, 0xdea5cc, 4), (const, 0x46, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d7f20 | 53 |
| expr_107 | ExprNode | (ram, 0xdea5d0, 4) (ram, 0xdea5d0, 4), (const, 0x46, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d7f20 | 54 |
| expr_109 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x46, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d7f20 | 55 |
| expr_111 | ExprNode | (ram, 0xdea5dc, 1) (ram, 0xdea5dc, 1), (const, 0x46, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d7f20 | 56 |
| expr_113 | ExprNode | (ram, 0xdea5dd, 1) (ram, 0xdea5dd, 1), (const, 0x46, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d7f20 | 57 |
| expr_115 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x46, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d7f20 | 58 |
| expr_117 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x46, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d7f20 | 59 |
| expr_119 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x46, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d7f20 | 60 |
| expr_121 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x46, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d7f20 | 61 |
| expr_123 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x46, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d7f20 | 62 |
| expr_125 | ExprNode | (ram, 0xdea5f8, 1) (ram, 0xdea5f8, 1), (const, 0x46, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d7f20 | 63 |
| expr_127 | ExprNode | (ram, 0xdea5f9, 1) (ram, 0xdea5f9, 1), (const, 0x46, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d7f20 | 64 |
| expr_129 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x46, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d7f20 | 65 |
| expr_131 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x46, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d7f20 | 66 |
| expr_133 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x46, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d7f20 | 67 |
| expr_135 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x46, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d7f20 | 68 |
| expr_137 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x46, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d7f20 | 69 |
| expr_139 | ExprNode | (ram, 0xdea614, 1) (ram, 0xdea614, 1), (const, 0x46, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d7f20 | 70 |
| expr_141 | ExprNode | (ram, 0xdea615, 1) (ram, 0xdea615, 1), (const, 0x46, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d7f20 | 71 |
| expr_143 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x46, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d7f20 | 72 |
| expr_145 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x46, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d7f20 | 73 |
| expr_147 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x46, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d7f20 | 74 |
| expr_149 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x46, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d7f20 | 75 |
| expr_151 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x46, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d7f20 | 76 |
| expr_153 | ExprNode | (ram, 0xdea630, 1) (ram, 0xdea630, 1), (const, 0x46, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d7f20 | 77 |
| expr_155 | ExprNode | (ram, 0xdea631, 1) (ram, 0xdea631, 1), (const, 0x46, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d7f20 | 78 |
| expr_157 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x46, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d7f20 | 79 |
| expr_159 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x46, 4) | — | — |
| stmt_160 | StmtNode | call | 0x7d7f2c | 80 |
| expr_161 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d7f2c | 81 |
| expr_163 | ExprNode | (ram, 0xdeb030, 4) (ram, 0xdeb030, 4), (const, 0x4a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d7f2c | 82 |
| expr_165 | ExprNode | (ram, 0xdeb034, 4) (ram, 0xdeb034, 4), (const, 0x4a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d7f2c | 83 |
| expr_167 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x4a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d7f2c | 84 |
| expr_169 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x4a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d7f2c | 85 |
| expr_171 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x4a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d7f2c | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d7f2c | 87 |
| expr_175 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d7f2c | 88 |
| expr_177 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d7f2c | 89 |
| expr_179 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (const, 0x4a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d7f2c | 90 |
| expr_181 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x4a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d7f2c | 91 |
| expr_183 | ExprNode | (ram, 0xdea5cc, 4) (ram, 0xdea5cc, 4), (const, 0x4a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d7f2c | 92 |
| expr_185 | ExprNode | (ram, 0xdea5d0, 4) (ram, 0xdea5d0, 4), (const, 0x4a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d7f2c | 93 |
| expr_187 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x4a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d7f2c | 94 |
| expr_189 | ExprNode | (ram, 0xdea5dc, 1) (ram, 0xdea5dc, 1), (const, 0x4a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d7f2c | 95 |
| expr_191 | ExprNode | (ram, 0xdea5dd, 1) (ram, 0xdea5dd, 1), (const, 0x4a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d7f2c | 96 |
| expr_193 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x4a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d7f2c | 97 |
| expr_195 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x4a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d7f2c | 98 |
| expr_197 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x4a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d7f2c | 99 |
| expr_199 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x4a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d7f2c | 100 |
| expr_201 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x4a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d7f2c | 101 |
| expr_203 | ExprNode | (ram, 0xdea5f8, 1) (ram, 0xdea5f8, 1), (const, 0x4a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d7f2c | 102 |
| expr_205 | ExprNode | (ram, 0xdea5f9, 1) (ram, 0xdea5f9, 1), (const, 0x4a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d7f2c | 103 |
| expr_207 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x4a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d7f2c | 104 |
| expr_209 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x4a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d7f2c | 105 |
| expr_211 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x4a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d7f2c | 106 |
| expr_213 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x4a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d7f2c | 107 |
| expr_215 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x4a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d7f2c | 108 |
| expr_217 | ExprNode | (ram, 0xdea614, 1) (ram, 0xdea614, 1), (const, 0x4a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d7f2c | 109 |
| expr_219 | ExprNode | (ram, 0xdea615, 1) (ram, 0xdea615, 1), (const, 0x4a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d7f2c | 110 |
| expr_221 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x4a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d7f2c | 111 |
| expr_223 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x4a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d7f2c | 112 |
| expr_225 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x4a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d7f2c | 113 |
| expr_227 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x4a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d7f2c | 114 |
| expr_229 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x4a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d7f2c | 115 |
| expr_231 | ExprNode | (ram, 0xdea630, 1) (ram, 0xdea630, 1), (const, 0x4a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d7f2c | 116 |
| expr_233 | ExprNode | (ram, 0xdea631, 1) (ram, 0xdea631, 1), (const, 0x4a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d7f2c | 117 |
| expr_235 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x4a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d7f2c | 118 |
| expr_237 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x4a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d7f48 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d7f4c | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d7f50 | 121 |
| expr_243 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d7f58 | 122 |
| expr_245 | ExprNode | (register, 0x51c0, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d7f5c | 123 |
| expr_247 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d7f60 | 124 |
| expr_249 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_250 | StmtNode | call | 0x7d7f64 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x324050, 8), (const, 0xffffffff, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d7f64 | 126 |
| expr_253 | ExprNode | (ram, 0xdeb030, 4) (ram, 0xdeb030, 4), (const, 0x86, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d7f64 | 127 |
| expr_255 | ExprNode | (ram, 0xdeb034, 4) (ram, 0xdeb034, 4), (const, 0x86, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d7f64 | 128 |
| expr_257 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x86, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d7f64 | 129 |
| expr_259 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x86, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d7f64 | 130 |
| expr_261 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x86, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d7f64 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x86, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d7f64 | 132 |
| expr_265 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x86, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d7f64 | 133 |
| expr_267 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x86, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d7f64 | 134 |
| expr_269 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (const, 0x86, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d7f64 | 135 |
| expr_271 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x86, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d7f64 | 136 |
| expr_273 | ExprNode | (ram, 0xdea5cc, 4) (ram, 0xdea5cc, 4), (const, 0x86, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d7f64 | 137 |
| expr_275 | ExprNode | (ram, 0xdea5d0, 4) (ram, 0xdea5d0, 4), (const, 0x86, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d7f64 | 138 |
| expr_277 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x86, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d7f64 | 139 |
| expr_279 | ExprNode | (ram, 0xdea5dc, 1) (ram, 0xdea5dc, 1), (const, 0x86, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d7f64 | 140 |
| expr_281 | ExprNode | (ram, 0xdea5dd, 1) (ram, 0xdea5dd, 1), (const, 0x86, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d7f64 | 141 |
| expr_283 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x86, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d7f64 | 142 |
| expr_285 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x86, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d7f64 | 143 |
| expr_287 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x86, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d7f64 | 144 |
| expr_289 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x86, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d7f64 | 145 |
| expr_291 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x86, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d7f64 | 146 |
| expr_293 | ExprNode | (ram, 0xdea5f8, 1) (ram, 0xdea5f8, 1), (const, 0x86, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d7f64 | 147 |
| expr_295 | ExprNode | (ram, 0xdea5f9, 1) (ram, 0xdea5f9, 1), (const, 0x86, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d7f64 | 148 |
| expr_297 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x86, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d7f64 | 149 |
| expr_299 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x86, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d7f64 | 150 |
| expr_301 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x86, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d7f64 | 151 |
| expr_303 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x86, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d7f64 | 152 |
| expr_305 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x86, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d7f64 | 153 |
| expr_307 | ExprNode | (ram, 0xdea614, 1) (ram, 0xdea614, 1), (const, 0x86, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d7f64 | 154 |
| expr_309 | ExprNode | (ram, 0xdea615, 1) (ram, 0xdea615, 1), (const, 0x86, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d7f64 | 155 |
| expr_311 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x86, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d7f64 | 156 |
| expr_313 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x86, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d7f64 | 157 |
| expr_315 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x86, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d7f64 | 158 |
| expr_317 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x86, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d7f64 | 159 |
| expr_319 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x86, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d7f64 | 160 |
| expr_321 | ExprNode | (ram, 0xdea630, 1) (ram, 0xdea630, 1), (const, 0x86, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d7f64 | 161 |
| expr_323 | ExprNode | (ram, 0xdea631, 1) (ram, 0xdea631, 1), (const, 0x86, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d7f64 | 162 |
| expr_325 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x86, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d7f64 | 163 |
| expr_327 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x86, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d7f64 | 164 |
| expr_329 | ExprNode | (unique, 0x1000012e, 2) (ram, 0xcd75f2, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d7f64 | 165 |
| expr_331 | ExprNode | (unique, 0x10000130, 2) (ram, 0xcd75f4, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d7f64 | 166 |
| expr_333 | ExprNode | (unique, 0x10000132, 2) (ram, 0xcd75f6, 2) | — | — |
| stmt_334 | StmtNode | load | 0x7d7f68 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_336 | StmtNode | load | 0x7d7f68 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d7f68 | 169 |
| expr_339 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d7f68 | 170 |
| expr_341 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d7f68 | 171 |
| expr_343 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d7f68 | 172 |
| expr_345 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e6, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | load | 0x7d7f70 | 173 |
| expr_347 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d7f70 | 174 |
| expr_349 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d7f70 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d7f7c | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d7f80 | 177 |
| expr_355 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d7f80 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d7f90 | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d7f90 | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d7f98 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d7fa4 | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (ram, 0xcdc580, 4), (const, 0x3e800000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d7fa8 | 183 |
| expr_367 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x3d75c28f, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x7d7fa8 | 184 |
| expr_369 | ExprNode | None (ram, 0x7d7fd4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d7fb4 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (ram, 0xdeb030, 4), (register, 0x5040, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d7fc0 | 186 |
| expr_373 | ExprNode | (unique, 0x2b00, 1) (const, 0x43200000, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x7d7fc0 | 187 |
| expr_375 | ExprNode | None (ram, 0x7d7fec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d7fc8 | 188 |
| expr_377 | ExprNode | (ram, 0xdeb030, 4) (const, 0x43200000, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x7d7fd0 | 189 |
| expr_379 | ExprNode | None (ram, 0x7d7fec, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d7fd4 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (ram, 0xdeb030, 4), (register, 0x5040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d7fd8 | 191 |
| expr_383 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x7d7fe0 | 192 |
| expr_385 | ExprNode | None (ram, 0x7d7fec, 1), (register, 0x100, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d7fe8 | 193 |
| expr_387 | ExprNode | (ram, 0xdeb030, 4) (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d7fec | 194 |
| expr_389 | ExprNode | (ram, 0xdeb030, 4) (register, 0x5000, 4), (ram, 0xdeb030, 4), (register, 0x50... | — | — |
| stmt_390 | StmtNode | assignment | 0x7d8004 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d800c | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (register, 0x51c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d8014 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (const, 0x3f000000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d8040 | 198 |
| expr_397 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d8044 | 199 |
| expr_399 | ExprNode | (register, 0x5160, 4) (register, 0x5140, 4), (const, 0x3f000000, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x7d8050 | 200 |
| expr_401 | ExprNode | None (ram, 0x7d8064, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d8058 | 201 |
| expr_403 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d8064 | 202 |
| expr_405 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d8064 | 203 |
| expr_407 | ExprNode | (ram, 0xdeb030, 4) (ram, 0xdeb030, 4), (ram, 0xdeb030, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d8064 | 204 |
| expr_409 | ExprNode | (ram, 0xdeb034, 4) (ram, 0xdeb034, 4), (ram, 0xdeb034, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d8064 | 205 |
| expr_411 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d8064 | 206 |
| expr_413 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d8064 | 207 |
| expr_415 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d8064 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d8064 | 209 |
| expr_419 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d8064 | 210 |
| expr_421 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d8064 | 211 |
| expr_423 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (ram, 0xdc6240, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d8064 | 212 |
| expr_425 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (ram, 0xdea540, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7d8064 | 213 |
| expr_427 | ExprNode | (ram, 0xdea5cc, 4) (ram, 0xdea5cc, 4), (ram, 0xdea5cc, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d8064 | 214 |
| expr_429 | ExprNode | (ram, 0xdea5d0, 4) (ram, 0xdea5d0, 4), (ram, 0xdea5d0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d8064 | 215 |
| expr_431 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d8064 | 216 |
| expr_433 | ExprNode | (ram, 0xdea5dc, 1) (ram, 0xdea5dc, 1), (ram, 0xdea5dc, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d8064 | 217 |
| expr_435 | ExprNode | (ram, 0xdea5dd, 1) (ram, 0xdea5dd, 1), (ram, 0xdea5dd, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d8064 | 218 |
| expr_437 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (ram, 0xdea5de, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d8064 | 219 |
| expr_439 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (ram, 0xdea5df, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d8064 | 220 |
| expr_441 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d8064 | 221 |
| expr_443 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d8064 | 222 |
| expr_445 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d8064 | 223 |
| expr_447 | ExprNode | (ram, 0xdea5f8, 1) (ram, 0xdea5f8, 1), (ram, 0xdea5f8, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d8064 | 224 |
| expr_449 | ExprNode | (ram, 0xdea5f9, 1) (ram, 0xdea5f9, 1), (ram, 0xdea5f9, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x7d8064 | 225 |
| expr_451 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (ram, 0xdea5fa, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x7d8064 | 226 |
| expr_453 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (ram, 0xdea5fb, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d8064 | 227 |
| expr_455 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (ram, 0xdea604, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7d8064 | 228 |
| expr_457 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (ram, 0xdea608, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7d8064 | 229 |
| expr_459 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (ram, 0xdea60c, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7d8064 | 230 |
| expr_461 | ExprNode | (ram, 0xdea614, 1) (ram, 0xdea614, 1), (ram, 0xdea614, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x7d8064 | 231 |
| expr_463 | ExprNode | (ram, 0xdea615, 1) (ram, 0xdea615, 1), (ram, 0xdea615, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7d8064 | 232 |
| expr_465 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (ram, 0xdea616, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x7d8064 | 233 |
| expr_467 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (ram, 0xdea617, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x7d8064 | 234 |
| expr_469 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (ram, 0xdea620, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7d8064 | 235 |
| expr_471 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (ram, 0xdea624, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7d8064 | 236 |
| expr_473 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (ram, 0xdea628, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7d8064 | 237 |
| expr_475 | ExprNode | (ram, 0xdea630, 1) (ram, 0xdea630, 1), (ram, 0xdea630, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x7d8064 | 238 |
| expr_477 | ExprNode | (ram, 0xdea631, 1) (ram, 0xdea631, 1), (ram, 0xdea631, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x7d8064 | 239 |
| expr_479 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (ram, 0xdea632, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x7d8064 | 240 |
| expr_481 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (ram, 0xdea633, 1) | — | — |
| stmt_482 | StmtNode | assignment | 0x7d8074 | 241 |
| expr_483 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4), (ram, 0xdeb030, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7d807c | 242 |
| expr_485 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (ram, 0xdeb030, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7d8080 | 243 |
| expr_487 | ExprNode | (register, 0x5000, 4) (register, 0x40d8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d7f18 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 1 | 0x7d7f18 | (unique, 0x100000d6, 8) = ptrsub((ram, 0xdc6240, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (ram, 0xdc6240, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7d7f1c | (ram, 0x7d6ea8, 8)() |  | (ram, 0x7d6ea8, 8) | inferred |
| 3 | 0x7d7f1c | (ram, 0xdeb030, 4) = indirect((ram, 0xdeb030, 4), (const, 0x44, 4)) | (ram, 0xdeb030, 4) | (ram, 0xdeb030, 4), (const, 0x44, 4) | inferred |
| 4 | 0x7d7f1c | (ram, 0xdeb034, 4) = indirect((ram, 0xdeb034, 4), (const, 0x44, 4)) | (ram, 0xdeb034, 4) | (ram, 0xdeb034, 4), (const, 0x44, 4) | inferred |
| 5 | 0x7d7f1c | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x44, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x44, 4) | inferred |
| 6 | 0x7d7f1c | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x44, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x44, 4) | inferred |
| 7 | 0x7d7f1c | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x44, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x44, 4) | inferred |
| 8 | 0x7d7f1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x44, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x44, 4) | inferred |
| 9 | 0x7d7f1c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x44, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x44, 4) | inferred |
| 10 | 0x7d7f1c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x44, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x44, 4) | inferred |
| 11 | 0x7d7f1c | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x44, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x44, 4) | inferred |
| 12 | 0x7d7f1c | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x44, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x44, 4) | inferred |
| 13 | 0x7d7f1c | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x44, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x44, 4) | inferred |
| 14 | 0x7d7f1c | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x44, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x44, 4) | inferred |
| 15 | 0x7d7f1c | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x44, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x44, 4) | inferred |
| 16 | 0x7d7f1c | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x44, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x44, 4) | inferred |
| 17 | 0x7d7f1c | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x44, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x44, 4) | inferred |
| 18 | 0x7d7f1c | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x44, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x44, 4) | inferred |
| 19 | 0x7d7f1c | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x44, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x44, 4) | inferred |
| 20 | 0x7d7f1c | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x44, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x44, 4) | inferred |
| 21 | 0x7d7f1c | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x44, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x44, 4) | inferred |
| 22 | 0x7d7f1c | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x44, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x44, 4) | inferred |
| 23 | 0x7d7f1c | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x44, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x44, 4) | inferred |
| 24 | 0x7d7f1c | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x44, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x44, 4) | inferred |
| 25 | 0x7d7f1c | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x44, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x44, 4) | inferred |
| 26 | 0x7d7f1c | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x44, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x44, 4) | inferred |
| 27 | 0x7d7f1c | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x44, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x44, 4) | inferred |
| 28 | 0x7d7f1c | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x44, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x44, 4) | inferred |
| 29 | 0x7d7f1c | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x44, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x44, 4) | inferred |
| 30 | 0x7d7f1c | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x44, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x44, 4) | inferred |
| 31 | 0x7d7f1c | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x44, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x44, 4) | inferred |
| 32 | 0x7d7f1c | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x44, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x44, 4) | inferred |
| 33 | 0x7d7f1c | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x44, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x44, 4) | inferred |
| 34 | 0x7d7f1c | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x44, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x44, 4) | inferred |
| 35 | 0x7d7f1c | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x44, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x44, 4) | inferred |
| 36 | 0x7d7f1c | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x44, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x44, 4) | inferred |
| 37 | 0x7d7f1c | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x44, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x44, 4) | inferred |
| 38 | 0x7d7f1c | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x44, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x44, 4) | inferred |
| 39 | 0x7d7f1c | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x44, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x44, 4) | inferred |
| 40 | 0x7d7f1c | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x44, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x44, 4) | inferred |
| 41 | 0x7d7f20 | (ram, 0x7d6f3c, 8)() |  | (ram, 0x7d6f3c, 8) | inferred |
| 42 | 0x7d7f20 | (ram, 0xdeb030, 4) = indirect((ram, 0xdeb030, 4), (const, 0x46, 4)) | (ram, 0xdeb030, 4) | (ram, 0xdeb030, 4), (const, 0x46, 4) | inferred |
| 43 | 0x7d7f20 | (ram, 0xdeb034, 4) = indirect((ram, 0xdeb034, 4), (const, 0x46, 4)) | (ram, 0xdeb034, 4) | (ram, 0xdeb034, 4), (const, 0x46, 4) | inferred |
| 44 | 0x7d7f20 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x46, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x46, 4) | inferred |
| 45 | 0x7d7f20 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x46, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x46, 4) | inferred |
| 46 | 0x7d7f20 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x46, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x46, 4) | inferred |
| 47 | 0x7d7f20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x46, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x46, 4) | inferred |
| 48 | 0x7d7f20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x46, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x46, 4) | inferred |
| 49 | 0x7d7f20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x46, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x46, 4) | inferred |
| 50 | 0x7d7f20 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x46, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x46, 4) | inferred |
| 51 | 0x7d7f20 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x46, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x46, 4) | inferred |
| 52 | 0x7d7f20 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x46, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x46, 4) | inferred |
| 53 | 0x7d7f20 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x46, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x46, 4) | inferred |
| 54 | 0x7d7f20 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x46, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x46, 4) | inferred |
| 55 | 0x7d7f20 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x46, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x46, 4) | inferred |
| 56 | 0x7d7f20 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x46, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x46, 4) | inferred |
| 57 | 0x7d7f20 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x46, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x46, 4) | inferred |
| 58 | 0x7d7f20 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x46, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x46, 4) | inferred |
| 59 | 0x7d7f20 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x46, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x46, 4) | inferred |
| 60 | 0x7d7f20 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x46, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x46, 4) | inferred |
| 61 | 0x7d7f20 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x46, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x46, 4) | inferred |
| 62 | 0x7d7f20 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x46, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x46, 4) | inferred |
| 63 | 0x7d7f20 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x46, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x46, 4) | inferred |
| 64 | 0x7d7f20 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x46, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x46, 4) | inferred |
| 65 | 0x7d7f20 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x46, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x46, 4) | inferred |
| 66 | 0x7d7f20 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x46, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x46, 4) | inferred |
| 67 | 0x7d7f20 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x46, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x46, 4) | inferred |
| 68 | 0x7d7f20 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x46, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x46, 4) | inferred |
| 69 | 0x7d7f20 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x46, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x46, 4) | inferred |
| 70 | 0x7d7f20 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x46, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x46, 4) | inferred |
| 71 | 0x7d7f20 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x46, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x46, 4) | inferred |
| 72 | 0x7d7f20 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x46, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x46, 4) | inferred |
| 73 | 0x7d7f20 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x46, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x46, 4) | inferred |
| 74 | 0x7d7f20 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x46, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x46, 4) | inferred |
| 75 | 0x7d7f20 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x46, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x46, 4) | inferred |
| 76 | 0x7d7f20 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x46, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x46, 4) | inferred |
| 77 | 0x7d7f20 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x46, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x46, 4) | inferred |
| 78 | 0x7d7f20 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x46, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x46, 4) | inferred |
| 79 | 0x7d7f20 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x46, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x46, 4) | inferred |
| 80 | 0x7d7f2c | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 81 | 0x7d7f2c | (ram, 0xdeb030, 4) = indirect((ram, 0xdeb030, 4), (const, 0x4a, 4)) | (ram, 0xdeb030, 4) | (ram, 0xdeb030, 4), (const, 0x4a, 4) | inferred |
| 82 | 0x7d7f2c | (ram, 0xdeb034, 4) = indirect((ram, 0xdeb034, 4), (const, 0x4a, 4)) | (ram, 0xdeb034, 4) | (ram, 0xdeb034, 4), (const, 0x4a, 4) | inferred |
| 83 | 0x7d7f2c | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x4a, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x4a, 4) | inferred |
| 84 | 0x7d7f2c | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x4a, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x4a, 4) | inferred |
| 85 | 0x7d7f2c | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x4a, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x4a, 4) | inferred |
| 86 | 0x7d7f2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4a, 4) | inferred |
| 87 | 0x7d7f2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4a, 4) | inferred |
| 88 | 0x7d7f2c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4a, 4) | inferred |
| 89 | 0x7d7f2c | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x4a, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x4a, 4) | inferred |
| 90 | 0x7d7f2c | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x4a, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x4a, 4) | inferred |
| 91 | 0x7d7f2c | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x4a, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x4a, 4) | inferred |
| 92 | 0x7d7f2c | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x4a, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x4a, 4) | inferred |
| 93 | 0x7d7f2c | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x4a, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x4a, 4) | inferred |
| 94 | 0x7d7f2c | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x4a, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x4a, 4) | inferred |
| 95 | 0x7d7f2c | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x4a, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x4a, 4) | inferred |
| 96 | 0x7d7f2c | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x4a, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x4a, 4) | inferred |
| 97 | 0x7d7f2c | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x4a, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x4a, 4) | inferred |
| 98 | 0x7d7f2c | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x4a, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x4a, 4) | inferred |
| 99 | 0x7d7f2c | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x4a, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x4a, 4) | inferred |
| 100 | 0x7d7f2c | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x4a, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x4a, 4) | inferred |
| 101 | 0x7d7f2c | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x4a, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x4a, 4) | inferred |
| 102 | 0x7d7f2c | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x4a, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x4a, 4) | inferred |
| 103 | 0x7d7f2c | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x4a, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x4a, 4) | inferred |
| 104 | 0x7d7f2c | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x4a, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x4a, 4) | inferred |
| 105 | 0x7d7f2c | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x4a, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x4a, 4) | inferred |
| 106 | 0x7d7f2c | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x4a, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x4a, 4) | inferred |
| 107 | 0x7d7f2c | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x4a, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x4a, 4) | inferred |
| 108 | 0x7d7f2c | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x4a, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x4a, 4) | inferred |
| 109 | 0x7d7f2c | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x4a, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x4a, 4) | inferred |
| 110 | 0x7d7f2c | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x4a, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x4a, 4) | inferred |
| 111 | 0x7d7f2c | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x4a, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x4a, 4) | inferred |
| 112 | 0x7d7f2c | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x4a, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x4a, 4) | inferred |
| 113 | 0x7d7f2c | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x4a, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x4a, 4) | inferred |
| 114 | 0x7d7f2c | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x4a, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x4a, 4) | inferred |
| 115 | 0x7d7f2c | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x4a, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x4a, 4) | inferred |
| 116 | 0x7d7f2c | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x4a, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x4a, 4) | inferred |
| 117 | 0x7d7f2c | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x4a, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x4a, 4) | inferred |
| 118 | 0x7d7f2c | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x4a, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x4a, 4) | inferred |
| 119 | 0x7d7f48 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 120 | 0x7d7f4c | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 121 | 0x7d7f50 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 122 | 0x7d7f58 | (register, 0x51c0, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x51c0, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 123 | 0x7d7f5c | (register, 0x5120, 4) = float_div((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 124 | 0x7d7f60 | (register, 0x5140, 4) = float_div((register, 0x5020, 4), (const, 0x3fc00000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x3fc00000, 4) | inferred |
| 125 | 0x7d7f64 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 126 | 0x7d7f64 | (ram, 0xdeb030, 4) = indirect((ram, 0xdeb030, 4), (const, 0x86, 4)) | (ram, 0xdeb030, 4) | (ram, 0xdeb030, 4), (const, 0x86, 4) | inferred |
| 127 | 0x7d7f64 | (ram, 0xdeb034, 4) = indirect((ram, 0xdeb034, 4), (const, 0x86, 4)) | (ram, 0xdeb034, 4) | (ram, 0xdeb034, 4), (const, 0x86, 4) | inferred |
| 128 | 0x7d7f64 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x86, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x86, 4) | inferred |
| 129 | 0x7d7f64 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x86, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x86, 4) | inferred |
| 130 | 0x7d7f64 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x86, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x86, 4) | inferred |
| 131 | 0x7d7f64 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x86, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x86, 4) | inferred |
| 132 | 0x7d7f64 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x86, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x86, 4) | inferred |
| 133 | 0x7d7f64 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x86, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x86, 4) | inferred |
| 134 | 0x7d7f64 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x86, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x86, 4) | inferred |
| 135 | 0x7d7f64 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x86, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x86, 4) | inferred |
| 136 | 0x7d7f64 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x86, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x86, 4) | inferred |
| 137 | 0x7d7f64 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x86, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x86, 4) | inferred |
| 138 | 0x7d7f64 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x86, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x86, 4) | inferred |
| 139 | 0x7d7f64 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x86, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x86, 4) | inferred |
| 140 | 0x7d7f64 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x86, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x86, 4) | inferred |
| 141 | 0x7d7f64 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x86, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x86, 4) | inferred |
| 142 | 0x7d7f64 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x86, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x86, 4) | inferred |
| 143 | 0x7d7f64 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x86, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x86, 4) | inferred |
| 144 | 0x7d7f64 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x86, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x86, 4) | inferred |
| 145 | 0x7d7f64 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x86, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x86, 4) | inferred |
| 146 | 0x7d7f64 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x86, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x86, 4) | inferred |
| 147 | 0x7d7f64 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x86, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x86, 4) | inferred |
| 148 | 0x7d7f64 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x86, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x86, 4) | inferred |
| 149 | 0x7d7f64 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x86, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x86, 4) | inferred |
| 150 | 0x7d7f64 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x86, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x86, 4) | inferred |
| 151 | 0x7d7f64 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x86, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x86, 4) | inferred |
| 152 | 0x7d7f64 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x86, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x86, 4) | inferred |
| 153 | 0x7d7f64 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x86, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x86, 4) | inferred |
| 154 | 0x7d7f64 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x86, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x86, 4) | inferred |
| 155 | 0x7d7f64 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x86, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x86, 4) | inferred |
| 156 | 0x7d7f64 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x86, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x86, 4) | inferred |
| 157 | 0x7d7f64 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x86, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x86, 4) | inferred |
| 158 | 0x7d7f64 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x86, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x86, 4) | inferred |
| 159 | 0x7d7f64 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x86, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x86, 4) | inferred |
| 160 | 0x7d7f64 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x86, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x86, 4) | inferred |
| 161 | 0x7d7f64 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x86, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x86, 4) | inferred |
| 162 | 0x7d7f64 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x86, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x86, 4) | inferred |
| 163 | 0x7d7f64 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x86, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x86, 4) | inferred |
| 164 | 0x7d7f64 | (unique, 0x1000012e, 2) = copy((ram, 0xcd75f2, 2)) | (unique, 0x1000012e, 2) | (ram, 0xcd75f2, 2) | inferred |
| 165 | 0x7d7f64 | (unique, 0x10000130, 2) = copy((ram, 0xcd75f4, 2)) | (unique, 0x10000130, 2) | (ram, 0xcd75f4, 2) | inferred |
| 166 | 0x7d7f64 | (unique, 0x10000132, 2) = copy((ram, 0xcd75f6, 2)) | (unique, 0x10000132, 2) | (ram, 0xcd75f6, 2) | inferred |
| 167 | 0x7d7f68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 168 | 0x7d7f68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 169 | 0x7d7f68 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7d7f68 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7d7f68 | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7d7f68 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e6, 8), (const, 0x4, 8) | inferred |
| 173 | 0x7d7f70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x7d7f70 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7d7f70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 176 | 0x7d7f7c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 177 | 0x7d7f80 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x7d7f80 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 179 | 0x7d7f90 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 180 | 0x7d7f90 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x7d7f98 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 182 | 0x7d7fa4 | (register, 0x5040, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3e800000, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (const, 0x3e800000, 4) | inferred |
| 183 | 0x7d7fa8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3d75c28f, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x3d75c28f, 4) | inferred |
| 184 | 0x7d7fa8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d7fd4, 1) |  | (ram, 0x7d7fd4, 1), (unique, 0x2b00, 1) | inferred |
| 185 | 0x7d7fb4 | (register, 0x5000, 4) = float_add((ram, 0xdeb030, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (ram, 0xdeb030, 4), (register, 0x5040, 4) | inferred |
| 186 | 0x7d7fc0 | (unique, 0x2b00, 1) = float_less((const, 0x43200000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x43200000, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x7d7fc0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d7fec, 1) |  | (ram, 0x7d7fec, 1), (unique, 0x2b00, 1) | inferred |
| 188 | 0x7d7fc8 | (ram, 0xdeb030, 4) = copy((const, 0x43200000, 4)) | (ram, 0xdeb030, 4) | (const, 0x43200000, 4) | inferred |
| 189 | 0x7d7fd0 | branch((ram, 0x7d7fec, 1)) |  | (ram, 0x7d7fec, 1) | inferred |
| 190 | 0x7d7fd4 | (register, 0x5000, 4) = float_sub((ram, 0xdeb030, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (ram, 0xdeb030, 4), (register, 0x5040, 4) | inferred |
| 191 | 0x7d7fd8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 192 | 0x7d7fe0 | if ((register, 0x100, 1)) goto (ram, 0x7d7fec, 1) |  | (ram, 0x7d7fec, 1), (register, 0x100, 1) | inferred |
| 193 | 0x7d7fe8 | (ram, 0xdeb030, 4) = copy((const, 0x0, 4)) | (ram, 0xdeb030, 4) | (const, 0x0, 4) | inferred |
| 194 | 0x7d7fec | (ram, 0xdeb030, 4) = phi((register, 0x5000, 4), (ram, 0xdeb030, 4), (register, 0x5000, 4), (ram, 0xdeb030, 4)) | (ram, 0xdeb030, 4) | (register, 0x5000, 4), (ram, 0xdeb030, 4), (register, 0x5000, 4), (... | inferred |
| 195 | 0x7d8004 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 196 | 0x7d800c | (register, 0x5020, 4) = float_mult((register, 0x51c0, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (const, 0x3f000000, 4) | inferred |
| 197 | 0x7d8014 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 198 | 0x7d8040 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 199 | 0x7d8044 | (register, 0x5160, 4) = float_mult((register, 0x5140, 4), (const, 0x3f000000, 4)) | (register, 0x5160, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 200 | 0x7d8050 | branch((ram, 0x7d8064, 1)) |  | (ram, 0x7d8064, 1) | inferred |
| 201 | 0x7d8058 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 202 | 0x7d8064 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 203 | 0x7d8064 | (ram, 0xdeb030, 4) = phi((ram, 0xdeb030, 4), (ram, 0xdeb030, 4)) | (ram, 0xdeb030, 4) | (ram, 0xdeb030, 4), (ram, 0xdeb030, 4) | inferred |
| 204 | 0x7d8064 | (ram, 0xdeb034, 4) = phi((ram, 0xdeb034, 4), (ram, 0xdeb034, 4)) | (ram, 0xdeb034, 4) | (ram, 0xdeb034, 4), (ram, 0xdeb034, 4) | inferred |
| 205 | 0x7d8064 | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | inferred |
| 206 | 0x7d8064 | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | inferred |
| 207 | 0x7d8064 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 208 | 0x7d8064 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 209 | 0x7d8064 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 210 | 0x7d8064 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 211 | 0x7d8064 | (ram, 0xdc6240, 8) = phi((ram, 0xdc6240, 8), (ram, 0xdc6240, 8)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (ram, 0xdc6240, 8) | inferred |
| 212 | 0x7d8064 | (ram, 0xdea540, 4) = phi((ram, 0xdea540, 4), (ram, 0xdea540, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (ram, 0xdea540, 4) | inferred |
| 213 | 0x7d8064 | (ram, 0xdea5cc, 4) = phi((ram, 0xdea5cc, 4), (ram, 0xdea5cc, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (ram, 0xdea5cc, 4) | inferred |
| 214 | 0x7d8064 | (ram, 0xdea5d0, 4) = phi((ram, 0xdea5d0, 4), (ram, 0xdea5d0, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (ram, 0xdea5d0, 4) | inferred |
| 215 | 0x7d8064 | (ram, 0xdea5d4, 4) = phi((ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4) | inferred |
| 216 | 0x7d8064 | (ram, 0xdea5dc, 1) = phi((ram, 0xdea5dc, 1), (ram, 0xdea5dc, 1)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (ram, 0xdea5dc, 1) | inferred |
| 217 | 0x7d8064 | (ram, 0xdea5dd, 1) = phi((ram, 0xdea5dd, 1), (ram, 0xdea5dd, 1)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (ram, 0xdea5dd, 1) | inferred |
| 218 | 0x7d8064 | (ram, 0xdea5de, 1) = phi((ram, 0xdea5de, 1), (ram, 0xdea5de, 1)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (ram, 0xdea5de, 1) | inferred |
| 219 | 0x7d8064 | (ram, 0xdea5df, 1) = phi((ram, 0xdea5df, 1), (ram, 0xdea5df, 1)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (ram, 0xdea5df, 1) | inferred |
| 220 | 0x7d8064 | (ram, 0xdea5e8, 4) = phi((ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4) | inferred |
| 221 | 0x7d8064 | (ram, 0xdea5ec, 4) = phi((ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4) | inferred |
| 222 | 0x7d8064 | (ram, 0xdea5f0, 4) = phi((ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4) | inferred |
| 223 | 0x7d8064 | (ram, 0xdea5f8, 1) = phi((ram, 0xdea5f8, 1), (ram, 0xdea5f8, 1)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (ram, 0xdea5f8, 1) | inferred |
| 224 | 0x7d8064 | (ram, 0xdea5f9, 1) = phi((ram, 0xdea5f9, 1), (ram, 0xdea5f9, 1)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (ram, 0xdea5f9, 1) | inferred |
| 225 | 0x7d8064 | (ram, 0xdea5fa, 1) = phi((ram, 0xdea5fa, 1), (ram, 0xdea5fa, 1)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (ram, 0xdea5fa, 1) | inferred |
| 226 | 0x7d8064 | (ram, 0xdea5fb, 1) = phi((ram, 0xdea5fb, 1), (ram, 0xdea5fb, 1)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (ram, 0xdea5fb, 1) | inferred |
| 227 | 0x7d8064 | (ram, 0xdea604, 4) = phi((ram, 0xdea604, 4), (ram, 0xdea604, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (ram, 0xdea604, 4) | inferred |
| 228 | 0x7d8064 | (ram, 0xdea608, 4) = phi((ram, 0xdea608, 4), (ram, 0xdea608, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (ram, 0xdea608, 4) | inferred |
| 229 | 0x7d8064 | (ram, 0xdea60c, 4) = phi((ram, 0xdea60c, 4), (ram, 0xdea60c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (ram, 0xdea60c, 4) | inferred |
| 230 | 0x7d8064 | (ram, 0xdea614, 1) = phi((ram, 0xdea614, 1), (ram, 0xdea614, 1)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (ram, 0xdea614, 1) | inferred |
| 231 | 0x7d8064 | (ram, 0xdea615, 1) = phi((ram, 0xdea615, 1), (ram, 0xdea615, 1)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (ram, 0xdea615, 1) | inferred |
| 232 | 0x7d8064 | (ram, 0xdea616, 1) = phi((ram, 0xdea616, 1), (ram, 0xdea616, 1)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (ram, 0xdea616, 1) | inferred |
| 233 | 0x7d8064 | (ram, 0xdea617, 1) = phi((ram, 0xdea617, 1), (ram, 0xdea617, 1)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (ram, 0xdea617, 1) | inferred |
| 234 | 0x7d8064 | (ram, 0xdea620, 4) = phi((ram, 0xdea620, 4), (ram, 0xdea620, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (ram, 0xdea620, 4) | inferred |
| 235 | 0x7d8064 | (ram, 0xdea624, 4) = phi((ram, 0xdea624, 4), (ram, 0xdea624, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (ram, 0xdea624, 4) | inferred |
| 236 | 0x7d8064 | (ram, 0xdea628, 4) = phi((ram, 0xdea628, 4), (ram, 0xdea628, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (ram, 0xdea628, 4) | inferred |
| 237 | 0x7d8064 | (ram, 0xdea630, 1) = phi((ram, 0xdea630, 1), (ram, 0xdea630, 1)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (ram, 0xdea630, 1) | inferred |
| 238 | 0x7d8064 | (ram, 0xdea631, 1) = phi((ram, 0xdea631, 1), (ram, 0xdea631, 1)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (ram, 0xdea631, 1) | inferred |
| 239 | 0x7d8064 | (ram, 0xdea632, 1) = phi((ram, 0xdea632, 1), (ram, 0xdea632, 1)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (ram, 0xdea632, 1) | inferred |
| 240 | 0x7d8064 | (ram, 0xdea633, 1) = phi((ram, 0xdea633, 1), (ram, 0xdea633, 1)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (ram, 0xdea633, 1) | inferred |
| 241 | 0x7d8074 | (register, 0x5180, 4) = float_add((register, 0x5020, 4), (ram, 0xdeb030, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (ram, 0xdeb030, 4) | inferred |
| 242 | 0x7d807c | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (ram, 0xdeb030, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (ram, 0xdeb030, 4) | inferred |
| 243 | 0x7d8080 | (register, 0x5000, 4) = int2float((register, 0x40d8, 4)) | (register, 0x5000, 4) | (register, 0x40d8, 4) | inferred |
| 244 | 0x7d8084 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42100000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42100000, 4) | inferred |
| 245 | 0x7d8084 | (register, 0x5000, 4) = float_add((ram, 0xdeb034, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xdeb034, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x7d8088 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 247 | 0x7d808c | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 248 | 0x7d8094 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 249 | 0x7d8094 | (ram, 0xdeb030, 4) = indirect((ram, 0xdeb030, 4), (const, 0x17f, 4)) | (ram, 0xdeb030, 4) | (ram, 0xdeb030, 4), (const, 0x17f, 4) | inferred |
| 250 | 0x7d8094 | (ram, 0xdeb034, 4) = indirect((ram, 0xdeb034, 4), (const, 0x17f, 4)) | (ram, 0xdeb034, 4) | (ram, 0xdeb034, 4), (const, 0x17f, 4) | inferred |
| 251 | 0x7d8094 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x17f, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x17f, 4) | inferred |
| 252 | 0x7d8094 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x17f, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x17f, 4) | inferred |
| 253 | 0x7d8094 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x17f, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x17f, 4) | inferred |
| 254 | 0x7d8094 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17f, 4) | inferred |
| 255 | 0x7d8094 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x17f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x17f, 4) | inferred |
| 256 | 0x7d8094 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x17f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x17f, 4) | inferred |
| 257 | 0x7d8094 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x17f, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x17f, 4) | inferred |
| 258 | 0x7d8094 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x17f, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x17f, 4) | inferred |
| 259 | 0x7d8094 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x17f, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x17f, 4) | inferred |
| 260 | 0x7d8094 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x17f, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x17f, 4) | inferred |
| 261 | 0x7d8094 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x17f, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x17f, 4) | inferred |
| 262 | 0x7d8094 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x17f, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x17f, 4) | inferred |
| 263 | 0x7d8094 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x17f, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x17f, 4) | inferred |
| 264 | 0x7d8094 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x17f, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x17f, 4) | inferred |
| 265 | 0x7d8094 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x17f, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x17f, 4) | inferred |
| 266 | 0x7d8094 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x17f, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x17f, 4) | inferred |
| 267 | 0x7d8094 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x17f, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x17f, 4) | inferred |
| 268 | 0x7d8094 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x17f, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x17f, 4) | inferred |
| 269 | 0x7d8094 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x17f, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x17f, 4) | inferred |
| 270 | 0x7d8094 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x17f, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x17f, 4) | inferred |
| 271 | 0x7d8094 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x17f, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x17f, 4) | inferred |
| 272 | 0x7d8094 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x17f, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x17f, 4) | inferred |
| 273 | 0x7d8094 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x17f, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x17f, 4) | inferred |
| 274 | 0x7d8094 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x17f, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x17f, 4) | inferred |
| 275 | 0x7d8094 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x17f, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x17f, 4) | inferred |
| 276 | 0x7d8094 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x17f, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x17f, 4) | inferred |
| 277 | 0x7d8094 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x17f, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x17f, 4) | inferred |
| 278 | 0x7d8094 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x17f, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x17f, 4) | inferred |
| 279 | 0x7d8094 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x17f, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x17f, 4) | inferred |
| 280 | 0x7d8094 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x17f, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x17f, 4) | inferred |
| 281 | 0x7d8094 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x17f, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x17f, 4) | inferred |
| 282 | 0x7d8094 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x17f, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x17f, 4) | inferred |
| 283 | 0x7d8094 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x17f, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x17f, 4) | inferred |
| 284 | 0x7d8094 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x17f, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x17f, 4) | inferred |
| 285 | 0x7d8094 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x17f, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x17f, 4) | inferred |
| 286 | 0x7d8094 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x17f, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x17f, 4) | inferred |
| 287 | 0x7d809c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 288 | 0x7d809c | (register, 0x5180, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 289 | 0x7d80a4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 290 | 0x7d80a4 | (ram, 0xdeb030, 4) = indirect((ram, 0xdeb030, 4), (const, 0x18c, 4)) | (ram, 0xdeb030, 4) | (ram, 0xdeb030, 4), (const, 0x18c, 4) | inferred |
| 291 | 0x7d80a4 | (ram, 0xdeb034, 4) = indirect((ram, 0xdeb034, 4), (const, 0x18c, 4)) | (ram, 0xdeb034, 4) | (ram, 0xdeb034, 4), (const, 0x18c, 4) | inferred |
| 292 | 0x7d80a4 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x18c, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x18c, 4) | inferred |
| 293 | 0x7d80a4 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x18c, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x18c, 4) | inferred |
| 294 | 0x7d80a4 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x18c, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x18c, 4) | inferred |
| 295 | 0x7d80a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18c, 4) | inferred |
| 296 | 0x7d80a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18c, 4) | inferred |
| 297 | 0x7d80a4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x18c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x18c, 4) | inferred |
| 298 | 0x7d80a4 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x18c, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x18c, 4) | inferred |
| 299 | 0x7d80a4 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x18c, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x18c, 4) | inferred |
| 300 | 0x7d80a4 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x18c, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x18c, 4) | inferred |
| 301 | 0x7d80a4 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x18c, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x18c, 4) | inferred |
| 302 | 0x7d80a4 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x18c, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x18c, 4) | inferred |
| 303 | 0x7d80a4 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x18c, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x18c, 4) | inferred |
| 304 | 0x7d80a4 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x18c, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x18c, 4) | inferred |
| 305 | 0x7d80a4 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x18c, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x18c, 4) | inferred |
| 306 | 0x7d80a4 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x18c, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x18c, 4) | inferred |
| 307 | 0x7d80a4 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x18c, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x18c, 4) | inferred |
| 308 | 0x7d80a4 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x18c, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x18c, 4) | inferred |
| 309 | 0x7d80a4 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x18c, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x18c, 4) | inferred |
| 310 | 0x7d80a4 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x18c, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x18c, 4) | inferred |
| 311 | 0x7d80a4 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x18c, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x18c, 4) | inferred |
| 312 | 0x7d80a4 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x18c, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x18c, 4) | inferred |
| 313 | 0x7d80a4 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x18c, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x18c, 4) | inferred |
| 314 | 0x7d80a4 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x18c, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x18c, 4) | inferred |
| 315 | 0x7d80a4 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x18c, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x18c, 4) | inferred |
| 316 | 0x7d80a4 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x18c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x18c, 4) | inferred |
| 317 | 0x7d80a4 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x18c, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x18c, 4) | inferred |
| 318 | 0x7d80a4 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x18c, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x18c, 4) | inferred |
| 319 | 0x7d80a4 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x18c, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x18c, 4) | inferred |
| 320 | 0x7d80a4 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x18c, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x18c, 4) | inferred |
| 321 | 0x7d80a4 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x18c, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x18c, 4) | inferred |
| 322 | 0x7d80a4 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x18c, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x18c, 4) | inferred |
| 323 | 0x7d80a4 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x18c, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x18c, 4) | inferred |
| 324 | 0x7d80a4 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x18c, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x18c, 4) | inferred |
| 325 | 0x7d80a4 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x18c, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x18c, 4) | inferred |
| 326 | 0x7d80a4 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x18c, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x18c, 4) | inferred |
| 327 | 0x7d80a4 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x18c, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x18c, 4) | inferred |
| 328 | 0x7d80ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 329 | 0x7d80ac | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 330 | 0x7d80b8 | (register, 0x5100, 4) = float_sub((register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 331 | 0x7d80bc | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 332 | 0x7d80c0 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4098, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4098, 8) | inferred |
| 333 | 0x7d80c0 | (ram, 0xdeb030, 4) = indirect((ram, 0xdeb030, 4), (const, 0x1a2, 4)) | (ram, 0xdeb030, 4) | (ram, 0xdeb030, 4), (const, 0x1a2, 4) | inferred |
| 334 | 0x7d80c0 | (ram, 0xdeb034, 4) = indirect((ram, 0xdeb034, 4), (const, 0x1a2, 4)) | (ram, 0xdeb034, 4) | (ram, 0xdeb034, 4), (const, 0x1a2, 4) | inferred |
| 335 | 0x7d80c0 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x1a2, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x1a2, 4) | inferred |
| 336 | 0x7d80c0 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x1a2, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x1a2, 4) | inferred |
| 337 | 0x7d80c0 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x1a2, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x1a2, 4) | inferred |
| 338 | 0x7d80c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a2, 4) | inferred |
| 339 | 0x7d80c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a2, 4) | inferred |
| 340 | 0x7d80c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a2, 4) | inferred |
| 341 | 0x7d80c0 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x1a2, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x1a2, 4) | inferred |
| 342 | 0x7d80c0 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x1a2, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x1a2, 4) | inferred |
| 343 | 0x7d80c0 | (ram, 0xdea5cc, 4) = indirect((ram, 0xdea5cc, 4), (const, 0x1a2, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (const, 0x1a2, 4) | inferred |
| 344 | 0x7d80c0 | (ram, 0xdea5d0, 4) = indirect((ram, 0xdea5d0, 4), (const, 0x1a2, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (const, 0x1a2, 4) | inferred |
| 345 | 0x7d80c0 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x1a2, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x1a2, 4) | inferred |
| 346 | 0x7d80c0 | (ram, 0xdea5dc, 1) = indirect((ram, 0xdea5dc, 1), (const, 0x1a2, 4)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (const, 0x1a2, 4) | inferred |
| 347 | 0x7d80c0 | (ram, 0xdea5dd, 1) = indirect((ram, 0xdea5dd, 1), (const, 0x1a2, 4)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (const, 0x1a2, 4) | inferred |
| 348 | 0x7d80c0 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x1a2, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x1a2, 4) | inferred |
| 349 | 0x7d80c0 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x1a2, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x1a2, 4) | inferred |
| 350 | 0x7d80c0 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x1a2, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x1a2, 4) | inferred |
| 351 | 0x7d80c0 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x1a2, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x1a2, 4) | inferred |
| 352 | 0x7d80c0 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x1a2, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x1a2, 4) | inferred |
| 353 | 0x7d80c0 | (ram, 0xdea5f8, 1) = indirect((ram, 0xdea5f8, 1), (const, 0x1a2, 4)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (const, 0x1a2, 4) | inferred |
| 354 | 0x7d80c0 | (ram, 0xdea5f9, 1) = indirect((ram, 0xdea5f9, 1), (const, 0x1a2, 4)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (const, 0x1a2, 4) | inferred |
| 355 | 0x7d80c0 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x1a2, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x1a2, 4) | inferred |
| 356 | 0x7d80c0 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x1a2, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x1a2, 4) | inferred |
| 357 | 0x7d80c0 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x1a2, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x1a2, 4) | inferred |
| 358 | 0x7d80c0 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x1a2, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x1a2, 4) | inferred |
| 359 | 0x7d80c0 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x1a2, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x1a2, 4) | inferred |
| 360 | 0x7d80c0 | (ram, 0xdea614, 1) = indirect((ram, 0xdea614, 1), (const, 0x1a2, 4)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (const, 0x1a2, 4) | inferred |
| 361 | 0x7d80c0 | (ram, 0xdea615, 1) = indirect((ram, 0xdea615, 1), (const, 0x1a2, 4)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (const, 0x1a2, 4) | inferred |
| 362 | 0x7d80c0 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x1a2, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x1a2, 4) | inferred |
| 363 | 0x7d80c0 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x1a2, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x1a2, 4) | inferred |
| 364 | 0x7d80c0 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x1a2, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x1a2, 4) | inferred |
| 365 | 0x7d80c0 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x1a2, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x1a2, 4) | inferred |
| 366 | 0x7d80c0 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x1a2, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x1a2, 4) | inferred |
| 367 | 0x7d80c0 | (ram, 0xdea630, 1) = indirect((ram, 0xdea630, 1), (const, 0x1a2, 4)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (const, 0x1a2, 4) | inferred |
| 368 | 0x7d80c0 | (ram, 0xdea631, 1) = indirect((ram, 0xdea631, 1), (const, 0x1a2, 4)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (const, 0x1a2, 4) | inferred |
| 369 | 0x7d80c0 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x1a2, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x1a2, 4) | inferred |
| 370 | 0x7d80c0 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x1a2, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x1a2, 4) | inferred |
| 371 | 0x7d80d4 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 372 | 0x7d80ec | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 373 | 0x7d80f0 | (unique, 0x74700, 1) = subpiece((unique, 0x1000012e, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000012e, 2), (const, 0x0, 4) | inferred |
| 374 | 0x7d80f4 | (unique, 0x74700, 1) = subpiece((unique, 0x10000130, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000130, 2), (const, 0x0, 4) | inferred |
| 375 | 0x7d80f8 | (unique, 0x74700, 1) = subpiece((unique, 0x10000132, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000132, 2), (const, 0x0, 4) | inferred |
| 376 | 0x7d80fc | (ram, 0xdea5df, 1) = copy((const, 0xb, 1)) | (ram, 0xdea5df, 1) | (const, 0xb, 1) | inferred |
| 377 | 0x7d810c | (ram, 0xdea5fb, 1) = copy((const, 0xb, 1)) | (ram, 0xdea5fb, 1) | (const, 0xb, 1) | inferred |
| 378 | 0x7d8120 | (ram, 0xdea617, 1) = copy((const, 0xb, 1)) | (ram, 0xdea617, 1) | (const, 0xb, 1) | inferred |
| 379 | 0x7d8134 | (ram, 0xdea5d4, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea540, 4) | inferred |
| 380 | 0x7d8138 | (ram, 0xdea5f0, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea540, 4) | inferred |
| 381 | 0x7d813c | (ram, 0xdea60c, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea540, 4) | inferred |
| 382 | 0x7d8140 | (ram, 0xdea628, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea540, 4) | inferred |
| 383 | 0x7d8144 | (ram, 0xdea633, 1) = copy((const, 0xb, 1)) | (ram, 0xdea633, 1) | (const, 0xb, 1) | inferred |
| 384 | 0x7d8148 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x100000be, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000be, 8), (cons... | inferred |
| 385 | 0x7d8148 | (ram, 0xdeb030, 4) = indirect((ram, 0xdeb030, 4), (const, 0x208, 4)) | (ram, 0xdeb030, 4) | (ram, 0xdeb030, 4), (const, 0x208, 4) | inferred |
| 386 | 0x7d8148 | (ram, 0xdeb034, 4) = indirect((ram, 0xdeb034, 4), (const, 0x208, 4)) | (ram, 0xdeb034, 4) | (ram, 0xdeb034, 4), (const, 0x208, 4) | inferred |
| 387 | 0x7d8148 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x208, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x208, 4) | inferred |
| 388 | 0x7d8148 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x208, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x208, 4) | inferred |
| 389 | 0x7d8148 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x208, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x208, 4) | inferred |
| 390 | 0x7d8148 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x208, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x208, 4) | inferred |
| 391 | 0x7d8148 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x208, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x208, 4) | inferred |
| 392 | 0x7d8148 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x208, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x208, 4) | inferred |
| 393 | 0x7d8148 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x208, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x208, 4) | inferred |
| 394 | 0x7d8148 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x208, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x208, 4) | inferred |
| 395 | 0x7d8148 | (ram, 0xdea5cc, 4) = indirect((unique, 0x10000134, 4), (const, 0x208, 4)) | (ram, 0xdea5cc, 4) | (unique, 0x10000134, 4), (const, 0x208, 4) | inferred |
| 396 | 0x7d8148 | (ram, 0xdea5d0, 4) = indirect((unique, 0x1000013c, 4), (const, 0x208, 4)) | (ram, 0xdea5d0, 4) | (unique, 0x1000013c, 4), (const, 0x208, 4) | inferred |
| 397 | 0x7d8148 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x208, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x208, 4) | inferred |
| 398 | 0x7d8148 | (ram, 0xdea5dc, 1) = indirect((unique, 0x10000144, 1), (const, 0x208, 4)) | (ram, 0xdea5dc, 1) | (unique, 0x10000144, 1), (const, 0x208, 4) | inferred |
| 399 | 0x7d8148 | (ram, 0xdea5dd, 1) = indirect((unique, 0x10000146, 1), (const, 0x208, 4)) | (ram, 0xdea5dd, 1) | (unique, 0x10000146, 1), (const, 0x208, 4) | inferred |
| 400 | 0x7d8148 | (ram, 0xdea5de, 1) = indirect((unique, 0x10000148, 1), (const, 0x208, 4)) | (ram, 0xdea5de, 1) | (unique, 0x10000148, 1), (const, 0x208, 4) | inferred |
| 401 | 0x7d8148 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x208, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x208, 4) | inferred |
| 402 | 0x7d8148 | (ram, 0xdea5e8, 4) = indirect((register, 0x5000, 4), (const, 0x208, 4)) | (ram, 0xdea5e8, 4) | (register, 0x5000, 4), (const, 0x208, 4) | inferred |
| 403 | 0x7d8148 | (ram, 0xdea5ec, 4) = indirect((unique, 0x1000014a, 4), (const, 0x208, 4)) | (ram, 0xdea5ec, 4) | (unique, 0x1000014a, 4), (const, 0x208, 4) | inferred |
| 404 | 0x7d8148 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x208, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x208, 4) | inferred |
| 405 | 0x7d8148 | (ram, 0xdea5f8, 1) = indirect((unique, 0x10000152, 1), (const, 0x208, 4)) | (ram, 0xdea5f8, 1) | (unique, 0x10000152, 1), (const, 0x208, 4) | inferred |
| 406 | 0x7d8148 | (ram, 0xdea5f9, 1) = indirect((unique, 0x10000154, 1), (const, 0x208, 4)) | (ram, 0xdea5f9, 1) | (unique, 0x10000154, 1), (const, 0x208, 4) | inferred |
| 407 | 0x7d8148 | (ram, 0xdea5fa, 1) = indirect((unique, 0x10000156, 1), (const, 0x208, 4)) | (ram, 0xdea5fa, 1) | (unique, 0x10000156, 1), (const, 0x208, 4) | inferred |
| 408 | 0x7d8148 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x208, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x208, 4) | inferred |
| 409 | 0x7d8148 | (ram, 0xdea604, 4) = indirect((unique, 0x10000158, 4), (const, 0x208, 4)) | (ram, 0xdea604, 4) | (unique, 0x10000158, 4), (const, 0x208, 4) | inferred |
| 410 | 0x7d8148 | (ram, 0xdea608, 4) = indirect((register, 0x5020, 4), (const, 0x208, 4)) | (ram, 0xdea608, 4) | (register, 0x5020, 4), (const, 0x208, 4) | inferred |
| 411 | 0x7d8148 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x208, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x208, 4) | inferred |
| 412 | 0x7d8148 | (ram, 0xdea614, 1) = indirect((unique, 0x10000160, 1), (const, 0x208, 4)) | (ram, 0xdea614, 1) | (unique, 0x10000160, 1), (const, 0x208, 4) | inferred |
| 413 | 0x7d8148 | (ram, 0xdea615, 1) = indirect((unique, 0x10000162, 1), (const, 0x208, 4)) | (ram, 0xdea615, 1) | (unique, 0x10000162, 1), (const, 0x208, 4) | inferred |
| 414 | 0x7d8148 | (ram, 0xdea616, 1) = indirect((unique, 0x10000164, 1), (const, 0x208, 4)) | (ram, 0xdea616, 1) | (unique, 0x10000164, 1), (const, 0x208, 4) | inferred |
| 415 | 0x7d8148 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x208, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x208, 4) | inferred |
| 416 | 0x7d8148 | (ram, 0xdea620, 4) = indirect((unique, 0x10000166, 4), (const, 0x208, 4)) | (ram, 0xdea620, 4) | (unique, 0x10000166, 4), (const, 0x208, 4) | inferred |
| 417 | 0x7d8148 | (ram, 0xdea624, 4) = indirect((unique, 0x1000016e, 4), (const, 0x208, 4)) | (ram, 0xdea624, 4) | (unique, 0x1000016e, 4), (const, 0x208, 4) | inferred |
| 418 | 0x7d8148 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x208, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x208, 4) | inferred |
| 419 | 0x7d8148 | (ram, 0xdea630, 1) = indirect((unique, 0x10000176, 1), (const, 0x208, 4)) | (ram, 0xdea630, 1) | (unique, 0x10000176, 1), (const, 0x208, 4) | inferred |
| 420 | 0x7d8148 | (ram, 0xdea631, 1) = indirect((unique, 0x10000178, 1), (const, 0x208, 4)) | (ram, 0xdea631, 1) | (unique, 0x10000178, 1), (const, 0x208, 4) | inferred |
| 421 | 0x7d8148 | (ram, 0xdea632, 1) = indirect((unique, 0x1000017a, 1), (const, 0x208, 4)) | (ram, 0xdea632, 1) | (unique, 0x1000017a, 1), (const, 0x208, 4) | inferred |
| 422 | 0x7d8148 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x208, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x208, 4) | inferred |
| 423 | 0x7d8148 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 424 | 0x7d8148 | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8c, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x8c, 8) | inferred |
| 425 | 0x7d8148 | (unique, 0x10000134, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000134, 4) | (register, 0x5100, 4) | inferred |
| 426 | 0x7d8148 | (unique, 0x1000013c, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000013c, 4) | (register, 0x5120, 4) | inferred |
| 427 | 0x7d8148 | (unique, 0x10000144, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000144, 1) | (unique, 0x74700, 1) | inferred |
| 428 | 0x7d8148 | (unique, 0x10000146, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000146, 1) | (unique, 0x74700, 1) | inferred |
| 429 | 0x7d8148 | (unique, 0x10000148, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000148, 1) | (unique, 0x74700, 1) | inferred |
| 430 | 0x7d8148 | (unique, 0x1000014a, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000014a, 4) | (register, 0x5120, 4) | inferred |
| 431 | 0x7d8148 | (unique, 0x10000152, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000152, 1) | (unique, 0x74700, 1) | inferred |
| 432 | 0x7d8148 | (unique, 0x10000154, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000154, 1) | (unique, 0x74700, 1) | inferred |
| 433 | 0x7d8148 | (unique, 0x10000156, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000156, 1) | (unique, 0x74700, 1) | inferred |
| 434 | 0x7d8148 | (unique, 0x10000158, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000158, 4) | (register, 0x5100, 4) | inferred |
| 435 | 0x7d8148 | (unique, 0x10000160, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000160, 1) | (unique, 0x74700, 1) | inferred |
| 436 | 0x7d8148 | (unique, 0x10000162, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000162, 1) | (unique, 0x74700, 1) | inferred |
| 437 | 0x7d8148 | (unique, 0x10000164, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000164, 1) | (unique, 0x74700, 1) | inferred |
| 438 | 0x7d8148 | (unique, 0x10000166, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000166, 4) | (register, 0x5000, 4) | inferred |
| 439 | 0x7d8148 | (unique, 0x1000016e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000016e, 4) | (register, 0x5020, 4) | inferred |
| 440 | 0x7d8148 | (unique, 0x10000176, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000176, 1) | (unique, 0x74700, 1) | inferred |
| 441 | 0x7d8148 | (unique, 0x10000178, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000178, 1) | (unique, 0x74700, 1) | inferred |
| 442 | 0x7d8148 | (unique, 0x1000017a, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000017a, 1) | (unique, 0x74700, 1) | inferred |
| 443 | 0x7d814c | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x9, 4) | inferred |
| 444 | 0x7d8150 | if ((register, 0x108, 1)) goto (ram, 0x7d8054, 1) |  | (ram, 0x7d8054, 1), (register, 0x108, 1) | inferred |
| 445 | 0x7d816c | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 446 | 0x7d8184 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x3f333333, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f333333, 4) | inferred |
| 447 | 0x7d8188 | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (const, 0x3f333333, 4) | inferred |
| 448 | 0x7d8190 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 449 | 0x7d8190 | (ram, 0xdeb030, 4) = phi((ram, 0xdeb030, 4), (ram, 0xdeb030, 4)) | (ram, 0xdeb030, 4) | (ram, 0xdeb030, 4), (ram, 0xdeb030, 4) | inferred |
| 450 | 0x7d8190 | (ram, 0xdeb034, 4) = phi((ram, 0xdeb034, 4), (ram, 0xdeb034, 4)) | (ram, 0xdeb034, 4) | (ram, 0xdeb034, 4), (ram, 0xdeb034, 4) | inferred |
| 451 | 0x7d8190 | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | inferred |
| 452 | 0x7d8190 | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | inferred |
| 453 | 0x7d8190 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 454 | 0x7d8190 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 455 | 0x7d8190 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 456 | 0x7d8190 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 457 | 0x7d8190 | (ram, 0xdc6240, 8) = phi((ram, 0xdc6240, 8), (ram, 0xdc6240, 8)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (ram, 0xdc6240, 8) | inferred |
| 458 | 0x7d8190 | (ram, 0xdea540, 4) = phi((ram, 0xdea540, 4), (ram, 0xdea540, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (ram, 0xdea540, 4) | inferred |
| 459 | 0x7d8190 | (ram, 0xdea5cc, 4) = phi((ram, 0xdea5cc, 4), (ram, 0xdea5cc, 4)) | (ram, 0xdea5cc, 4) | (ram, 0xdea5cc, 4), (ram, 0xdea5cc, 4) | inferred |
| 460 | 0x7d8190 | (ram, 0xdea5d0, 4) = phi((ram, 0xdea5d0, 4), (ram, 0xdea5d0, 4)) | (ram, 0xdea5d0, 4) | (ram, 0xdea5d0, 4), (ram, 0xdea5d0, 4) | inferred |
| 461 | 0x7d8190 | (ram, 0xdea5d4, 4) = phi((ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4) | inferred |
| 462 | 0x7d8190 | (ram, 0xdea5dc, 1) = phi((ram, 0xdea5dc, 1), (ram, 0xdea5dc, 1)) | (ram, 0xdea5dc, 1) | (ram, 0xdea5dc, 1), (ram, 0xdea5dc, 1) | inferred |
| 463 | 0x7d8190 | (ram, 0xdea5dd, 1) = phi((ram, 0xdea5dd, 1), (ram, 0xdea5dd, 1)) | (ram, 0xdea5dd, 1) | (ram, 0xdea5dd, 1), (ram, 0xdea5dd, 1) | inferred |
| 464 | 0x7d8190 | (ram, 0xdea5de, 1) = phi((ram, 0xdea5de, 1), (ram, 0xdea5de, 1)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (ram, 0xdea5de, 1) | inferred |
| 465 | 0x7d8190 | (ram, 0xdea5df, 1) = phi((ram, 0xdea5df, 1), (ram, 0xdea5df, 1)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (ram, 0xdea5df, 1) | inferred |
| 466 | 0x7d8190 | (ram, 0xdea5e8, 4) = phi((ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4) | inferred |
| 467 | 0x7d8190 | (ram, 0xdea5ec, 4) = phi((ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4) | inferred |
| 468 | 0x7d8190 | (ram, 0xdea5f0, 4) = phi((ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4) | inferred |
| 469 | 0x7d8190 | (ram, 0xdea5f8, 1) = phi((ram, 0xdea5f8, 1), (ram, 0xdea5f8, 1)) | (ram, 0xdea5f8, 1) | (ram, 0xdea5f8, 1), (ram, 0xdea5f8, 1) | inferred |
| 470 | 0x7d8190 | (ram, 0xdea5f9, 1) = phi((ram, 0xdea5f9, 1), (ram, 0xdea5f9, 1)) | (ram, 0xdea5f9, 1) | (ram, 0xdea5f9, 1), (ram, 0xdea5f9, 1) | inferred |
| 471 | 0x7d8190 | (ram, 0xdea5fa, 1) = phi((ram, 0xdea5fa, 1), (ram, 0xdea5fa, 1)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (ram, 0xdea5fa, 1) | inferred |
| 472 | 0x7d8190 | (ram, 0xdea5fb, 1) = phi((ram, 0xdea5fb, 1), (ram, 0xdea5fb, 1)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (ram, 0xdea5fb, 1) | inferred |
| 473 | 0x7d8190 | (ram, 0xdea604, 4) = phi((ram, 0xdea604, 4), (ram, 0xdea604, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (ram, 0xdea604, 4) | inferred |
| 474 | 0x7d8190 | (ram, 0xdea608, 4) = phi((ram, 0xdea608, 4), (ram, 0xdea608, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (ram, 0xdea608, 4) | inferred |
| 475 | 0x7d8190 | (ram, 0xdea60c, 4) = phi((ram, 0xdea60c, 4), (ram, 0xdea60c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (ram, 0xdea60c, 4) | inferred |
| 476 | 0x7d8190 | (ram, 0xdea614, 1) = phi((ram, 0xdea614, 1), (ram, 0xdea614, 1)) | (ram, 0xdea614, 1) | (ram, 0xdea614, 1), (ram, 0xdea614, 1) | inferred |
| 477 | 0x7d8190 | (ram, 0xdea615, 1) = phi((ram, 0xdea615, 1), (ram, 0xdea615, 1)) | (ram, 0xdea615, 1) | (ram, 0xdea615, 1), (ram, 0xdea615, 1) | inferred |
| 478 | 0x7d8190 | (ram, 0xdea616, 1) = phi((ram, 0xdea616, 1), (ram, 0xdea616, 1)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (ram, 0xdea616, 1) | inferred |
| 479 | 0x7d8190 | (ram, 0xdea617, 1) = phi((ram, 0xdea617, 1), (ram, 0xdea617, 1)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (ram, 0xdea617, 1) | inferred |
| 480 | 0x7d8190 | (ram, 0xdea620, 4) = phi((ram, 0xdea620, 4), (ram, 0xdea620, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (ram, 0xdea620, 4) | inferred |
| 481 | 0x7d8190 | (ram, 0xdea624, 4) = phi((ram, 0xdea624, 4), (ram, 0xdea624, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (ram, 0xdea624, 4) | inferred |
| 482 | 0x7d8190 | (ram, 0xdea628, 4) = phi((ram, 0xdea628, 4), (ram, 0xdea628, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (ram, 0xdea628, 4) | inferred |
| 483 | 0x7d8190 | (ram, 0xdea630, 1) = phi((ram, 0xdea630, 1), (ram, 0xdea630, 1)) | (ram, 0xdea630, 1) | (ram, 0xdea630, 1), (ram, 0xdea630, 1) | inferred |
| 484 | 0x7d8190 | (ram, 0xdea631, 1) = phi((ram, 0xdea631, 1), (ram, 0xdea631, 1)) | (ram, 0xdea631, 1) | (ram, 0xdea631, 1), (ram, 0xdea631, 1) | inferred |
| 485 | 0x7d8190 | (ram, 0xdea632, 1) = phi((ram, 0xdea632, 1), (ram, 0xdea632, 1)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (ram, 0xdea632, 1) | inferred |
| 486 | 0x7d8190 | (ram, 0xdea633, 1) = phi((ram, 0xdea633, 1), (ram, 0xdea633, 1)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (ram, 0xdea633, 1) | inferred |
| 487 | 0x7d819c | (register, 0x5040, 4) = int2float((register, 0x40d8, 4)) | (register, 0x5040, 4) | (register, 0x40d8, 4) | inferred |
| 488 | 0x7d81a0 | (register, 0x51a0, 4) = float_add((register, 0x5040, 4), (ram, 0xdeb030, 4)) | (register, 0x51a0, 4) | (register, 0x5040, 4), (ram, 0xdeb030, 4) | inferred |
| 489 | 0x7d81a8 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (ram, 0xdeb030, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (ram, 0xdeb030, 4) | inferred |
| 490 | 0x7d81ac | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x42100000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x42100000, 4) | inferred |
| 491 | 0x7d81ac | (register, 0x5000, 4) = float_add((ram, 0xdeb034, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xdeb034, 4), (unique, 0x176400, 4) | inferred |
| 492 | 0x7d81b4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc0490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0490fdb, 4) | inferred |
| 493 | 0x7d81b8 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 494 | 0x7d81c0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 495 | 0x7d81c0 | (ram, 0xdeb030, 4) = indirect((ram, 0xdeb030, 4), (const, 0x28d, 4)) | (ram, 0xdeb030, 4) | (ram, 0xdeb030, 4), (const, 0x28d, 4) | inferred |
| 496 | 0x7d81c0 | (ram, 0xdeb034, 4) = indirect((ram, 0xdeb034, 4), (const, 0x28d, 4)) | (ram, 0xdeb034, 4) | (ram, 0xdeb034, 4), (const, 0x28d, 4) | inferred |
| 497 | 0x7d81c0 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x28d, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x28d, 4) | inferred |
| 498 | 0x7d81c0 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x28d, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x28d, 4) | inferred |
| 499 | 0x7d81c0 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x28d, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x28d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7edc\n0x7d7fa8"]
    BB1["Block 1\n0x7d7fd4\n0x7d7fe0"]
    BB2["Block 2\n0x7d7fe4\n0x7d7fe8"]
    BB3["Block 3\n0x7d7fac\n0x7d7fc0"]
    BB4["Block 4\n0x7d7fc4\n0x7d7fd0"]
    BB5["Block 5\n0x7d7fec\n0x7d8050"]
    BB6["Block 6\n0x7d8064\n0x7d8150"]
    BB7["Block 7\n0x7d8154\n0x7d818c"]
    BB8["Block 8\n0x7d8190\n0x7d827c"]
    BB9["Block 9\n0x7d8280\n0x7d82c4"]
    BB10["Block 10\n0x7d8054\n0x7d8060"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB10 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d7edc | 0x7d7fa8 | 0 | 2 |
| 1 | 0x7d7fd4 | 0x7d7fe0 | 1 | 2 |
| 2 | 0x7d7fe4 | 0x7d7fe8 | 1 | 1 |
| 3 | 0x7d7fac | 0x7d7fc0 | 1 | 2 |
| 4 | 0x7d7fc4 | 0x7d7fd0 | 1 | 1 |
| 5 | 0x7d7fec | 0x7d8050 | 4 | 1 |
| 6 | 0x7d8064 | 0x7d8150 | 2 | 2 |
| 7 | 0x7d8154 | 0x7d818c | 1 | 1 |
| 8 | 0x7d8190 | 0x7d827c | 2 | 2 |
| 9 | 0x7d8280 | 0x7d82c4 | 1 | 0 |
| 10 | 0x7d8054 | 0x7d8060 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7edc\n0x7d7fab"]
    BB1["Block 1\n0x7d7fac\n0x7d7fc3"]
    BB2["Block 2\n0x7d7fc4\n0x7d7fd3"]
    BB3["Block 3\n0x7d7fd4\n0x7d7fe3"]
    BB4["Block 4\n0x7d7fe4\n0x7d7feb"]
    BB5["Block 5\n0x7d7fec\n0x7d8053"]
    BB6["Block 6\n0x7d8054\n0x7d8063"]
    BB7["Block 7\n0x7d8064\n0x7d8153"]
    BB8["Block 8\n0x7d8154\n0x7d818f"]
    BB9["Block 9\n0x7d8190\n0x7d827f"]
    BB10["Block 10\n0x7d8280\n0x7d82c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d7edc | 0x7d7fab | 52 |
| 1 | 0x7d7fac | 0x7d7fc3 | 6 |
| 2 | 0x7d7fc4 | 0x7d7fd3 | 4 |
| 3 | 0x7d7fd4 | 0x7d7fe3 | 4 |
| 4 | 0x7d7fe4 | 0x7d7feb | 2 |
| 5 | 0x7d7fec | 0x7d8053 | 26 |
| 6 | 0x7d8054 | 0x7d8063 | 4 |
| 7 | 0x7d8064 | 0x7d8153 | 60 |
| 8 | 0x7d8154 | 0x7d818f | 15 |
| 9 | 0x7d8190 | 0x7d827f | 60 |
| 10 | 0x7d8280 | 0x7d82c7 | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d6ea8, 8) |
| call_arg | callee: (ram, 0x7d6f3c, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x324050, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (ram, 0x7d6fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Fog["Fog"]
    Render_caller["Render"]
    Render_caller --> Fog
    ImmediateModeRenderStatesStore_callee["ImmediateModeRenderStatesStore"]
    Fog -->|"call"| ImmediateModeRenderStatesStore_callee
    ImmediateModeRenderStatesSet_callee["ImmediateModeRenderStatesSet"]
    Fog -->|"call"| ImmediateModeRenderStatesSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Fog -->|"call"| RwRenderStateSet_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    Fog -->|"call"| FindPlayerSpeed_callee
    cosf_callee["cosf"]
    Fog -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Fog -->|"call"| sinf_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Fog -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    Fog -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    cosf_callee["cosf"]
    Fog -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Fog -->|"call"| sinf_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Fog -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    Fog -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    ImmediateModeRenderStatesReStore_callee["ImmediateModeRenderStatesReStore"]
    Fog -->|"call"| ImmediateModeRenderStatesReStore_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPostEffects` | `0x7d72dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ImmediateModeRenderStatesStore` | `CPostEffects` | `0x7d6ea8` | `0x7d7f1c` | No | No |  |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x7d6f3c` | `0x7d7f20` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d7f2c` | No | Yes | RwRenderStateSet |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x7d7f64` | No | Yes | FindPlayerSpeed |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7d8094` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7d80a4` | No | Yes | sinf |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d80c0` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7d8148` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7d81c0` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7d81d0` | No | Yes | sinf |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d81ec` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7d8270` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x7d6fc0` | `0x7d82c4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8867a0` | — | — | INDIRECTION | No | Yes |
| `0x90aea0` | — | — | DATA | No | Yes |
| `0x7d73ac` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

