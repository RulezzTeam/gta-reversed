# Function: `InfraredVision`

> **Qualified Name:** `CPostEffects::InfraredVision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d9068` |
| **Signature** | `void InfraredVision(RwRGBA colour, RwRGBA colourMain)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x7d9068` .. `0x7d9283` |

## Function Metadata

**Comment:**

PostEffects.cpp:3953
DWARF DIE: 1260426
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d9068
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void InfraredVision(RwRGBA colour, RwRGBA colourMain)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ImmediateModeRenderStatesStore @ 0x7d6ea8 | CPostEffects
 * CALLEE: ImmediateModeRenderStatesSet @ 0x7d6f3c | CPostEffects
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * CALLEE: ImmediateModeRenderStatesReStore @ 0x7d6fc0 | CPostEffects
 * CALLEE: SetFilterMainColour @ 0x7dade8 | CPostEffects
 * TYPE: float | float
 * TYPE: /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
 | /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
Length: 4 Alignment: 1
 * TYPE: int | int
 * TYPE: RwRaster * | RwRaster
 * TYPE: undefined3 | undefined3
 */

/* PostEffects.cpp:3953
   DWARF DIE: 1260426
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::InfraredVision(RwRGBA colour,RwRGBA colourMain)

{
  undefined3 uVar1;
  RwRaster *pRaster;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt8 a@[???]
                       Unresolved local var: RwReal shift@[???]
                       Unresolved local var: RwReal[4] uShift@[???]
                       Unresolved local var: RwReal[4] vShift@[???]
                       Unresolved local var: RwUInt8 b@[???]
                       Unresolved local var: RwUInt8 g@[???]
                       Unresolved local var: RwUInt8 r@[???]
                       Unresolved local var: RwRaster * pDrawBuffer@[???] */
  ImmediateModeRenderStatesStore();
  ImmediateModeRenderStatesSet();
  fVar5 = m_fInfraredVisionFilterRadius;
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
  iVar2 = 1;
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 i@[???]
                       Begin: lexical_block_0_0_0
                       Unresolved local var: float m@[???]
                       Unresolved local var: float n@[???] */
    fVar6 = fVar5 * 100.0 * (float)iVar2;
    fVar7 = -(fVar5 * 100.0 * (float)iVar2);
    fVar3 = (float)RsGlobal.screenWidth;
    fVar4 = (float)RsGlobal.screenHeight;
    ms_imf.quad[0].t = ms_imf.fFrontBufferV1;
    ms_imf.quad[0].s = ms_imf.fFrontBufferU1;
                    /* Begin: inline void DrawQuad(RwReal xPos, RwReal yPos, RwReal xSize, RwReal
                       ySize, RwUInt8 r, RwUInt8 g, RwUInt8 b, RwUInt8 a, RwRaster * pRaster) */
                    /* Begin: inline void DrawQuadSetUVs(RwReal u1, RwReal v1, RwReal u2, RwReal v2,
                       RwReal u3, RwReal v3, RwReal u4, RwReal v4) */
    ms_imf.quad[1].t = ms_imf.fFrontBufferV1;
    ms_imf.quad[1].s = ms_imf.fFrontBufferU2;
    ms_imf.quad[2].t = ms_imf.fFrontBufferV2;
    ms_imf.quad[2].s = ms_imf.fFrontBufferU1;
    ms_imf.quad[3].t = ms_imf.fFrontBufferV2;
    ms_imf.quad[3].s = ms_imf.fFrontBufferU2;
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,ms_imf.pRasterDrawBuffer);
    ms_imf.quad[1].x = (fVar6 + fVar6 + fVar3) - fVar6;
    ms_imf.quad[2].y = (fVar6 + fVar6 + fVar4) - fVar6;
    ms_imf.quad[0].y = fVar7;
    ms_imf.quad[0].x = fVar7;
    uVar1 = colour.super_RwRGBA_Base.field_0._0_3_;
    ms_imf.quad[0].a = 0xff;
    ms_imf.quad[0].r = (char)uVar1;
    ms_imf.quad[0].g = (char)((uint3)uVar1 >> 8);
    ms_imf.quad[0].b = (char)((uint3)uVar1 >> 0x10);
    ms_imf.quad[1].a = 0xff;
    ms_imf.quad[1].r = (char)uVar1;
    ms_imf.quad[1].g = (char)((uint3)uVar1 >> 8);
    ms_imf.quad[1].b = (char)((uint3)uVar1 >> 0x10);
    ms_imf.quad[2].a = 0xff;
    ms_imf.quad[2].r = (char)uVar1;
    ms_imf.quad[2].g = (char)((uint3)uVar1 >> 8);
    ms_imf.quad[2].b = (char)((uint3)uVar1 >> 0x10);
    ms_imf.quad[0].z = ms_imf.screenZ;
    ms_imf.quad[1].z = ms_imf.screenZ;
    ms_imf.quad[2].z = ms_imf.screenZ;
    ms_imf.quad[3].z = ms_imf.screenZ;
    ms_imf.quad[3].a = 0xff;
    ms_imf.quad[3].r = (char)uVar1;
    ms_imf.quad[3].g = (char)((uint3)uVar1 >> 8);
    ms_imf.quad[3].b = (char)((uint3)uVar1 >> 0x10);
    ms_imf.quad[1].y = fVar7;
    ms_imf.quad[2].x = fVar7;
    ms_imf.quad[3].x = ms_imf.quad[1].x;
    ms_imf.quad[3].y = ms_imf.quad[2].y;
    RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,ms_imf.quad,4);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 5);
  ms_imf.quad[0].s = 0.0;
  ms_imf.quad[0].t = 0.0;
                    /* Begin: inline void DrawQuadSetDefaultUVs(void)
                       Begin: inline void DrawQuadSetUVs(RwReal u1, RwReal v1, RwReal u2, RwReal v2,
                       RwReal u3, RwReal v3, RwReal u4, RwReal v4) */
  ms_imf.quad[1].s = 1.0;
  ms_imf.quad[1].t = 0.0;
  ms_imf.quad[2].s = 0.0;
  ms_imf.quad[2].t = 1.0;
  ms_imf.quad[3].s = 1.0;
  ms_imf.quad[3].t = 1.0;
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x3);
                    /* Begin: inline void DrawQuad(RwReal xPos, RwReal yPos, RwReal xSize, RwReal
                       ySize, RwUInt8 r, RwUInt8 g, RwUInt8 b, RwUInt8 a, RwRaster * pRaster) */
  fVar5 = (float)RsGlobal.screenWidth;
  fVar3 = (float)RsGlobal.screenHeight;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  ms_imf.quad[0].x = 0.0;
  ms_imf.quad[0].y = 0.0;
  ms_imf.quad[0].r = 0xff;
  ms_imf.quad[0].g = '@';
  ms_imf.quad[0].b = 0xff;
  ms_imf.quad[0].a = 0xff;
  ms_imf.quad[1].r = 0xff;
  ms_imf.quad[1].g = '@';
  ms_imf.quad[1].b = 0xff;
  ms_imf.quad[1].a = 0xff;
  ms_imf.quad[2].x = 0.0;
  ms_imf.quad[2].r = 0xff;
  ms_imf.quad[2].g = '@';
  ms_imf.quad[2].b = 0xff;
  ms_imf.quad[2].a = 0xff;
  ms_imf.quad[0].z = ms_imf.screenZ;
  ms_imf.quad[1].y = 0.0;
  ms_imf.quad[1].z = ms_imf.screenZ;
  ms_imf.quad[2].z = ms_imf.screenZ;
  ms_imf.quad[3].z = ms_imf.screenZ;
  ms_imf.quad[3].r = 0xff;
  ms_imf.quad[3].g = '@';
  ms_imf.quad[3].b = 0xff;
  ms_imf.quad[3].a = 0xff;
  ms_imf.quad[1].x = fVar5;
  ms_imf.quad[2].y = fVar3;
  ms_imf.quad[3].x = fVar5;
  ms_imf.quad[3].y = fVar3;
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,ms_imf.quad,4);
  ImmediateModeRenderStatesReStore();
  SetFilterMainColour(pRaster,colourMain);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d9094` | **CALL** | `` | `(ram, 0x7d6ea8, 8)` | Direct function call |
| 1 | `0x7d9094` | **INDIRECT** | `(ram, 0x98eba0, 4)` | `(ram, 0x98eba0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7d9094` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7d9094` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d9094` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d9098` | **CALL** | `` | `(ram, 0x7d6f3c, 8)` | Direct function call |
| 30 | `0x7d9098` | **INDIRECT** | `(ram, 0x98eba0, 4)` | `(ram, 0x98eba0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d9098` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d9098` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7d9098` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7d9098` | **COPY** | `(unique, 0x100000fc, 4)` | `(ram, 0x98eba0, 4)` | Direct copy/assignment of a value |
| 59 | `0x7d90b0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 60 | `0x7d90b0` | **INDIRECT** | `(ram, 0x98eba0, 4)` | `(ram, 0x98eba0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d90b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7d90b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d90b0` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d90bc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 89 | `0x7d90bc` | **INDIRECT** | `(ram, 0x98eba0, 4)` | `(ram, 0x98eba0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d90bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d90bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7d90bc` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7d90d8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 118 | `0x7d90e4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(unique, 0x100000fc, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 119 | `0x7d90ec` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0x98eba0, 4)` | `(ram, 0x98eba0, 4), (ram, 0x98eba0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (ram, 0xdea548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (ram, 0xdea558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (ram, 0xdea55c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (ram, 0xdea560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (ram, 0xdea564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (ram, 0xdea614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7d90ec` | **MULTIEQUAL** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (ram, 0xdea630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7d90fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 145 | `0x7d9100` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 146 | `0x7d9104` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 147 | `0x7d9104` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 148 | `0x7d9108` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point addition |
| 149 | `0x7d910c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 150 | `0x7d9110` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 151 | `0x7d9118` | **PIECE** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4)` | Concatenate two values into a larger one |
| 152 | `0x7d9118` | **COPY** | `(ram, 0xdea5e4, 4)` | `(ram, 0xdea55c, 4)` | Direct copy/assignment of a value |
| 153 | `0x7d9118` | **COPY** | `(ram, 0xdea5e0, 4)` | `(ram, 0xdea558, 4)` | Direct copy/assignment of a value |
| 154 | `0x7d911c` | **PIECE** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea600, 4), (ram, 0xdea5fc, 4)` | Concatenate two values into a larger one |
| 155 | `0x7d911c` | **COPY** | `(ram, 0xdea600, 4)` | `(ram, 0xdea55c, 4)` | Direct copy/assignment of a value |
| 156 | `0x7d911c` | **COPY** | `(ram, 0xdea5fc, 4)` | `(ram, 0xdea560, 4)` | Direct copy/assignment of a value |
| 157 | `0x7d9120` | **PIECE** | `(ram, 0xdea618, 8)` | `(ram, 0xdea61c, 4), (ram, 0xdea618, 4)` | Concatenate two values into a larger one |
| 158 | `0x7d9120` | **COPY** | `(ram, 0xdea61c, 4)` | `(ram, 0xdea564, 4)` | Direct copy/assignment of a value |
| 159 | `0x7d9120` | **COPY** | `(ram, 0xdea618, 4)` | `(ram, 0xdea558, 4)` | Direct copy/assignment of a value |
| 160 | `0x7d9124` | **PIECE** | `(ram, 0xdea634, 8)` | `(ram, 0xdea638, 4), (ram, 0xdea634, 4)` | Concatenate two values into a larger one |
| 161 | `0x7d9124` | **COPY** | `(ram, 0xdea638, 4)` | `(ram, 0xdea564, 4)` | Direct copy/assignment of a value |
| 162 | `0x7d9124` | **COPY** | `(ram, 0xdea634, 4)` | `(ram, 0xdea560, 4)` | Direct copy/assignment of a value |
| 163 | `0x7d9128` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 164 | `0x7d912c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 165 | `0x7d9130` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea548, 8)` | Direct function call |
| 166 | `0x7d9130` | **INDIRECT** | `(ram, 0x98eba0, 4)` | `(ram, 0x98eba0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7d9130` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7d9130` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7d9130` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7d9140` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 195 | `0x7d9144` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 196 | `0x7d9150` | **PIECE** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4)` | Concatenate two values into a larger one |
| 197 | `0x7d9150` | **COPY** | `(ram, 0xdea5d0, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 198 | `0x7d9150` | **COPY** | `(ram, 0xdea5cc, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 199 | `0x7d915c` | **SUBPIECE** | `(unique, 0x100000a2, 3)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x7d9160` | **PIECE** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5df, 1), (ram, 0xdea5dc, 3)` | Concatenate two values into a larger one |
| 201 | `0x7d9160` | **COPY** | `(ram, 0xdea5df, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 202 | `0x7d9160` | **SUBPIECE** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a2, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x7d9160` | **SUBPIECE** | `(unique, 0x100000a3, 1)` | `(unique, 0x100000e4, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x7d9160` | **SUBPIECE** | `(unique, 0x100000a4, 1)` | `(unique, 0x100000e7, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x7d9160` | **PIECE** | `(ram, 0xdea5dd, 2)` | `(ram, 0xdea5de, 1), (ram, 0xdea5dd, 1)` | Concatenate two values into a larger one |
| 206 | `0x7d9160` | **PIECE** | `(ram, 0xdea5dc, 3)` | `(ram, 0xdea5dd, 2), (ram, 0xdea5dc, 1)` | Concatenate two values into a larger one |
| 207 | `0x7d9160` | **COPY** | `(ram, 0xdea5dc, 1)` | `(unique, 0x100000a2, 1)` | Direct copy/assignment of a value |
| 208 | `0x7d9160` | **COPY** | `(ram, 0xdea5dd, 1)` | `(unique, 0x100000a3, 1)` | Direct copy/assignment of a value |
| 209 | `0x7d9160` | **COPY** | `(ram, 0xdea5de, 1)` | `(unique, 0x100000a4, 1)` | Direct copy/assignment of a value |
| 210 | `0x7d9160` | **INT_RIGHT** | `(unique, 0x100000e4, 3)` | `(unique, 0x10000120, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 211 | `0x7d9160` | **INT_RIGHT** | `(unique, 0x100000e7, 3)` | `(unique, 0x10000123, 3), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 212 | `0x7d9160` | **CAST** | `(unique, 0x10000120, 3)` | `(unique, 0x100000a2, 3)` | Type cast without changing bit representation |
| 213 | `0x7d9160` | **CAST** | `(unique, 0x10000123, 3)` | `(unique, 0x100000a2, 3)` | Type cast without changing bit representation |
| 214 | `0x7d9174` | **PIECE** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5fb, 1), (ram, 0xdea5f8, 3)` | Concatenate two values into a larger one |
| 215 | `0x7d9174` | **COPY** | `(ram, 0xdea5fb, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 216 | `0x7d9174` | **SUBPIECE** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a2, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x7d9174` | **SUBPIECE** | `(unique, 0x100000a3, 1)` | `(unique, 0x100000ea, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x7d9174` | **SUBPIECE** | `(unique, 0x100000a4, 1)` | `(unique, 0x100000ed, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x7d9174` | **PIECE** | `(ram, 0xdea5f9, 2)` | `(ram, 0xdea5fa, 1), (ram, 0xdea5f9, 1)` | Concatenate two values into a larger one |
| 220 | `0x7d9174` | **PIECE** | `(ram, 0xdea5f8, 3)` | `(ram, 0xdea5f9, 2), (ram, 0xdea5f8, 1)` | Concatenate two values into a larger one |
| 221 | `0x7d9174` | **COPY** | `(ram, 0xdea5f8, 1)` | `(unique, 0x100000a2, 1)` | Direct copy/assignment of a value |
| 222 | `0x7d9174` | **COPY** | `(ram, 0xdea5f9, 1)` | `(unique, 0x100000a3, 1)` | Direct copy/assignment of a value |
| 223 | `0x7d9174` | **COPY** | `(ram, 0xdea5fa, 1)` | `(unique, 0x100000a4, 1)` | Direct copy/assignment of a value |
| 224 | `0x7d9174` | **INT_RIGHT** | `(unique, 0x100000ea, 3)` | `(unique, 0x10000126, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x7d9174` | **INT_RIGHT** | `(unique, 0x100000ed, 3)` | `(unique, 0x10000129, 3), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 226 | `0x7d9174` | **CAST** | `(unique, 0x10000126, 3)` | `(unique, 0x100000a2, 3)` | Type cast without changing bit representation |
| 227 | `0x7d9174` | **CAST** | `(unique, 0x10000129, 3)` | `(unique, 0x100000a2, 3)` | Type cast without changing bit representation |
| 228 | `0x7d9188` | **PIECE** | `(ram, 0xdea614, 4)` | `(ram, 0xdea617, 1), (ram, 0xdea614, 3)` | Concatenate two values into a larger one |
| 229 | `0x7d9188` | **COPY** | `(ram, 0xdea617, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 230 | `0x7d9188` | **SUBPIECE** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a2, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x7d9188` | **SUBPIECE** | `(unique, 0x100000a3, 1)` | `(unique, 0x100000f0, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 232 | `0x7d9188` | **SUBPIECE** | `(unique, 0x100000a4, 1)` | `(unique, 0x100000f3, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x7d9188` | **PIECE** | `(ram, 0xdea615, 2)` | `(ram, 0xdea616, 1), (ram, 0xdea615, 1)` | Concatenate two values into a larger one |
| 234 | `0x7d9188` | **PIECE** | `(ram, 0xdea614, 3)` | `(ram, 0xdea615, 2), (ram, 0xdea614, 1)` | Concatenate two values into a larger one |
| 235 | `0x7d9188` | **COPY** | `(ram, 0xdea614, 1)` | `(unique, 0x100000a2, 1)` | Direct copy/assignment of a value |
| 236 | `0x7d9188` | **COPY** | `(ram, 0xdea615, 1)` | `(unique, 0x100000a3, 1)` | Direct copy/assignment of a value |
| 237 | `0x7d9188` | **COPY** | `(ram, 0xdea616, 1)` | `(unique, 0x100000a4, 1)` | Direct copy/assignment of a value |
| 238 | `0x7d9188` | **INT_RIGHT** | `(unique, 0x100000f0, 3)` | `(unique, 0x1000012c, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 239 | `0x7d9188` | **INT_RIGHT** | `(unique, 0x100000f3, 3)` | `(unique, 0x1000012f, 3), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 240 | `0x7d9188` | **CAST** | `(unique, 0x1000012c, 3)` | `(unique, 0x100000a2, 3)` | Type cast without changing bit representation |
| 241 | `0x7d9188` | **CAST** | `(unique, 0x1000012f, 3)` | `(unique, 0x100000a2, 3)` | Type cast without changing bit representation |
| 242 | `0x7d919c` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 243 | `0x7d91a0` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 244 | `0x7d91a4` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 245 | `0x7d91a8` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 246 | `0x7d91ac` | **PIECE** | `(ram, 0xdea630, 4)` | `(ram, 0xdea633, 1), (ram, 0xdea630, 3)` | Concatenate two values into a larger one |
| 247 | `0x7d91ac` | **COPY** | `(ram, 0xdea633, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 248 | `0x7d91ac` | **SUBPIECE** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a2, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x7d91ac` | **SUBPIECE** | `(unique, 0x100000a3, 1)` | `(unique, 0x100000f6, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x7d91ac` | **SUBPIECE** | `(unique, 0x100000a4, 1)` | `(unique, 0x100000f9, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x7d91ac` | **PIECE** | `(ram, 0xdea631, 2)` | `(ram, 0xdea632, 1), (ram, 0xdea631, 1)` | Concatenate two values into a larger one |
| 252 | `0x7d91ac` | **PIECE** | `(ram, 0xdea630, 3)` | `(ram, 0xdea631, 2), (ram, 0xdea630, 1)` | Concatenate two values into a larger one |
| 253 | `0x7d91ac` | **COPY** | `(ram, 0xdea630, 1)` | `(unique, 0x100000a2, 1)` | Direct copy/assignment of a value |
| 254 | `0x7d91ac` | **COPY** | `(ram, 0xdea631, 1)` | `(unique, 0x100000a3, 1)` | Direct copy/assignment of a value |
| 255 | `0x7d91ac` | **COPY** | `(ram, 0xdea632, 1)` | `(unique, 0x100000a4, 1)` | Direct copy/assignment of a value |
| 256 | `0x7d91ac` | **INT_RIGHT** | `(unique, 0x100000f6, 3)` | `(unique, 0x10000132, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 257 | `0x7d91ac` | **INT_RIGHT** | `(unique, 0x100000f9, 3)` | `(unique, 0x10000135, 3), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 258 | `0x7d91ac` | **CAST** | `(unique, 0x10000132, 3)` | `(unique, 0x100000a2, 3)` | Type cast without changing bit representation |
| 259 | `0x7d91ac` | **CAST** | `(unique, 0x10000135, 3)` | `(unique, 0x100000a2, 3)` | Type cast without changing bit representation |
| 260 | `0x7d91b0` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000bc, 8), (const,...` | Direct function call |
| 261 | `0x7d91b0` | **INDIRECT** | `(ram, 0x98eba0, 4)` | `(ram, 0x98eba0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7d91b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7d91b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(register, 0x5000, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(unique, 0x10000104, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(unique, 0x10000108, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(register, 0x5020, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(unique, 0x10000110, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(unique, 0x10000118, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7d91b0` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7d91b0` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7d91b0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7d91b0` | **COPY** | `(unique, 0x10000104, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 292 | `0x7d91b0` | **COPY** | `(unique, 0x10000108, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 293 | `0x7d91b0` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 294 | `0x7d91b0` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 295 | `0x7d91b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 296 | `0x7d91b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 297 | `0x7d91bc` | **CBRANCH** | `` | `(ram, 0x7d90ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x7d91d4` | **PIECE** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4)` | Concatenate two values into a larger one |
| 299 | `0x7d91d4` | **COPY** | `(ram, 0xdea5e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 300 | `0x7d91d4` | **COPY** | `(ram, 0xdea5e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 301 | `0x7d91d8` | **PIECE** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea600, 4), (ram, 0xdea5fc, 4)` | Concatenate two values into a larger one |
| 302 | `0x7d91d8` | **COPY** | `(ram, 0xdea5fc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 303 | `0x7d91d8` | **COPY** | `(ram, 0xdea600, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 304 | `0x7d91dc` | **PIECE** | `(ram, 0xdea618, 8)` | `(ram, 0xdea61c, 4), (ram, 0xdea618, 4)` | Concatenate two values into a larger one |
| 305 | `0x7d91dc` | **COPY** | `(ram, 0xdea618, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 306 | `0x7d91dc` | **COPY** | `(ram, 0xdea61c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 307 | `0x7d91e0` | **PIECE** | `(ram, 0xdea634, 8)` | `(ram, 0xdea638, 4), (ram, 0xdea634, 4)` | Concatenate two values into a larger one |
| 308 | `0x7d91e0` | **COPY** | `(ram, 0xdea634, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 309 | `0x7d91e0` | **COPY** | `(ram, 0xdea638, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 310 | `0x7d91e4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x1, 8)` | Direct function call |
| 311 | `0x7d91e4` | **INDIRECT** | `(ram, 0x98eba0, 4)` | `(ram, 0x98eba0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7d91e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7d91e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7d91e4` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7d91f0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x3, 8)` | Direct function call |
| 340 | `0x7d91f0` | **INDIRECT** | `(ram, 0x98eba0, 4)` | `(ram, 0x98eba0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7d91f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7d91f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7d91f0` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7d9200` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 369 | `0x7d9204` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 370 | `0x7d9208` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 371 | `0x7d9208` | **INDIRECT** | `(ram, 0x98eba0, 4)` | `(ram, 0x98eba0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7d9208` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7d9208` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7d9208` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7d9210` | **PIECE** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4)` | Concatenate two values into a larger one |
| 400 | `0x7d9210` | **COPY** | `(ram, 0xdea5cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 401 | `0x7d9210` | **COPY** | `(ram, 0xdea5d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 402 | `0x7d9224` | **PIECE** | `(ram, 0xdea5de, 2)` | `(ram, 0xdea5df, 1), (ram, 0xdea5de, 1)` | Concatenate two values into a larger one |
| 403 | `0x7d9224` | **PIECE** | `(ram, 0xdea5dd, 3)` | `(ram, 0xdea5de, 2), (ram, 0xdea5dd, 1)` | Concatenate two values into a larger one |
| 404 | `0x7d9224` | **PIECE** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1)` | Concatenate two values into a larger one |
| 405 | `0x7d9224` | **COPY** | `(ram, 0xdea5dc, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 406 | `0x7d9224` | **COPY** | `(ram, 0xdea5dd, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 407 | `0x7d9224` | **COPY** | `(ram, 0xdea5de, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 408 | `0x7d9224` | **COPY** | `(ram, 0xdea5df, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 409 | `0x7d922c` | **PIECE** | `(ram, 0xdea5fa, 2)` | `(ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1)` | Concatenate two values into a larger one |
| 410 | `0x7d922c` | **PIECE** | `(ram, 0xdea5f9, 3)` | `(ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1)` | Concatenate two values into a larger one |
| 411 | `0x7d922c` | **PIECE** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1)` | Concatenate two values into a larger one |
| 412 | `0x7d922c` | **COPY** | `(ram, 0xdea5f8, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 413 | `0x7d922c` | **COPY** | `(ram, 0xdea5f9, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 414 | `0x7d922c` | **COPY** | `(ram, 0xdea5fa, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 415 | `0x7d922c` | **COPY** | `(ram, 0xdea5fb, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 416 | `0x7d9230` | **COPY** | `(ram, 0xdea604, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 417 | `0x7d9238` | **PIECE** | `(ram, 0xdea616, 2)` | `(ram, 0xdea617, 1), (ram, 0xdea616, 1)` | Concatenate two values into a larger one |
| 418 | `0x7d9238` | **PIECE** | `(ram, 0xdea615, 3)` | `(ram, 0xdea616, 2), (ram, 0xdea615, 1)` | Concatenate two values into a larger one |
| 419 | `0x7d9238` | **PIECE** | `(ram, 0xdea614, 4)` | `(ram, 0xdea615, 3), (ram, 0xdea614, 1)` | Concatenate two values into a larger one |
| 420 | `0x7d9238` | **COPY** | `(ram, 0xdea614, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 421 | `0x7d9238` | **COPY** | `(ram, 0xdea615, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 422 | `0x7d9238` | **COPY** | `(ram, 0xdea616, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 423 | `0x7d9238` | **COPY** | `(ram, 0xdea617, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 424 | `0x7d9240` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 425 | `0x7d9244` | **COPY** | `(ram, 0xdea5ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 426 | `0x7d9244` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 427 | `0x7d9248` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 428 | `0x7d924c` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 429 | `0x7d9250` | **PIECE** | `(ram, 0xdea632, 2)` | `(ram, 0xdea633, 1), (ram, 0xdea632, 1)` | Concatenate two values into a larger one |
| 430 | `0x7d9250` | **PIECE** | `(ram, 0xdea631, 3)` | `(ram, 0xdea632, 2), (ram, 0xdea631, 1)` | Concatenate two values into a larger one |
| 431 | `0x7d9250` | **PIECE** | `(ram, 0xdea630, 4)` | `(ram, 0xdea631, 3), (ram, 0xdea630, 1)` | Concatenate two values into a larger one |
| 432 | `0x7d9250` | **COPY** | `(ram, 0xdea630, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 433 | `0x7d9250` | **COPY** | `(ram, 0xdea631, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 434 | `0x7d9250` | **COPY** | `(ram, 0xdea632, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 435 | `0x7d9250` | **COPY** | `(ram, 0xdea633, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 436 | `0x7d9254` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000cc, 8), (const,...` | Direct function call |
| 437 | `0x7d9254` | **INDIRECT** | `(ram, 0x98eba0, 4)` | `(ram, 0x98eba0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7d9254` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7d9254` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(unique, 0x10000100, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(unique, 0x1000010c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(unique, 0x10000114, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(unique, 0x1000011c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7d9254` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7d9254` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7d9254` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7d9254` | **COPY** | `(unique, 0x10000100, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 468 | `0x7d9254` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 469 | `0x7d9254` | **COPY** | `(unique, 0x10000114, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 470 | `0x7d9254` | **COPY** | `(unique, 0x1000011c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 471 | `0x7d9258` | **CALL** | `` | `(ram, 0x7d6fc0, 8)` | Direct function call |
| 472 | `0x7d9258` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7d9258` | **INDIRECT** | `(ram, 0x98eba0, 4)` | `(ram, 0x98eba0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7d9258` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7d9258` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7d9258` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7d9280` | **CALL** | `` | `(ram, 0x7dade8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 502 | `0x7d9280` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 503 | `0x7d9280` | **INDIRECT** | `(ram, 0x98eba0, 4)` | `(ram, 0x98eba0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7d9280` | **COPY** | `(ram, 0x98eba0, 4)` | `(ram, 0x98eba0, 4)` | Direct copy/assignment of a value |
| 505 | `0x7d9280` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7d9280` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 507 | `0x7d9280` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7d9280` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 509 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7d9280` | **COPY** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 511 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7d9280` | **COPY** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8)` | Direct copy/assignment of a value |
| 513 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7d9280` | **COPY** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4)` | Direct copy/assignment of a value |
| 515 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7d9280` | **COPY** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4)` | Direct copy/assignment of a value |
| 517 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7d9280` | **COPY** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4)` | Direct copy/assignment of a value |
| 519 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7d9280` | **COPY** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4)` | Direct copy/assignment of a value |
| 521 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7d9280` | **COPY** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8)` | Direct copy/assignment of a value |
| 523 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7d9280` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4)` | Direct copy/assignment of a value |
| 525 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7d9280` | **COPY** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4)` | Direct copy/assignment of a value |
| 527 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7d9280` | **COPY** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8)` | Direct copy/assignment of a value |
| 529 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7d9280` | **COPY** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4)` | Direct copy/assignment of a value |
| 531 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7d9280` | **COPY** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4)` | Direct copy/assignment of a value |
| 533 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7d9280` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4)` | Direct copy/assignment of a value |
| 535 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7d9280` | **COPY** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4)` | Direct copy/assignment of a value |
| 537 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7d9280` | **COPY** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8)` | Direct copy/assignment of a value |
| 539 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7d9280` | **COPY** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4)` | Direct copy/assignment of a value |
| 541 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7d9280` | **COPY** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4)` | Direct copy/assignment of a value |
| 543 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7d9280` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4)` | Direct copy/assignment of a value |
| 545 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7d9280` | **COPY** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4)` | Direct copy/assignment of a value |
| 547 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7d9280` | **COPY** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8)` | Direct copy/assignment of a value |
| 549 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7d9280` | **COPY** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4)` | Direct copy/assignment of a value |
| 551 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7d9280` | **COPY** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4)` | Direct copy/assignment of a value |
| 553 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7d9280` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4)` | Direct copy/assignment of a value |
| 555 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7d9280` | **COPY** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4)` | Direct copy/assignment of a value |
| 557 | `0x7d9280` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7d9280` | **COPY** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5140, 4) | ? | — | 137 | 2090 | 1953 |
| fVar6 | (register, 0x5120, 4) | ? | — | 131 | 205 | 74 |
| fVar5 | (unique, 0x100000fc, 4) | ? | — | 88 | 2087 | 1999 |
| fVar5 | (register, 0x5100, 4) | ? | — | 345 | 2093 | 1748 |
| colourMain | (register, 0x4008, 4) | ? | — | 461 | 461 | 0 |
| fVar4 | (register, 0x5040, 4) | ? | — | 152 | 187 | 35 |
| colour | (register, 0x4000, 4) | ? | — | 1973 | 1973 | 0 |
| fVar3 | (register, 0x5020, 4) | ? | — | 147 | 182 | 35 |
| fVar3 | (register, 0x5120, 4) | ? | — | 350 | 2095 | 1745 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 287 | 1278 | 991 |
| iVar2 | (register, 0x40b8, 4) | ? | — | 126 | 1278 | 1152 |
| iVar2 | (register, 0x40b8, 4) | ? | — | 1278 | 1280 | 2 |
| pRaster | (register, 0x4000, 8) | ? | — | 461 | 683 | 222 |
| uVar1 | (unique, 0x100000a2, 3) | ? | — | 1973 | 2103 | 130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colourMain | /DWARF/bacolor.h/RwRGBA pack() Structure RwRGBA {    0   RwRGBA_Base   4   super_RwRGBA_Base   "" } Length: 4 Alignment: 1  | 1 |
| colour | /DWARF/bacolor.h/RwRGBA pack() Structure RwRGBA {    0   RwRGBA_Base   4   super_RwRGBA_Base   "" } Length: 4 Alignment: 1  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x40b8, 4) | 0x7d90ec | INT2FLOAT@0x7d90fc, INT_ADD@0x7d91b4 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 47

## Decompiler AST

Nodes: 1122 | Edges: 1121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d9068 | — |
| block_1 | BlockNode | B1 | 0x7d90ec | — |
| block_2 | BlockNode | B2 | 0x7d91c0 | — |
| stmt_0 | StmtNode | call | 0x7d9094 | 0 |
| expr_1 | ExprNode | None (ram, 0x7d6ea8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d9094 | 1 |
| expr_3 | ExprNode | (ram, 0x98eba0, 4) (ram, 0x98eba0, 4), (const, 0x32, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d9094 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x32, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d9094 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x32, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d9094 | 4 |
| expr_9 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x32, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d9094 | 5 |
| expr_11 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d9094 | 6 |
| expr_13 | ExprNode | (ram, 0xdea558, 4) (ram, 0xdea558, 4), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d9094 | 7 |
| expr_15 | ExprNode | (ram, 0xdea55c, 4) (ram, 0xdea55c, 4), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d9094 | 8 |
| expr_17 | ExprNode | (ram, 0xdea560, 4) (ram, 0xdea560, 4), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d9094 | 9 |
| expr_19 | ExprNode | (ram, 0xdea564, 4) (ram, 0xdea564, 4), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d9094 | 10 |
| expr_21 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d9094 | 11 |
| expr_23 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d9094 | 12 |
| expr_25 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d9094 | 13 |
| expr_27 | ExprNode | (ram, 0xdea5e0, 8) (ram, 0xdea5e0, 8), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d9094 | 14 |
| expr_29 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d9094 | 15 |
| expr_31 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d9094 | 16 |
| expr_33 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d9094 | 17 |
| expr_35 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d9094 | 18 |
| expr_37 | ExprNode | (ram, 0xdea5fc, 8) (ram, 0xdea5fc, 8), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d9094 | 19 |
| expr_39 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d9094 | 20 |
| expr_41 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d9094 | 21 |
| expr_43 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d9094 | 22 |
| expr_45 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d9094 | 23 |
| expr_47 | ExprNode | (ram, 0xdea618, 8) (ram, 0xdea618, 8), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d9094 | 24 |
| expr_49 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d9094 | 25 |
| expr_51 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d9094 | 26 |
| expr_53 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d9094 | 27 |
| expr_55 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea630, 4), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d9094 | 28 |
| expr_57 | ExprNode | (ram, 0xdea634, 8) (ram, 0xdea634, 8), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | call | 0x7d9098 | 29 |
| expr_59 | ExprNode | None (ram, 0x7d6f3c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d9098 | 30 |
| expr_61 | ExprNode | (ram, 0x98eba0, 4) (ram, 0x98eba0, 4), (const, 0x34, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d9098 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x34, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d9098 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x34, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d9098 | 33 |
| expr_67 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x34, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d9098 | 34 |
| expr_69 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (const, 0x34, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d9098 | 35 |
| expr_71 | ExprNode | (ram, 0xdea558, 4) (ram, 0xdea558, 4), (const, 0x34, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d9098 | 36 |
| expr_73 | ExprNode | (ram, 0xdea55c, 4) (ram, 0xdea55c, 4), (const, 0x34, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d9098 | 37 |
| expr_75 | ExprNode | (ram, 0xdea560, 4) (ram, 0xdea560, 4), (const, 0x34, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d9098 | 38 |
| expr_77 | ExprNode | (ram, 0xdea564, 4) (ram, 0xdea564, 4), (const, 0x34, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d9098 | 39 |
| expr_79 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x34, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d9098 | 40 |
| expr_81 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x34, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d9098 | 41 |
| expr_83 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (const, 0x34, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d9098 | 42 |
| expr_85 | ExprNode | (ram, 0xdea5e0, 8) (ram, 0xdea5e0, 8), (const, 0x34, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d9098 | 43 |
| expr_87 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x34, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d9098 | 44 |
| expr_89 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x34, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d9098 | 45 |
| expr_91 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x34, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d9098 | 46 |
| expr_93 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (const, 0x34, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d9098 | 47 |
| expr_95 | ExprNode | (ram, 0xdea5fc, 8) (ram, 0xdea5fc, 8), (const, 0x34, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d9098 | 48 |
| expr_97 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x34, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d9098 | 49 |
| expr_99 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x34, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d9098 | 50 |
| expr_101 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x34, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d9098 | 51 |
| expr_103 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (const, 0x34, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d9098 | 52 |
| expr_105 | ExprNode | (ram, 0xdea618, 8) (ram, 0xdea618, 8), (const, 0x34, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d9098 | 53 |
| expr_107 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x34, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d9098 | 54 |
| expr_109 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x34, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d9098 | 55 |
| expr_111 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x34, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d9098 | 56 |
| expr_113 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea630, 4), (const, 0x34, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d9098 | 57 |
| expr_115 | ExprNode | (ram, 0xdea634, 8) (ram, 0xdea634, 8), (const, 0x34, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d9098 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fc, 4) (ram, 0x98eba0, 4) | — | — |
| stmt_118 | StmtNode | call | 0x7d90b0 | 59 |
| expr_119 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d90b0 | 60 |
| expr_121 | ExprNode | (ram, 0x98eba0, 4) (ram, 0x98eba0, 4), (const, 0x41, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d90b0 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x41, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d90b0 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x41, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d90b0 | 63 |
| expr_127 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x41, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d90b0 | 64 |
| expr_129 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (const, 0x41, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d90b0 | 65 |
| expr_131 | ExprNode | (ram, 0xdea558, 4) (ram, 0xdea558, 4), (const, 0x41, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d90b0 | 66 |
| expr_133 | ExprNode | (ram, 0xdea55c, 4) (ram, 0xdea55c, 4), (const, 0x41, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d90b0 | 67 |
| expr_135 | ExprNode | (ram, 0xdea560, 4) (ram, 0xdea560, 4), (const, 0x41, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d90b0 | 68 |
| expr_137 | ExprNode | (ram, 0xdea564, 4) (ram, 0xdea564, 4), (const, 0x41, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d90b0 | 69 |
| expr_139 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x41, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d90b0 | 70 |
| expr_141 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x41, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d90b0 | 71 |
| expr_143 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (const, 0x41, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d90b0 | 72 |
| expr_145 | ExprNode | (ram, 0xdea5e0, 8) (ram, 0xdea5e0, 8), (const, 0x41, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d90b0 | 73 |
| expr_147 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x41, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d90b0 | 74 |
| expr_149 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x41, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d90b0 | 75 |
| expr_151 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x41, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d90b0 | 76 |
| expr_153 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (const, 0x41, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d90b0 | 77 |
| expr_155 | ExprNode | (ram, 0xdea5fc, 8) (ram, 0xdea5fc, 8), (const, 0x41, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d90b0 | 78 |
| expr_157 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x41, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d90b0 | 79 |
| expr_159 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x41, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d90b0 | 80 |
| expr_161 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x41, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d90b0 | 81 |
| expr_163 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (const, 0x41, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d90b0 | 82 |
| expr_165 | ExprNode | (ram, 0xdea618, 8) (ram, 0xdea618, 8), (const, 0x41, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d90b0 | 83 |
| expr_167 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x41, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d90b0 | 84 |
| expr_169 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x41, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d90b0 | 85 |
| expr_171 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x41, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d90b0 | 86 |
| expr_173 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea630, 4), (const, 0x41, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d90b0 | 87 |
| expr_175 | ExprNode | (ram, 0xdea634, 8) (ram, 0xdea634, 8), (const, 0x41, 4) | — | — |
| stmt_176 | StmtNode | call | 0x7d90bc | 88 |
| expr_177 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d90bc | 89 |
| expr_179 | ExprNode | (ram, 0x98eba0, 4) (ram, 0x98eba0, 4), (const, 0x45, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d90bc | 90 |
| expr_181 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x45, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d90bc | 91 |
| expr_183 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x45, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d90bc | 92 |
| expr_185 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x45, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d90bc | 93 |
| expr_187 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (const, 0x45, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d90bc | 94 |
| expr_189 | ExprNode | (ram, 0xdea558, 4) (ram, 0xdea558, 4), (const, 0x45, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d90bc | 95 |
| expr_191 | ExprNode | (ram, 0xdea55c, 4) (ram, 0xdea55c, 4), (const, 0x45, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d90bc | 96 |
| expr_193 | ExprNode | (ram, 0xdea560, 4) (ram, 0xdea560, 4), (const, 0x45, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d90bc | 97 |
| expr_195 | ExprNode | (ram, 0xdea564, 4) (ram, 0xdea564, 4), (const, 0x45, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d90bc | 98 |
| expr_197 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x45, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d90bc | 99 |
| expr_199 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x45, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d90bc | 100 |
| expr_201 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (const, 0x45, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d90bc | 101 |
| expr_203 | ExprNode | (ram, 0xdea5e0, 8) (ram, 0xdea5e0, 8), (const, 0x45, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d90bc | 102 |
| expr_205 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x45, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d90bc | 103 |
| expr_207 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x45, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d90bc | 104 |
| expr_209 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x45, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d90bc | 105 |
| expr_211 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (const, 0x45, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d90bc | 106 |
| expr_213 | ExprNode | (ram, 0xdea5fc, 8) (ram, 0xdea5fc, 8), (const, 0x45, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d90bc | 107 |
| expr_215 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x45, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d90bc | 108 |
| expr_217 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x45, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d90bc | 109 |
| expr_219 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x45, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d90bc | 110 |
| expr_221 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (const, 0x45, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d90bc | 111 |
| expr_223 | ExprNode | (ram, 0xdea618, 8) (ram, 0xdea618, 8), (const, 0x45, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d90bc | 112 |
| expr_225 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x45, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d90bc | 113 |
| expr_227 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x45, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d90bc | 114 |
| expr_229 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x45, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d90bc | 115 |
| expr_231 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea630, 4), (const, 0x45, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d90bc | 116 |
| expr_233 | ExprNode | (ram, 0xdea634, 8) (ram, 0xdea634, 8), (const, 0x45, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d90d8 | 117 |
| expr_235 | ExprNode | (register, 0x40b8, 4) (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d90e4 | 118 |
| expr_237 | ExprNode | (register, 0x5100, 4) (unique, 0x100000fc, 4), (const, 0x42c80000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d90ec | 119 |
| expr_239 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d90ec | 120 |
| expr_241 | ExprNode | (ram, 0x98eba0, 4) (ram, 0x98eba0, 4), (ram, 0x98eba0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d90ec | 121 |
| expr_243 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d90ec | 122 |
| expr_245 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d90ec | 123 |
| expr_247 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (ram, 0xdea540, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d90ec | 124 |
| expr_249 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (ram, 0xdea548, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d90ec | 125 |
| expr_251 | ExprNode | (ram, 0xdea558, 4) (ram, 0xdea558, 4), (ram, 0xdea558, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d90ec | 126 |
| expr_253 | ExprNode | (ram, 0xdea55c, 4) (ram, 0xdea55c, 4), (ram, 0xdea55c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d90ec | 127 |
| expr_255 | ExprNode | (ram, 0xdea560, 4) (ram, 0xdea560, 4), (ram, 0xdea560, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d90ec | 128 |
| expr_257 | ExprNode | (ram, 0xdea564, 4) (ram, 0xdea564, 4), (ram, 0xdea564, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d90ec | 129 |
| expr_259 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d90ec | 130 |
| expr_261 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d90ec | 131 |
| expr_263 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d90ec | 132 |
| expr_265 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d90ec | 133 |
| expr_267 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d90ec | 134 |
| expr_269 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d90ec | 135 |
| expr_271 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d90ec | 136 |
| expr_273 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (ram, 0xdea604, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d90ec | 137 |
| expr_275 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (ram, 0xdea608, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d90ec | 138 |
| expr_277 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (ram, 0xdea60c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d90ec | 139 |
| expr_279 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (ram, 0xdea614, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d90ec | 140 |
| expr_281 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (ram, 0xdea620, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d90ec | 141 |
| expr_283 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (ram, 0xdea624, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d90ec | 142 |
| expr_285 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (ram, 0xdea628, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d90ec | 143 |
| expr_287 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea630, 4), (ram, 0xdea630, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d90fc | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x40b8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d9100 | 145 |
| expr_291 | ExprNode | (register, 0x5120, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d9104 | 146 |
| expr_293 | ExprNode | (unique, 0x19a400, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d9104 | 147 |
| expr_295 | ExprNode | (register, 0x5140, 4) (unique, 0x19a400, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d9108 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d910c | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d9110 | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d9118 | 151 |
| expr_303 | ExprNode | (ram, 0xdea5e0, 8) (ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d9118 | 152 |
| expr_305 | ExprNode | (ram, 0xdea5e4, 4) (ram, 0xdea55c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d9118 | 153 |
| expr_307 | ExprNode | (ram, 0xdea5e0, 4) (ram, 0xdea558, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d911c | 154 |
| expr_309 | ExprNode | (ram, 0xdea5fc, 8) (ram, 0xdea600, 4), (ram, 0xdea5fc, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d911c | 155 |
| expr_311 | ExprNode | (ram, 0xdea600, 4) (ram, 0xdea55c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d911c | 156 |
| expr_313 | ExprNode | (ram, 0xdea5fc, 4) (ram, 0xdea560, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d9120 | 157 |
| expr_315 | ExprNode | (ram, 0xdea618, 8) (ram, 0xdea61c, 4), (ram, 0xdea618, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d9120 | 158 |
| expr_317 | ExprNode | (ram, 0xdea61c, 4) (ram, 0xdea564, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d9120 | 159 |
| expr_319 | ExprNode | (ram, 0xdea618, 4) (ram, 0xdea558, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d9124 | 160 |
| expr_321 | ExprNode | (ram, 0xdea634, 8) (ram, 0xdea638, 4), (ram, 0xdea634, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d9124 | 161 |
| expr_323 | ExprNode | (ram, 0xdea638, 4) (ram, 0xdea564, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d9124 | 162 |
| expr_325 | ExprNode | (ram, 0xdea634, 4) (ram, 0xdea560, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d9128 | 163 |
| expr_327 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d912c | 164 |
| expr_329 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | call | 0x7d9130 | 165 |
| expr_331 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea548, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d9130 | 166 |
| expr_333 | ExprNode | (ram, 0x98eba0, 4) (ram, 0x98eba0, 4), (const, 0xc1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d9130 | 167 |
| expr_335 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d9130 | 168 |
| expr_337 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d9130 | 169 |
| expr_339 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0xc1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d9130 | 170 |
| expr_341 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (const, 0xc1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d9130 | 171 |
| expr_343 | ExprNode | (ram, 0xdea558, 4) (ram, 0xdea558, 4), (const, 0xc1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d9130 | 172 |
| expr_345 | ExprNode | (ram, 0xdea55c, 4) (ram, 0xdea55c, 4), (const, 0xc1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d9130 | 173 |
| expr_347 | ExprNode | (ram, 0xdea560, 4) (ram, 0xdea560, 4), (const, 0xc1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d9130 | 174 |
| expr_349 | ExprNode | (ram, 0xdea564, 4) (ram, 0xdea564, 4), (const, 0xc1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d9130 | 175 |
| expr_351 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0xc1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d9130 | 176 |
| expr_353 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0xc1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d9130 | 177 |
| expr_355 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (const, 0xc1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d9130 | 178 |
| expr_357 | ExprNode | (ram, 0xdea5e0, 8) (ram, 0xdea5e0, 8), (const, 0xc1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d9130 | 179 |
| expr_359 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0xc1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d9130 | 180 |
| expr_361 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0xc1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d9130 | 181 |
| expr_363 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0xc1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d9130 | 182 |
| expr_365 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (const, 0xc1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d9130 | 183 |
| expr_367 | ExprNode | (ram, 0xdea5fc, 8) (ram, 0xdea5fc, 8), (const, 0xc1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d9130 | 184 |
| expr_369 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0xc1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d9130 | 185 |
| expr_371 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0xc1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d9130 | 186 |
| expr_373 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0xc1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d9130 | 187 |
| expr_375 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (const, 0xc1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d9130 | 188 |
| expr_377 | ExprNode | (ram, 0xdea618, 8) (ram, 0xdea618, 8), (const, 0xc1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d9130 | 189 |
| expr_379 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0xc1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d9130 | 190 |
| expr_381 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0xc1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d9130 | 191 |
| expr_383 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0xc1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d9130 | 192 |
| expr_385 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea630, 4), (const, 0xc1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d9130 | 193 |
| expr_387 | ExprNode | (ram, 0xdea634, 8) (ram, 0xdea634, 8), (const, 0xc1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d9140 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5120, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d9144 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5120, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d9150 | 196 |
| expr_393 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d9150 | 197 |
| expr_395 | ExprNode | (ram, 0xdea5d0, 4) (register, 0x5140, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d9150 | 198 |
| expr_397 | ExprNode | (ram, 0xdea5cc, 4) (register, 0x5140, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d915c | 199 |
| expr_399 | ExprNode | (unique, 0x100000a2, 3) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d9160 | 200 |
| expr_401 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5df, 1), (ram, 0xdea5dc, 3) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d9160 | 201 |
| expr_403 | ExprNode | (ram, 0xdea5df, 1) (const, 0xff, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d9160 | 202 |
| expr_405 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x100000a2, 3), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d9160 | 203 |
| expr_407 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x100000e4, 3), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d9160 | 204 |
| expr_409 | ExprNode | (unique, 0x100000a4, 1) (unique, 0x100000e7, 3), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d9160 | 205 |
| expr_411 | ExprNode | (ram, 0xdea5dd, 2) (ram, 0xdea5de, 1), (ram, 0xdea5dd, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d9160 | 206 |
| expr_413 | ExprNode | (ram, 0xdea5dc, 3) (ram, 0xdea5dd, 2), (ram, 0xdea5dc, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d9160 | 207 |
| expr_415 | ExprNode | (ram, 0xdea5dc, 1) (unique, 0x100000a2, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d9160 | 208 |
| expr_417 | ExprNode | (ram, 0xdea5dd, 1) (unique, 0x100000a3, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d9160 | 209 |
| expr_419 | ExprNode | (ram, 0xdea5de, 1) (unique, 0x100000a4, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d9160 | 210 |
| expr_421 | ExprNode | (unique, 0x100000e4, 3) (unique, 0x10000120, 3), (const, 0x8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d9160 | 211 |
| expr_423 | ExprNode | (unique, 0x100000e7, 3) (unique, 0x10000123, 3), (const, 0x10, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d9160 | 212 |
| expr_425 | ExprNode | (unique, 0x10000120, 3) (unique, 0x100000a2, 3) | — | — |
| stmt_426 | StmtNode | assignment | 0x7d9160 | 213 |
| expr_427 | ExprNode | (unique, 0x10000123, 3) (unique, 0x100000a2, 3) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d9174 | 214 |
| expr_429 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5fb, 1), (ram, 0xdea5f8, 3) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d9174 | 215 |
| expr_431 | ExprNode | (ram, 0xdea5fb, 1) (const, 0xff, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d9174 | 216 |
| expr_433 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x100000a2, 3), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d9174 | 217 |
| expr_435 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x100000ea, 3), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d9174 | 218 |
| expr_437 | ExprNode | (unique, 0x100000a4, 1) (unique, 0x100000ed, 3), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d9174 | 219 |
| expr_439 | ExprNode | (ram, 0xdea5f9, 2) (ram, 0xdea5fa, 1), (ram, 0xdea5f9, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d9174 | 220 |
| expr_441 | ExprNode | (ram, 0xdea5f8, 3) (ram, 0xdea5f9, 2), (ram, 0xdea5f8, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d9174 | 221 |
| expr_443 | ExprNode | (ram, 0xdea5f8, 1) (unique, 0x100000a2, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d9174 | 222 |
| expr_445 | ExprNode | (ram, 0xdea5f9, 1) (unique, 0x100000a3, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d9174 | 223 |
| expr_447 | ExprNode | (ram, 0xdea5fa, 1) (unique, 0x100000a4, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d9174 | 224 |
| expr_449 | ExprNode | (unique, 0x100000ea, 3) (unique, 0x10000126, 3), (const, 0x8, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7d9174 | 225 |
| expr_451 | ExprNode | (unique, 0x100000ed, 3) (unique, 0x10000129, 3), (const, 0x10, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7d9174 | 226 |
| expr_453 | ExprNode | (unique, 0x10000126, 3) (unique, 0x100000a2, 3) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d9174 | 227 |
| expr_455 | ExprNode | (unique, 0x10000129, 3) (unique, 0x100000a2, 3) | — | — |
| stmt_456 | StmtNode | assignment | 0x7d9188 | 228 |
| expr_457 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea617, 1), (ram, 0xdea614, 3) | — | — |
| stmt_458 | StmtNode | assignment | 0x7d9188 | 229 |
| expr_459 | ExprNode | (ram, 0xdea617, 1) (const, 0xff, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x7d9188 | 230 |
| expr_461 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x100000a2, 3), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7d9188 | 231 |
| expr_463 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x100000f0, 3), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7d9188 | 232 |
| expr_465 | ExprNode | (unique, 0x100000a4, 1) (unique, 0x100000f3, 3), (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7d9188 | 233 |
| expr_467 | ExprNode | (ram, 0xdea615, 2) (ram, 0xdea616, 1), (ram, 0xdea615, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x7d9188 | 234 |
| expr_469 | ExprNode | (ram, 0xdea614, 3) (ram, 0xdea615, 2), (ram, 0xdea614, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x7d9188 | 235 |
| expr_471 | ExprNode | (ram, 0xdea614, 1) (unique, 0x100000a2, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x7d9188 | 236 |
| expr_473 | ExprNode | (ram, 0xdea615, 1) (unique, 0x100000a3, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x7d9188 | 237 |
| expr_475 | ExprNode | (ram, 0xdea616, 1) (unique, 0x100000a4, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x7d9188 | 238 |
| expr_477 | ExprNode | (unique, 0x100000f0, 3) (unique, 0x1000012c, 3), (const, 0x8, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7d9188 | 239 |
| expr_479 | ExprNode | (unique, 0x100000f3, 3) (unique, 0x1000012f, 3), (const, 0x10, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7d9188 | 240 |
| expr_481 | ExprNode | (unique, 0x1000012c, 3) (unique, 0x100000a2, 3) | — | — |
| stmt_482 | StmtNode | assignment | 0x7d9188 | 241 |
| expr_483 | ExprNode | (unique, 0x1000012f, 3) (unique, 0x100000a2, 3) | — | — |
| stmt_484 | StmtNode | assignment | 0x7d919c | 242 |
| expr_485 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea540, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7d91a0 | 243 |
| expr_487 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea540, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7d91a4 | 244 |
| expr_489 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea540, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7d91a8 | 245 |
| expr_491 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea540, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7d91ac | 246 |
| expr_493 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea633, 1), (ram, 0xdea630, 3) | — | — |
| stmt_494 | StmtNode | assignment | 0x7d91ac | 247 |
| expr_495 | ExprNode | (ram, 0xdea633, 1) (const, 0xff, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d9094 | (ram, 0x7d6ea8, 8)() |  | (ram, 0x7d6ea8, 8) | inferred |
| 1 | 0x7d9094 | (ram, 0x98eba0, 4) = indirect((ram, 0x98eba0, 4), (const, 0x32, 4)) | (ram, 0x98eba0, 4) | (ram, 0x98eba0, 4), (const, 0x32, 4) | inferred |
| 2 | 0x7d9094 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x32, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x32, 4) | inferred |
| 3 | 0x7d9094 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x32, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x32, 4) | inferred |
| 4 | 0x7d9094 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x32, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x32, 4) | inferred |
| 5 | 0x7d9094 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x32, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x32, 4) | inferred |
| 6 | 0x7d9094 | (ram, 0xdea558, 4) = indirect((ram, 0xdea558, 4), (const, 0x32, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (const, 0x32, 4) | inferred |
| 7 | 0x7d9094 | (ram, 0xdea55c, 4) = indirect((ram, 0xdea55c, 4), (const, 0x32, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (const, 0x32, 4) | inferred |
| 8 | 0x7d9094 | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x32, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x32, 4) | inferred |
| 9 | 0x7d9094 | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x32, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x32, 4) | inferred |
| 10 | 0x7d9094 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x32, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x32, 4) | inferred |
| 11 | 0x7d9094 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x32, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x32, 4) | inferred |
| 12 | 0x7d9094 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x32, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x32, 4) | inferred |
| 13 | 0x7d9094 | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x32, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x32, 4) | inferred |
| 14 | 0x7d9094 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x32, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x32, 4) | inferred |
| 15 | 0x7d9094 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x32, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x32, 4) | inferred |
| 16 | 0x7d9094 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x32, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x32, 4) | inferred |
| 17 | 0x7d9094 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x32, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x32, 4) | inferred |
| 18 | 0x7d9094 | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x32, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x32, 4) | inferred |
| 19 | 0x7d9094 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x32, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x32, 4) | inferred |
| 20 | 0x7d9094 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x32, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x32, 4) | inferred |
| 21 | 0x7d9094 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x32, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x32, 4) | inferred |
| 22 | 0x7d9094 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x32, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x32, 4) | inferred |
| 23 | 0x7d9094 | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x32, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x32, 4) | inferred |
| 24 | 0x7d9094 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x32, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x32, 4) | inferred |
| 25 | 0x7d9094 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x32, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x32, 4) | inferred |
| 26 | 0x7d9094 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x32, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x32, 4) | inferred |
| 27 | 0x7d9094 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x32, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x32, 4) | inferred |
| 28 | 0x7d9094 | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x32, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x32, 4) | inferred |
| 29 | 0x7d9098 | (ram, 0x7d6f3c, 8)() |  | (ram, 0x7d6f3c, 8) | inferred |
| 30 | 0x7d9098 | (ram, 0x98eba0, 4) = indirect((ram, 0x98eba0, 4), (const, 0x34, 4)) | (ram, 0x98eba0, 4) | (ram, 0x98eba0, 4), (const, 0x34, 4) | inferred |
| 31 | 0x7d9098 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x34, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x34, 4) | inferred |
| 32 | 0x7d9098 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x34, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x34, 4) | inferred |
| 33 | 0x7d9098 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x34, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x34, 4) | inferred |
| 34 | 0x7d9098 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x34, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x34, 4) | inferred |
| 35 | 0x7d9098 | (ram, 0xdea558, 4) = indirect((ram, 0xdea558, 4), (const, 0x34, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (const, 0x34, 4) | inferred |
| 36 | 0x7d9098 | (ram, 0xdea55c, 4) = indirect((ram, 0xdea55c, 4), (const, 0x34, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (const, 0x34, 4) | inferred |
| 37 | 0x7d9098 | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x34, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x34, 4) | inferred |
| 38 | 0x7d9098 | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x34, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x34, 4) | inferred |
| 39 | 0x7d9098 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x34, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x34, 4) | inferred |
| 40 | 0x7d9098 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x34, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x34, 4) | inferred |
| 41 | 0x7d9098 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x34, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x34, 4) | inferred |
| 42 | 0x7d9098 | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x34, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x34, 4) | inferred |
| 43 | 0x7d9098 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x34, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x34, 4) | inferred |
| 44 | 0x7d9098 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x34, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x34, 4) | inferred |
| 45 | 0x7d9098 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x34, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x34, 4) | inferred |
| 46 | 0x7d9098 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x34, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x34, 4) | inferred |
| 47 | 0x7d9098 | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x34, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x34, 4) | inferred |
| 48 | 0x7d9098 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x34, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x34, 4) | inferred |
| 49 | 0x7d9098 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x34, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x34, 4) | inferred |
| 50 | 0x7d9098 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x34, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x34, 4) | inferred |
| 51 | 0x7d9098 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x34, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x34, 4) | inferred |
| 52 | 0x7d9098 | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x34, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x34, 4) | inferred |
| 53 | 0x7d9098 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x34, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x34, 4) | inferred |
| 54 | 0x7d9098 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x34, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x34, 4) | inferred |
| 55 | 0x7d9098 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x34, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x34, 4) | inferred |
| 56 | 0x7d9098 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x34, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x34, 4) | inferred |
| 57 | 0x7d9098 | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x34, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x34, 4) | inferred |
| 58 | 0x7d9098 | (unique, 0x100000fc, 4) = copy((ram, 0x98eba0, 4)) | (unique, 0x100000fc, 4) | (ram, 0x98eba0, 4) | inferred |
| 59 | 0x7d90b0 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 60 | 0x7d90b0 | (ram, 0x98eba0, 4) = indirect((ram, 0x98eba0, 4), (const, 0x41, 4)) | (ram, 0x98eba0, 4) | (ram, 0x98eba0, 4), (const, 0x41, 4) | inferred |
| 61 | 0x7d90b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x41, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x41, 4) | inferred |
| 62 | 0x7d90b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x41, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x41, 4) | inferred |
| 63 | 0x7d90b0 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x41, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x41, 4) | inferred |
| 64 | 0x7d90b0 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x41, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x41, 4) | inferred |
| 65 | 0x7d90b0 | (ram, 0xdea558, 4) = indirect((ram, 0xdea558, 4), (const, 0x41, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (const, 0x41, 4) | inferred |
| 66 | 0x7d90b0 | (ram, 0xdea55c, 4) = indirect((ram, 0xdea55c, 4), (const, 0x41, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (const, 0x41, 4) | inferred |
| 67 | 0x7d90b0 | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x41, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x41, 4) | inferred |
| 68 | 0x7d90b0 | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x41, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x41, 4) | inferred |
| 69 | 0x7d90b0 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x41, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x41, 4) | inferred |
| 70 | 0x7d90b0 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x41, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x41, 4) | inferred |
| 71 | 0x7d90b0 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x41, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x41, 4) | inferred |
| 72 | 0x7d90b0 | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x41, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x41, 4) | inferred |
| 73 | 0x7d90b0 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x41, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x41, 4) | inferred |
| 74 | 0x7d90b0 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x41, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x41, 4) | inferred |
| 75 | 0x7d90b0 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x41, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x41, 4) | inferred |
| 76 | 0x7d90b0 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x41, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x41, 4) | inferred |
| 77 | 0x7d90b0 | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x41, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x41, 4) | inferred |
| 78 | 0x7d90b0 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x41, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x41, 4) | inferred |
| 79 | 0x7d90b0 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x41, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x41, 4) | inferred |
| 80 | 0x7d90b0 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x41, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x41, 4) | inferred |
| 81 | 0x7d90b0 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x41, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x41, 4) | inferred |
| 82 | 0x7d90b0 | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x41, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x41, 4) | inferred |
| 83 | 0x7d90b0 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x41, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x41, 4) | inferred |
| 84 | 0x7d90b0 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x41, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x41, 4) | inferred |
| 85 | 0x7d90b0 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x41, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x41, 4) | inferred |
| 86 | 0x7d90b0 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x41, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x41, 4) | inferred |
| 87 | 0x7d90b0 | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x41, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x41, 4) | inferred |
| 88 | 0x7d90bc | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 89 | 0x7d90bc | (ram, 0x98eba0, 4) = indirect((ram, 0x98eba0, 4), (const, 0x45, 4)) | (ram, 0x98eba0, 4) | (ram, 0x98eba0, 4), (const, 0x45, 4) | inferred |
| 90 | 0x7d90bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x45, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x45, 4) | inferred |
| 91 | 0x7d90bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x45, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x45, 4) | inferred |
| 92 | 0x7d90bc | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x45, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x45, 4) | inferred |
| 93 | 0x7d90bc | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x45, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x45, 4) | inferred |
| 94 | 0x7d90bc | (ram, 0xdea558, 4) = indirect((ram, 0xdea558, 4), (const, 0x45, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (const, 0x45, 4) | inferred |
| 95 | 0x7d90bc | (ram, 0xdea55c, 4) = indirect((ram, 0xdea55c, 4), (const, 0x45, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (const, 0x45, 4) | inferred |
| 96 | 0x7d90bc | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x45, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x45, 4) | inferred |
| 97 | 0x7d90bc | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x45, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x45, 4) | inferred |
| 98 | 0x7d90bc | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x45, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x45, 4) | inferred |
| 99 | 0x7d90bc | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x45, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x45, 4) | inferred |
| 100 | 0x7d90bc | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x45, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x45, 4) | inferred |
| 101 | 0x7d90bc | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x45, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x45, 4) | inferred |
| 102 | 0x7d90bc | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x45, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x45, 4) | inferred |
| 103 | 0x7d90bc | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x45, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x45, 4) | inferred |
| 104 | 0x7d90bc | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x45, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x45, 4) | inferred |
| 105 | 0x7d90bc | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x45, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x45, 4) | inferred |
| 106 | 0x7d90bc | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x45, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x45, 4) | inferred |
| 107 | 0x7d90bc | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x45, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x45, 4) | inferred |
| 108 | 0x7d90bc | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x45, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x45, 4) | inferred |
| 109 | 0x7d90bc | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x45, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x45, 4) | inferred |
| 110 | 0x7d90bc | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x45, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x45, 4) | inferred |
| 111 | 0x7d90bc | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x45, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x45, 4) | inferred |
| 112 | 0x7d90bc | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x45, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x45, 4) | inferred |
| 113 | 0x7d90bc | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x45, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x45, 4) | inferred |
| 114 | 0x7d90bc | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x45, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x45, 4) | inferred |
| 115 | 0x7d90bc | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x45, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x45, 4) | inferred |
| 116 | 0x7d90bc | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x45, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x45, 4) | inferred |
| 117 | 0x7d90d8 | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 118 | 0x7d90e4 | (register, 0x5100, 4) = float_mult((unique, 0x100000fc, 4), (const, 0x42c80000, 4)) | (register, 0x5100, 4) | (unique, 0x100000fc, 4), (const, 0x42c80000, 4) | inferred |
| 119 | 0x7d90ec | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 120 | 0x7d90ec | (ram, 0x98eba0, 4) = phi((ram, 0x98eba0, 4), (ram, 0x98eba0, 4)) | (ram, 0x98eba0, 4) | (ram, 0x98eba0, 4), (ram, 0x98eba0, 4) | inferred |
| 121 | 0x7d90ec | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 122 | 0x7d90ec | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 123 | 0x7d90ec | (ram, 0xdea540, 4) = phi((ram, 0xdea540, 4), (ram, 0xdea540, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (ram, 0xdea540, 4) | inferred |
| 124 | 0x7d90ec | (ram, 0xdea548, 8) = phi((ram, 0xdea548, 8), (ram, 0xdea548, 8)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (ram, 0xdea548, 8) | inferred |
| 125 | 0x7d90ec | (ram, 0xdea558, 4) = phi((ram, 0xdea558, 4), (ram, 0xdea558, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (ram, 0xdea558, 4) | inferred |
| 126 | 0x7d90ec | (ram, 0xdea55c, 4) = phi((ram, 0xdea55c, 4), (ram, 0xdea55c, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (ram, 0xdea55c, 4) | inferred |
| 127 | 0x7d90ec | (ram, 0xdea560, 4) = phi((ram, 0xdea560, 4), (ram, 0xdea560, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (ram, 0xdea560, 4) | inferred |
| 128 | 0x7d90ec | (ram, 0xdea564, 4) = phi((ram, 0xdea564, 4), (ram, 0xdea564, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (ram, 0xdea564, 4) | inferred |
| 129 | 0x7d90ec | (ram, 0xdea5cc, 8) = phi((ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8) | inferred |
| 130 | 0x7d90ec | (ram, 0xdea5d4, 4) = phi((ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4) | inferred |
| 131 | 0x7d90ec | (ram, 0xdea5dc, 4) = phi((ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4) | inferred |
| 132 | 0x7d90ec | (ram, 0xdea5e8, 4) = phi((ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4) | inferred |
| 133 | 0x7d90ec | (ram, 0xdea5ec, 4) = phi((ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4) | inferred |
| 134 | 0x7d90ec | (ram, 0xdea5f0, 4) = phi((ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4) | inferred |
| 135 | 0x7d90ec | (ram, 0xdea5f8, 4) = phi((ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4) | inferred |
| 136 | 0x7d90ec | (ram, 0xdea604, 4) = phi((ram, 0xdea604, 4), (ram, 0xdea604, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (ram, 0xdea604, 4) | inferred |
| 137 | 0x7d90ec | (ram, 0xdea608, 4) = phi((ram, 0xdea608, 4), (ram, 0xdea608, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (ram, 0xdea608, 4) | inferred |
| 138 | 0x7d90ec | (ram, 0xdea60c, 4) = phi((ram, 0xdea60c, 4), (ram, 0xdea60c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (ram, 0xdea60c, 4) | inferred |
| 139 | 0x7d90ec | (ram, 0xdea614, 4) = phi((ram, 0xdea614, 4), (ram, 0xdea614, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (ram, 0xdea614, 4) | inferred |
| 140 | 0x7d90ec | (ram, 0xdea620, 4) = phi((ram, 0xdea620, 4), (ram, 0xdea620, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (ram, 0xdea620, 4) | inferred |
| 141 | 0x7d90ec | (ram, 0xdea624, 4) = phi((ram, 0xdea624, 4), (ram, 0xdea624, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (ram, 0xdea624, 4) | inferred |
| 142 | 0x7d90ec | (ram, 0xdea628, 4) = phi((ram, 0xdea628, 4), (ram, 0xdea628, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (ram, 0xdea628, 4) | inferred |
| 143 | 0x7d90ec | (ram, 0xdea630, 4) = phi((ram, 0xdea630, 4), (ram, 0xdea630, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (ram, 0xdea630, 4) | inferred |
| 144 | 0x7d90fc | (register, 0x5000, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5000, 4) | (register, 0x40b8, 4) | inferred |
| 145 | 0x7d9100 | (register, 0x5120, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x7d9104 | (unique, 0x19a400, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x7d9104 | (register, 0x5140, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5140, 4) | (unique, 0x19a400, 4) | inferred |
| 148 | 0x7d9108 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 149 | 0x7d910c | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 150 | 0x7d9110 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 151 | 0x7d9118 | (ram, 0xdea5e0, 8) = piece((ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4) | inferred |
| 152 | 0x7d9118 | (ram, 0xdea5e4, 4) = copy((ram, 0xdea55c, 4)) | (ram, 0xdea5e4, 4) | (ram, 0xdea55c, 4) | inferred |
| 153 | 0x7d9118 | (ram, 0xdea5e0, 4) = copy((ram, 0xdea558, 4)) | (ram, 0xdea5e0, 4) | (ram, 0xdea558, 4) | inferred |
| 154 | 0x7d911c | (ram, 0xdea5fc, 8) = piece((ram, 0xdea600, 4), (ram, 0xdea5fc, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea600, 4), (ram, 0xdea5fc, 4) | inferred |
| 155 | 0x7d911c | (ram, 0xdea600, 4) = copy((ram, 0xdea55c, 4)) | (ram, 0xdea600, 4) | (ram, 0xdea55c, 4) | inferred |
| 156 | 0x7d911c | (ram, 0xdea5fc, 4) = copy((ram, 0xdea560, 4)) | (ram, 0xdea5fc, 4) | (ram, 0xdea560, 4) | inferred |
| 157 | 0x7d9120 | (ram, 0xdea618, 8) = piece((ram, 0xdea61c, 4), (ram, 0xdea618, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea61c, 4), (ram, 0xdea618, 4) | inferred |
| 158 | 0x7d9120 | (ram, 0xdea61c, 4) = copy((ram, 0xdea564, 4)) | (ram, 0xdea61c, 4) | (ram, 0xdea564, 4) | inferred |
| 159 | 0x7d9120 | (ram, 0xdea618, 4) = copy((ram, 0xdea558, 4)) | (ram, 0xdea618, 4) | (ram, 0xdea558, 4) | inferred |
| 160 | 0x7d9124 | (ram, 0xdea634, 8) = piece((ram, 0xdea638, 4), (ram, 0xdea634, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea638, 4), (ram, 0xdea634, 4) | inferred |
| 161 | 0x7d9124 | (ram, 0xdea638, 4) = copy((ram, 0xdea564, 4)) | (ram, 0xdea638, 4) | (ram, 0xdea564, 4) | inferred |
| 162 | 0x7d9124 | (ram, 0xdea634, 4) = copy((ram, 0xdea560, 4)) | (ram, 0xdea634, 4) | (ram, 0xdea560, 4) | inferred |
| 163 | 0x7d9128 | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 164 | 0x7d912c | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 165 | 0x7d9130 | (ram, 0x321f40, 8)((const, 0x1, 4), (ram, 0xdea548, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea548, 8) | inferred |
| 166 | 0x7d9130 | (ram, 0x98eba0, 4) = indirect((ram, 0x98eba0, 4), (const, 0xc1, 4)) | (ram, 0x98eba0, 4) | (ram, 0x98eba0, 4), (const, 0xc1, 4) | inferred |
| 167 | 0x7d9130 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc1, 4) | inferred |
| 168 | 0x7d9130 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc1, 4) | inferred |
| 169 | 0x7d9130 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0xc1, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0xc1, 4) | inferred |
| 170 | 0x7d9130 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0xc1, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0xc1, 4) | inferred |
| 171 | 0x7d9130 | (ram, 0xdea558, 4) = indirect((ram, 0xdea558, 4), (const, 0xc1, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (const, 0xc1, 4) | inferred |
| 172 | 0x7d9130 | (ram, 0xdea55c, 4) = indirect((ram, 0xdea55c, 4), (const, 0xc1, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (const, 0xc1, 4) | inferred |
| 173 | 0x7d9130 | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0xc1, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0xc1, 4) | inferred |
| 174 | 0x7d9130 | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0xc1, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0xc1, 4) | inferred |
| 175 | 0x7d9130 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0xc1, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0xc1, 4) | inferred |
| 176 | 0x7d9130 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0xc1, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0xc1, 4) | inferred |
| 177 | 0x7d9130 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0xc1, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0xc1, 4) | inferred |
| 178 | 0x7d9130 | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0xc1, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0xc1, 4) | inferred |
| 179 | 0x7d9130 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0xc1, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0xc1, 4) | inferred |
| 180 | 0x7d9130 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0xc1, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0xc1, 4) | inferred |
| 181 | 0x7d9130 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0xc1, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0xc1, 4) | inferred |
| 182 | 0x7d9130 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0xc1, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0xc1, 4) | inferred |
| 183 | 0x7d9130 | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0xc1, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0xc1, 4) | inferred |
| 184 | 0x7d9130 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0xc1, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0xc1, 4) | inferred |
| 185 | 0x7d9130 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0xc1, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0xc1, 4) | inferred |
| 186 | 0x7d9130 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0xc1, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0xc1, 4) | inferred |
| 187 | 0x7d9130 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0xc1, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0xc1, 4) | inferred |
| 188 | 0x7d9130 | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0xc1, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0xc1, 4) | inferred |
| 189 | 0x7d9130 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0xc1, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0xc1, 4) | inferred |
| 190 | 0x7d9130 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0xc1, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0xc1, 4) | inferred |
| 191 | 0x7d9130 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0xc1, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0xc1, 4) | inferred |
| 192 | 0x7d9130 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0xc1, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0xc1, 4) | inferred |
| 193 | 0x7d9130 | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0xc1, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0xc1, 4) | inferred |
| 194 | 0x7d9140 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5120, 4) | inferred |
| 195 | 0x7d9144 | (register, 0x5020, 4) = float_sub((register, 0x5180, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5120, 4) | inferred |
| 196 | 0x7d9150 | (ram, 0xdea5cc, 8) = piece((ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4) | inferred |
| 197 | 0x7d9150 | (ram, 0xdea5d0, 4) = copy((register, 0x5140, 4)) | (ram, 0xdea5d0, 4) | (register, 0x5140, 4) | inferred |
| 198 | 0x7d9150 | (ram, 0xdea5cc, 4) = copy((register, 0x5140, 4)) | (ram, 0xdea5cc, 4) | (register, 0x5140, 4) | inferred |
| 199 | 0x7d915c | (unique, 0x100000a2, 3) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x100000a2, 3) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 200 | 0x7d9160 | (ram, 0xdea5dc, 4) = piece((ram, 0xdea5df, 1), (ram, 0xdea5dc, 3)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5df, 1), (ram, 0xdea5dc, 3) | inferred |
| 201 | 0x7d9160 | (ram, 0xdea5df, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5df, 1) | (const, 0xff, 1) | inferred |
| 202 | 0x7d9160 | (unique, 0x100000a2, 1) = subpiece((unique, 0x100000a2, 3), (const, 0x0, 4)) | (unique, 0x100000a2, 1) | (unique, 0x100000a2, 3), (const, 0x0, 4) | inferred |
| 203 | 0x7d9160 | (unique, 0x100000a3, 1) = subpiece((unique, 0x100000e4, 3), (const, 0x0, 4)) | (unique, 0x100000a3, 1) | (unique, 0x100000e4, 3), (const, 0x0, 4) | inferred |
| 204 | 0x7d9160 | (unique, 0x100000a4, 1) = subpiece((unique, 0x100000e7, 3), (const, 0x0, 4)) | (unique, 0x100000a4, 1) | (unique, 0x100000e7, 3), (const, 0x0, 4) | inferred |
| 205 | 0x7d9160 | (ram, 0xdea5dd, 2) = piece((ram, 0xdea5de, 1), (ram, 0xdea5dd, 1)) | (ram, 0xdea5dd, 2) | (ram, 0xdea5de, 1), (ram, 0xdea5dd, 1) | inferred |
| 206 | 0x7d9160 | (ram, 0xdea5dc, 3) = piece((ram, 0xdea5dd, 2), (ram, 0xdea5dc, 1)) | (ram, 0xdea5dc, 3) | (ram, 0xdea5dd, 2), (ram, 0xdea5dc, 1) | inferred |
| 207 | 0x7d9160 | (ram, 0xdea5dc, 1) = copy((unique, 0x100000a2, 1)) | (ram, 0xdea5dc, 1) | (unique, 0x100000a2, 1) | inferred |
| 208 | 0x7d9160 | (ram, 0xdea5dd, 1) = copy((unique, 0x100000a3, 1)) | (ram, 0xdea5dd, 1) | (unique, 0x100000a3, 1) | inferred |
| 209 | 0x7d9160 | (ram, 0xdea5de, 1) = copy((unique, 0x100000a4, 1)) | (ram, 0xdea5de, 1) | (unique, 0x100000a4, 1) | inferred |
| 210 | 0x7d9160 | (unique, 0x100000e4, 3) = int_right((unique, 0x10000120, 3), (const, 0x8, 4)) | (unique, 0x100000e4, 3) | (unique, 0x10000120, 3), (const, 0x8, 4) | inferred |
| 211 | 0x7d9160 | (unique, 0x100000e7, 3) = int_right((unique, 0x10000123, 3), (const, 0x10, 4)) | (unique, 0x100000e7, 3) | (unique, 0x10000123, 3), (const, 0x10, 4) | inferred |
| 212 | 0x7d9160 | (unique, 0x10000120, 3) = cast((unique, 0x100000a2, 3)) | (unique, 0x10000120, 3) | (unique, 0x100000a2, 3) | inferred |
| 213 | 0x7d9160 | (unique, 0x10000123, 3) = cast((unique, 0x100000a2, 3)) | (unique, 0x10000123, 3) | (unique, 0x100000a2, 3) | inferred |
| 214 | 0x7d9174 | (ram, 0xdea5f8, 4) = piece((ram, 0xdea5fb, 1), (ram, 0xdea5f8, 3)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5fb, 1), (ram, 0xdea5f8, 3) | inferred |
| 215 | 0x7d9174 | (ram, 0xdea5fb, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5fb, 1) | (const, 0xff, 1) | inferred |
| 216 | 0x7d9174 | (unique, 0x100000a2, 1) = subpiece((unique, 0x100000a2, 3), (const, 0x0, 4)) | (unique, 0x100000a2, 1) | (unique, 0x100000a2, 3), (const, 0x0, 4) | inferred |
| 217 | 0x7d9174 | (unique, 0x100000a3, 1) = subpiece((unique, 0x100000ea, 3), (const, 0x0, 4)) | (unique, 0x100000a3, 1) | (unique, 0x100000ea, 3), (const, 0x0, 4) | inferred |
| 218 | 0x7d9174 | (unique, 0x100000a4, 1) = subpiece((unique, 0x100000ed, 3), (const, 0x0, 4)) | (unique, 0x100000a4, 1) | (unique, 0x100000ed, 3), (const, 0x0, 4) | inferred |
| 219 | 0x7d9174 | (ram, 0xdea5f9, 2) = piece((ram, 0xdea5fa, 1), (ram, 0xdea5f9, 1)) | (ram, 0xdea5f9, 2) | (ram, 0xdea5fa, 1), (ram, 0xdea5f9, 1) | inferred |
| 220 | 0x7d9174 | (ram, 0xdea5f8, 3) = piece((ram, 0xdea5f9, 2), (ram, 0xdea5f8, 1)) | (ram, 0xdea5f8, 3) | (ram, 0xdea5f9, 2), (ram, 0xdea5f8, 1) | inferred |
| 221 | 0x7d9174 | (ram, 0xdea5f8, 1) = copy((unique, 0x100000a2, 1)) | (ram, 0xdea5f8, 1) | (unique, 0x100000a2, 1) | inferred |
| 222 | 0x7d9174 | (ram, 0xdea5f9, 1) = copy((unique, 0x100000a3, 1)) | (ram, 0xdea5f9, 1) | (unique, 0x100000a3, 1) | inferred |
| 223 | 0x7d9174 | (ram, 0xdea5fa, 1) = copy((unique, 0x100000a4, 1)) | (ram, 0xdea5fa, 1) | (unique, 0x100000a4, 1) | inferred |
| 224 | 0x7d9174 | (unique, 0x100000ea, 3) = int_right((unique, 0x10000126, 3), (const, 0x8, 4)) | (unique, 0x100000ea, 3) | (unique, 0x10000126, 3), (const, 0x8, 4) | inferred |
| 225 | 0x7d9174 | (unique, 0x100000ed, 3) = int_right((unique, 0x10000129, 3), (const, 0x10, 4)) | (unique, 0x100000ed, 3) | (unique, 0x10000129, 3), (const, 0x10, 4) | inferred |
| 226 | 0x7d9174 | (unique, 0x10000126, 3) = cast((unique, 0x100000a2, 3)) | (unique, 0x10000126, 3) | (unique, 0x100000a2, 3) | inferred |
| 227 | 0x7d9174 | (unique, 0x10000129, 3) = cast((unique, 0x100000a2, 3)) | (unique, 0x10000129, 3) | (unique, 0x100000a2, 3) | inferred |
| 228 | 0x7d9188 | (ram, 0xdea614, 4) = piece((ram, 0xdea617, 1), (ram, 0xdea614, 3)) | (ram, 0xdea614, 4) | (ram, 0xdea617, 1), (ram, 0xdea614, 3) | inferred |
| 229 | 0x7d9188 | (ram, 0xdea617, 1) = copy((const, 0xff, 1)) | (ram, 0xdea617, 1) | (const, 0xff, 1) | inferred |
| 230 | 0x7d9188 | (unique, 0x100000a2, 1) = subpiece((unique, 0x100000a2, 3), (const, 0x0, 4)) | (unique, 0x100000a2, 1) | (unique, 0x100000a2, 3), (const, 0x0, 4) | inferred |
| 231 | 0x7d9188 | (unique, 0x100000a3, 1) = subpiece((unique, 0x100000f0, 3), (const, 0x0, 4)) | (unique, 0x100000a3, 1) | (unique, 0x100000f0, 3), (const, 0x0, 4) | inferred |
| 232 | 0x7d9188 | (unique, 0x100000a4, 1) = subpiece((unique, 0x100000f3, 3), (const, 0x0, 4)) | (unique, 0x100000a4, 1) | (unique, 0x100000f3, 3), (const, 0x0, 4) | inferred |
| 233 | 0x7d9188 | (ram, 0xdea615, 2) = piece((ram, 0xdea616, 1), (ram, 0xdea615, 1)) | (ram, 0xdea615, 2) | (ram, 0xdea616, 1), (ram, 0xdea615, 1) | inferred |
| 234 | 0x7d9188 | (ram, 0xdea614, 3) = piece((ram, 0xdea615, 2), (ram, 0xdea614, 1)) | (ram, 0xdea614, 3) | (ram, 0xdea615, 2), (ram, 0xdea614, 1) | inferred |
| 235 | 0x7d9188 | (ram, 0xdea614, 1) = copy((unique, 0x100000a2, 1)) | (ram, 0xdea614, 1) | (unique, 0x100000a2, 1) | inferred |
| 236 | 0x7d9188 | (ram, 0xdea615, 1) = copy((unique, 0x100000a3, 1)) | (ram, 0xdea615, 1) | (unique, 0x100000a3, 1) | inferred |
| 237 | 0x7d9188 | (ram, 0xdea616, 1) = copy((unique, 0x100000a4, 1)) | (ram, 0xdea616, 1) | (unique, 0x100000a4, 1) | inferred |
| 238 | 0x7d9188 | (unique, 0x100000f0, 3) = int_right((unique, 0x1000012c, 3), (const, 0x8, 4)) | (unique, 0x100000f0, 3) | (unique, 0x1000012c, 3), (const, 0x8, 4) | inferred |
| 239 | 0x7d9188 | (unique, 0x100000f3, 3) = int_right((unique, 0x1000012f, 3), (const, 0x10, 4)) | (unique, 0x100000f3, 3) | (unique, 0x1000012f, 3), (const, 0x10, 4) | inferred |
| 240 | 0x7d9188 | (unique, 0x1000012c, 3) = cast((unique, 0x100000a2, 3)) | (unique, 0x1000012c, 3) | (unique, 0x100000a2, 3) | inferred |
| 241 | 0x7d9188 | (unique, 0x1000012f, 3) = cast((unique, 0x100000a2, 3)) | (unique, 0x1000012f, 3) | (unique, 0x100000a2, 3) | inferred |
| 242 | 0x7d919c | (ram, 0xdea5d4, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea540, 4) | inferred |
| 243 | 0x7d91a0 | (ram, 0xdea5f0, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea540, 4) | inferred |
| 244 | 0x7d91a4 | (ram, 0xdea60c, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea540, 4) | inferred |
| 245 | 0x7d91a8 | (ram, 0xdea628, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea540, 4) | inferred |
| 246 | 0x7d91ac | (ram, 0xdea630, 4) = piece((ram, 0xdea633, 1), (ram, 0xdea630, 3)) | (ram, 0xdea630, 4) | (ram, 0xdea633, 1), (ram, 0xdea630, 3) | inferred |
| 247 | 0x7d91ac | (ram, 0xdea633, 1) = copy((const, 0xff, 1)) | (ram, 0xdea633, 1) | (const, 0xff, 1) | inferred |
| 248 | 0x7d91ac | (unique, 0x100000a2, 1) = subpiece((unique, 0x100000a2, 3), (const, 0x0, 4)) | (unique, 0x100000a2, 1) | (unique, 0x100000a2, 3), (const, 0x0, 4) | inferred |
| 249 | 0x7d91ac | (unique, 0x100000a3, 1) = subpiece((unique, 0x100000f6, 3), (const, 0x0, 4)) | (unique, 0x100000a3, 1) | (unique, 0x100000f6, 3), (const, 0x0, 4) | inferred |
| 250 | 0x7d91ac | (unique, 0x100000a4, 1) = subpiece((unique, 0x100000f9, 3), (const, 0x0, 4)) | (unique, 0x100000a4, 1) | (unique, 0x100000f9, 3), (const, 0x0, 4) | inferred |
| 251 | 0x7d91ac | (ram, 0xdea631, 2) = piece((ram, 0xdea632, 1), (ram, 0xdea631, 1)) | (ram, 0xdea631, 2) | (ram, 0xdea632, 1), (ram, 0xdea631, 1) | inferred |
| 252 | 0x7d91ac | (ram, 0xdea630, 3) = piece((ram, 0xdea631, 2), (ram, 0xdea630, 1)) | (ram, 0xdea630, 3) | (ram, 0xdea631, 2), (ram, 0xdea630, 1) | inferred |
| 253 | 0x7d91ac | (ram, 0xdea630, 1) = copy((unique, 0x100000a2, 1)) | (ram, 0xdea630, 1) | (unique, 0x100000a2, 1) | inferred |
| 254 | 0x7d91ac | (ram, 0xdea631, 1) = copy((unique, 0x100000a3, 1)) | (ram, 0xdea631, 1) | (unique, 0x100000a3, 1) | inferred |
| 255 | 0x7d91ac | (ram, 0xdea632, 1) = copy((unique, 0x100000a4, 1)) | (ram, 0xdea632, 1) | (unique, 0x100000a4, 1) | inferred |
| 256 | 0x7d91ac | (unique, 0x100000f6, 3) = int_right((unique, 0x10000132, 3), (const, 0x8, 4)) | (unique, 0x100000f6, 3) | (unique, 0x10000132, 3), (const, 0x8, 4) | inferred |
| 257 | 0x7d91ac | (unique, 0x100000f9, 3) = int_right((unique, 0x10000135, 3), (const, 0x10, 4)) | (unique, 0x100000f9, 3) | (unique, 0x10000135, 3), (const, 0x10, 4) | inferred |
| 258 | 0x7d91ac | (unique, 0x10000132, 3) = cast((unique, 0x100000a2, 3)) | (unique, 0x10000132, 3) | (unique, 0x100000a2, 3) | inferred |
| 259 | 0x7d91ac | (unique, 0x10000135, 3) = cast((unique, 0x100000a2, 3)) | (unique, 0x10000135, 3) | (unique, 0x100000a2, 3) | inferred |
| 260 | 0x7d91b0 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x100000bc, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000bc, 8), (cons... | inferred |
| 261 | 0x7d91b0 | (ram, 0x98eba0, 4) = indirect((ram, 0x98eba0, 4), (const, 0x11b, 4)) | (ram, 0x98eba0, 4) | (ram, 0x98eba0, 4), (const, 0x11b, 4) | inferred |
| 262 | 0x7d91b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11b, 4) | inferred |
| 263 | 0x7d91b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11b, 4) | inferred |
| 264 | 0x7d91b0 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x11b, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x11b, 4) | inferred |
| 265 | 0x7d91b0 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x11b, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x11b, 4) | inferred |
| 266 | 0x7d91b0 | (ram, 0xdea558, 4) = indirect((ram, 0xdea558, 4), (const, 0x11b, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (const, 0x11b, 4) | inferred |
| 267 | 0x7d91b0 | (ram, 0xdea55c, 4) = indirect((ram, 0xdea55c, 4), (const, 0x11b, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (const, 0x11b, 4) | inferred |
| 268 | 0x7d91b0 | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x11b, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x11b, 4) | inferred |
| 269 | 0x7d91b0 | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x11b, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x11b, 4) | inferred |
| 270 | 0x7d91b0 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x11b, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x11b, 4) | inferred |
| 271 | 0x7d91b0 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x11b, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x11b, 4) | inferred |
| 272 | 0x7d91b0 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x11b, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x11b, 4) | inferred |
| 273 | 0x7d91b0 | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x11b, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x11b, 4) | inferred |
| 274 | 0x7d91b0 | (ram, 0xdea5e8, 4) = indirect((register, 0x5000, 4), (const, 0x11b, 4)) | (ram, 0xdea5e8, 4) | (register, 0x5000, 4), (const, 0x11b, 4) | inferred |
| 275 | 0x7d91b0 | (ram, 0xdea5ec, 4) = indirect((unique, 0x10000104, 4), (const, 0x11b, 4)) | (ram, 0xdea5ec, 4) | (unique, 0x10000104, 4), (const, 0x11b, 4) | inferred |
| 276 | 0x7d91b0 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x11b, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x11b, 4) | inferred |
| 277 | 0x7d91b0 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x11b, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x11b, 4) | inferred |
| 278 | 0x7d91b0 | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x11b, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x11b, 4) | inferred |
| 279 | 0x7d91b0 | (ram, 0xdea604, 4) = indirect((unique, 0x10000108, 4), (const, 0x11b, 4)) | (ram, 0xdea604, 4) | (unique, 0x10000108, 4), (const, 0x11b, 4) | inferred |
| 280 | 0x7d91b0 | (ram, 0xdea608, 4) = indirect((register, 0x5020, 4), (const, 0x11b, 4)) | (ram, 0xdea608, 4) | (register, 0x5020, 4), (const, 0x11b, 4) | inferred |
| 281 | 0x7d91b0 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x11b, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x11b, 4) | inferred |
| 282 | 0x7d91b0 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x11b, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x11b, 4) | inferred |
| 283 | 0x7d91b0 | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x11b, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x11b, 4) | inferred |
| 284 | 0x7d91b0 | (ram, 0xdea620, 4) = indirect((unique, 0x10000110, 4), (const, 0x11b, 4)) | (ram, 0xdea620, 4) | (unique, 0x10000110, 4), (const, 0x11b, 4) | inferred |
| 285 | 0x7d91b0 | (ram, 0xdea624, 4) = indirect((unique, 0x10000118, 4), (const, 0x11b, 4)) | (ram, 0xdea624, 4) | (unique, 0x10000118, 4), (const, 0x11b, 4) | inferred |
| 286 | 0x7d91b0 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x11b, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x11b, 4) | inferred |
| 287 | 0x7d91b0 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x11b, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x11b, 4) | inferred |
| 288 | 0x7d91b0 | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x11b, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x11b, 4) | inferred |
| 289 | 0x7d91b0 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 290 | 0x7d91b0 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8c, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x8c, 8) | inferred |
| 291 | 0x7d91b0 | (unique, 0x10000104, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000104, 4) | (register, 0x5140, 4) | inferred |
| 292 | 0x7d91b0 | (unique, 0x10000108, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000108, 4) | (register, 0x5140, 4) | inferred |
| 293 | 0x7d91b0 | (unique, 0x10000110, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000110, 4) | (register, 0x5000, 4) | inferred |
| 294 | 0x7d91b0 | (unique, 0x10000118, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000118, 4) | (register, 0x5020, 4) | inferred |
| 295 | 0x7d91b4 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 296 | 0x7d91b8 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 297 | 0x7d91bc | if ((register, 0x108, 1)) goto (ram, 0x7d90ec, 1) |  | (ram, 0x7d90ec, 1), (register, 0x108, 1) | inferred |
| 298 | 0x7d91d4 | (ram, 0xdea5e0, 8) = piece((ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4) | inferred |
| 299 | 0x7d91d4 | (ram, 0xdea5e0, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5e0, 4) | (const, 0x0, 4) | inferred |
| 300 | 0x7d91d4 | (ram, 0xdea5e4, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5e4, 4) | (const, 0x0, 4) | inferred |
| 301 | 0x7d91d8 | (ram, 0xdea5fc, 8) = piece((ram, 0xdea600, 4), (ram, 0xdea5fc, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea600, 4), (ram, 0xdea5fc, 4) | inferred |
| 302 | 0x7d91d8 | (ram, 0xdea5fc, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdea5fc, 4) | (const, 0x3f800000, 4) | inferred |
| 303 | 0x7d91d8 | (ram, 0xdea600, 4) = copy((const, 0x0, 4)) | (ram, 0xdea600, 4) | (const, 0x0, 4) | inferred |
| 304 | 0x7d91dc | (ram, 0xdea618, 8) = piece((ram, 0xdea61c, 4), (ram, 0xdea618, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea61c, 4), (ram, 0xdea618, 4) | inferred |
| 305 | 0x7d91dc | (ram, 0xdea618, 4) = copy((const, 0x0, 4)) | (ram, 0xdea618, 4) | (const, 0x0, 4) | inferred |
| 306 | 0x7d91dc | (ram, 0xdea61c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdea61c, 4) | (const, 0x3f800000, 4) | inferred |
| 307 | 0x7d91e0 | (ram, 0xdea634, 8) = piece((ram, 0xdea638, 4), (ram, 0xdea634, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea638, 4), (ram, 0xdea634, 4) | inferred |
| 308 | 0x7d91e0 | (ram, 0xdea634, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdea634, 4) | (const, 0x3f800000, 4) | inferred |
| 309 | 0x7d91e0 | (ram, 0xdea638, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdea638, 4) | (const, 0x3f800000, 4) | inferred |
| 310 | 0x7d91e4 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x1, 8) | inferred |
| 311 | 0x7d91e4 | (ram, 0x98eba0, 4) = indirect((ram, 0x98eba0, 4), (const, 0x144, 4)) | (ram, 0x98eba0, 4) | (ram, 0x98eba0, 4), (const, 0x144, 4) | inferred |
| 312 | 0x7d91e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x144, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x144, 4) | inferred |
| 313 | 0x7d91e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x144, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x144, 4) | inferred |
| 314 | 0x7d91e4 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x144, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x144, 4) | inferred |
| 315 | 0x7d91e4 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x144, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x144, 4) | inferred |
| 316 | 0x7d91e4 | (ram, 0xdea558, 4) = indirect((ram, 0xdea558, 4), (const, 0x144, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (const, 0x144, 4) | inferred |
| 317 | 0x7d91e4 | (ram, 0xdea55c, 4) = indirect((ram, 0xdea55c, 4), (const, 0x144, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (const, 0x144, 4) | inferred |
| 318 | 0x7d91e4 | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x144, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x144, 4) | inferred |
| 319 | 0x7d91e4 | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x144, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x144, 4) | inferred |
| 320 | 0x7d91e4 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x144, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x144, 4) | inferred |
| 321 | 0x7d91e4 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x144, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x144, 4) | inferred |
| 322 | 0x7d91e4 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x144, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x144, 4) | inferred |
| 323 | 0x7d91e4 | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x144, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x144, 4) | inferred |
| 324 | 0x7d91e4 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x144, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x144, 4) | inferred |
| 325 | 0x7d91e4 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x144, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x144, 4) | inferred |
| 326 | 0x7d91e4 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x144, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x144, 4) | inferred |
| 327 | 0x7d91e4 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x144, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x144, 4) | inferred |
| 328 | 0x7d91e4 | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x144, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x144, 4) | inferred |
| 329 | 0x7d91e4 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x144, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x144, 4) | inferred |
| 330 | 0x7d91e4 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x144, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x144, 4) | inferred |
| 331 | 0x7d91e4 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x144, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x144, 4) | inferred |
| 332 | 0x7d91e4 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x144, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x144, 4) | inferred |
| 333 | 0x7d91e4 | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x144, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x144, 4) | inferred |
| 334 | 0x7d91e4 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x144, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x144, 4) | inferred |
| 335 | 0x7d91e4 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x144, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x144, 4) | inferred |
| 336 | 0x7d91e4 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x144, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x144, 4) | inferred |
| 337 | 0x7d91e4 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x144, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x144, 4) | inferred |
| 338 | 0x7d91e4 | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x144, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x144, 4) | inferred |
| 339 | 0x7d91f0 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x3, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x3, 8) | inferred |
| 340 | 0x7d91f0 | (ram, 0x98eba0, 4) = indirect((ram, 0x98eba0, 4), (const, 0x14a, 4)) | (ram, 0x98eba0, 4) | (ram, 0x98eba0, 4), (const, 0x14a, 4) | inferred |
| 341 | 0x7d91f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14a, 4) | inferred |
| 342 | 0x7d91f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x14a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x14a, 4) | inferred |
| 343 | 0x7d91f0 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x14a, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x14a, 4) | inferred |
| 344 | 0x7d91f0 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x14a, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x14a, 4) | inferred |
| 345 | 0x7d91f0 | (ram, 0xdea558, 4) = indirect((ram, 0xdea558, 4), (const, 0x14a, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (const, 0x14a, 4) | inferred |
| 346 | 0x7d91f0 | (ram, 0xdea55c, 4) = indirect((ram, 0xdea55c, 4), (const, 0x14a, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (const, 0x14a, 4) | inferred |
| 347 | 0x7d91f0 | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x14a, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x14a, 4) | inferred |
| 348 | 0x7d91f0 | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x14a, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x14a, 4) | inferred |
| 349 | 0x7d91f0 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x14a, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x14a, 4) | inferred |
| 350 | 0x7d91f0 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x14a, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x14a, 4) | inferred |
| 351 | 0x7d91f0 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x14a, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x14a, 4) | inferred |
| 352 | 0x7d91f0 | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x14a, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x14a, 4) | inferred |
| 353 | 0x7d91f0 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x14a, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x14a, 4) | inferred |
| 354 | 0x7d91f0 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x14a, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x14a, 4) | inferred |
| 355 | 0x7d91f0 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x14a, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x14a, 4) | inferred |
| 356 | 0x7d91f0 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x14a, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x14a, 4) | inferred |
| 357 | 0x7d91f0 | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x14a, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x14a, 4) | inferred |
| 358 | 0x7d91f0 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x14a, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x14a, 4) | inferred |
| 359 | 0x7d91f0 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x14a, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x14a, 4) | inferred |
| 360 | 0x7d91f0 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x14a, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x14a, 4) | inferred |
| 361 | 0x7d91f0 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x14a, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x14a, 4) | inferred |
| 362 | 0x7d91f0 | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x14a, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x14a, 4) | inferred |
| 363 | 0x7d91f0 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x14a, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x14a, 4) | inferred |
| 364 | 0x7d91f0 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x14a, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x14a, 4) | inferred |
| 365 | 0x7d91f0 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x14a, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x14a, 4) | inferred |
| 366 | 0x7d91f0 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x14a, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x14a, 4) | inferred |
| 367 | 0x7d91f0 | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x14a, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x14a, 4) | inferred |
| 368 | 0x7d9200 | (register, 0x5100, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5100, 4) | (ram, 0xd9b328, 4) | inferred |
| 369 | 0x7d9204 | (register, 0x5120, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5120, 4) | (ram, 0xd9b32c, 4) | inferred |
| 370 | 0x7d9208 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 371 | 0x7d9208 | (ram, 0x98eba0, 4) = indirect((ram, 0x98eba0, 4), (const, 0x164, 4)) | (ram, 0x98eba0, 4) | (ram, 0x98eba0, 4), (const, 0x164, 4) | inferred |
| 372 | 0x7d9208 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x164, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x164, 4) | inferred |
| 373 | 0x7d9208 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x164, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x164, 4) | inferred |
| 374 | 0x7d9208 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x164, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x164, 4) | inferred |
| 375 | 0x7d9208 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x164, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x164, 4) | inferred |
| 376 | 0x7d9208 | (ram, 0xdea558, 4) = indirect((ram, 0xdea558, 4), (const, 0x164, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (const, 0x164, 4) | inferred |
| 377 | 0x7d9208 | (ram, 0xdea55c, 4) = indirect((ram, 0xdea55c, 4), (const, 0x164, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (const, 0x164, 4) | inferred |
| 378 | 0x7d9208 | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x164, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x164, 4) | inferred |
| 379 | 0x7d9208 | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x164, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x164, 4) | inferred |
| 380 | 0x7d9208 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x164, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x164, 4) | inferred |
| 381 | 0x7d9208 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x164, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x164, 4) | inferred |
| 382 | 0x7d9208 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x164, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x164, 4) | inferred |
| 383 | 0x7d9208 | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x164, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x164, 4) | inferred |
| 384 | 0x7d9208 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x164, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x164, 4) | inferred |
| 385 | 0x7d9208 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x164, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x164, 4) | inferred |
| 386 | 0x7d9208 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x164, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x164, 4) | inferred |
| 387 | 0x7d9208 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x164, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x164, 4) | inferred |
| 388 | 0x7d9208 | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x164, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x164, 4) | inferred |
| 389 | 0x7d9208 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x164, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x164, 4) | inferred |
| 390 | 0x7d9208 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x164, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x164, 4) | inferred |
| 391 | 0x7d9208 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x164, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x164, 4) | inferred |
| 392 | 0x7d9208 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x164, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x164, 4) | inferred |
| 393 | 0x7d9208 | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x164, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x164, 4) | inferred |
| 394 | 0x7d9208 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x164, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x164, 4) | inferred |
| 395 | 0x7d9208 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x164, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x164, 4) | inferred |
| 396 | 0x7d9208 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x164, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x164, 4) | inferred |
| 397 | 0x7d9208 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x164, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x164, 4) | inferred |
| 398 | 0x7d9208 | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x164, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x164, 4) | inferred |
| 399 | 0x7d9210 | (ram, 0xdea5cc, 8) = piece((ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4) | inferred |
| 400 | 0x7d9210 | (ram, 0xdea5cc, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5cc, 4) | (const, 0x0, 4) | inferred |
| 401 | 0x7d9210 | (ram, 0xdea5d0, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5d0, 4) | (const, 0x0, 4) | inferred |
| 402 | 0x7d9224 | (ram, 0xdea5de, 2) = piece((ram, 0xdea5df, 1), (ram, 0xdea5de, 1)) | (ram, 0xdea5de, 2) | (ram, 0xdea5df, 1), (ram, 0xdea5de, 1) | inferred |
| 403 | 0x7d9224 | (ram, 0xdea5dd, 3) = piece((ram, 0xdea5de, 2), (ram, 0xdea5dd, 1)) | (ram, 0xdea5dd, 3) | (ram, 0xdea5de, 2), (ram, 0xdea5dd, 1) | inferred |
| 404 | 0x7d9224 | (ram, 0xdea5dc, 4) = piece((ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1) | inferred |
| 405 | 0x7d9224 | (ram, 0xdea5dc, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5dc, 1) | (const, 0xff, 1) | inferred |
| 406 | 0x7d9224 | (ram, 0xdea5dd, 1) = copy((const, 0x40, 1)) | (ram, 0xdea5dd, 1) | (const, 0x40, 1) | inferred |
| 407 | 0x7d9224 | (ram, 0xdea5de, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5de, 1) | (const, 0xff, 1) | inferred |
| 408 | 0x7d9224 | (ram, 0xdea5df, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5df, 1) | (const, 0xff, 1) | inferred |
| 409 | 0x7d922c | (ram, 0xdea5fa, 2) = piece((ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1)) | (ram, 0xdea5fa, 2) | (ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1) | inferred |
| 410 | 0x7d922c | (ram, 0xdea5f9, 3) = piece((ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1)) | (ram, 0xdea5f9, 3) | (ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1) | inferred |
| 411 | 0x7d922c | (ram, 0xdea5f8, 4) = piece((ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1) | inferred |
| 412 | 0x7d922c | (ram, 0xdea5f8, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5f8, 1) | (const, 0xff, 1) | inferred |
| 413 | 0x7d922c | (ram, 0xdea5f9, 1) = copy((const, 0x40, 1)) | (ram, 0xdea5f9, 1) | (const, 0x40, 1) | inferred |
| 414 | 0x7d922c | (ram, 0xdea5fa, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5fa, 1) | (const, 0xff, 1) | inferred |
| 415 | 0x7d922c | (ram, 0xdea5fb, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5fb, 1) | (const, 0xff, 1) | inferred |
| 416 | 0x7d9230 | (ram, 0xdea604, 4) = copy((const, 0x0, 4)) | (ram, 0xdea604, 4) | (const, 0x0, 4) | inferred |
| 417 | 0x7d9238 | (ram, 0xdea616, 2) = piece((ram, 0xdea617, 1), (ram, 0xdea616, 1)) | (ram, 0xdea616, 2) | (ram, 0xdea617, 1), (ram, 0xdea616, 1) | inferred |
| 418 | 0x7d9238 | (ram, 0xdea615, 3) = piece((ram, 0xdea616, 2), (ram, 0xdea615, 1)) | (ram, 0xdea615, 3) | (ram, 0xdea616, 2), (ram, 0xdea615, 1) | inferred |
| 419 | 0x7d9238 | (ram, 0xdea614, 4) = piece((ram, 0xdea615, 3), (ram, 0xdea614, 1)) | (ram, 0xdea614, 4) | (ram, 0xdea615, 3), (ram, 0xdea614, 1) | inferred |
| 420 | 0x7d9238 | (ram, 0xdea614, 1) = copy((const, 0xff, 1)) | (ram, 0xdea614, 1) | (const, 0xff, 1) | inferred |
| 421 | 0x7d9238 | (ram, 0xdea615, 1) = copy((const, 0x40, 1)) | (ram, 0xdea615, 1) | (const, 0x40, 1) | inferred |
| 422 | 0x7d9238 | (ram, 0xdea616, 1) = copy((const, 0xff, 1)) | (ram, 0xdea616, 1) | (const, 0xff, 1) | inferred |
| 423 | 0x7d9238 | (ram, 0xdea617, 1) = copy((const, 0xff, 1)) | (ram, 0xdea617, 1) | (const, 0xff, 1) | inferred |
| 424 | 0x7d9240 | (ram, 0xdea5d4, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea540, 4) | inferred |
| 425 | 0x7d9244 | (ram, 0xdea5ec, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5ec, 4) | (const, 0x0, 4) | inferred |
| 426 | 0x7d9244 | (ram, 0xdea5f0, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea540, 4) | inferred |
| 427 | 0x7d9248 | (ram, 0xdea60c, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea540, 4) | inferred |
| 428 | 0x7d924c | (ram, 0xdea628, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea540, 4) | inferred |
| 429 | 0x7d9250 | (ram, 0xdea632, 2) = piece((ram, 0xdea633, 1), (ram, 0xdea632, 1)) | (ram, 0xdea632, 2) | (ram, 0xdea633, 1), (ram, 0xdea632, 1) | inferred |
| 430 | 0x7d9250 | (ram, 0xdea631, 3) = piece((ram, 0xdea632, 2), (ram, 0xdea631, 1)) | (ram, 0xdea631, 3) | (ram, 0xdea632, 2), (ram, 0xdea631, 1) | inferred |
| 431 | 0x7d9250 | (ram, 0xdea630, 4) = piece((ram, 0xdea631, 3), (ram, 0xdea630, 1)) | (ram, 0xdea630, 4) | (ram, 0xdea631, 3), (ram, 0xdea630, 1) | inferred |
| 432 | 0x7d9250 | (ram, 0xdea630, 1) = copy((const, 0xff, 1)) | (ram, 0xdea630, 1) | (const, 0xff, 1) | inferred |
| 433 | 0x7d9250 | (ram, 0xdea631, 1) = copy((const, 0x40, 1)) | (ram, 0xdea631, 1) | (const, 0x40, 1) | inferred |
| 434 | 0x7d9250 | (ram, 0xdea632, 1) = copy((const, 0xff, 1)) | (ram, 0xdea632, 1) | (const, 0xff, 1) | inferred |
| 435 | 0x7d9250 | (ram, 0xdea633, 1) = copy((const, 0xff, 1)) | (ram, 0xdea633, 1) | (const, 0xff, 1) | inferred |
| 436 | 0x7d9254 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x100000cc, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000cc, 8), (cons... | inferred |
| 437 | 0x7d9254 | (ram, 0x98eba0, 4) = indirect((ram, 0x98eba0, 4), (const, 0x191, 4)) | (ram, 0x98eba0, 4) | (ram, 0x98eba0, 4), (const, 0x191, 4) | inferred |
| 438 | 0x7d9254 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x191, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x191, 4) | inferred |
| 439 | 0x7d9254 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x191, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x191, 4) | inferred |
| 440 | 0x7d9254 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x191, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x191, 4) | inferred |
| 441 | 0x7d9254 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x191, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x191, 4) | inferred |
| 442 | 0x7d9254 | (ram, 0xdea558, 4) = indirect((ram, 0xdea558, 4), (const, 0x191, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (const, 0x191, 4) | inferred |
| 443 | 0x7d9254 | (ram, 0xdea55c, 4) = indirect((ram, 0xdea55c, 4), (const, 0x191, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (const, 0x191, 4) | inferred |
| 444 | 0x7d9254 | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x191, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x191, 4) | inferred |
| 445 | 0x7d9254 | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x191, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x191, 4) | inferred |
| 446 | 0x7d9254 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x191, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x191, 4) | inferred |
| 447 | 0x7d9254 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x191, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x191, 4) | inferred |
| 448 | 0x7d9254 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x191, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x191, 4) | inferred |
| 449 | 0x7d9254 | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x191, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x191, 4) | inferred |
| 450 | 0x7d9254 | (ram, 0xdea5e8, 4) = indirect((unique, 0x10000100, 4), (const, 0x191, 4)) | (ram, 0xdea5e8, 4) | (unique, 0x10000100, 4), (const, 0x191, 4) | inferred |
| 451 | 0x7d9254 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x191, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x191, 4) | inferred |
| 452 | 0x7d9254 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x191, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x191, 4) | inferred |
| 453 | 0x7d9254 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x191, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x191, 4) | inferred |
| 454 | 0x7d9254 | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x191, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x191, 4) | inferred |
| 455 | 0x7d9254 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x191, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x191, 4) | inferred |
| 456 | 0x7d9254 | (ram, 0xdea608, 4) = indirect((unique, 0x1000010c, 4), (const, 0x191, 4)) | (ram, 0xdea608, 4) | (unique, 0x1000010c, 4), (const, 0x191, 4) | inferred |
| 457 | 0x7d9254 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x191, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x191, 4) | inferred |
| 458 | 0x7d9254 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x191, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x191, 4) | inferred |
| 459 | 0x7d9254 | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x191, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x191, 4) | inferred |
| 460 | 0x7d9254 | (ram, 0xdea620, 4) = indirect((unique, 0x10000114, 4), (const, 0x191, 4)) | (ram, 0xdea620, 4) | (unique, 0x10000114, 4), (const, 0x191, 4) | inferred |
| 461 | 0x7d9254 | (ram, 0xdea624, 4) = indirect((unique, 0x1000011c, 4), (const, 0x191, 4)) | (ram, 0xdea624, 4) | (unique, 0x1000011c, 4), (const, 0x191, 4) | inferred |
| 462 | 0x7d9254 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x191, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x191, 4) | inferred |
| 463 | 0x7d9254 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x191, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x191, 4) | inferred |
| 464 | 0x7d9254 | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x191, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x191, 4) | inferred |
| 465 | 0x7d9254 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 466 | 0x7d9254 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8c, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x8c, 8) | inferred |
| 467 | 0x7d9254 | (unique, 0x10000100, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000100, 4) | (register, 0x5100, 4) | inferred |
| 468 | 0x7d9254 | (unique, 0x1000010c, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000010c, 4) | (register, 0x5120, 4) | inferred |
| 469 | 0x7d9254 | (unique, 0x10000114, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000114, 4) | (register, 0x5100, 4) | inferred |
| 470 | 0x7d9254 | (unique, 0x1000011c, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000011c, 4) | (register, 0x5120, 4) | inferred |
| 471 | 0x7d9258 | (ram, 0x7d6fc0, 8)() |  | (ram, 0x7d6fc0, 8) | inferred |
| 472 | 0x7d9258 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x193, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x193, 4) | inferred |
| 473 | 0x7d9258 | (ram, 0x98eba0, 4) = indirect((ram, 0x98eba0, 4), (const, 0x193, 4)) | (ram, 0x98eba0, 4) | (ram, 0x98eba0, 4), (const, 0x193, 4) | inferred |
| 474 | 0x7d9258 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x193, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x193, 4) | inferred |
| 475 | 0x7d9258 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x193, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x193, 4) | inferred |
| 476 | 0x7d9258 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x193, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x193, 4) | inferred |
| 477 | 0x7d9258 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x193, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x193, 4) | inferred |
| 478 | 0x7d9258 | (ram, 0xdea558, 4) = indirect((ram, 0xdea558, 4), (const, 0x193, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (const, 0x193, 4) | inferred |
| 479 | 0x7d9258 | (ram, 0xdea55c, 4) = indirect((ram, 0xdea55c, 4), (const, 0x193, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (const, 0x193, 4) | inferred |
| 480 | 0x7d9258 | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x193, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x193, 4) | inferred |
| 481 | 0x7d9258 | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x193, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x193, 4) | inferred |
| 482 | 0x7d9258 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x193, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x193, 4) | inferred |
| 483 | 0x7d9258 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x193, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x193, 4) | inferred |
| 484 | 0x7d9258 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x193, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x193, 4) | inferred |
| 485 | 0x7d9258 | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x193, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x193, 4) | inferred |
| 486 | 0x7d9258 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x193, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x193, 4) | inferred |
| 487 | 0x7d9258 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x193, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x193, 4) | inferred |
| 488 | 0x7d9258 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x193, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x193, 4) | inferred |
| 489 | 0x7d9258 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x193, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x193, 4) | inferred |
| 490 | 0x7d9258 | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x193, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x193, 4) | inferred |
| 491 | 0x7d9258 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x193, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x193, 4) | inferred |
| 492 | 0x7d9258 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x193, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x193, 4) | inferred |
| 493 | 0x7d9258 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x193, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x193, 4) | inferred |
| 494 | 0x7d9258 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x193, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x193, 4) | inferred |
| 495 | 0x7d9258 | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x193, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x193, 4) | inferred |
| 496 | 0x7d9258 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x193, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x193, 4) | inferred |
| 497 | 0x7d9258 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x193, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x193, 4) | inferred |
| 498 | 0x7d9258 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x193, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x193, 4) | inferred |
| 499 | 0x7d9258 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x193, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x193, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7d9068\n0x7d90e8"]
    BB1["Block 1\n0x7d90ec\n0x7d91bc"]
    BB2["Block 2\n0x7d91c0\n0x7d9280"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d9068 | 0x7d90e8 | 0 | 1 |
| 1 | 0x7d90ec | 0x7d91bc | 2 | 2 |
| 2 | 0x7d91c0 | 0x7d9280 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7d9068\n0x7d90eb"]
    BB1["Block 1\n0x7d90ec\n0x7d91bf"]
    BB2["Block 2\n0x7d91c0\n0x7d9283"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d9068 | 0x7d90eb | 33 |
| 1 | 0x7d90ec | 0x7d91bf | 53 |
| 2 | 0x7d91c0 | 0x7d9283 | 49 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colourMain | /DWARF/bacolor.h/RwRGBA pack() Struct... |
| parameter | colour | /DWARF/bacolor.h/RwRGBA pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d6ea8, 8) |
| call_arg | callee: (ram, 0x7d6f3c, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (ram, 0x7d6fc0, 8) |
| call_arg | callee: (ram, 0x7dade8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InfraredVision["InfraredVision"]
    Render_caller["Render"]
    Render_caller --> InfraredVision
    ImmediateModeRenderStatesStore_callee["ImmediateModeRenderStatesStore"]
    InfraredVision -->|"call"| ImmediateModeRenderStatesStore_callee
    ImmediateModeRenderStatesSet_callee["ImmediateModeRenderStatesSet"]
    InfraredVision -->|"call"| ImmediateModeRenderStatesSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    InfraredVision -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    InfraredVision -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    InfraredVision -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    InfraredVision -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    InfraredVision -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    InfraredVision -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    InfraredVision -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    InfraredVision -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    ImmediateModeRenderStatesReStore_callee["ImmediateModeRenderStatesReStore"]
    InfraredVision -->|"call"| ImmediateModeRenderStatesReStore_callee
    SetFilterMainColour_callee["SetFilterMainColour"]
    InfraredVision -->|"call"| SetFilterMainColour_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPostEffects` | `0x7d72dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ImmediateModeRenderStatesStore` | `CPostEffects` | `0x7d6ea8` | `0x7d9094` | No | No |  |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x7d6f3c` | `0x7d9098` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d90b0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d90bc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d9130` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7d91b0` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d91e4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d91f0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d9208` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7d9254` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x7d6fc0` | `0x7d9258` | No | No |  |
| `SetFilterMainColour` | `CPostEffects` | `0x7dade8` | `0x7d9280` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8867d8` | — | — | INDIRECTION | No | Yes |
| `0x90aff8` | — | — | DATA | No | Yes |
| `0x7d79c8` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CPostEffects::InfraredVision | CPostEffects | WRITE | Yes | Yes |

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

