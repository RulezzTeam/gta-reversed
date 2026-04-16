# Function: `DarknessFilter`

> **Qualified Name:** `CPostEffects::DarknessFilter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d848c` |
| **Signature** | `void DarknessFilter(Int32 alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x7d848c` .. `0x7d8547` |

## Function Metadata

**Comment:**

PostEffects.cpp:5548
DWARF DIE: 125fd9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d848c
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void DarknessFilter(Int32 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ImmediateModeRenderStatesStore @ 0x7d6ea8 | CPostEffects
 * CALLEE: ImmediateModeRenderStatesSet @ 0x7d6f3c | CPostEffects
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * CALLEE: ImmediateModeRenderStatesReStore @ 0x7d6fc0 | CPostEffects
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 */

/* PostEffects.cpp:5548
   DWARF DIE: 125fd9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::DarknessFilter(Int32 alpha)

{
  float fVar1;
  float fVar2;
  
  ImmediateModeRenderStatesStore();
  ImmediateModeRenderStatesSet();
                    /* Begin: inline void DrawQuad(RwReal xPos, RwReal yPos, RwReal xSize, RwReal
                       ySize, RwUInt8 r, RwUInt8 g, RwUInt8 b, RwUInt8 a, RwRaster * pRaster) */
  fVar1 = (float)RsGlobal.screenWidth;
  fVar2 = (float)RsGlobal.screenHeight;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  ms_imf.quad[0].x = 0.0;
  ms_imf.quad[0].y = 0.0;
  ms_imf.quad[0].r = '\0';
  ms_imf.quad[0].g = '\0';
  ms_imf.quad[0].b = '\0';
  ms_imf.quad[0].a = (uchar)alpha;
  ms_imf.quad[1].r = '\0';
  ms_imf.quad[1].g = '\0';
  ms_imf.quad[1].b = '\0';
  ms_imf.quad[2].x = 0.0;
  ms_imf.quad[2].r = '\0';
  ms_imf.quad[2].g = '\0';
  ms_imf.quad[2].b = '\0';
  ms_imf.quad[3].r = '\0';
  ms_imf.quad[3].g = '\0';
  ms_imf.quad[3].b = '\0';
  ms_imf.quad[0].z = ms_imf.screenZ;
  ms_imf.quad[1].y = 0.0;
  ms_imf.quad[1].z = ms_imf.screenZ;
  ms_imf.quad[2].z = ms_imf.screenZ;
  ms_imf.quad[3].z = ms_imf.screenZ;
  ms_imf.quad[1].x = fVar1;
  ms_imf.quad[1].a = ms_imf.quad[0].a;
  ms_imf.quad[2].y = fVar2;
  ms_imf.quad[2].a = ms_imf.quad[0].a;
  ms_imf.quad[3].x = fVar1;
  ms_imf.quad[3].y = fVar2;
  ms_imf.quad[3].a = ms_imf.quad[0].a;
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,ms_imf.quad,4);
  ImmediateModeRenderStatesReStore();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d84a0` | **CALL** | `` | `(ram, 0x7d6ea8, 8)` | Direct function call |
| 1 | `0x7d84a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7d84a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d84a0` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d84a4` | **CALL** | `` | `(ram, 0x7d6f3c, 8)` | Direct function call |
| 28 | `0x7d84a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d84a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7d84a4` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7d84bc` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 55 | `0x7d84c0` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 56 | `0x7d84c4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 57 | `0x7d84c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7d84c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d84c4` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d84dc` | **PIECE** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4)` | Concatenate two values into a larger one |
| 84 | `0x7d84dc` | **COPY** | `(ram, 0xdea5cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x7d84dc` | **COPY** | `(ram, 0xdea5d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x7d84e4` | **PIECE** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dd, 1), (ram, 0xdea5dc, 1)` | Concatenate two values into a larger one |
| 87 | `0x7d84e4` | **COPY** | `(ram, 0xdea5dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 88 | `0x7d84e4` | **COPY** | `(ram, 0xdea5dd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x7d84e8` | **COPY** | `(ram, 0xdea5de, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x7d84ec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x7d84f4` | **PIECE** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f9, 1), (ram, 0xdea5f8, 1)` | Concatenate two values into a larger one |
| 92 | `0x7d84f4` | **COPY** | `(ram, 0xdea5f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 93 | `0x7d84f4` | **COPY** | `(ram, 0xdea5f9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 94 | `0x7d84f8` | **COPY** | `(ram, 0xdea5fa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x7d8500` | **COPY** | `(ram, 0xdea604, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x7d8508` | **PIECE** | `(ram, 0xdea614, 2)` | `(ram, 0xdea615, 1), (ram, 0xdea614, 1)` | Concatenate two values into a larger one |
| 97 | `0x7d8508` | **COPY** | `(ram, 0xdea614, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 98 | `0x7d8508` | **COPY** | `(ram, 0xdea615, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x7d850c` | **COPY** | `(ram, 0xdea616, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x7d8518` | **PIECE** | `(ram, 0xdea630, 2)` | `(ram, 0xdea631, 1), (ram, 0xdea630, 1)` | Concatenate two values into a larger one |
| 101 | `0x7d8518` | **COPY** | `(ram, 0xdea630, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 102 | `0x7d8518` | **COPY** | `(ram, 0xdea631, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x7d851c` | **COPY** | `(ram, 0xdea632, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x7d8520` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 105 | `0x7d8524` | **COPY** | `(ram, 0xdea5ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x7d8524` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 107 | `0x7d8528` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 108 | `0x7d852c` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 109 | `0x7d8534` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000035, 8), (const,...` | Direct function call |
| 110 | `0x7d8534` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7d8534` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(unique, 0x74700, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(unique, 0x10000045, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(unique, 0x10000049, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(unique, 0x1000004a, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(unique, 0x1000004e, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(unique, 0x1000004f, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(unique, 0x10000053, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7d8534` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(unique, 0x10000057, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7d8534` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7d8534` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x1000002d, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7d8534` | **COPY** | `(unique, 0x10000045, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 139 | `0x7d8534` | **COPY** | `(unique, 0x10000049, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 140 | `0x7d8534` | **COPY** | `(unique, 0x1000004a, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 141 | `0x7d8534` | **COPY** | `(unique, 0x1000004e, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 142 | `0x7d8534` | **COPY** | `(unique, 0x1000004f, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 143 | `0x7d8534` | **COPY** | `(unique, 0x10000053, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 144 | `0x7d8534` | **COPY** | `(unique, 0x10000057, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 145 | `0x7d8544` | **CALL** | `` | `(ram, 0x7d6fc0, 8)` | Direct function call |
| 146 | `0x7d8544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 147 | `0x7d8544` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7d8544` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 149 | `0x7d8544` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7d8544` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 151 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7d8544` | **COPY** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 153 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7d8544` | **COPY** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8)` | Direct copy/assignment of a value |
| 155 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7d8544` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4)` | Direct copy/assignment of a value |
| 157 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7d8544` | **COPY** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2)` | Direct copy/assignment of a value |
| 159 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7d8544` | **COPY** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1)` | Direct copy/assignment of a value |
| 161 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7d8544` | **COPY** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1)` | Direct copy/assignment of a value |
| 163 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7d8544` | **COPY** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4)` | Direct copy/assignment of a value |
| 165 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7d8544` | **COPY** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4)` | Direct copy/assignment of a value |
| 167 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7d8544` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4)` | Direct copy/assignment of a value |
| 169 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7d8544` | **COPY** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2)` | Direct copy/assignment of a value |
| 171 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7d8544` | **COPY** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1)` | Direct copy/assignment of a value |
| 173 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7d8544` | **COPY** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1)` | Direct copy/assignment of a value |
| 175 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7d8544` | **COPY** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4)` | Direct copy/assignment of a value |
| 177 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7d8544` | **COPY** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4)` | Direct copy/assignment of a value |
| 179 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7d8544` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4)` | Direct copy/assignment of a value |
| 181 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7d8544` | **COPY** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2)` | Direct copy/assignment of a value |
| 183 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7d8544` | **COPY** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1)` | Direct copy/assignment of a value |
| 185 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7d8544` | **COPY** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1)` | Direct copy/assignment of a value |
| 187 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7d8544` | **COPY** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4)` | Direct copy/assignment of a value |
| 189 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7d8544` | **COPY** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4)` | Direct copy/assignment of a value |
| 191 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7d8544` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4)` | Direct copy/assignment of a value |
| 193 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7d8544` | **COPY** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2)` | Direct copy/assignment of a value |
| 195 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7d8544` | **COPY** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1)` | Direct copy/assignment of a value |
| 197 | `0x7d8544` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7d8544` | **COPY** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alpha | (register, 0x4000, 4) | ? | — | 171 | 171 | 0 |
| fVar2 | (register, 0x5120, 4) | ? | — | 46 | 548 | 502 |
| fVar1 | (register, 0x5100, 4) | ? | — | 41 | 547 | 506 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 400 | Edges: 399

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d848c | — |
| stmt_0 | StmtNode | call | 0x7d84a0 | 0 |
| expr_1 | ExprNode | None (ram, 0x7d6ea8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d84a0 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d84a0 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d84a0 | 3 |
| expr_7 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d84a0 | 4 |
| expr_9 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x15, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d84a0 | 5 |
| expr_11 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x15, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d84a0 | 6 |
| expr_13 | ExprNode | (ram, 0xdea5dc, 2) (ram, 0xdea5dc, 2), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d84a0 | 7 |
| expr_15 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x15, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d84a0 | 8 |
| expr_17 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x15, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d84a0 | 9 |
| expr_19 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x15, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d84a0 | 10 |
| expr_21 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x15, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d84a0 | 11 |
| expr_23 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x15, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d84a0 | 12 |
| expr_25 | ExprNode | (ram, 0xdea5f8, 2) (ram, 0xdea5f8, 2), (const, 0x15, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d84a0 | 13 |
| expr_27 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x15, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d84a0 | 14 |
| expr_29 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x15, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d84a0 | 15 |
| expr_31 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x15, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d84a0 | 16 |
| expr_33 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x15, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d84a0 | 17 |
| expr_35 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x15, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d84a0 | 18 |
| expr_37 | ExprNode | (ram, 0xdea614, 2) (ram, 0xdea614, 2), (const, 0x15, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d84a0 | 19 |
| expr_39 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x15, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d84a0 | 20 |
| expr_41 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x15, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d84a0 | 21 |
| expr_43 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x15, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d84a0 | 22 |
| expr_45 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x15, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d84a0 | 23 |
| expr_47 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x15, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d84a0 | 24 |
| expr_49 | ExprNode | (ram, 0xdea630, 2) (ram, 0xdea630, 2), (const, 0x15, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d84a0 | 25 |
| expr_51 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x15, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d84a0 | 26 |
| expr_53 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x15, 4) | — | — |
| stmt_54 | StmtNode | call | 0x7d84a4 | 27 |
| expr_55 | ExprNode | None (ram, 0x7d6f3c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d84a4 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x17, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d84a4 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x17, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d84a4 | 30 |
| expr_61 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x17, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d84a4 | 31 |
| expr_63 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x17, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d84a4 | 32 |
| expr_65 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x17, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d84a4 | 33 |
| expr_67 | ExprNode | (ram, 0xdea5dc, 2) (ram, 0xdea5dc, 2), (const, 0x17, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d84a4 | 34 |
| expr_69 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x17, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d84a4 | 35 |
| expr_71 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x17, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d84a4 | 36 |
| expr_73 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x17, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d84a4 | 37 |
| expr_75 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x17, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d84a4 | 38 |
| expr_77 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x17, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d84a4 | 39 |
| expr_79 | ExprNode | (ram, 0xdea5f8, 2) (ram, 0xdea5f8, 2), (const, 0x17, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d84a4 | 40 |
| expr_81 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x17, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d84a4 | 41 |
| expr_83 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x17, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d84a4 | 42 |
| expr_85 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x17, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d84a4 | 43 |
| expr_87 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x17, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d84a4 | 44 |
| expr_89 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x17, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d84a4 | 45 |
| expr_91 | ExprNode | (ram, 0xdea614, 2) (ram, 0xdea614, 2), (const, 0x17, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d84a4 | 46 |
| expr_93 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x17, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d84a4 | 47 |
| expr_95 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x17, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d84a4 | 48 |
| expr_97 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x17, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d84a4 | 49 |
| expr_99 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x17, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d84a4 | 50 |
| expr_101 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x17, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d84a4 | 51 |
| expr_103 | ExprNode | (ram, 0xdea630, 2) (ram, 0xdea630, 2), (const, 0x17, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d84a4 | 52 |
| expr_105 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x17, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d84a4 | 53 |
| expr_107 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x17, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d84bc | 54 |
| expr_109 | ExprNode | (register, 0x5100, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d84c0 | 55 |
| expr_111 | ExprNode | (register, 0x5120, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_112 | StmtNode | call | 0x7d84c4 | 56 |
| expr_113 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d84c4 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x34, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d84c4 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x34, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d84c4 | 59 |
| expr_119 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x34, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d84c4 | 60 |
| expr_121 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x34, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d84c4 | 61 |
| expr_123 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x34, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d84c4 | 62 |
| expr_125 | ExprNode | (ram, 0xdea5dc, 2) (ram, 0xdea5dc, 2), (const, 0x34, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d84c4 | 63 |
| expr_127 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x34, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d84c4 | 64 |
| expr_129 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x34, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d84c4 | 65 |
| expr_131 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x34, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d84c4 | 66 |
| expr_133 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x34, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d84c4 | 67 |
| expr_135 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x34, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d84c4 | 68 |
| expr_137 | ExprNode | (ram, 0xdea5f8, 2) (ram, 0xdea5f8, 2), (const, 0x34, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d84c4 | 69 |
| expr_139 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x34, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d84c4 | 70 |
| expr_141 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x34, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d84c4 | 71 |
| expr_143 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x34, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d84c4 | 72 |
| expr_145 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x34, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d84c4 | 73 |
| expr_147 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x34, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d84c4 | 74 |
| expr_149 | ExprNode | (ram, 0xdea614, 2) (ram, 0xdea614, 2), (const, 0x34, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d84c4 | 75 |
| expr_151 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x34, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d84c4 | 76 |
| expr_153 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x34, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d84c4 | 77 |
| expr_155 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x34, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d84c4 | 78 |
| expr_157 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x34, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d84c4 | 79 |
| expr_159 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x34, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d84c4 | 80 |
| expr_161 | ExprNode | (ram, 0xdea630, 2) (ram, 0xdea630, 2), (const, 0x34, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d84c4 | 81 |
| expr_163 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x34, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d84c4 | 82 |
| expr_165 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x34, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d84dc | 83 |
| expr_167 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d84dc | 84 |
| expr_169 | ExprNode | (ram, 0xdea5cc, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d84dc | 85 |
| expr_171 | ExprNode | (ram, 0xdea5d0, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d84e4 | 86 |
| expr_173 | ExprNode | (ram, 0xdea5dc, 2) (ram, 0xdea5dd, 1), (ram, 0xdea5dc, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d84e4 | 87 |
| expr_175 | ExprNode | (ram, 0xdea5dc, 1) (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d84e4 | 88 |
| expr_177 | ExprNode | (ram, 0xdea5dd, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d84e8 | 89 |
| expr_179 | ExprNode | (ram, 0xdea5de, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d84ec | 90 |
| expr_181 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d84f4 | 91 |
| expr_183 | ExprNode | (ram, 0xdea5f8, 2) (ram, 0xdea5f9, 1), (ram, 0xdea5f8, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d84f4 | 92 |
| expr_185 | ExprNode | (ram, 0xdea5f8, 1) (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d84f4 | 93 |
| expr_187 | ExprNode | (ram, 0xdea5f9, 1) (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d84f8 | 94 |
| expr_189 | ExprNode | (ram, 0xdea5fa, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d8500 | 95 |
| expr_191 | ExprNode | (ram, 0xdea604, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d8508 | 96 |
| expr_193 | ExprNode | (ram, 0xdea614, 2) (ram, 0xdea615, 1), (ram, 0xdea614, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d8508 | 97 |
| expr_195 | ExprNode | (ram, 0xdea614, 1) (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d8508 | 98 |
| expr_197 | ExprNode | (ram, 0xdea615, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d850c | 99 |
| expr_199 | ExprNode | (ram, 0xdea616, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d8518 | 100 |
| expr_201 | ExprNode | (ram, 0xdea630, 2) (ram, 0xdea631, 1), (ram, 0xdea630, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d8518 | 101 |
| expr_203 | ExprNode | (ram, 0xdea630, 1) (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d8518 | 102 |
| expr_205 | ExprNode | (ram, 0xdea631, 1) (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d851c | 103 |
| expr_207 | ExprNode | (ram, 0xdea632, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d8520 | 104 |
| expr_209 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea540, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d8524 | 105 |
| expr_211 | ExprNode | (ram, 0xdea5ec, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d8524 | 106 |
| expr_213 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea540, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d8528 | 107 |
| expr_215 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea540, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d852c | 108 |
| expr_217 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea540, 4) | — | — |
| stmt_218 | StmtNode | call | 0x7d8534 | 109 |
| expr_219 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000035, 8), (const, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x7d8534 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x87, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d8534 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x87, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d8534 | 112 |
| expr_225 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x87, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d8534 | 113 |
| expr_227 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x87, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d8534 | 114 |
| expr_229 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x87, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d8534 | 115 |
| expr_231 | ExprNode | (ram, 0xdea5dc, 2) (ram, 0xdea5dc, 2), (const, 0x87, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d8534 | 116 |
| expr_233 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x87, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d8534 | 117 |
| expr_235 | ExprNode | (ram, 0xdea5df, 1) (unique, 0x74700, 1), (const, 0x87, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d8534 | 118 |
| expr_237 | ExprNode | (ram, 0xdea5e8, 4) (unique, 0x10000045, 4), (const, 0x87, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d8534 | 119 |
| expr_239 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x87, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d8534 | 120 |
| expr_241 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x87, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d8534 | 121 |
| expr_243 | ExprNode | (ram, 0xdea5f8, 2) (ram, 0xdea5f8, 2), (const, 0x87, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d8534 | 122 |
| expr_245 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x87, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d8534 | 123 |
| expr_247 | ExprNode | (ram, 0xdea5fb, 1) (unique, 0x10000049, 1), (const, 0x87, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d8534 | 124 |
| expr_249 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x87, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d8534 | 125 |
| expr_251 | ExprNode | (ram, 0xdea608, 4) (unique, 0x1000004a, 4), (const, 0x87, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d8534 | 126 |
| expr_253 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x87, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d8534 | 127 |
| expr_255 | ExprNode | (ram, 0xdea614, 2) (ram, 0xdea614, 2), (const, 0x87, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d8534 | 128 |
| expr_257 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x87, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d8534 | 129 |
| expr_259 | ExprNode | (ram, 0xdea617, 1) (unique, 0x1000004e, 1), (const, 0x87, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d8534 | 130 |
| expr_261 | ExprNode | (ram, 0xdea620, 4) (unique, 0x1000004f, 4), (const, 0x87, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d8534 | 131 |
| expr_263 | ExprNode | (ram, 0xdea624, 4) (unique, 0x10000053, 4), (const, 0x87, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d8534 | 132 |
| expr_265 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x87, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d8534 | 133 |
| expr_267 | ExprNode | (ram, 0xdea630, 2) (ram, 0xdea630, 2), (const, 0x87, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d8534 | 134 |
| expr_269 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x87, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d8534 | 135 |
| expr_271 | ExprNode | (ram, 0xdea633, 1) (unique, 0x10000057, 1), (const, 0x87, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d8534 | 136 |
| expr_273 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d8534 | 137 |
| expr_275 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000002d, 8), (const, 0x8c, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d8534 | 138 |
| expr_277 | ExprNode | (unique, 0x10000045, 4) (register, 0x5100, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d8534 | 139 |
| expr_279 | ExprNode | (unique, 0x10000049, 1) (unique, 0x74700, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d8534 | 140 |
| expr_281 | ExprNode | (unique, 0x1000004a, 4) (register, 0x5120, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d8534 | 141 |
| expr_283 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x74700, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d8534 | 142 |
| expr_285 | ExprNode | (unique, 0x1000004f, 4) (register, 0x5100, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d8534 | 143 |
| expr_287 | ExprNode | (unique, 0x10000053, 4) (register, 0x5120, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d8534 | 144 |
| expr_289 | ExprNode | (unique, 0x10000057, 1) (unique, 0x74700, 1) | — | — |
| stmt_290 | StmtNode | call | 0x7d8544 | 145 |
| expr_291 | ExprNode | None (ram, 0x7d6fc0, 8) | — | — |
| stmt_292 | StmtNode | return | 0x7d8544 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d8544 | 147 |
| expr_295 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d8544 | 148 |
| expr_297 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d8544 | 149 |
| expr_299 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d8544 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d8544 | 151 |
| expr_303 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x9b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d8544 | 152 |
| expr_305 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d8544 | 153 |
| expr_307 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x9b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d8544 | 154 |
| expr_309 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d8544 | 155 |
| expr_311 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x9b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d8544 | 156 |
| expr_313 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d8544 | 157 |
| expr_315 | ExprNode | (ram, 0xdea5dc, 2) (ram, 0xdea5dc, 2), (const, 0x9b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d8544 | 158 |
| expr_317 | ExprNode | (ram, 0xdea5dc, 2) (ram, 0xdea5dc, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d8544 | 159 |
| expr_319 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x9b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d8544 | 160 |
| expr_321 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d8544 | 161 |
| expr_323 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x9b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d8544 | 162 |
| expr_325 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d8544 | 163 |
| expr_327 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x9b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d8544 | 164 |
| expr_329 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d8544 | 165 |
| expr_331 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x9b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d8544 | 166 |
| expr_333 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d8544 | 167 |
| expr_335 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x9b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d8544 | 168 |
| expr_337 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d8544 | 169 |
| expr_339 | ExprNode | (ram, 0xdea5f8, 2) (ram, 0xdea5f8, 2), (const, 0x9b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d8544 | 170 |
| expr_341 | ExprNode | (ram, 0xdea5f8, 2) (ram, 0xdea5f8, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d8544 | 171 |
| expr_343 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x9b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d8544 | 172 |
| expr_345 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d8544 | 173 |
| expr_347 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x9b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d8544 | 174 |
| expr_349 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d8544 | 175 |
| expr_351 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x9b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d8544 | 176 |
| expr_353 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d8544 | 177 |
| expr_355 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x9b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d8544 | 178 |
| expr_357 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d8544 | 179 |
| expr_359 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x9b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d8544 | 180 |
| expr_361 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d8544 | 181 |
| expr_363 | ExprNode | (ram, 0xdea614, 2) (ram, 0xdea614, 2), (const, 0x9b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d8544 | 182 |
| expr_365 | ExprNode | (ram, 0xdea614, 2) (ram, 0xdea614, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d8544 | 183 |
| expr_367 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x9b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d8544 | 184 |
| expr_369 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d8544 | 185 |
| expr_371 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x9b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d8544 | 186 |
| expr_373 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d8544 | 187 |
| expr_375 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x9b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d8544 | 188 |
| expr_377 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d8544 | 189 |
| expr_379 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x9b, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d8544 | 190 |
| expr_381 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d8544 | 191 |
| expr_383 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x9b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d8544 | 192 |
| expr_385 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d8544 | 193 |
| expr_387 | ExprNode | (ram, 0xdea630, 2) (ram, 0xdea630, 2), (const, 0x9b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d8544 | 194 |
| expr_389 | ExprNode | (ram, 0xdea630, 2) (ram, 0xdea630, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d8544 | 195 |
| expr_391 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x9b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d8544 | 196 |
| expr_393 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d8544 | 197 |
| expr_395 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x9b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d8544 | 198 |
| expr_397 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d84a0 | (ram, 0x7d6ea8, 8)() |  | (ram, 0x7d6ea8, 8) | inferred |
| 1 | 0x7d84a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15, 4) | inferred |
| 2 | 0x7d84a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15, 4) | inferred |
| 3 | 0x7d84a0 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x15, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x15, 4) | inferred |
| 4 | 0x7d84a0 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x15, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x15, 4) | inferred |
| 5 | 0x7d84a0 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x15, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x15, 4) | inferred |
| 6 | 0x7d84a0 | (ram, 0xdea5dc, 2) = indirect((ram, 0xdea5dc, 2), (const, 0x15, 4)) | (ram, 0xdea5dc, 2) | (ram, 0xdea5dc, 2), (const, 0x15, 4) | inferred |
| 7 | 0x7d84a0 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x15, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x15, 4) | inferred |
| 8 | 0x7d84a0 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x15, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x15, 4) | inferred |
| 9 | 0x7d84a0 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x15, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x15, 4) | inferred |
| 10 | 0x7d84a0 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x15, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x15, 4) | inferred |
| 11 | 0x7d84a0 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x15, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x15, 4) | inferred |
| 12 | 0x7d84a0 | (ram, 0xdea5f8, 2) = indirect((ram, 0xdea5f8, 2), (const, 0x15, 4)) | (ram, 0xdea5f8, 2) | (ram, 0xdea5f8, 2), (const, 0x15, 4) | inferred |
| 13 | 0x7d84a0 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x15, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x15, 4) | inferred |
| 14 | 0x7d84a0 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x15, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x15, 4) | inferred |
| 15 | 0x7d84a0 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x15, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x15, 4) | inferred |
| 16 | 0x7d84a0 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x15, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x15, 4) | inferred |
| 17 | 0x7d84a0 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x15, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x15, 4) | inferred |
| 18 | 0x7d84a0 | (ram, 0xdea614, 2) = indirect((ram, 0xdea614, 2), (const, 0x15, 4)) | (ram, 0xdea614, 2) | (ram, 0xdea614, 2), (const, 0x15, 4) | inferred |
| 19 | 0x7d84a0 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x15, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x15, 4) | inferred |
| 20 | 0x7d84a0 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x15, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x15, 4) | inferred |
| 21 | 0x7d84a0 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x15, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x15, 4) | inferred |
| 22 | 0x7d84a0 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x15, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x15, 4) | inferred |
| 23 | 0x7d84a0 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x15, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x15, 4) | inferred |
| 24 | 0x7d84a0 | (ram, 0xdea630, 2) = indirect((ram, 0xdea630, 2), (const, 0x15, 4)) | (ram, 0xdea630, 2) | (ram, 0xdea630, 2), (const, 0x15, 4) | inferred |
| 25 | 0x7d84a0 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x15, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x15, 4) | inferred |
| 26 | 0x7d84a0 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x15, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x15, 4) | inferred |
| 27 | 0x7d84a4 | (ram, 0x7d6f3c, 8)() |  | (ram, 0x7d6f3c, 8) | inferred |
| 28 | 0x7d84a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x17, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x17, 4) | inferred |
| 29 | 0x7d84a4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x17, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x17, 4) | inferred |
| 30 | 0x7d84a4 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x17, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x17, 4) | inferred |
| 31 | 0x7d84a4 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x17, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x17, 4) | inferred |
| 32 | 0x7d84a4 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x17, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x17, 4) | inferred |
| 33 | 0x7d84a4 | (ram, 0xdea5dc, 2) = indirect((ram, 0xdea5dc, 2), (const, 0x17, 4)) | (ram, 0xdea5dc, 2) | (ram, 0xdea5dc, 2), (const, 0x17, 4) | inferred |
| 34 | 0x7d84a4 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x17, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x17, 4) | inferred |
| 35 | 0x7d84a4 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x17, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x17, 4) | inferred |
| 36 | 0x7d84a4 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x17, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x17, 4) | inferred |
| 37 | 0x7d84a4 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x17, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x17, 4) | inferred |
| 38 | 0x7d84a4 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x17, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x17, 4) | inferred |
| 39 | 0x7d84a4 | (ram, 0xdea5f8, 2) = indirect((ram, 0xdea5f8, 2), (const, 0x17, 4)) | (ram, 0xdea5f8, 2) | (ram, 0xdea5f8, 2), (const, 0x17, 4) | inferred |
| 40 | 0x7d84a4 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x17, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x17, 4) | inferred |
| 41 | 0x7d84a4 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x17, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x17, 4) | inferred |
| 42 | 0x7d84a4 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x17, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x17, 4) | inferred |
| 43 | 0x7d84a4 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x17, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x17, 4) | inferred |
| 44 | 0x7d84a4 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x17, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x17, 4) | inferred |
| 45 | 0x7d84a4 | (ram, 0xdea614, 2) = indirect((ram, 0xdea614, 2), (const, 0x17, 4)) | (ram, 0xdea614, 2) | (ram, 0xdea614, 2), (const, 0x17, 4) | inferred |
| 46 | 0x7d84a4 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x17, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x17, 4) | inferred |
| 47 | 0x7d84a4 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x17, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x17, 4) | inferred |
| 48 | 0x7d84a4 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x17, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x17, 4) | inferred |
| 49 | 0x7d84a4 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x17, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x17, 4) | inferred |
| 50 | 0x7d84a4 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x17, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x17, 4) | inferred |
| 51 | 0x7d84a4 | (ram, 0xdea630, 2) = indirect((ram, 0xdea630, 2), (const, 0x17, 4)) | (ram, 0xdea630, 2) | (ram, 0xdea630, 2), (const, 0x17, 4) | inferred |
| 52 | 0x7d84a4 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x17, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x17, 4) | inferred |
| 53 | 0x7d84a4 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x17, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x17, 4) | inferred |
| 54 | 0x7d84bc | (register, 0x5100, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5100, 4) | (ram, 0xd9b328, 4) | inferred |
| 55 | 0x7d84c0 | (register, 0x5120, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5120, 4) | (ram, 0xd9b32c, 4) | inferred |
| 56 | 0x7d84c4 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 57 | 0x7d84c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x34, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x34, 4) | inferred |
| 58 | 0x7d84c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x34, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x34, 4) | inferred |
| 59 | 0x7d84c4 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x34, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x34, 4) | inferred |
| 60 | 0x7d84c4 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x34, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x34, 4) | inferred |
| 61 | 0x7d84c4 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x34, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x34, 4) | inferred |
| 62 | 0x7d84c4 | (ram, 0xdea5dc, 2) = indirect((ram, 0xdea5dc, 2), (const, 0x34, 4)) | (ram, 0xdea5dc, 2) | (ram, 0xdea5dc, 2), (const, 0x34, 4) | inferred |
| 63 | 0x7d84c4 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x34, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x34, 4) | inferred |
| 64 | 0x7d84c4 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x34, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x34, 4) | inferred |
| 65 | 0x7d84c4 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x34, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x34, 4) | inferred |
| 66 | 0x7d84c4 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x34, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x34, 4) | inferred |
| 67 | 0x7d84c4 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x34, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x34, 4) | inferred |
| 68 | 0x7d84c4 | (ram, 0xdea5f8, 2) = indirect((ram, 0xdea5f8, 2), (const, 0x34, 4)) | (ram, 0xdea5f8, 2) | (ram, 0xdea5f8, 2), (const, 0x34, 4) | inferred |
| 69 | 0x7d84c4 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x34, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x34, 4) | inferred |
| 70 | 0x7d84c4 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x34, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x34, 4) | inferred |
| 71 | 0x7d84c4 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x34, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x34, 4) | inferred |
| 72 | 0x7d84c4 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x34, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x34, 4) | inferred |
| 73 | 0x7d84c4 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x34, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x34, 4) | inferred |
| 74 | 0x7d84c4 | (ram, 0xdea614, 2) = indirect((ram, 0xdea614, 2), (const, 0x34, 4)) | (ram, 0xdea614, 2) | (ram, 0xdea614, 2), (const, 0x34, 4) | inferred |
| 75 | 0x7d84c4 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x34, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x34, 4) | inferred |
| 76 | 0x7d84c4 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x34, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x34, 4) | inferred |
| 77 | 0x7d84c4 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x34, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x34, 4) | inferred |
| 78 | 0x7d84c4 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x34, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x34, 4) | inferred |
| 79 | 0x7d84c4 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x34, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x34, 4) | inferred |
| 80 | 0x7d84c4 | (ram, 0xdea630, 2) = indirect((ram, 0xdea630, 2), (const, 0x34, 4)) | (ram, 0xdea630, 2) | (ram, 0xdea630, 2), (const, 0x34, 4) | inferred |
| 81 | 0x7d84c4 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x34, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x34, 4) | inferred |
| 82 | 0x7d84c4 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x34, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x34, 4) | inferred |
| 83 | 0x7d84dc | (ram, 0xdea5cc, 8) = piece((ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4) | inferred |
| 84 | 0x7d84dc | (ram, 0xdea5cc, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5cc, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x7d84dc | (ram, 0xdea5d0, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5d0, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x7d84e4 | (ram, 0xdea5dc, 2) = piece((ram, 0xdea5dd, 1), (ram, 0xdea5dc, 1)) | (ram, 0xdea5dc, 2) | (ram, 0xdea5dd, 1), (ram, 0xdea5dc, 1) | inferred |
| 87 | 0x7d84e4 | (ram, 0xdea5dc, 1) = copy((const, 0x0, 1)) | (ram, 0xdea5dc, 1) | (const, 0x0, 1) | inferred |
| 88 | 0x7d84e4 | (ram, 0xdea5dd, 1) = copy((const, 0x0, 1)) | (ram, 0xdea5dd, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x7d84e8 | (ram, 0xdea5de, 1) = copy((const, 0x0, 1)) | (ram, 0xdea5de, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x7d84ec | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 91 | 0x7d84f4 | (ram, 0xdea5f8, 2) = piece((ram, 0xdea5f9, 1), (ram, 0xdea5f8, 1)) | (ram, 0xdea5f8, 2) | (ram, 0xdea5f9, 1), (ram, 0xdea5f8, 1) | inferred |
| 92 | 0x7d84f4 | (ram, 0xdea5f8, 1) = copy((const, 0x0, 1)) | (ram, 0xdea5f8, 1) | (const, 0x0, 1) | inferred |
| 93 | 0x7d84f4 | (ram, 0xdea5f9, 1) = copy((const, 0x0, 1)) | (ram, 0xdea5f9, 1) | (const, 0x0, 1) | inferred |
| 94 | 0x7d84f8 | (ram, 0xdea5fa, 1) = copy((const, 0x0, 1)) | (ram, 0xdea5fa, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x7d8500 | (ram, 0xdea604, 4) = copy((const, 0x0, 4)) | (ram, 0xdea604, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x7d8508 | (ram, 0xdea614, 2) = piece((ram, 0xdea615, 1), (ram, 0xdea614, 1)) | (ram, 0xdea614, 2) | (ram, 0xdea615, 1), (ram, 0xdea614, 1) | inferred |
| 97 | 0x7d8508 | (ram, 0xdea614, 1) = copy((const, 0x0, 1)) | (ram, 0xdea614, 1) | (const, 0x0, 1) | inferred |
| 98 | 0x7d8508 | (ram, 0xdea615, 1) = copy((const, 0x0, 1)) | (ram, 0xdea615, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x7d850c | (ram, 0xdea616, 1) = copy((const, 0x0, 1)) | (ram, 0xdea616, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x7d8518 | (ram, 0xdea630, 2) = piece((ram, 0xdea631, 1), (ram, 0xdea630, 1)) | (ram, 0xdea630, 2) | (ram, 0xdea631, 1), (ram, 0xdea630, 1) | inferred |
| 101 | 0x7d8518 | (ram, 0xdea630, 1) = copy((const, 0x0, 1)) | (ram, 0xdea630, 1) | (const, 0x0, 1) | inferred |
| 102 | 0x7d8518 | (ram, 0xdea631, 1) = copy((const, 0x0, 1)) | (ram, 0xdea631, 1) | (const, 0x0, 1) | inferred |
| 103 | 0x7d851c | (ram, 0xdea632, 1) = copy((const, 0x0, 1)) | (ram, 0xdea632, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x7d8520 | (ram, 0xdea5d4, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea540, 4) | inferred |
| 105 | 0x7d8524 | (ram, 0xdea5ec, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5ec, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x7d8524 | (ram, 0xdea5f0, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea540, 4) | inferred |
| 107 | 0x7d8528 | (ram, 0xdea60c, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea540, 4) | inferred |
| 108 | 0x7d852c | (ram, 0xdea628, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea540, 4) | inferred |
| 109 | 0x7d8534 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x10000035, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000035, 8), (cons... | inferred |
| 110 | 0x7d8534 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x87, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x87, 4) | inferred |
| 111 | 0x7d8534 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x87, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x87, 4) | inferred |
| 112 | 0x7d8534 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x87, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x87, 4) | inferred |
| 113 | 0x7d8534 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x87, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x87, 4) | inferred |
| 114 | 0x7d8534 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x87, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x87, 4) | inferred |
| 115 | 0x7d8534 | (ram, 0xdea5dc, 2) = indirect((ram, 0xdea5dc, 2), (const, 0x87, 4)) | (ram, 0xdea5dc, 2) | (ram, 0xdea5dc, 2), (const, 0x87, 4) | inferred |
| 116 | 0x7d8534 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x87, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x87, 4) | inferred |
| 117 | 0x7d8534 | (ram, 0xdea5df, 1) = indirect((unique, 0x74700, 1), (const, 0x87, 4)) | (ram, 0xdea5df, 1) | (unique, 0x74700, 1), (const, 0x87, 4) | inferred |
| 118 | 0x7d8534 | (ram, 0xdea5e8, 4) = indirect((unique, 0x10000045, 4), (const, 0x87, 4)) | (ram, 0xdea5e8, 4) | (unique, 0x10000045, 4), (const, 0x87, 4) | inferred |
| 119 | 0x7d8534 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x87, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x87, 4) | inferred |
| 120 | 0x7d8534 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x87, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x87, 4) | inferred |
| 121 | 0x7d8534 | (ram, 0xdea5f8, 2) = indirect((ram, 0xdea5f8, 2), (const, 0x87, 4)) | (ram, 0xdea5f8, 2) | (ram, 0xdea5f8, 2), (const, 0x87, 4) | inferred |
| 122 | 0x7d8534 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x87, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x87, 4) | inferred |
| 123 | 0x7d8534 | (ram, 0xdea5fb, 1) = indirect((unique, 0x10000049, 1), (const, 0x87, 4)) | (ram, 0xdea5fb, 1) | (unique, 0x10000049, 1), (const, 0x87, 4) | inferred |
| 124 | 0x7d8534 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x87, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x87, 4) | inferred |
| 125 | 0x7d8534 | (ram, 0xdea608, 4) = indirect((unique, 0x1000004a, 4), (const, 0x87, 4)) | (ram, 0xdea608, 4) | (unique, 0x1000004a, 4), (const, 0x87, 4) | inferred |
| 126 | 0x7d8534 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x87, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x87, 4) | inferred |
| 127 | 0x7d8534 | (ram, 0xdea614, 2) = indirect((ram, 0xdea614, 2), (const, 0x87, 4)) | (ram, 0xdea614, 2) | (ram, 0xdea614, 2), (const, 0x87, 4) | inferred |
| 128 | 0x7d8534 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x87, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x87, 4) | inferred |
| 129 | 0x7d8534 | (ram, 0xdea617, 1) = indirect((unique, 0x1000004e, 1), (const, 0x87, 4)) | (ram, 0xdea617, 1) | (unique, 0x1000004e, 1), (const, 0x87, 4) | inferred |
| 130 | 0x7d8534 | (ram, 0xdea620, 4) = indirect((unique, 0x1000004f, 4), (const, 0x87, 4)) | (ram, 0xdea620, 4) | (unique, 0x1000004f, 4), (const, 0x87, 4) | inferred |
| 131 | 0x7d8534 | (ram, 0xdea624, 4) = indirect((unique, 0x10000053, 4), (const, 0x87, 4)) | (ram, 0xdea624, 4) | (unique, 0x10000053, 4), (const, 0x87, 4) | inferred |
| 132 | 0x7d8534 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x87, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x87, 4) | inferred |
| 133 | 0x7d8534 | (ram, 0xdea630, 2) = indirect((ram, 0xdea630, 2), (const, 0x87, 4)) | (ram, 0xdea630, 2) | (ram, 0xdea630, 2), (const, 0x87, 4) | inferred |
| 134 | 0x7d8534 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x87, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x87, 4) | inferred |
| 135 | 0x7d8534 | (ram, 0xdea633, 1) = indirect((unique, 0x10000057, 1), (const, 0x87, 4)) | (ram, 0xdea633, 1) | (unique, 0x10000057, 1), (const, 0x87, 4) | inferred |
| 136 | 0x7d8534 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 137 | 0x7d8534 | (unique, 0x10000035, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x8c, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000002d, 8), (const, 0x8c, 8) | inferred |
| 138 | 0x7d8534 | (unique, 0x10000045, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000045, 4) | (register, 0x5100, 4) | inferred |
| 139 | 0x7d8534 | (unique, 0x10000049, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000049, 1) | (unique, 0x74700, 1) | inferred |
| 140 | 0x7d8534 | (unique, 0x1000004a, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000004a, 4) | (register, 0x5120, 4) | inferred |
| 141 | 0x7d8534 | (unique, 0x1000004e, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000004e, 1) | (unique, 0x74700, 1) | inferred |
| 142 | 0x7d8534 | (unique, 0x1000004f, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000004f, 4) | (register, 0x5100, 4) | inferred |
| 143 | 0x7d8534 | (unique, 0x10000053, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000053, 4) | (register, 0x5120, 4) | inferred |
| 144 | 0x7d8534 | (unique, 0x10000057, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000057, 1) | (unique, 0x74700, 1) | inferred |
| 145 | 0x7d8544 | (ram, 0x7d6fc0, 8)() |  | (ram, 0x7d6fc0, 8) | inferred |
| 146 | 0x7d8544 | return  |  | (const, 0x0, 8) | inferred |
| 147 | 0x7d8544 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9b, 4) | inferred |
| 148 | 0x7d8544 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 149 | 0x7d8544 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9b, 4) | inferred |
| 150 | 0x7d8544 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 151 | 0x7d8544 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x9b, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x9b, 4) | inferred |
| 152 | 0x7d8544 | (ram, 0xdea540, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4) | inferred |
| 153 | 0x7d8544 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x9b, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x9b, 4) | inferred |
| 154 | 0x7d8544 | (ram, 0xdea5cc, 8) = copy((ram, 0xdea5cc, 8)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8) | inferred |
| 155 | 0x7d8544 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x9b, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x9b, 4) | inferred |
| 156 | 0x7d8544 | (ram, 0xdea5d4, 4) = copy((ram, 0xdea5d4, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4) | inferred |
| 157 | 0x7d8544 | (ram, 0xdea5dc, 2) = indirect((ram, 0xdea5dc, 2), (const, 0x9b, 4)) | (ram, 0xdea5dc, 2) | (ram, 0xdea5dc, 2), (const, 0x9b, 4) | inferred |
| 158 | 0x7d8544 | (ram, 0xdea5dc, 2) = copy((ram, 0xdea5dc, 2)) | (ram, 0xdea5dc, 2) | (ram, 0xdea5dc, 2) | inferred |
| 159 | 0x7d8544 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x9b, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x9b, 4) | inferred |
| 160 | 0x7d8544 | (ram, 0xdea5de, 1) = copy((ram, 0xdea5de, 1)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1) | inferred |
| 161 | 0x7d8544 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x9b, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x9b, 4) | inferred |
| 162 | 0x7d8544 | (ram, 0xdea5df, 1) = copy((ram, 0xdea5df, 1)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1) | inferred |
| 163 | 0x7d8544 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x9b, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x9b, 4) | inferred |
| 164 | 0x7d8544 | (ram, 0xdea5e8, 4) = copy((ram, 0xdea5e8, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4) | inferred |
| 165 | 0x7d8544 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x9b, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x9b, 4) | inferred |
| 166 | 0x7d8544 | (ram, 0xdea5ec, 4) = copy((ram, 0xdea5ec, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4) | inferred |
| 167 | 0x7d8544 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x9b, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x9b, 4) | inferred |
| 168 | 0x7d8544 | (ram, 0xdea5f0, 4) = copy((ram, 0xdea5f0, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4) | inferred |
| 169 | 0x7d8544 | (ram, 0xdea5f8, 2) = indirect((ram, 0xdea5f8, 2), (const, 0x9b, 4)) | (ram, 0xdea5f8, 2) | (ram, 0xdea5f8, 2), (const, 0x9b, 4) | inferred |
| 170 | 0x7d8544 | (ram, 0xdea5f8, 2) = copy((ram, 0xdea5f8, 2)) | (ram, 0xdea5f8, 2) | (ram, 0xdea5f8, 2) | inferred |
| 171 | 0x7d8544 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x9b, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x9b, 4) | inferred |
| 172 | 0x7d8544 | (ram, 0xdea5fa, 1) = copy((ram, 0xdea5fa, 1)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1) | inferred |
| 173 | 0x7d8544 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x9b, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x9b, 4) | inferred |
| 174 | 0x7d8544 | (ram, 0xdea5fb, 1) = copy((ram, 0xdea5fb, 1)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1) | inferred |
| 175 | 0x7d8544 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x9b, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x9b, 4) | inferred |
| 176 | 0x7d8544 | (ram, 0xdea604, 4) = copy((ram, 0xdea604, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4) | inferred |
| 177 | 0x7d8544 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x9b, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x9b, 4) | inferred |
| 178 | 0x7d8544 | (ram, 0xdea608, 4) = copy((ram, 0xdea608, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4) | inferred |
| 179 | 0x7d8544 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x9b, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x9b, 4) | inferred |
| 180 | 0x7d8544 | (ram, 0xdea60c, 4) = copy((ram, 0xdea60c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4) | inferred |
| 181 | 0x7d8544 | (ram, 0xdea614, 2) = indirect((ram, 0xdea614, 2), (const, 0x9b, 4)) | (ram, 0xdea614, 2) | (ram, 0xdea614, 2), (const, 0x9b, 4) | inferred |
| 182 | 0x7d8544 | (ram, 0xdea614, 2) = copy((ram, 0xdea614, 2)) | (ram, 0xdea614, 2) | (ram, 0xdea614, 2) | inferred |
| 183 | 0x7d8544 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x9b, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x9b, 4) | inferred |
| 184 | 0x7d8544 | (ram, 0xdea616, 1) = copy((ram, 0xdea616, 1)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1) | inferred |
| 185 | 0x7d8544 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x9b, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x9b, 4) | inferred |
| 186 | 0x7d8544 | (ram, 0xdea617, 1) = copy((ram, 0xdea617, 1)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1) | inferred |
| 187 | 0x7d8544 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x9b, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x9b, 4) | inferred |
| 188 | 0x7d8544 | (ram, 0xdea620, 4) = copy((ram, 0xdea620, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4) | inferred |
| 189 | 0x7d8544 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x9b, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x9b, 4) | inferred |
| 190 | 0x7d8544 | (ram, 0xdea624, 4) = copy((ram, 0xdea624, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4) | inferred |
| 191 | 0x7d8544 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x9b, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x9b, 4) | inferred |
| 192 | 0x7d8544 | (ram, 0xdea628, 4) = copy((ram, 0xdea628, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4) | inferred |
| 193 | 0x7d8544 | (ram, 0xdea630, 2) = indirect((ram, 0xdea630, 2), (const, 0x9b, 4)) | (ram, 0xdea630, 2) | (ram, 0xdea630, 2), (const, 0x9b, 4) | inferred |
| 194 | 0x7d8544 | (ram, 0xdea630, 2) = copy((ram, 0xdea630, 2)) | (ram, 0xdea630, 2) | (ram, 0xdea630, 2) | inferred |
| 195 | 0x7d8544 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x9b, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x9b, 4) | inferred |
| 196 | 0x7d8544 | (ram, 0xdea632, 1) = copy((ram, 0xdea632, 1)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1) | inferred |
| 197 | 0x7d8544 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x9b, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x9b, 4) | inferred |
| 198 | 0x7d8544 | (ram, 0xdea633, 1) = copy((ram, 0xdea633, 1)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d848c\n0x7d8544"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d848c | 0x7d8544 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d848c\n0x7d8547"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d848c | 0x7d8547 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d6ea8, 8) |
| call_arg | callee: (ram, 0x7d6f3c, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (ram, 0x7d6fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DarknessFilter["DarknessFilter"]
    ImmediateModeRenderStatesStore_callee["ImmediateModeRenderStatesStore"]
    DarknessFilter -->|"call"| ImmediateModeRenderStatesStore_callee
    ImmediateModeRenderStatesSet_callee["ImmediateModeRenderStatesSet"]
    DarknessFilter -->|"call"| ImmediateModeRenderStatesSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DarknessFilter -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    DarknessFilter -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    ImmediateModeRenderStatesReStore_callee["ImmediateModeRenderStatesReStore"]
    DarknessFilter -->|"call"| ImmediateModeRenderStatesReStore_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ImmediateModeRenderStatesStore` | `CPostEffects` | `0x7d6ea8` | `0x7d84a0` | No | No |  |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x7d6f3c` | `0x7d84a4` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d84c4` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7d8534` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x7d6fc0` | `0x7d8544` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8867b0` | — | — | INDIRECTION | No | Yes |
| `0x90af18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPostEffects::DarknessFilter | CPostEffects | WRITE | Yes | Yes |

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

