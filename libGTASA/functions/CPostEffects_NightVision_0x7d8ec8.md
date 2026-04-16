# Function: `NightVision`

> **Qualified Name:** `CPostEffects::NightVision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d8ec8` |
| **Signature** | `void NightVision(RwRGBA colour)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x7d8ec8` .. `0x7d9063` |

## Function Metadata

**Comment:**

PostEffects.cpp:3573
DWARF DIE: 12602cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d8ec8
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void NightVision(RwRGBA colour)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ImmediateModeRenderStatesStore @ 0x7d6ea8 | CPostEffects
 * CALLEE: ImmediateModeRenderStatesSet @ 0x7d6f3c | CPostEffects
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * CALLEE: ImmediateModeRenderStatesReStore @ 0x7d6fc0 | CPostEffects
 * TYPE: int | int
 * TYPE: RwRaster * | RwRaster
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
 */

/* PostEffects.cpp:3573
   DWARF DIE: 12602cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::NightVision(RwRGBA colour)

{
  RwRaster *value;
  int iVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: RwRaster * pDrawBuffer@[???] */
  value = ms_imf.pRasterDrawBuffer;
  if (0.0 < m_fNightVisionSwitchOnFXCount) {
                    /* Begin: inline float GetTimeStep(void) */
    fVar2 = m_fNightVisionSwitchOnFXCount - CTimer::ms_fTimeStep;
    m_fNightVisionSwitchOnFXCount = 0.0;
    if (0.0 < fVar2) {
      m_fNightVisionSwitchOnFXCount = fVar2;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 fxLoop@[???] */
    ImmediateModeRenderStatesStore();
    ImmediateModeRenderStatesSet();
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
    iVar1 = (int)m_fNightVisionSwitchOnFXCount;
                    /* Begin: lexical_block_1_0
                       Unresolved local var: Int32 i@[???] */
    if (0 < iVar1) {
      do {
                    /* Begin: inline void DrawQuad(RwReal xPos, RwReal yPos, RwReal xSize, RwReal
                       ySize, RwUInt8 r, RwUInt8 g, RwUInt8 b, RwUInt8 a, RwRaster * pRaster) */
        fVar2 = (float)ms_imf.sizeDrawBufferX;
        fVar3 = (float)ms_imf.sizeDrawBufferY;
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER,value);
        ms_imf.quad[0].x = 0.0;
        ms_imf.quad[0].y = 0.0;
        ms_imf.quad[0].r = '\b';
        ms_imf.quad[0].g = '\b';
        ms_imf.quad[0].b = '\b';
        ms_imf.quad[0].a = 0xff;
        ms_imf.quad[1].r = '\b';
        ms_imf.quad[1].g = '\b';
        ms_imf.quad[1].b = '\b';
        ms_imf.quad[1].a = 0xff;
        ms_imf.quad[2].x = 0.0;
        ms_imf.quad[2].r = '\b';
        ms_imf.quad[2].g = '\b';
        ms_imf.quad[2].b = '\b';
        ms_imf.quad[2].a = 0xff;
        ms_imf.quad[0].z = ms_imf.screenZ;
        ms_imf.quad[1].y = 0.0;
        ms_imf.quad[1].z = ms_imf.screenZ;
        ms_imf.quad[2].z = ms_imf.screenZ;
        ms_imf.quad[3].z = ms_imf.screenZ;
        ms_imf.quad[3].r = '\b';
        ms_imf.quad[3].g = '\b';
        ms_imf.quad[3].b = '\b';
        ms_imf.quad[3].a = 0xff;
        ms_imf.quad[1].x = fVar2;
        ms_imf.quad[2].y = fVar3;
        ms_imf.quad[3].x = fVar2;
        ms_imf.quad[3].y = fVar3;
        RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,ms_imf.quad,4);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    ImmediateModeRenderStatesReStore();
  }
  ImmediateModeRenderStatesStore();
  ImmediateModeRenderStatesSet();
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x3);
                    /* Begin: inline void DrawQuad(RwReal xPos, RwReal yPos, RwReal xSize, RwReal
                       ySize, RwUInt8 r, RwUInt8 g, RwUInt8 b, RwUInt8 a, RwRaster * pRaster) */
  fVar2 = (float)RsGlobal.screenWidth;
  fVar3 = (float)RsGlobal.screenHeight;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  ms_imf.quad[0].x = 0.0;
  ms_imf.quad[0].y = 0.0;
  ms_imf.quad[0].r = ' ';
  ms_imf.quad[0].g = 0xff;
  ms_imf.quad[0].b = ' ';
  ms_imf.quad[0].a = 0xff;
  ms_imf.quad[1].r = ' ';
  ms_imf.quad[1].g = 0xff;
  ms_imf.quad[1].b = ' ';
  ms_imf.quad[1].a = 0xff;
  ms_imf.quad[2].x = 0.0;
  ms_imf.quad[2].r = ' ';
  ms_imf.quad[2].g = 0xff;
  ms_imf.quad[2].b = ' ';
  ms_imf.quad[2].a = 0xff;
  ms_imf.quad[0].z = ms_imf.screenZ;
  ms_imf.quad[1].y = 0.0;
  ms_imf.quad[1].z = ms_imf.screenZ;
  ms_imf.quad[2].z = ms_imf.screenZ;
  ms_imf.quad[3].z = ms_imf.screenZ;
  ms_imf.quad[3].r = ' ';
  ms_imf.quad[3].g = 0xff;
  ms_imf.quad[3].b = ' ';
  ms_imf.quad[3].a = 0xff;
  ms_imf.quad[1].x = fVar2;
  ms_imf.quad[2].y = fVar3;
  ms_imf.quad[3].x = fVar2;
  ms_imf.quad[3].y = fVar3;
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,ms_imf.quad,4);
  ImmediateModeRenderStatesReStore();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d8ec8` | **COPY** | `(unique, 0x100000c7, 8)` | `(ram, 0xdea548, 8)` | Direct copy/assignment of a value |
| 1 | `0x7d8ef4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xdea6ac, 4)` | Floating-point less-than |
| 2 | `0x7d8ef4` | **CBRANCH** | `` | `(ram, 0x7d8fc0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7d8f08` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xdea6ac, 4), (ram, 0xcdc580, 4)` | Floating-point subtraction |
| 4 | `0x7d8f14` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 5 | `0x7d8f14` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7d8f14` | **CBRANCH** | `` | `(ram, 0x7d8f18, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7d8f14` | **COPY** | `(unique, 0x100000cf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 8 | `0x7d8f14` | **COPY** | `(unique, 0x100000d3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x7d8f18` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000cf, 4), (unique, 0x100000d3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7d8f1c` | **CALL** | `` | `(ram, 0x7d6ea8, 8)` | Direct function call |
| 11 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d8f1c` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(register, 0x5000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d8f20` | **CALL** | `` | `(ram, 0x7d6f3c, 8)` | Direct function call |
| 35 | `0x7d8f20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d8f20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7d8f20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7d8f20` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7d8f2c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 59 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d8f2c` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d8f38` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 83 | `0x7d8f38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d8f38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d8f38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7d8f38` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7d8f40` | **TRUNC** | `(register, 0x40a8, 4)` | `(ram, 0xdea6ac, 4)` | P-code operation |
| 107 | `0x7d8f48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 108 | `0x7d8f48` | **CBRANCH** | `` | `(ram, 0x7d8fbc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7d8f54` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x78c00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (ram, 0xdea548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (ram, 0xdea550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (ram, 0xdea554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (ram, 0xdea614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (ram, 0xdea630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7d8f54` | **MULTIEQUAL** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7d8f60` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(ram, 0xdea550, 4)` | P-code operation |
| 134 | `0x7d8f64` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xdea554, 4)` | P-code operation |
| 135 | `0x7d8f68` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (unique, 0x100000c7, 8)` | Direct function call |
| 136 | `0x7d8f68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7d8f68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7d8f68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7d8f68` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7d8f70` | **PIECE** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4)` | Concatenate two values into a larger one |
| 160 | `0x7d8f70` | **COPY** | `(ram, 0xdea5cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x7d8f70` | **COPY** | `(ram, 0xdea5d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x7d8f80` | **PIECE** | `(ram, 0xdea5de, 2)` | `(ram, 0xdea5df, 1), (ram, 0xdea5de, 1)` | Concatenate two values into a larger one |
| 163 | `0x7d8f80` | **PIECE** | `(ram, 0xdea5dd, 3)` | `(ram, 0xdea5de, 2), (ram, 0xdea5dd, 1)` | Concatenate two values into a larger one |
| 164 | `0x7d8f80` | **PIECE** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1)` | Concatenate two values into a larger one |
| 165 | `0x7d8f80` | **COPY** | `(ram, 0xdea5dc, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 166 | `0x7d8f80` | **COPY** | `(ram, 0xdea5dd, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 167 | `0x7d8f80` | **COPY** | `(ram, 0xdea5de, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 168 | `0x7d8f80` | **COPY** | `(ram, 0xdea5df, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 169 | `0x7d8f88` | **PIECE** | `(ram, 0xdea5fa, 2)` | `(ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1)` | Concatenate two values into a larger one |
| 170 | `0x7d8f88` | **PIECE** | `(ram, 0xdea5f9, 3)` | `(ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1)` | Concatenate two values into a larger one |
| 171 | `0x7d8f88` | **PIECE** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1)` | Concatenate two values into a larger one |
| 172 | `0x7d8f88` | **COPY** | `(ram, 0xdea5f8, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 173 | `0x7d8f88` | **COPY** | `(ram, 0xdea5f9, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 174 | `0x7d8f88` | **COPY** | `(ram, 0xdea5fa, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 175 | `0x7d8f88` | **COPY** | `(ram, 0xdea5fb, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 176 | `0x7d8f8c` | **COPY** | `(ram, 0xdea604, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x7d8f94` | **PIECE** | `(ram, 0xdea616, 2)` | `(ram, 0xdea617, 1), (ram, 0xdea616, 1)` | Concatenate two values into a larger one |
| 178 | `0x7d8f94` | **PIECE** | `(ram, 0xdea615, 3)` | `(ram, 0xdea616, 2), (ram, 0xdea615, 1)` | Concatenate two values into a larger one |
| 179 | `0x7d8f94` | **PIECE** | `(ram, 0xdea614, 4)` | `(ram, 0xdea615, 3), (ram, 0xdea614, 1)` | Concatenate two values into a larger one |
| 180 | `0x7d8f94` | **COPY** | `(ram, 0xdea614, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 181 | `0x7d8f94` | **COPY** | `(ram, 0xdea615, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 182 | `0x7d8f94` | **COPY** | `(ram, 0xdea616, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 183 | `0x7d8f94` | **COPY** | `(ram, 0xdea617, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 184 | `0x7d8f9c` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 185 | `0x7d8fa0` | **COPY** | `(ram, 0xdea5ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 186 | `0x7d8fa0` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 187 | `0x7d8fa4` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 188 | `0x7d8fa8` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 189 | `0x7d8fac` | **PIECE** | `(ram, 0xdea632, 2)` | `(ram, 0xdea633, 1), (ram, 0xdea632, 1)` | Concatenate two values into a larger one |
| 190 | `0x7d8fac` | **PIECE** | `(ram, 0xdea631, 3)` | `(ram, 0xdea632, 2), (ram, 0xdea631, 1)` | Concatenate two values into a larger one |
| 191 | `0x7d8fac` | **PIECE** | `(ram, 0xdea630, 4)` | `(ram, 0xdea631, 3), (ram, 0xdea630, 1)` | Concatenate two values into a larger one |
| 192 | `0x7d8fac` | **COPY** | `(ram, 0xdea630, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 193 | `0x7d8fac` | **COPY** | `(ram, 0xdea631, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 194 | `0x7d8fac` | **COPY** | `(ram, 0xdea632, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 195 | `0x7d8fac` | **COPY** | `(ram, 0xdea633, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 196 | `0x7d8fb0` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000009f, 8), (const,...` | Direct function call |
| 197 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(unique, 0x100000d7, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(unique, 0x100000df, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(unique, 0x100000e7, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(unique, 0x100000ef, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7d8fb0` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7d8fb0` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7d8fb0` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000097, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7d8fb0` | **COPY** | `(unique, 0x100000d7, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 223 | `0x7d8fb0` | **COPY** | `(unique, 0x100000df, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 224 | `0x7d8fb0` | **COPY** | `(unique, 0x100000e7, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 225 | `0x7d8fb0` | **COPY** | `(unique, 0x100000ef, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 226 | `0x7d8fb4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 227 | `0x7d8fb8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 228 | `0x7d8fb8` | **CBRANCH** | `` | `(ram, 0x7d8f54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 229 | `0x7d8fbc` | **CALL** | `` | `(ram, 0x7d6fc0, 8)` | Direct function call |
| 230 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (ram, 0xdea548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (ram, 0xdea550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (ram, 0xdea554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (ram, 0xdea614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (ram, 0xdea630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7d8fbc` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7d8fbc` | **MULTIEQUAL** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7d8fc0` | **CALL** | `` | `(ram, 0x7d6ea8, 8)` | Direct function call |
| 277 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (ram, 0xdea548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (ram, 0xdea550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (ram, 0xdea554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (ram, 0xdea614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (ram, 0xdea630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7d8fc0` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7d8fc0` | **MULTIEQUAL** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7d8fc4` | **CALL** | `` | `(ram, 0x7d6f3c, 8)` | Direct function call |
| 324 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7d8fc4` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7d8fd0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x1, 8)` | Direct function call |
| 348 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7d8fd0` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7d8fdc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x3, 8)` | Direct function call |
| 372 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7d8fdc` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7d8ff4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 396 | `0x7d8ff8` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 397 | `0x7d8ffc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 398 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7d8ffc` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7d9004` | **PIECE** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4)` | Concatenate two values into a larger one |
| 422 | `0x7d9004` | **COPY** | `(ram, 0xdea5cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 423 | `0x7d9004` | **COPY** | `(ram, 0xdea5d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 424 | `0x7d901c` | **PIECE** | `(ram, 0xdea5de, 2)` | `(ram, 0xdea5df, 1), (ram, 0xdea5de, 1)` | Concatenate two values into a larger one |
| 425 | `0x7d901c` | **PIECE** | `(ram, 0xdea5dd, 3)` | `(ram, 0xdea5de, 2), (ram, 0xdea5dd, 1)` | Concatenate two values into a larger one |
| 426 | `0x7d901c` | **PIECE** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1)` | Concatenate two values into a larger one |
| 427 | `0x7d901c` | **COPY** | `(ram, 0xdea5dc, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 428 | `0x7d901c` | **COPY** | `(ram, 0xdea5dd, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 429 | `0x7d901c` | **COPY** | `(ram, 0xdea5de, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 430 | `0x7d901c` | **COPY** | `(ram, 0xdea5df, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 431 | `0x7d9024` | **PIECE** | `(ram, 0xdea5fa, 2)` | `(ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1)` | Concatenate two values into a larger one |
| 432 | `0x7d9024` | **PIECE** | `(ram, 0xdea5f9, 3)` | `(ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1)` | Concatenate two values into a larger one |
| 433 | `0x7d9024` | **PIECE** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1)` | Concatenate two values into a larger one |
| 434 | `0x7d9024` | **COPY** | `(ram, 0xdea5f8, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 435 | `0x7d9024` | **COPY** | `(ram, 0xdea5f9, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 436 | `0x7d9024` | **COPY** | `(ram, 0xdea5fa, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 437 | `0x7d9024` | **COPY** | `(ram, 0xdea5fb, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 438 | `0x7d9028` | **COPY** | `(ram, 0xdea604, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 439 | `0x7d9030` | **PIECE** | `(ram, 0xdea616, 2)` | `(ram, 0xdea617, 1), (ram, 0xdea616, 1)` | Concatenate two values into a larger one |
| 440 | `0x7d9030` | **PIECE** | `(ram, 0xdea615, 3)` | `(ram, 0xdea616, 2), (ram, 0xdea615, 1)` | Concatenate two values into a larger one |
| 441 | `0x7d9030` | **PIECE** | `(ram, 0xdea614, 4)` | `(ram, 0xdea615, 3), (ram, 0xdea614, 1)` | Concatenate two values into a larger one |
| 442 | `0x7d9030` | **COPY** | `(ram, 0xdea614, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 443 | `0x7d9030` | **COPY** | `(ram, 0xdea615, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 444 | `0x7d9030` | **COPY** | `(ram, 0xdea616, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 445 | `0x7d9030` | **COPY** | `(ram, 0xdea617, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 446 | `0x7d9038` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 447 | `0x7d903c` | **COPY** | `(ram, 0xdea5ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 448 | `0x7d903c` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 449 | `0x7d9040` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 450 | `0x7d9044` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 451 | `0x7d9048` | **PIECE** | `(ram, 0xdea632, 2)` | `(ram, 0xdea633, 1), (ram, 0xdea632, 1)` | Concatenate two values into a larger one |
| 452 | `0x7d9048` | **PIECE** | `(ram, 0xdea631, 3)` | `(ram, 0xdea632, 2), (ram, 0xdea631, 1)` | Concatenate two values into a larger one |
| 453 | `0x7d9048` | **PIECE** | `(ram, 0xdea630, 4)` | `(ram, 0xdea631, 3), (ram, 0xdea630, 1)` | Concatenate two values into a larger one |
| 454 | `0x7d9048` | **COPY** | `(ram, 0xdea630, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 455 | `0x7d9048` | **COPY** | `(ram, 0xdea631, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 456 | `0x7d9048` | **COPY** | `(ram, 0xdea632, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 457 | `0x7d9048` | **COPY** | `(ram, 0xdea633, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 458 | `0x7d904c` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000af, 8), (const,...` | Direct function call |
| 459 | `0x7d904c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7d904c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7d904c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(unique, 0x100000db, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(unique, 0x100000e3, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(unique, 0x100000eb, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(unique, 0x100000f3, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7d904c` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7d904c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x7d904c` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7d904c` | **COPY** | `(unique, 0x100000db, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 485 | `0x7d904c` | **COPY** | `(unique, 0x100000e3, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 486 | `0x7d904c` | **COPY** | `(unique, 0x100000eb, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 487 | `0x7d904c` | **COPY** | `(unique, 0x100000f3, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 488 | `0x7d9060` | **CALL** | `` | `(ram, 0x7d6fc0, 8)` | Direct function call |
| 489 | `0x7d9060` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 490 | `0x7d9060` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7d9060` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 492 | `0x7d9060` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7d9060` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 494 | `0x7d9060` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7d9060` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 496 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7d9060` | **COPY** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 498 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7d9060` | **COPY** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8)` | Direct copy/assignment of a value |
| 500 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7d9060` | **COPY** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4)` | Direct copy/assignment of a value |
| 502 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7d9060` | **COPY** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4)` | Direct copy/assignment of a value |
| 504 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7d9060` | **COPY** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8)` | Direct copy/assignment of a value |
| 506 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7d9060` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4)` | Direct copy/assignment of a value |
| 508 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7d9060` | **COPY** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4)` | Direct copy/assignment of a value |
| 510 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7d9060` | **COPY** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4)` | Direct copy/assignment of a value |
| 512 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7d9060` | **COPY** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4)` | Direct copy/assignment of a value |
| 514 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7d9060` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4)` | Direct copy/assignment of a value |
| 516 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7d9060` | **COPY** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4)` | Direct copy/assignment of a value |
| 518 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7d9060` | **COPY** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4)` | Direct copy/assignment of a value |
| 520 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7d9060` | **COPY** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4)` | Direct copy/assignment of a value |
| 522 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7d9060` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4)` | Direct copy/assignment of a value |
| 524 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7d9060` | **COPY** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4)` | Direct copy/assignment of a value |
| 526 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7d9060` | **COPY** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4)` | Direct copy/assignment of a value |
| 528 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7d9060` | **COPY** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4)` | Direct copy/assignment of a value |
| 530 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7d9060` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4)` | Direct copy/assignment of a value |
| 532 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7d9060` | **COPY** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4)` | Direct copy/assignment of a value |
| 534 | `0x7d9060` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7d9060` | **COPY** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 214 | 1060 | 846 |
| iVar1 | (register, 0x40a8, 4) | ? | — | 214 | 1060 | 846 |
| iVar1 | (register, 0x40a8, 4) | ? | — | 126 | 1060 | 934 |
| value | (unique, 0x100000c7, 8) | ? | — | 169 | 1699 | 1530 |
| fVar3 | (register, 0x5120, 4) | ? | — | 163 | 1708 | 1545 |
| fVar3 | (register, 0x5120, 4) | ? | — | 256 | 1709 | 1453 |
| fVar2 | (register, 0x5000, 4) | ? | — | 68 | 1701 | 1633 |
| fVar2 | (register, 0x5100, 4) | ? | — | 158 | 1706 | 1548 |
| fVar2 | (register, 0x5100, 4) | ? | — | 251 | 1707 | 1456 |
| colour | (register, 0x4000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colour | /DWARF/bacolor.h/RwRGBA pack() Structure RwRGBA {    0   RwRGBA_Base   4   super_RwRGBA_Base   "" } Length: 4 Alignment: 1  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x40a8, 4) | 0x7d8f54 | INT_ADD@0x7d8fb4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 1080 | Edges: 1079

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d8ec8 | — |
| block_1 | BlockNode | B1 | 0x7d8ef8 | — |
| block_2 | BlockNode | B2 | 0x7d8f14 | — |
| block_3 | BlockNode | B3 | 0x7d8f18 | — |
| block_4 | BlockNode | B4 | 0x7d8f54 | — |
| block_5 | BlockNode | B5 | 0x7d8fbc | — |
| block_6 | BlockNode | B6 | 0x7d8fc0 | — |
| stmt_0 | StmtNode | assignment | 0x7d8ec8 | 0 |
| expr_1 | ExprNode | (unique, 0x100000c7, 8) (ram, 0xdea548, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d8ef4 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xdea6ac, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7d8ef4 | 2 |
| expr_5 | ExprNode | None (ram, 0x7d8fc0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d8f08 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0xdea6ac, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d8f14 | 4 |
| expr_9 | ExprNode | (unique, 0x4400, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d8f14 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7d8f14 | 6 |
| expr_13 | ExprNode | None (ram, 0x7d8f18, 1), (unique, 0x4400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d8f14 | 7 |
| expr_15 | ExprNode | (unique, 0x100000cf, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d8f14 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d3, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d8f18 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x100000cf, 4), (unique, 0x100000d3, 4) | — | — |
| stmt_20 | StmtNode | call | 0x7d8f1c | 10 |
| expr_21 | ExprNode | None (ram, 0x7d6ea8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d8f1c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d8f1c | 12 |
| expr_25 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d8f1c | 13 |
| expr_27 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d8f1c | 14 |
| expr_29 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x6d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d8f1c | 15 |
| expr_31 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (const, 0x6d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d8f1c | 16 |
| expr_33 | ExprNode | (ram, 0xdea550, 4) (ram, 0xdea550, 4), (const, 0x6d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d8f1c | 17 |
| expr_35 | ExprNode | (ram, 0xdea554, 4) (ram, 0xdea554, 4), (const, 0x6d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d8f1c | 18 |
| expr_37 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x6d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d8f1c | 19 |
| expr_39 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x6d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d8f1c | 20 |
| expr_41 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (const, 0x6d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d8f1c | 21 |
| expr_43 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x6d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d8f1c | 22 |
| expr_45 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x6d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d8f1c | 23 |
| expr_47 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x6d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d8f1c | 24 |
| expr_49 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (const, 0x6d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d8f1c | 25 |
| expr_51 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x6d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d8f1c | 26 |
| expr_53 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x6d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d8f1c | 27 |
| expr_55 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x6d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d8f1c | 28 |
| expr_57 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (const, 0x6d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d8f1c | 29 |
| expr_59 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x6d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d8f1c | 30 |
| expr_61 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x6d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d8f1c | 31 |
| expr_63 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x6d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d8f1c | 32 |
| expr_65 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea630, 4), (const, 0x6d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d8f1c | 33 |
| expr_67 | ExprNode | (ram, 0xdea6ac, 4) (register, 0x5000, 4), (const, 0x6d, 4) | — | — |
| stmt_68 | StmtNode | call | 0x7d8f20 | 34 |
| expr_69 | ExprNode | None (ram, 0x7d6f3c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d8f20 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d8f20 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d8f20 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d8f20 | 38 |
| expr_77 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x6f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d8f20 | 39 |
| expr_79 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (const, 0x6f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d8f20 | 40 |
| expr_81 | ExprNode | (ram, 0xdea550, 4) (ram, 0xdea550, 4), (const, 0x6f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d8f20 | 41 |
| expr_83 | ExprNode | (ram, 0xdea554, 4) (ram, 0xdea554, 4), (const, 0x6f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d8f20 | 42 |
| expr_85 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x6f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d8f20 | 43 |
| expr_87 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x6f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d8f20 | 44 |
| expr_89 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (const, 0x6f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d8f20 | 45 |
| expr_91 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x6f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d8f20 | 46 |
| expr_93 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x6f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d8f20 | 47 |
| expr_95 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x6f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d8f20 | 48 |
| expr_97 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (const, 0x6f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d8f20 | 49 |
| expr_99 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x6f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d8f20 | 50 |
| expr_101 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x6f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d8f20 | 51 |
| expr_103 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x6f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d8f20 | 52 |
| expr_105 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (const, 0x6f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d8f20 | 53 |
| expr_107 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x6f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d8f20 | 54 |
| expr_109 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x6f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d8f20 | 55 |
| expr_111 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x6f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d8f20 | 56 |
| expr_113 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea630, 4), (const, 0x6f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d8f20 | 57 |
| expr_115 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0x6f, 4) | — | — |
| stmt_116 | StmtNode | call | 0x7d8f2c | 58 |
| expr_117 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d8f2c | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x73, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d8f2c | 60 |
| expr_121 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x73, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d8f2c | 61 |
| expr_123 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x73, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d8f2c | 62 |
| expr_125 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x73, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d8f2c | 63 |
| expr_127 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (const, 0x73, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d8f2c | 64 |
| expr_129 | ExprNode | (ram, 0xdea550, 4) (ram, 0xdea550, 4), (const, 0x73, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d8f2c | 65 |
| expr_131 | ExprNode | (ram, 0xdea554, 4) (ram, 0xdea554, 4), (const, 0x73, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d8f2c | 66 |
| expr_133 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x73, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d8f2c | 67 |
| expr_135 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x73, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d8f2c | 68 |
| expr_137 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (const, 0x73, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d8f2c | 69 |
| expr_139 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x73, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d8f2c | 70 |
| expr_141 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x73, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d8f2c | 71 |
| expr_143 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x73, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d8f2c | 72 |
| expr_145 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (const, 0x73, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d8f2c | 73 |
| expr_147 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x73, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d8f2c | 74 |
| expr_149 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x73, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d8f2c | 75 |
| expr_151 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x73, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d8f2c | 76 |
| expr_153 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (const, 0x73, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d8f2c | 77 |
| expr_155 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x73, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d8f2c | 78 |
| expr_157 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x73, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d8f2c | 79 |
| expr_159 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x73, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d8f2c | 80 |
| expr_161 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea630, 4), (const, 0x73, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d8f2c | 81 |
| expr_163 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0x73, 4) | — | — |
| stmt_164 | StmtNode | call | 0x7d8f38 | 82 |
| expr_165 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d8f38 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x77, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d8f38 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x77, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d8f38 | 85 |
| expr_171 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x77, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d8f38 | 86 |
| expr_173 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x77, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d8f38 | 87 |
| expr_175 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (const, 0x77, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d8f38 | 88 |
| expr_177 | ExprNode | (ram, 0xdea550, 4) (ram, 0xdea550, 4), (const, 0x77, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d8f38 | 89 |
| expr_179 | ExprNode | (ram, 0xdea554, 4) (ram, 0xdea554, 4), (const, 0x77, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d8f38 | 90 |
| expr_181 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x77, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d8f38 | 91 |
| expr_183 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x77, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d8f38 | 92 |
| expr_185 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (const, 0x77, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d8f38 | 93 |
| expr_187 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x77, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d8f38 | 94 |
| expr_189 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x77, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d8f38 | 95 |
| expr_191 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x77, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d8f38 | 96 |
| expr_193 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (const, 0x77, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d8f38 | 97 |
| expr_195 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x77, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d8f38 | 98 |
| expr_197 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x77, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d8f38 | 99 |
| expr_199 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x77, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d8f38 | 100 |
| expr_201 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (const, 0x77, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d8f38 | 101 |
| expr_203 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x77, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d8f38 | 102 |
| expr_205 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x77, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d8f38 | 103 |
| expr_207 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x77, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d8f38 | 104 |
| expr_209 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea630, 4), (const, 0x77, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d8f38 | 105 |
| expr_211 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0x77, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d8f40 | 106 |
| expr_213 | ExprNode | (register, 0x40a8, 4) (ram, 0xdea6ac, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d8f48 | 107 |
| expr_215 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x40a8, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x7d8f48 | 108 |
| expr_217 | ExprNode | None (ram, 0x7d8fbc, 1), (unique, 0x2400, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d8f54 | 109 |
| expr_219 | ExprNode | (register, 0x40a8, 4) (unique, 0x78c00, 4), (register, 0x40a8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d8f54 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d8f54 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d8f54 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d8f54 | 113 |
| expr_227 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (ram, 0xdea540, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d8f54 | 114 |
| expr_229 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (ram, 0xdea548, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d8f54 | 115 |
| expr_231 | ExprNode | (ram, 0xdea550, 4) (ram, 0xdea550, 4), (ram, 0xdea550, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d8f54 | 116 |
| expr_233 | ExprNode | (ram, 0xdea554, 4) (ram, 0xdea554, 4), (ram, 0xdea554, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d8f54 | 117 |
| expr_235 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d8f54 | 118 |
| expr_237 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d8f54 | 119 |
| expr_239 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d8f54 | 120 |
| expr_241 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d8f54 | 121 |
| expr_243 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d8f54 | 122 |
| expr_245 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d8f54 | 123 |
| expr_247 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d8f54 | 124 |
| expr_249 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (ram, 0xdea604, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d8f54 | 125 |
| expr_251 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (ram, 0xdea608, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d8f54 | 126 |
| expr_253 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (ram, 0xdea60c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d8f54 | 127 |
| expr_255 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (ram, 0xdea614, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d8f54 | 128 |
| expr_257 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (ram, 0xdea620, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d8f54 | 129 |
| expr_259 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (ram, 0xdea624, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d8f54 | 130 |
| expr_261 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (ram, 0xdea628, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d8f54 | 131 |
| expr_263 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea630, 4), (ram, 0xdea630, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d8f54 | 132 |
| expr_265 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d8f60 | 133 |
| expr_267 | ExprNode | (register, 0x5100, 4) (ram, 0xdea550, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d8f64 | 134 |
| expr_269 | ExprNode | (register, 0x5120, 4) (ram, 0xdea554, 4) | — | — |
| stmt_270 | StmtNode | call | 0x7d8f68 | 135 |
| expr_271 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d8f68 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d8f68 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d8f68 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d8f68 | 139 |
| expr_279 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0xa9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d8f68 | 140 |
| expr_281 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (const, 0xa9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d8f68 | 141 |
| expr_283 | ExprNode | (ram, 0xdea550, 4) (ram, 0xdea550, 4), (const, 0xa9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d8f68 | 142 |
| expr_285 | ExprNode | (ram, 0xdea554, 4) (ram, 0xdea554, 4), (const, 0xa9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d8f68 | 143 |
| expr_287 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0xa9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d8f68 | 144 |
| expr_289 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0xa9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d8f68 | 145 |
| expr_291 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (const, 0xa9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d8f68 | 146 |
| expr_293 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0xa9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d8f68 | 147 |
| expr_295 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0xa9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d8f68 | 148 |
| expr_297 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0xa9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d8f68 | 149 |
| expr_299 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (const, 0xa9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d8f68 | 150 |
| expr_301 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0xa9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d8f68 | 151 |
| expr_303 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0xa9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d8f68 | 152 |
| expr_305 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0xa9, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d8f68 | 153 |
| expr_307 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (const, 0xa9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d8f68 | 154 |
| expr_309 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0xa9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d8f68 | 155 |
| expr_311 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0xa9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d8f68 | 156 |
| expr_313 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0xa9, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d8f68 | 157 |
| expr_315 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea630, 4), (const, 0xa9, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d8f68 | 158 |
| expr_317 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0xa9, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d8f70 | 159 |
| expr_319 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d8f70 | 160 |
| expr_321 | ExprNode | (ram, 0xdea5cc, 4) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d8f70 | 161 |
| expr_323 | ExprNode | (ram, 0xdea5d0, 4) (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d8f80 | 162 |
| expr_325 | ExprNode | (ram, 0xdea5de, 2) (ram, 0xdea5df, 1), (ram, 0xdea5de, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d8f80 | 163 |
| expr_327 | ExprNode | (ram, 0xdea5dd, 3) (ram, 0xdea5de, 2), (ram, 0xdea5dd, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d8f80 | 164 |
| expr_329 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d8f80 | 165 |
| expr_331 | ExprNode | (ram, 0xdea5dc, 1) (const, 0x8, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d8f80 | 166 |
| expr_333 | ExprNode | (ram, 0xdea5dd, 1) (const, 0x8, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d8f80 | 167 |
| expr_335 | ExprNode | (ram, 0xdea5de, 1) (const, 0x8, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d8f80 | 168 |
| expr_337 | ExprNode | (ram, 0xdea5df, 1) (const, 0xff, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d8f88 | 169 |
| expr_339 | ExprNode | (ram, 0xdea5fa, 2) (ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d8f88 | 170 |
| expr_341 | ExprNode | (ram, 0xdea5f9, 3) (ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d8f88 | 171 |
| expr_343 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d8f88 | 172 |
| expr_345 | ExprNode | (ram, 0xdea5f8, 1) (const, 0x8, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d8f88 | 173 |
| expr_347 | ExprNode | (ram, 0xdea5f9, 1) (const, 0x8, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d8f88 | 174 |
| expr_349 | ExprNode | (ram, 0xdea5fa, 1) (const, 0x8, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d8f88 | 175 |
| expr_351 | ExprNode | (ram, 0xdea5fb, 1) (const, 0xff, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d8f8c | 176 |
| expr_353 | ExprNode | (ram, 0xdea604, 4) (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d8f94 | 177 |
| expr_355 | ExprNode | (ram, 0xdea616, 2) (ram, 0xdea617, 1), (ram, 0xdea616, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d8f94 | 178 |
| expr_357 | ExprNode | (ram, 0xdea615, 3) (ram, 0xdea616, 2), (ram, 0xdea615, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d8f94 | 179 |
| expr_359 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea615, 3), (ram, 0xdea614, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d8f94 | 180 |
| expr_361 | ExprNode | (ram, 0xdea614, 1) (const, 0x8, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d8f94 | 181 |
| expr_363 | ExprNode | (ram, 0xdea615, 1) (const, 0x8, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d8f94 | 182 |
| expr_365 | ExprNode | (ram, 0xdea616, 1) (const, 0x8, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d8f94 | 183 |
| expr_367 | ExprNode | (ram, 0xdea617, 1) (const, 0xff, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d8f9c | 184 |
| expr_369 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea540, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d8fa0 | 185 |
| expr_371 | ExprNode | (ram, 0xdea5ec, 4) (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d8fa0 | 186 |
| expr_373 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea540, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d8fa4 | 187 |
| expr_375 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea540, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d8fa8 | 188 |
| expr_377 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea540, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d8fac | 189 |
| expr_379 | ExprNode | (ram, 0xdea632, 2) (ram, 0xdea633, 1), (ram, 0xdea632, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d8fac | 190 |
| expr_381 | ExprNode | (ram, 0xdea631, 3) (ram, 0xdea632, 2), (ram, 0xdea631, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d8fac | 191 |
| expr_383 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea631, 3), (ram, 0xdea630, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d8fac | 192 |
| expr_385 | ExprNode | (ram, 0xdea630, 1) (const, 0x8, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d8fac | 193 |
| expr_387 | ExprNode | (ram, 0xdea631, 1) (const, 0x8, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d8fac | 194 |
| expr_389 | ExprNode | (ram, 0xdea632, 1) (const, 0x8, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d8fac | 195 |
| expr_391 | ExprNode | (ram, 0xdea633, 1) (const, 0xff, 1) | — | — |
| stmt_392 | StmtNode | call | 0x7d8fb0 | 196 |
| expr_393 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000009f, 8), (const, 0x... | — | — |
| stmt_394 | StmtNode | assignment | 0x7d8fb0 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d8fb0 | 198 |
| expr_397 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d8fb0 | 199 |
| expr_399 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d8fb0 | 200 |
| expr_401 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0xd5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d8fb0 | 201 |
| expr_403 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (const, 0xd5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d8fb0 | 202 |
| expr_405 | ExprNode | (ram, 0xdea550, 4) (ram, 0xdea550, 4), (const, 0xd5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d8fb0 | 203 |
| expr_407 | ExprNode | (ram, 0xdea554, 4) (ram, 0xdea554, 4), (const, 0xd5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d8fb0 | 204 |
| expr_409 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0xd5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d8fb0 | 205 |
| expr_411 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0xd5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d8fb0 | 206 |
| expr_413 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (const, 0xd5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d8fb0 | 207 |
| expr_415 | ExprNode | (ram, 0xdea5e8, 4) (unique, 0x100000d7, 4), (const, 0xd5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d8fb0 | 208 |
| expr_417 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0xd5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d8fb0 | 209 |
| expr_419 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0xd5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d8fb0 | 210 |
| expr_421 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (const, 0xd5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d8fb0 | 211 |
| expr_423 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0xd5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d8fb0 | 212 |
| expr_425 | ExprNode | (ram, 0xdea608, 4) (unique, 0x100000df, 4), (const, 0xd5, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7d8fb0 | 213 |
| expr_427 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0xd5, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d8fb0 | 214 |
| expr_429 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (const, 0xd5, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d8fb0 | 215 |
| expr_431 | ExprNode | (ram, 0xdea620, 4) (unique, 0x100000e7, 4), (const, 0xd5, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d8fb0 | 216 |
| expr_433 | ExprNode | (ram, 0xdea624, 4) (unique, 0x100000ef, 4), (const, 0xd5, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d8fb0 | 217 |
| expr_435 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0xd5, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d8fb0 | 218 |
| expr_437 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea630, 4), (const, 0xd5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d8fb0 | 219 |
| expr_439 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0xd5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d8fb0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d8fb0 | 221 |
| expr_443 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000097, 8), (const, 0x8c, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d8fb0 | 222 |
| expr_445 | ExprNode | (unique, 0x100000d7, 4) (register, 0x5100, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d8fb0 | 223 |
| expr_447 | ExprNode | (unique, 0x100000df, 4) (register, 0x5120, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d8fb0 | 224 |
| expr_449 | ExprNode | (unique, 0x100000e7, 4) (register, 0x5100, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7d8fb0 | 225 |
| expr_451 | ExprNode | (unique, 0x100000ef, 4) (register, 0x5120, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7d8fb4 | 226 |
| expr_453 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d8fb8 | 227 |
| expr_455 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | branch | 0x7d8fb8 | 228 |
| expr_457 | ExprNode | None (ram, 0x7d8f54, 1), (unique, 0x31300, 1) | — | — |
| stmt_458 | StmtNode | call | 0x7d8fbc | 229 |
| expr_459 | ExprNode | None (ram, 0x7d6fc0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7d8fbc | 230 |
| expr_461 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdb, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7d8fbc | 231 |
| expr_463 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7d8fbc | 232 |
| expr_465 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdb, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7d8fbc | 233 |
| expr_467 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7d8fbc | 234 |
| expr_469 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xdb, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7d8fbc | 235 |
| expr_471 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7d8fbc | 236 |
| expr_473 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0xdb, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7d8fbc | 237 |
| expr_475 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (ram, 0xdea540, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7d8fbc | 238 |
| expr_477 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (const, 0xdb, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7d8fbc | 239 |
| expr_479 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (ram, 0xdea548, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7d8fbc | 240 |
| expr_481 | ExprNode | (ram, 0xdea550, 4) (ram, 0xdea550, 4), (const, 0xdb, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7d8fbc | 241 |
| expr_483 | ExprNode | (ram, 0xdea550, 4) (ram, 0xdea550, 4), (ram, 0xdea550, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7d8fbc | 242 |
| expr_485 | ExprNode | (ram, 0xdea554, 4) (ram, 0xdea554, 4), (const, 0xdb, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7d8fbc | 243 |
| expr_487 | ExprNode | (ram, 0xdea554, 4) (ram, 0xdea554, 4), (ram, 0xdea554, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7d8fbc | 244 |
| expr_489 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0xdb, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7d8fbc | 245 |
| expr_491 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d8ec8 | (unique, 0x100000c7, 8) = copy((ram, 0xdea548, 8)) | (unique, 0x100000c7, 8) | (ram, 0xdea548, 8) | inferred |
| 1 | 0x7d8ef4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xdea6ac, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xdea6ac, 4) | inferred |
| 2 | 0x7d8ef4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d8fc0, 1) |  | (ram, 0x7d8fc0, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x7d8f08 | (register, 0x5000, 4) = float_sub((ram, 0xdea6ac, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0xdea6ac, 4), (ram, 0xcdc580, 4) | inferred |
| 4 | 0x7d8f14 | (unique, 0x4400, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x4400, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x7d8f14 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x7d8f14 | if ((unique, 0x4400, 1)) goto (ram, 0x7d8f18, 1) |  | (ram, 0x7d8f18, 1), (unique, 0x4400, 1) | inferred |
| 7 | 0x7d8f14 | (unique, 0x100000cf, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000cf, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x7d8f14 | (unique, 0x100000d3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000d3, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x7d8f18 | (register, 0x5000, 4) = phi((unique, 0x100000cf, 4), (unique, 0x100000d3, 4)) | (register, 0x5000, 4) | (unique, 0x100000cf, 4), (unique, 0x100000d3, 4) | inferred |
| 10 | 0x7d8f1c | (ram, 0x7d6ea8, 8)() |  | (ram, 0x7d6ea8, 8) | inferred |
| 11 | 0x7d8f1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6d, 4) | inferred |
| 12 | 0x7d8f1c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6d, 4) | inferred |
| 13 | 0x7d8f1c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6d, 4) | inferred |
| 14 | 0x7d8f1c | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x6d, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x6d, 4) | inferred |
| 15 | 0x7d8f1c | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x6d, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x6d, 4) | inferred |
| 16 | 0x7d8f1c | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0x6d, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0x6d, 4) | inferred |
| 17 | 0x7d8f1c | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0x6d, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0x6d, 4) | inferred |
| 18 | 0x7d8f1c | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x6d, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x6d, 4) | inferred |
| 19 | 0x7d8f1c | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x6d, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x6d, 4) | inferred |
| 20 | 0x7d8f1c | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x6d, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x6d, 4) | inferred |
| 21 | 0x7d8f1c | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x6d, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x6d, 4) | inferred |
| 22 | 0x7d8f1c | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x6d, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x6d, 4) | inferred |
| 23 | 0x7d8f1c | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x6d, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x6d, 4) | inferred |
| 24 | 0x7d8f1c | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x6d, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x6d, 4) | inferred |
| 25 | 0x7d8f1c | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x6d, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x6d, 4) | inferred |
| 26 | 0x7d8f1c | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x6d, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x6d, 4) | inferred |
| 27 | 0x7d8f1c | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x6d, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x6d, 4) | inferred |
| 28 | 0x7d8f1c | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x6d, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x6d, 4) | inferred |
| 29 | 0x7d8f1c | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x6d, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x6d, 4) | inferred |
| 30 | 0x7d8f1c | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x6d, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x6d, 4) | inferred |
| 31 | 0x7d8f1c | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x6d, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x6d, 4) | inferred |
| 32 | 0x7d8f1c | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x6d, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x6d, 4) | inferred |
| 33 | 0x7d8f1c | (ram, 0xdea6ac, 4) = indirect((register, 0x5000, 4), (const, 0x6d, 4)) | (ram, 0xdea6ac, 4) | (register, 0x5000, 4), (const, 0x6d, 4) | inferred |
| 34 | 0x7d8f20 | (ram, 0x7d6f3c, 8)() |  | (ram, 0x7d6f3c, 8) | inferred |
| 35 | 0x7d8f20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6f, 4) | inferred |
| 36 | 0x7d8f20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6f, 4) | inferred |
| 37 | 0x7d8f20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6f, 4) | inferred |
| 38 | 0x7d8f20 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x6f, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x6f, 4) | inferred |
| 39 | 0x7d8f20 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x6f, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x6f, 4) | inferred |
| 40 | 0x7d8f20 | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0x6f, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0x6f, 4) | inferred |
| 41 | 0x7d8f20 | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0x6f, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0x6f, 4) | inferred |
| 42 | 0x7d8f20 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x6f, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x6f, 4) | inferred |
| 43 | 0x7d8f20 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x6f, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x6f, 4) | inferred |
| 44 | 0x7d8f20 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x6f, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x6f, 4) | inferred |
| 45 | 0x7d8f20 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x6f, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x6f, 4) | inferred |
| 46 | 0x7d8f20 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x6f, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x6f, 4) | inferred |
| 47 | 0x7d8f20 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x6f, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x6f, 4) | inferred |
| 48 | 0x7d8f20 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x6f, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x6f, 4) | inferred |
| 49 | 0x7d8f20 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x6f, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x6f, 4) | inferred |
| 50 | 0x7d8f20 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x6f, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x6f, 4) | inferred |
| 51 | 0x7d8f20 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x6f, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x6f, 4) | inferred |
| 52 | 0x7d8f20 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x6f, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x6f, 4) | inferred |
| 53 | 0x7d8f20 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x6f, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x6f, 4) | inferred |
| 54 | 0x7d8f20 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x6f, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x6f, 4) | inferred |
| 55 | 0x7d8f20 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x6f, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x6f, 4) | inferred |
| 56 | 0x7d8f20 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x6f, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x6f, 4) | inferred |
| 57 | 0x7d8f20 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x6f, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x6f, 4) | inferred |
| 58 | 0x7d8f2c | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 59 | 0x7d8f2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x73, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x73, 4) | inferred |
| 60 | 0x7d8f2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x73, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x73, 4) | inferred |
| 61 | 0x7d8f2c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x73, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x73, 4) | inferred |
| 62 | 0x7d8f2c | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x73, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x73, 4) | inferred |
| 63 | 0x7d8f2c | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x73, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x73, 4) | inferred |
| 64 | 0x7d8f2c | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0x73, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0x73, 4) | inferred |
| 65 | 0x7d8f2c | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0x73, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0x73, 4) | inferred |
| 66 | 0x7d8f2c | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x73, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x73, 4) | inferred |
| 67 | 0x7d8f2c | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x73, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x73, 4) | inferred |
| 68 | 0x7d8f2c | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x73, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x73, 4) | inferred |
| 69 | 0x7d8f2c | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x73, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x73, 4) | inferred |
| 70 | 0x7d8f2c | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x73, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x73, 4) | inferred |
| 71 | 0x7d8f2c | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x73, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x73, 4) | inferred |
| 72 | 0x7d8f2c | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x73, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x73, 4) | inferred |
| 73 | 0x7d8f2c | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x73, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x73, 4) | inferred |
| 74 | 0x7d8f2c | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x73, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x73, 4) | inferred |
| 75 | 0x7d8f2c | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x73, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x73, 4) | inferred |
| 76 | 0x7d8f2c | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x73, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x73, 4) | inferred |
| 77 | 0x7d8f2c | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x73, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x73, 4) | inferred |
| 78 | 0x7d8f2c | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x73, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x73, 4) | inferred |
| 79 | 0x7d8f2c | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x73, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x73, 4) | inferred |
| 80 | 0x7d8f2c | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x73, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x73, 4) | inferred |
| 81 | 0x7d8f2c | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x73, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x73, 4) | inferred |
| 82 | 0x7d8f38 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 83 | 0x7d8f38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x77, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x77, 4) | inferred |
| 84 | 0x7d8f38 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x77, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x77, 4) | inferred |
| 85 | 0x7d8f38 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x77, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x77, 4) | inferred |
| 86 | 0x7d8f38 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x77, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x77, 4) | inferred |
| 87 | 0x7d8f38 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x77, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x77, 4) | inferred |
| 88 | 0x7d8f38 | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0x77, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0x77, 4) | inferred |
| 89 | 0x7d8f38 | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0x77, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0x77, 4) | inferred |
| 90 | 0x7d8f38 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x77, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x77, 4) | inferred |
| 91 | 0x7d8f38 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x77, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x77, 4) | inferred |
| 92 | 0x7d8f38 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x77, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x77, 4) | inferred |
| 93 | 0x7d8f38 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x77, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x77, 4) | inferred |
| 94 | 0x7d8f38 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x77, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x77, 4) | inferred |
| 95 | 0x7d8f38 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x77, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x77, 4) | inferred |
| 96 | 0x7d8f38 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x77, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x77, 4) | inferred |
| 97 | 0x7d8f38 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x77, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x77, 4) | inferred |
| 98 | 0x7d8f38 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x77, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x77, 4) | inferred |
| 99 | 0x7d8f38 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x77, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x77, 4) | inferred |
| 100 | 0x7d8f38 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x77, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x77, 4) | inferred |
| 101 | 0x7d8f38 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x77, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x77, 4) | inferred |
| 102 | 0x7d8f38 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x77, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x77, 4) | inferred |
| 103 | 0x7d8f38 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x77, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x77, 4) | inferred |
| 104 | 0x7d8f38 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x77, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x77, 4) | inferred |
| 105 | 0x7d8f38 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x77, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x77, 4) | inferred |
| 106 | 0x7d8f40 | (register, 0x40a8, 4) = trunc((ram, 0xdea6ac, 4)) | (register, 0x40a8, 4) | (ram, 0xdea6ac, 4) | inferred |
| 107 | 0x7d8f48 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40a8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40a8, 4) | inferred |
| 108 | 0x7d8f48 | if ((unique, 0x2400, 1)) goto (ram, 0x7d8fbc, 1) |  | (ram, 0x7d8fbc, 1), (unique, 0x2400, 1) | inferred |
| 109 | 0x7d8f54 | (register, 0x40a8, 4) = phi((unique, 0x78c00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x78c00, 4), (register, 0x40a8, 4) | inferred |
| 110 | 0x7d8f54 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 111 | 0x7d8f54 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 112 | 0x7d8f54 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 113 | 0x7d8f54 | (ram, 0xdea540, 4) = phi((ram, 0xdea540, 4), (ram, 0xdea540, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (ram, 0xdea540, 4) | inferred |
| 114 | 0x7d8f54 | (ram, 0xdea548, 8) = phi((ram, 0xdea548, 8), (ram, 0xdea548, 8)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (ram, 0xdea548, 8) | inferred |
| 115 | 0x7d8f54 | (ram, 0xdea550, 4) = phi((ram, 0xdea550, 4), (ram, 0xdea550, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (ram, 0xdea550, 4) | inferred |
| 116 | 0x7d8f54 | (ram, 0xdea554, 4) = phi((ram, 0xdea554, 4), (ram, 0xdea554, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (ram, 0xdea554, 4) | inferred |
| 117 | 0x7d8f54 | (ram, 0xdea5cc, 8) = phi((ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8) | inferred |
| 118 | 0x7d8f54 | (ram, 0xdea5d4, 4) = phi((ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4) | inferred |
| 119 | 0x7d8f54 | (ram, 0xdea5dc, 4) = phi((ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4) | inferred |
| 120 | 0x7d8f54 | (ram, 0xdea5e8, 4) = phi((ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4) | inferred |
| 121 | 0x7d8f54 | (ram, 0xdea5ec, 4) = phi((ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4) | inferred |
| 122 | 0x7d8f54 | (ram, 0xdea5f0, 4) = phi((ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4) | inferred |
| 123 | 0x7d8f54 | (ram, 0xdea5f8, 4) = phi((ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4) | inferred |
| 124 | 0x7d8f54 | (ram, 0xdea604, 4) = phi((ram, 0xdea604, 4), (ram, 0xdea604, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (ram, 0xdea604, 4) | inferred |
| 125 | 0x7d8f54 | (ram, 0xdea608, 4) = phi((ram, 0xdea608, 4), (ram, 0xdea608, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (ram, 0xdea608, 4) | inferred |
| 126 | 0x7d8f54 | (ram, 0xdea60c, 4) = phi((ram, 0xdea60c, 4), (ram, 0xdea60c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (ram, 0xdea60c, 4) | inferred |
| 127 | 0x7d8f54 | (ram, 0xdea614, 4) = phi((ram, 0xdea614, 4), (ram, 0xdea614, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (ram, 0xdea614, 4) | inferred |
| 128 | 0x7d8f54 | (ram, 0xdea620, 4) = phi((ram, 0xdea620, 4), (ram, 0xdea620, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (ram, 0xdea620, 4) | inferred |
| 129 | 0x7d8f54 | (ram, 0xdea624, 4) = phi((ram, 0xdea624, 4), (ram, 0xdea624, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (ram, 0xdea624, 4) | inferred |
| 130 | 0x7d8f54 | (ram, 0xdea628, 4) = phi((ram, 0xdea628, 4), (ram, 0xdea628, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (ram, 0xdea628, 4) | inferred |
| 131 | 0x7d8f54 | (ram, 0xdea630, 4) = phi((ram, 0xdea630, 4), (ram, 0xdea630, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (ram, 0xdea630, 4) | inferred |
| 132 | 0x7d8f54 | (ram, 0xdea6ac, 4) = phi((ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4) | inferred |
| 133 | 0x7d8f60 | (register, 0x5100, 4) = int2float((ram, 0xdea550, 4)) | (register, 0x5100, 4) | (ram, 0xdea550, 4) | inferred |
| 134 | 0x7d8f64 | (register, 0x5120, 4) = int2float((ram, 0xdea554, 4)) | (register, 0x5120, 4) | (ram, 0xdea554, 4) | inferred |
| 135 | 0x7d8f68 | (ram, 0x321f40, 8)((const, 0x1, 4), (unique, 0x100000c7, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (unique, 0x100000c7, 8) | inferred |
| 136 | 0x7d8f68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa9, 4) | inferred |
| 137 | 0x7d8f68 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa9, 4) | inferred |
| 138 | 0x7d8f68 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa9, 4) | inferred |
| 139 | 0x7d8f68 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0xa9, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0xa9, 4) | inferred |
| 140 | 0x7d8f68 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0xa9, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0xa9, 4) | inferred |
| 141 | 0x7d8f68 | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0xa9, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0xa9, 4) | inferred |
| 142 | 0x7d8f68 | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0xa9, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0xa9, 4) | inferred |
| 143 | 0x7d8f68 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0xa9, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0xa9, 4) | inferred |
| 144 | 0x7d8f68 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0xa9, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0xa9, 4) | inferred |
| 145 | 0x7d8f68 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0xa9, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0xa9, 4) | inferred |
| 146 | 0x7d8f68 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0xa9, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0xa9, 4) | inferred |
| 147 | 0x7d8f68 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0xa9, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0xa9, 4) | inferred |
| 148 | 0x7d8f68 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0xa9, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0xa9, 4) | inferred |
| 149 | 0x7d8f68 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0xa9, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0xa9, 4) | inferred |
| 150 | 0x7d8f68 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0xa9, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0xa9, 4) | inferred |
| 151 | 0x7d8f68 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0xa9, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0xa9, 4) | inferred |
| 152 | 0x7d8f68 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0xa9, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0xa9, 4) | inferred |
| 153 | 0x7d8f68 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0xa9, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0xa9, 4) | inferred |
| 154 | 0x7d8f68 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0xa9, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0xa9, 4) | inferred |
| 155 | 0x7d8f68 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0xa9, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0xa9, 4) | inferred |
| 156 | 0x7d8f68 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0xa9, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0xa9, 4) | inferred |
| 157 | 0x7d8f68 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0xa9, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0xa9, 4) | inferred |
| 158 | 0x7d8f68 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0xa9, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0xa9, 4) | inferred |
| 159 | 0x7d8f70 | (ram, 0xdea5cc, 8) = piece((ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4) | inferred |
| 160 | 0x7d8f70 | (ram, 0xdea5cc, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5cc, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x7d8f70 | (ram, 0xdea5d0, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5d0, 4) | (const, 0x0, 4) | inferred |
| 162 | 0x7d8f80 | (ram, 0xdea5de, 2) = piece((ram, 0xdea5df, 1), (ram, 0xdea5de, 1)) | (ram, 0xdea5de, 2) | (ram, 0xdea5df, 1), (ram, 0xdea5de, 1) | inferred |
| 163 | 0x7d8f80 | (ram, 0xdea5dd, 3) = piece((ram, 0xdea5de, 2), (ram, 0xdea5dd, 1)) | (ram, 0xdea5dd, 3) | (ram, 0xdea5de, 2), (ram, 0xdea5dd, 1) | inferred |
| 164 | 0x7d8f80 | (ram, 0xdea5dc, 4) = piece((ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1) | inferred |
| 165 | 0x7d8f80 | (ram, 0xdea5dc, 1) = copy((const, 0x8, 1)) | (ram, 0xdea5dc, 1) | (const, 0x8, 1) | inferred |
| 166 | 0x7d8f80 | (ram, 0xdea5dd, 1) = copy((const, 0x8, 1)) | (ram, 0xdea5dd, 1) | (const, 0x8, 1) | inferred |
| 167 | 0x7d8f80 | (ram, 0xdea5de, 1) = copy((const, 0x8, 1)) | (ram, 0xdea5de, 1) | (const, 0x8, 1) | inferred |
| 168 | 0x7d8f80 | (ram, 0xdea5df, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5df, 1) | (const, 0xff, 1) | inferred |
| 169 | 0x7d8f88 | (ram, 0xdea5fa, 2) = piece((ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1)) | (ram, 0xdea5fa, 2) | (ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1) | inferred |
| 170 | 0x7d8f88 | (ram, 0xdea5f9, 3) = piece((ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1)) | (ram, 0xdea5f9, 3) | (ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1) | inferred |
| 171 | 0x7d8f88 | (ram, 0xdea5f8, 4) = piece((ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1) | inferred |
| 172 | 0x7d8f88 | (ram, 0xdea5f8, 1) = copy((const, 0x8, 1)) | (ram, 0xdea5f8, 1) | (const, 0x8, 1) | inferred |
| 173 | 0x7d8f88 | (ram, 0xdea5f9, 1) = copy((const, 0x8, 1)) | (ram, 0xdea5f9, 1) | (const, 0x8, 1) | inferred |
| 174 | 0x7d8f88 | (ram, 0xdea5fa, 1) = copy((const, 0x8, 1)) | (ram, 0xdea5fa, 1) | (const, 0x8, 1) | inferred |
| 175 | 0x7d8f88 | (ram, 0xdea5fb, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5fb, 1) | (const, 0xff, 1) | inferred |
| 176 | 0x7d8f8c | (ram, 0xdea604, 4) = copy((const, 0x0, 4)) | (ram, 0xdea604, 4) | (const, 0x0, 4) | inferred |
| 177 | 0x7d8f94 | (ram, 0xdea616, 2) = piece((ram, 0xdea617, 1), (ram, 0xdea616, 1)) | (ram, 0xdea616, 2) | (ram, 0xdea617, 1), (ram, 0xdea616, 1) | inferred |
| 178 | 0x7d8f94 | (ram, 0xdea615, 3) = piece((ram, 0xdea616, 2), (ram, 0xdea615, 1)) | (ram, 0xdea615, 3) | (ram, 0xdea616, 2), (ram, 0xdea615, 1) | inferred |
| 179 | 0x7d8f94 | (ram, 0xdea614, 4) = piece((ram, 0xdea615, 3), (ram, 0xdea614, 1)) | (ram, 0xdea614, 4) | (ram, 0xdea615, 3), (ram, 0xdea614, 1) | inferred |
| 180 | 0x7d8f94 | (ram, 0xdea614, 1) = copy((const, 0x8, 1)) | (ram, 0xdea614, 1) | (const, 0x8, 1) | inferred |
| 181 | 0x7d8f94 | (ram, 0xdea615, 1) = copy((const, 0x8, 1)) | (ram, 0xdea615, 1) | (const, 0x8, 1) | inferred |
| 182 | 0x7d8f94 | (ram, 0xdea616, 1) = copy((const, 0x8, 1)) | (ram, 0xdea616, 1) | (const, 0x8, 1) | inferred |
| 183 | 0x7d8f94 | (ram, 0xdea617, 1) = copy((const, 0xff, 1)) | (ram, 0xdea617, 1) | (const, 0xff, 1) | inferred |
| 184 | 0x7d8f9c | (ram, 0xdea5d4, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea540, 4) | inferred |
| 185 | 0x7d8fa0 | (ram, 0xdea5ec, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5ec, 4) | (const, 0x0, 4) | inferred |
| 186 | 0x7d8fa0 | (ram, 0xdea5f0, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea540, 4) | inferred |
| 187 | 0x7d8fa4 | (ram, 0xdea60c, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea540, 4) | inferred |
| 188 | 0x7d8fa8 | (ram, 0xdea628, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea540, 4) | inferred |
| 189 | 0x7d8fac | (ram, 0xdea632, 2) = piece((ram, 0xdea633, 1), (ram, 0xdea632, 1)) | (ram, 0xdea632, 2) | (ram, 0xdea633, 1), (ram, 0xdea632, 1) | inferred |
| 190 | 0x7d8fac | (ram, 0xdea631, 3) = piece((ram, 0xdea632, 2), (ram, 0xdea631, 1)) | (ram, 0xdea631, 3) | (ram, 0xdea632, 2), (ram, 0xdea631, 1) | inferred |
| 191 | 0x7d8fac | (ram, 0xdea630, 4) = piece((ram, 0xdea631, 3), (ram, 0xdea630, 1)) | (ram, 0xdea630, 4) | (ram, 0xdea631, 3), (ram, 0xdea630, 1) | inferred |
| 192 | 0x7d8fac | (ram, 0xdea630, 1) = copy((const, 0x8, 1)) | (ram, 0xdea630, 1) | (const, 0x8, 1) | inferred |
| 193 | 0x7d8fac | (ram, 0xdea631, 1) = copy((const, 0x8, 1)) | (ram, 0xdea631, 1) | (const, 0x8, 1) | inferred |
| 194 | 0x7d8fac | (ram, 0xdea632, 1) = copy((const, 0x8, 1)) | (ram, 0xdea632, 1) | (const, 0x8, 1) | inferred |
| 195 | 0x7d8fac | (ram, 0xdea633, 1) = copy((const, 0xff, 1)) | (ram, 0xdea633, 1) | (const, 0xff, 1) | inferred |
| 196 | 0x7d8fb0 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x1000009f, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000009f, 8), (cons... | inferred |
| 197 | 0x7d8fb0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd5, 4) | inferred |
| 198 | 0x7d8fb0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd5, 4) | inferred |
| 199 | 0x7d8fb0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd5, 4) | inferred |
| 200 | 0x7d8fb0 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0xd5, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0xd5, 4) | inferred |
| 201 | 0x7d8fb0 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0xd5, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0xd5, 4) | inferred |
| 202 | 0x7d8fb0 | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0xd5, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0xd5, 4) | inferred |
| 203 | 0x7d8fb0 | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0xd5, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0xd5, 4) | inferred |
| 204 | 0x7d8fb0 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0xd5, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0xd5, 4) | inferred |
| 205 | 0x7d8fb0 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0xd5, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0xd5, 4) | inferred |
| 206 | 0x7d8fb0 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0xd5, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0xd5, 4) | inferred |
| 207 | 0x7d8fb0 | (ram, 0xdea5e8, 4) = indirect((unique, 0x100000d7, 4), (const, 0xd5, 4)) | (ram, 0xdea5e8, 4) | (unique, 0x100000d7, 4), (const, 0xd5, 4) | inferred |
| 208 | 0x7d8fb0 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0xd5, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0xd5, 4) | inferred |
| 209 | 0x7d8fb0 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0xd5, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0xd5, 4) | inferred |
| 210 | 0x7d8fb0 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0xd5, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0xd5, 4) | inferred |
| 211 | 0x7d8fb0 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0xd5, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0xd5, 4) | inferred |
| 212 | 0x7d8fb0 | (ram, 0xdea608, 4) = indirect((unique, 0x100000df, 4), (const, 0xd5, 4)) | (ram, 0xdea608, 4) | (unique, 0x100000df, 4), (const, 0xd5, 4) | inferred |
| 213 | 0x7d8fb0 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0xd5, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0xd5, 4) | inferred |
| 214 | 0x7d8fb0 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0xd5, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0xd5, 4) | inferred |
| 215 | 0x7d8fb0 | (ram, 0xdea620, 4) = indirect((unique, 0x100000e7, 4), (const, 0xd5, 4)) | (ram, 0xdea620, 4) | (unique, 0x100000e7, 4), (const, 0xd5, 4) | inferred |
| 216 | 0x7d8fb0 | (ram, 0xdea624, 4) = indirect((unique, 0x100000ef, 4), (const, 0xd5, 4)) | (ram, 0xdea624, 4) | (unique, 0x100000ef, 4), (const, 0xd5, 4) | inferred |
| 217 | 0x7d8fb0 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0xd5, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0xd5, 4) | inferred |
| 218 | 0x7d8fb0 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0xd5, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0xd5, 4) | inferred |
| 219 | 0x7d8fb0 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0xd5, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0xd5, 4) | inferred |
| 220 | 0x7d8fb0 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 221 | 0x7d8fb0 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8c, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000097, 8), (const, 0x8c, 8) | inferred |
| 222 | 0x7d8fb0 | (unique, 0x100000d7, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000d7, 4) | (register, 0x5100, 4) | inferred |
| 223 | 0x7d8fb0 | (unique, 0x100000df, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000df, 4) | (register, 0x5120, 4) | inferred |
| 224 | 0x7d8fb0 | (unique, 0x100000e7, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000e7, 4) | (register, 0x5100, 4) | inferred |
| 225 | 0x7d8fb0 | (unique, 0x100000ef, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000ef, 4) | (register, 0x5120, 4) | inferred |
| 226 | 0x7d8fb4 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 227 | 0x7d8fb8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 228 | 0x7d8fb8 | if ((unique, 0x31300, 1)) goto (ram, 0x7d8f54, 1) |  | (ram, 0x7d8f54, 1), (unique, 0x31300, 1) | inferred |
| 229 | 0x7d8fbc | (ram, 0x7d6fc0, 8)() |  | (ram, 0x7d6fc0, 8) | inferred |
| 230 | 0x7d8fbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdb, 4) | inferred |
| 231 | 0x7d8fbc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 232 | 0x7d8fbc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdb, 4) | inferred |
| 233 | 0x7d8fbc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 234 | 0x7d8fbc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdb, 4) | inferred |
| 235 | 0x7d8fbc | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 236 | 0x7d8fbc | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0xdb, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0xdb, 4) | inferred |
| 237 | 0x7d8fbc | (ram, 0xdea540, 4) = phi((ram, 0xdea540, 4), (ram, 0xdea540, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (ram, 0xdea540, 4) | inferred |
| 238 | 0x7d8fbc | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0xdb, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0xdb, 4) | inferred |
| 239 | 0x7d8fbc | (ram, 0xdea548, 8) = phi((ram, 0xdea548, 8), (ram, 0xdea548, 8)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (ram, 0xdea548, 8) | inferred |
| 240 | 0x7d8fbc | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0xdb, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0xdb, 4) | inferred |
| 241 | 0x7d8fbc | (ram, 0xdea550, 4) = phi((ram, 0xdea550, 4), (ram, 0xdea550, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (ram, 0xdea550, 4) | inferred |
| 242 | 0x7d8fbc | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0xdb, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0xdb, 4) | inferred |
| 243 | 0x7d8fbc | (ram, 0xdea554, 4) = phi((ram, 0xdea554, 4), (ram, 0xdea554, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (ram, 0xdea554, 4) | inferred |
| 244 | 0x7d8fbc | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0xdb, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0xdb, 4) | inferred |
| 245 | 0x7d8fbc | (ram, 0xdea5cc, 8) = phi((ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8) | inferred |
| 246 | 0x7d8fbc | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0xdb, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0xdb, 4) | inferred |
| 247 | 0x7d8fbc | (ram, 0xdea5d4, 4) = phi((ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4) | inferred |
| 248 | 0x7d8fbc | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0xdb, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0xdb, 4) | inferred |
| 249 | 0x7d8fbc | (ram, 0xdea5dc, 4) = phi((ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4) | inferred |
| 250 | 0x7d8fbc | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0xdb, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0xdb, 4) | inferred |
| 251 | 0x7d8fbc | (ram, 0xdea5e8, 4) = phi((ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4) | inferred |
| 252 | 0x7d8fbc | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0xdb, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0xdb, 4) | inferred |
| 253 | 0x7d8fbc | (ram, 0xdea5ec, 4) = phi((ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4) | inferred |
| 254 | 0x7d8fbc | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0xdb, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0xdb, 4) | inferred |
| 255 | 0x7d8fbc | (ram, 0xdea5f0, 4) = phi((ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4) | inferred |
| 256 | 0x7d8fbc | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0xdb, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0xdb, 4) | inferred |
| 257 | 0x7d8fbc | (ram, 0xdea5f8, 4) = phi((ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4) | inferred |
| 258 | 0x7d8fbc | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0xdb, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0xdb, 4) | inferred |
| 259 | 0x7d8fbc | (ram, 0xdea604, 4) = phi((ram, 0xdea604, 4), (ram, 0xdea604, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (ram, 0xdea604, 4) | inferred |
| 260 | 0x7d8fbc | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0xdb, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0xdb, 4) | inferred |
| 261 | 0x7d8fbc | (ram, 0xdea608, 4) = phi((ram, 0xdea608, 4), (ram, 0xdea608, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (ram, 0xdea608, 4) | inferred |
| 262 | 0x7d8fbc | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0xdb, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0xdb, 4) | inferred |
| 263 | 0x7d8fbc | (ram, 0xdea60c, 4) = phi((ram, 0xdea60c, 4), (ram, 0xdea60c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (ram, 0xdea60c, 4) | inferred |
| 264 | 0x7d8fbc | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0xdb, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0xdb, 4) | inferred |
| 265 | 0x7d8fbc | (ram, 0xdea614, 4) = phi((ram, 0xdea614, 4), (ram, 0xdea614, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (ram, 0xdea614, 4) | inferred |
| 266 | 0x7d8fbc | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0xdb, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0xdb, 4) | inferred |
| 267 | 0x7d8fbc | (ram, 0xdea620, 4) = phi((ram, 0xdea620, 4), (ram, 0xdea620, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (ram, 0xdea620, 4) | inferred |
| 268 | 0x7d8fbc | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0xdb, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0xdb, 4) | inferred |
| 269 | 0x7d8fbc | (ram, 0xdea624, 4) = phi((ram, 0xdea624, 4), (ram, 0xdea624, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (ram, 0xdea624, 4) | inferred |
| 270 | 0x7d8fbc | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0xdb, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0xdb, 4) | inferred |
| 271 | 0x7d8fbc | (ram, 0xdea628, 4) = phi((ram, 0xdea628, 4), (ram, 0xdea628, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (ram, 0xdea628, 4) | inferred |
| 272 | 0x7d8fbc | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0xdb, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0xdb, 4) | inferred |
| 273 | 0x7d8fbc | (ram, 0xdea630, 4) = phi((ram, 0xdea630, 4), (ram, 0xdea630, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (ram, 0xdea630, 4) | inferred |
| 274 | 0x7d8fbc | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0xdb, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0xdb, 4) | inferred |
| 275 | 0x7d8fbc | (ram, 0xdea6ac, 4) = phi((ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4) | inferred |
| 276 | 0x7d8fc0 | (ram, 0x7d6ea8, 8)() |  | (ram, 0x7d6ea8, 8) | inferred |
| 277 | 0x7d8fc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdd, 4) | inferred |
| 278 | 0x7d8fc0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 279 | 0x7d8fc0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdd, 4) | inferred |
| 280 | 0x7d8fc0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 281 | 0x7d8fc0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdd, 4) | inferred |
| 282 | 0x7d8fc0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 283 | 0x7d8fc0 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0xdd, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0xdd, 4) | inferred |
| 284 | 0x7d8fc0 | (ram, 0xdea540, 4) = phi((ram, 0xdea540, 4), (ram, 0xdea540, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (ram, 0xdea540, 4) | inferred |
| 285 | 0x7d8fc0 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0xdd, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0xdd, 4) | inferred |
| 286 | 0x7d8fc0 | (ram, 0xdea548, 8) = phi((ram, 0xdea548, 8), (ram, 0xdea548, 8)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (ram, 0xdea548, 8) | inferred |
| 287 | 0x7d8fc0 | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0xdd, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0xdd, 4) | inferred |
| 288 | 0x7d8fc0 | (ram, 0xdea550, 4) = phi((ram, 0xdea550, 4), (ram, 0xdea550, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (ram, 0xdea550, 4) | inferred |
| 289 | 0x7d8fc0 | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0xdd, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0xdd, 4) | inferred |
| 290 | 0x7d8fc0 | (ram, 0xdea554, 4) = phi((ram, 0xdea554, 4), (ram, 0xdea554, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (ram, 0xdea554, 4) | inferred |
| 291 | 0x7d8fc0 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0xdd, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0xdd, 4) | inferred |
| 292 | 0x7d8fc0 | (ram, 0xdea5cc, 8) = phi((ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8) | inferred |
| 293 | 0x7d8fc0 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0xdd, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0xdd, 4) | inferred |
| 294 | 0x7d8fc0 | (ram, 0xdea5d4, 4) = phi((ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4) | inferred |
| 295 | 0x7d8fc0 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0xdd, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0xdd, 4) | inferred |
| 296 | 0x7d8fc0 | (ram, 0xdea5dc, 4) = phi((ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4) | inferred |
| 297 | 0x7d8fc0 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0xdd, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0xdd, 4) | inferred |
| 298 | 0x7d8fc0 | (ram, 0xdea5e8, 4) = phi((ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4) | inferred |
| 299 | 0x7d8fc0 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0xdd, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0xdd, 4) | inferred |
| 300 | 0x7d8fc0 | (ram, 0xdea5ec, 4) = phi((ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4) | inferred |
| 301 | 0x7d8fc0 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0xdd, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0xdd, 4) | inferred |
| 302 | 0x7d8fc0 | (ram, 0xdea5f0, 4) = phi((ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4) | inferred |
| 303 | 0x7d8fc0 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0xdd, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0xdd, 4) | inferred |
| 304 | 0x7d8fc0 | (ram, 0xdea5f8, 4) = phi((ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4) | inferred |
| 305 | 0x7d8fc0 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0xdd, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0xdd, 4) | inferred |
| 306 | 0x7d8fc0 | (ram, 0xdea604, 4) = phi((ram, 0xdea604, 4), (ram, 0xdea604, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (ram, 0xdea604, 4) | inferred |
| 307 | 0x7d8fc0 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0xdd, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0xdd, 4) | inferred |
| 308 | 0x7d8fc0 | (ram, 0xdea608, 4) = phi((ram, 0xdea608, 4), (ram, 0xdea608, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (ram, 0xdea608, 4) | inferred |
| 309 | 0x7d8fc0 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0xdd, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0xdd, 4) | inferred |
| 310 | 0x7d8fc0 | (ram, 0xdea60c, 4) = phi((ram, 0xdea60c, 4), (ram, 0xdea60c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (ram, 0xdea60c, 4) | inferred |
| 311 | 0x7d8fc0 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0xdd, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0xdd, 4) | inferred |
| 312 | 0x7d8fc0 | (ram, 0xdea614, 4) = phi((ram, 0xdea614, 4), (ram, 0xdea614, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (ram, 0xdea614, 4) | inferred |
| 313 | 0x7d8fc0 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0xdd, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0xdd, 4) | inferred |
| 314 | 0x7d8fc0 | (ram, 0xdea620, 4) = phi((ram, 0xdea620, 4), (ram, 0xdea620, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (ram, 0xdea620, 4) | inferred |
| 315 | 0x7d8fc0 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0xdd, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0xdd, 4) | inferred |
| 316 | 0x7d8fc0 | (ram, 0xdea624, 4) = phi((ram, 0xdea624, 4), (ram, 0xdea624, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (ram, 0xdea624, 4) | inferred |
| 317 | 0x7d8fc0 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0xdd, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0xdd, 4) | inferred |
| 318 | 0x7d8fc0 | (ram, 0xdea628, 4) = phi((ram, 0xdea628, 4), (ram, 0xdea628, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (ram, 0xdea628, 4) | inferred |
| 319 | 0x7d8fc0 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0xdd, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0xdd, 4) | inferred |
| 320 | 0x7d8fc0 | (ram, 0xdea630, 4) = phi((ram, 0xdea630, 4), (ram, 0xdea630, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (ram, 0xdea630, 4) | inferred |
| 321 | 0x7d8fc0 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0xdd, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0xdd, 4) | inferred |
| 322 | 0x7d8fc0 | (ram, 0xdea6ac, 4) = phi((ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (ram, 0xdea6ac, 4) | inferred |
| 323 | 0x7d8fc4 | (ram, 0x7d6f3c, 8)() |  | (ram, 0x7d6f3c, 8) | inferred |
| 324 | 0x7d8fc4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdf, 4) | inferred |
| 325 | 0x7d8fc4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdf, 4) | inferred |
| 326 | 0x7d8fc4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdf, 4) | inferred |
| 327 | 0x7d8fc4 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0xdf, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0xdf, 4) | inferred |
| 328 | 0x7d8fc4 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0xdf, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0xdf, 4) | inferred |
| 329 | 0x7d8fc4 | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0xdf, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0xdf, 4) | inferred |
| 330 | 0x7d8fc4 | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0xdf, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0xdf, 4) | inferred |
| 331 | 0x7d8fc4 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0xdf, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0xdf, 4) | inferred |
| 332 | 0x7d8fc4 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0xdf, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0xdf, 4) | inferred |
| 333 | 0x7d8fc4 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0xdf, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0xdf, 4) | inferred |
| 334 | 0x7d8fc4 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0xdf, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0xdf, 4) | inferred |
| 335 | 0x7d8fc4 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0xdf, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0xdf, 4) | inferred |
| 336 | 0x7d8fc4 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0xdf, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0xdf, 4) | inferred |
| 337 | 0x7d8fc4 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0xdf, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0xdf, 4) | inferred |
| 338 | 0x7d8fc4 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0xdf, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0xdf, 4) | inferred |
| 339 | 0x7d8fc4 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0xdf, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0xdf, 4) | inferred |
| 340 | 0x7d8fc4 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0xdf, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0xdf, 4) | inferred |
| 341 | 0x7d8fc4 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0xdf, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0xdf, 4) | inferred |
| 342 | 0x7d8fc4 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0xdf, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0xdf, 4) | inferred |
| 343 | 0x7d8fc4 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0xdf, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0xdf, 4) | inferred |
| 344 | 0x7d8fc4 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0xdf, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0xdf, 4) | inferred |
| 345 | 0x7d8fc4 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0xdf, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0xdf, 4) | inferred |
| 346 | 0x7d8fc4 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0xdf, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0xdf, 4) | inferred |
| 347 | 0x7d8fd0 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x1, 8) | inferred |
| 348 | 0x7d8fd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe3, 4) | inferred |
| 349 | 0x7d8fd0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe3, 4) | inferred |
| 350 | 0x7d8fd0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe3, 4) | inferred |
| 351 | 0x7d8fd0 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0xe3, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0xe3, 4) | inferred |
| 352 | 0x7d8fd0 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0xe3, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0xe3, 4) | inferred |
| 353 | 0x7d8fd0 | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0xe3, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0xe3, 4) | inferred |
| 354 | 0x7d8fd0 | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0xe3, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0xe3, 4) | inferred |
| 355 | 0x7d8fd0 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0xe3, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0xe3, 4) | inferred |
| 356 | 0x7d8fd0 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0xe3, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0xe3, 4) | inferred |
| 357 | 0x7d8fd0 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0xe3, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0xe3, 4) | inferred |
| 358 | 0x7d8fd0 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0xe3, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0xe3, 4) | inferred |
| 359 | 0x7d8fd0 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0xe3, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0xe3, 4) | inferred |
| 360 | 0x7d8fd0 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0xe3, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0xe3, 4) | inferred |
| 361 | 0x7d8fd0 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0xe3, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0xe3, 4) | inferred |
| 362 | 0x7d8fd0 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0xe3, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0xe3, 4) | inferred |
| 363 | 0x7d8fd0 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0xe3, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0xe3, 4) | inferred |
| 364 | 0x7d8fd0 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0xe3, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0xe3, 4) | inferred |
| 365 | 0x7d8fd0 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0xe3, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0xe3, 4) | inferred |
| 366 | 0x7d8fd0 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0xe3, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0xe3, 4) | inferred |
| 367 | 0x7d8fd0 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0xe3, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0xe3, 4) | inferred |
| 368 | 0x7d8fd0 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0xe3, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0xe3, 4) | inferred |
| 369 | 0x7d8fd0 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0xe3, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0xe3, 4) | inferred |
| 370 | 0x7d8fd0 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0xe3, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0xe3, 4) | inferred |
| 371 | 0x7d8fdc | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x3, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x3, 8) | inferred |
| 372 | 0x7d8fdc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe9, 4) | inferred |
| 373 | 0x7d8fdc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe9, 4) | inferred |
| 374 | 0x7d8fdc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe9, 4) | inferred |
| 375 | 0x7d8fdc | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0xe9, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0xe9, 4) | inferred |
| 376 | 0x7d8fdc | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0xe9, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0xe9, 4) | inferred |
| 377 | 0x7d8fdc | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0xe9, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0xe9, 4) | inferred |
| 378 | 0x7d8fdc | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0xe9, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0xe9, 4) | inferred |
| 379 | 0x7d8fdc | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0xe9, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0xe9, 4) | inferred |
| 380 | 0x7d8fdc | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0xe9, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0xe9, 4) | inferred |
| 381 | 0x7d8fdc | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0xe9, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0xe9, 4) | inferred |
| 382 | 0x7d8fdc | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0xe9, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0xe9, 4) | inferred |
| 383 | 0x7d8fdc | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0xe9, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0xe9, 4) | inferred |
| 384 | 0x7d8fdc | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0xe9, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0xe9, 4) | inferred |
| 385 | 0x7d8fdc | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0xe9, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0xe9, 4) | inferred |
| 386 | 0x7d8fdc | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0xe9, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0xe9, 4) | inferred |
| 387 | 0x7d8fdc | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0xe9, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0xe9, 4) | inferred |
| 388 | 0x7d8fdc | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0xe9, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0xe9, 4) | inferred |
| 389 | 0x7d8fdc | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0xe9, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0xe9, 4) | inferred |
| 390 | 0x7d8fdc | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0xe9, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0xe9, 4) | inferred |
| 391 | 0x7d8fdc | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0xe9, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0xe9, 4) | inferred |
| 392 | 0x7d8fdc | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0xe9, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0xe9, 4) | inferred |
| 393 | 0x7d8fdc | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0xe9, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0xe9, 4) | inferred |
| 394 | 0x7d8fdc | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0xe9, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0xe9, 4) | inferred |
| 395 | 0x7d8ff4 | (register, 0x5100, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5100, 4) | (ram, 0xd9b328, 4) | inferred |
| 396 | 0x7d8ff8 | (register, 0x5120, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5120, 4) | (ram, 0xd9b32c, 4) | inferred |
| 397 | 0x7d8ffc | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 398 | 0x7d8ffc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x106, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x106, 4) | inferred |
| 399 | 0x7d8ffc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x106, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x106, 4) | inferred |
| 400 | 0x7d8ffc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x106, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x106, 4) | inferred |
| 401 | 0x7d8ffc | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x106, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x106, 4) | inferred |
| 402 | 0x7d8ffc | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x106, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x106, 4) | inferred |
| 403 | 0x7d8ffc | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0x106, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0x106, 4) | inferred |
| 404 | 0x7d8ffc | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0x106, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0x106, 4) | inferred |
| 405 | 0x7d8ffc | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x106, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x106, 4) | inferred |
| 406 | 0x7d8ffc | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x106, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x106, 4) | inferred |
| 407 | 0x7d8ffc | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x106, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x106, 4) | inferred |
| 408 | 0x7d8ffc | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x106, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x106, 4) | inferred |
| 409 | 0x7d8ffc | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x106, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x106, 4) | inferred |
| 410 | 0x7d8ffc | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x106, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x106, 4) | inferred |
| 411 | 0x7d8ffc | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x106, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x106, 4) | inferred |
| 412 | 0x7d8ffc | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x106, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x106, 4) | inferred |
| 413 | 0x7d8ffc | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x106, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x106, 4) | inferred |
| 414 | 0x7d8ffc | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x106, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x106, 4) | inferred |
| 415 | 0x7d8ffc | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x106, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x106, 4) | inferred |
| 416 | 0x7d8ffc | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x106, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x106, 4) | inferred |
| 417 | 0x7d8ffc | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x106, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x106, 4) | inferred |
| 418 | 0x7d8ffc | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x106, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x106, 4) | inferred |
| 419 | 0x7d8ffc | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x106, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x106, 4) | inferred |
| 420 | 0x7d8ffc | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x106, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x106, 4) | inferred |
| 421 | 0x7d9004 | (ram, 0xdea5cc, 8) = piece((ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4) | inferred |
| 422 | 0x7d9004 | (ram, 0xdea5cc, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5cc, 4) | (const, 0x0, 4) | inferred |
| 423 | 0x7d9004 | (ram, 0xdea5d0, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5d0, 4) | (const, 0x0, 4) | inferred |
| 424 | 0x7d901c | (ram, 0xdea5de, 2) = piece((ram, 0xdea5df, 1), (ram, 0xdea5de, 1)) | (ram, 0xdea5de, 2) | (ram, 0xdea5df, 1), (ram, 0xdea5de, 1) | inferred |
| 425 | 0x7d901c | (ram, 0xdea5dd, 3) = piece((ram, 0xdea5de, 2), (ram, 0xdea5dd, 1)) | (ram, 0xdea5dd, 3) | (ram, 0xdea5de, 2), (ram, 0xdea5dd, 1) | inferred |
| 426 | 0x7d901c | (ram, 0xdea5dc, 4) = piece((ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1) | inferred |
| 427 | 0x7d901c | (ram, 0xdea5dc, 1) = copy((const, 0x20, 1)) | (ram, 0xdea5dc, 1) | (const, 0x20, 1) | inferred |
| 428 | 0x7d901c | (ram, 0xdea5dd, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5dd, 1) | (const, 0xff, 1) | inferred |
| 429 | 0x7d901c | (ram, 0xdea5de, 1) = copy((const, 0x20, 1)) | (ram, 0xdea5de, 1) | (const, 0x20, 1) | inferred |
| 430 | 0x7d901c | (ram, 0xdea5df, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5df, 1) | (const, 0xff, 1) | inferred |
| 431 | 0x7d9024 | (ram, 0xdea5fa, 2) = piece((ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1)) | (ram, 0xdea5fa, 2) | (ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1) | inferred |
| 432 | 0x7d9024 | (ram, 0xdea5f9, 3) = piece((ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1)) | (ram, 0xdea5f9, 3) | (ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1) | inferred |
| 433 | 0x7d9024 | (ram, 0xdea5f8, 4) = piece((ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1) | inferred |
| 434 | 0x7d9024 | (ram, 0xdea5f8, 1) = copy((const, 0x20, 1)) | (ram, 0xdea5f8, 1) | (const, 0x20, 1) | inferred |
| 435 | 0x7d9024 | (ram, 0xdea5f9, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5f9, 1) | (const, 0xff, 1) | inferred |
| 436 | 0x7d9024 | (ram, 0xdea5fa, 1) = copy((const, 0x20, 1)) | (ram, 0xdea5fa, 1) | (const, 0x20, 1) | inferred |
| 437 | 0x7d9024 | (ram, 0xdea5fb, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5fb, 1) | (const, 0xff, 1) | inferred |
| 438 | 0x7d9028 | (ram, 0xdea604, 4) = copy((const, 0x0, 4)) | (ram, 0xdea604, 4) | (const, 0x0, 4) | inferred |
| 439 | 0x7d9030 | (ram, 0xdea616, 2) = piece((ram, 0xdea617, 1), (ram, 0xdea616, 1)) | (ram, 0xdea616, 2) | (ram, 0xdea617, 1), (ram, 0xdea616, 1) | inferred |
| 440 | 0x7d9030 | (ram, 0xdea615, 3) = piece((ram, 0xdea616, 2), (ram, 0xdea615, 1)) | (ram, 0xdea615, 3) | (ram, 0xdea616, 2), (ram, 0xdea615, 1) | inferred |
| 441 | 0x7d9030 | (ram, 0xdea614, 4) = piece((ram, 0xdea615, 3), (ram, 0xdea614, 1)) | (ram, 0xdea614, 4) | (ram, 0xdea615, 3), (ram, 0xdea614, 1) | inferred |
| 442 | 0x7d9030 | (ram, 0xdea614, 1) = copy((const, 0x20, 1)) | (ram, 0xdea614, 1) | (const, 0x20, 1) | inferred |
| 443 | 0x7d9030 | (ram, 0xdea615, 1) = copy((const, 0xff, 1)) | (ram, 0xdea615, 1) | (const, 0xff, 1) | inferred |
| 444 | 0x7d9030 | (ram, 0xdea616, 1) = copy((const, 0x20, 1)) | (ram, 0xdea616, 1) | (const, 0x20, 1) | inferred |
| 445 | 0x7d9030 | (ram, 0xdea617, 1) = copy((const, 0xff, 1)) | (ram, 0xdea617, 1) | (const, 0xff, 1) | inferred |
| 446 | 0x7d9038 | (ram, 0xdea5d4, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea540, 4) | inferred |
| 447 | 0x7d903c | (ram, 0xdea5ec, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5ec, 4) | (const, 0x0, 4) | inferred |
| 448 | 0x7d903c | (ram, 0xdea5f0, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea540, 4) | inferred |
| 449 | 0x7d9040 | (ram, 0xdea60c, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea540, 4) | inferred |
| 450 | 0x7d9044 | (ram, 0xdea628, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea540, 4) | inferred |
| 451 | 0x7d9048 | (ram, 0xdea632, 2) = piece((ram, 0xdea633, 1), (ram, 0xdea632, 1)) | (ram, 0xdea632, 2) | (ram, 0xdea633, 1), (ram, 0xdea632, 1) | inferred |
| 452 | 0x7d9048 | (ram, 0xdea631, 3) = piece((ram, 0xdea632, 2), (ram, 0xdea631, 1)) | (ram, 0xdea631, 3) | (ram, 0xdea632, 2), (ram, 0xdea631, 1) | inferred |
| 453 | 0x7d9048 | (ram, 0xdea630, 4) = piece((ram, 0xdea631, 3), (ram, 0xdea630, 1)) | (ram, 0xdea630, 4) | (ram, 0xdea631, 3), (ram, 0xdea630, 1) | inferred |
| 454 | 0x7d9048 | (ram, 0xdea630, 1) = copy((const, 0x20, 1)) | (ram, 0xdea630, 1) | (const, 0x20, 1) | inferred |
| 455 | 0x7d9048 | (ram, 0xdea631, 1) = copy((const, 0xff, 1)) | (ram, 0xdea631, 1) | (const, 0xff, 1) | inferred |
| 456 | 0x7d9048 | (ram, 0xdea632, 1) = copy((const, 0x20, 1)) | (ram, 0xdea632, 1) | (const, 0x20, 1) | inferred |
| 457 | 0x7d9048 | (ram, 0xdea633, 1) = copy((const, 0xff, 1)) | (ram, 0xdea633, 1) | (const, 0xff, 1) | inferred |
| 458 | 0x7d904c | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x100000af, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000af, 8), (cons... | inferred |
| 459 | 0x7d904c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x136, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x136, 4) | inferred |
| 460 | 0x7d904c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x136, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x136, 4) | inferred |
| 461 | 0x7d904c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x136, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x136, 4) | inferred |
| 462 | 0x7d904c | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x136, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x136, 4) | inferred |
| 463 | 0x7d904c | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x136, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x136, 4) | inferred |
| 464 | 0x7d904c | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0x136, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0x136, 4) | inferred |
| 465 | 0x7d904c | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0x136, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0x136, 4) | inferred |
| 466 | 0x7d904c | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x136, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x136, 4) | inferred |
| 467 | 0x7d904c | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x136, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x136, 4) | inferred |
| 468 | 0x7d904c | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x136, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x136, 4) | inferred |
| 469 | 0x7d904c | (ram, 0xdea5e8, 4) = indirect((unique, 0x100000db, 4), (const, 0x136, 4)) | (ram, 0xdea5e8, 4) | (unique, 0x100000db, 4), (const, 0x136, 4) | inferred |
| 470 | 0x7d904c | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x136, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x136, 4) | inferred |
| 471 | 0x7d904c | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x136, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x136, 4) | inferred |
| 472 | 0x7d904c | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x136, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x136, 4) | inferred |
| 473 | 0x7d904c | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x136, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x136, 4) | inferred |
| 474 | 0x7d904c | (ram, 0xdea608, 4) = indirect((unique, 0x100000e3, 4), (const, 0x136, 4)) | (ram, 0xdea608, 4) | (unique, 0x100000e3, 4), (const, 0x136, 4) | inferred |
| 475 | 0x7d904c | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x136, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x136, 4) | inferred |
| 476 | 0x7d904c | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x136, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x136, 4) | inferred |
| 477 | 0x7d904c | (ram, 0xdea620, 4) = indirect((unique, 0x100000eb, 4), (const, 0x136, 4)) | (ram, 0xdea620, 4) | (unique, 0x100000eb, 4), (const, 0x136, 4) | inferred |
| 478 | 0x7d904c | (ram, 0xdea624, 4) = indirect((unique, 0x100000f3, 4), (const, 0x136, 4)) | (ram, 0xdea624, 4) | (unique, 0x100000f3, 4), (const, 0x136, 4) | inferred |
| 479 | 0x7d904c | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x136, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x136, 4) | inferred |
| 480 | 0x7d904c | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x136, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x136, 4) | inferred |
| 481 | 0x7d904c | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x136, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x136, 4) | inferred |
| 482 | 0x7d904c | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 483 | 0x7d904c | (unique, 0x100000af, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x8c, 8)) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (const, 0x8c, 8) | inferred |
| 484 | 0x7d904c | (unique, 0x100000db, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000db, 4) | (register, 0x5100, 4) | inferred |
| 485 | 0x7d904c | (unique, 0x100000e3, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000e3, 4) | (register, 0x5120, 4) | inferred |
| 486 | 0x7d904c | (unique, 0x100000eb, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000eb, 4) | (register, 0x5100, 4) | inferred |
| 487 | 0x7d904c | (unique, 0x100000f3, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000f3, 4) | (register, 0x5120, 4) | inferred |
| 488 | 0x7d9060 | (ram, 0x7d6fc0, 8)() |  | (ram, 0x7d6fc0, 8) | inferred |
| 489 | 0x7d9060 | return  |  | (const, 0x0, 8) | inferred |
| 490 | 0x7d9060 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x154, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x154, 4) | inferred |
| 491 | 0x7d9060 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 492 | 0x7d9060 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x154, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x154, 4) | inferred |
| 493 | 0x7d9060 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 494 | 0x7d9060 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x154, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x154, 4) | inferred |
| 495 | 0x7d9060 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 496 | 0x7d9060 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x154, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x154, 4) | inferred |
| 497 | 0x7d9060 | (ram, 0xdea540, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4) | inferred |
| 498 | 0x7d9060 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x154, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x154, 4) | inferred |
| 499 | 0x7d9060 | (ram, 0xdea548, 8) = copy((ram, 0xdea548, 8)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7d8ec8\n0x7d8ef4"]
    BB1["Block 1\n0x7d8ef8\n0x7d8f14"]
    BB2["Block 2\n0x7d8f14\n0x7d8f14"]
    BB3["Block 3\n0x7d8f18\n0x7d8f48"]
    BB4["Block 4\n0x7d8f54\n0x7d8fb8"]
    BB5["Block 5\n0x7d8fbc\n0x7d8fbc"]
    BB6["Block 6\n0x7d8fc0\n0x7d9060"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d8ec8 | 0x7d8ef4 | 0 | 2 |
| 1 | 0x7d8ef8 | 0x7d8f14 | 1 | 2 |
| 2 | 0x7d8f14 | 0x7d8f14 | 1 | 1 |
| 3 | 0x7d8f18 | 0x7d8f48 | 2 | 2 |
| 4 | 0x7d8f54 | 0x7d8fb8 | 2 | 2 |
| 5 | 0x7d8fbc | 0x7d8fbc | 2 | 1 |
| 6 | 0x7d8fc0 | 0x7d9060 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7d8ec8\n0x7d8ef7"]
    BB1["Block 1\n0x7d8ef8\n0x7d8f4b"]
    BB2["Block 2\n0x7d8f4c\n0x7d8f53"]
    BB3["Block 3\n0x7d8f54\n0x7d8fbb"]
    BB4["Block 4\n0x7d8fbc\n0x7d8fbf"]
    BB5["Block 5\n0x7d8fc0\n0x7d9063"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d8ec8 | 0x7d8ef7 | 12 |
| 1 | 0x7d8ef8 | 0x7d8f4b | 21 |
| 2 | 0x7d8f4c | 0x7d8f53 | 2 |
| 3 | 0x7d8f54 | 0x7d8fbb | 26 |
| 4 | 0x7d8fbc | 0x7d8fbf | 1 |
| 5 | 0x7d8fc0 | 0x7d9063 | 41 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
| call_arg | callee: (ram, 0x7d6fc0, 8) |
| call_arg | callee: (ram, 0x7d6ea8, 8) |
| call_arg | callee: (ram, 0x7d6f3c, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (ram, 0x7d6fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NightVision["NightVision"]
    Render_caller["Render"]
    Render_caller --> NightVision
    ImmediateModeRenderStatesStore_callee["ImmediateModeRenderStatesStore"]
    NightVision -->|"call"| ImmediateModeRenderStatesStore_callee
    ImmediateModeRenderStatesSet_callee["ImmediateModeRenderStatesSet"]
    NightVision -->|"call"| ImmediateModeRenderStatesSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    NightVision -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    NightVision -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    NightVision -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    NightVision -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    ImmediateModeRenderStatesReStore_callee["ImmediateModeRenderStatesReStore"]
    NightVision -->|"call"| ImmediateModeRenderStatesReStore_callee
    ImmediateModeRenderStatesStore_callee["ImmediateModeRenderStatesStore"]
    NightVision -->|"call"| ImmediateModeRenderStatesStore_callee
    ImmediateModeRenderStatesSet_callee["ImmediateModeRenderStatesSet"]
    NightVision -->|"call"| ImmediateModeRenderStatesSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    NightVision -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    NightVision -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    NightVision -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    NightVision -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    ImmediateModeRenderStatesReStore_callee["ImmediateModeRenderStatesReStore"]
    NightVision -->|"call"| ImmediateModeRenderStatesReStore_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPostEffects` | `0x7d72dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ImmediateModeRenderStatesStore` | `CPostEffects` | `0x7d6ea8` | `0x7d8f1c` | No | No |  |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x7d6f3c` | `0x7d8f20` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8f2c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8f38` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8f68` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7d8fb0` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x7d6fc0` | `0x7d8fbc` | No | No |  |
| `ImmediateModeRenderStatesStore` | `CPostEffects` | `0x7d6ea8` | `0x7d8fc0` | No | No |  |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x7d6f3c` | `0x7d8fc4` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8fd0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8fdc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8ffc` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7d904c` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x7d6fc0` | `0x7d9060` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8867c8` | — | — | INDIRECTION | No | Yes |
| `0x90afb8` | — | — | DATA | No | Yes |
| `0x7d7978` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPostEffects::NightVision | CPostEffects | WRITE | Yes | Yes |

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

