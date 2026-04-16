# Function: `ImmediateModeFilterStuffInitialize`

> **Qualified Name:** `CPostEffects::ImmediateModeFilterStuffInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d6a3c` |
| **Signature** | `void ImmediateModeFilterStuffInitialize(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x7d6a3c` .. `0x7d6bc7` |

## Function Metadata

**Comment:**

PostEffects.cpp:1348
DWARF DIE: 125ae6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d6a3c
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void ImmediateModeFilterStuffInitialize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: logf @ 0x3266b0 | <EXTERNAL>
 * CALLEE: ldexpf @ 0x31acc0 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined1[16] | undefined1[16
 */

/* PostEffects.cpp:1348
   DWARF DIE: 125ae6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::ImmediateModeFilterStuffInitialize(void)

{
  float fVar1;
  float fVar2;
  undefined1[16] auVar3 [16];
  int iVar4;
  
                    /* Unresolved local var: RwReal fScreenSizeX@[???]
                       Unresolved local var: RwUInt8 a@[???]
                       Unresolved local var: RwUInt8 b@[???]
                       Unresolved local var: RwUInt8 g@[???]
                       Unresolved local var: RwUInt8 r@[???]
                       Unresolved local var: RwReal fScreenSizeY@[???]
                       Unresolved local var: RwRaster * pRaster@[???]
                       Unresolved local var: RwInt32 logWidth@[???]
                       Unresolved local var: RwInt32 logHeight@[???]
                       Unresolved local var: RwInt32 w@[???]
                       Unresolved local var: RwInt32 h@[???]
                       Unresolved local var: Int32 iScreenSizeX@[???]
                       Unresolved local var: Int32 iScreenSizeY@[???] */
  ms_imf.screenZ = RwIm2DGetNearScreenZ();
  auVar3 = NEON_fmov(0x4000000000000000,8);
  ms_imf._132_8_ = auVar3._8_8_;
  ms_imf._124_8_ = auVar3._0_8_;
  ms_imf.recipCameraZ = 1.0 / (Scene.camera)->nearPlane;
  ms_imf.pRasterDrawBuffer = pRasterFrontBuffer;
  ms_imf.sizeDrawBufferX = pRasterFrontBuffer->width;
  ms_imf.sizeDrawBufferY = pRasterFrontBuffer->height;
  ms_imf.triangle[1].s = 2.0;
  ms_imf.triangle[1].t = 0.0;
  ms_imf.triangle[2].s = 0.0;
  ms_imf.triangle[2].t = 2.0;
                    /* Begin: inline void DrawQuadSetDefaultUVs(void)
                       Begin: inline void DrawQuadSetUVs(RwReal u1, RwReal v1, RwReal u2, RwReal v2,
                       RwReal u3, RwReal v3, RwReal u4, RwReal v4) */
  ms_imf.quad[0].r = '\0';
  ms_imf.quad[0].g = 200;
  ms_imf.quad[0].b = '\0';
  ms_imf.quad[0].a = 0xff;
  ms_imf.quad[1].r = '\0';
  ms_imf.quad[1].g = 200;
  ms_imf.quad[1].b = '\0';
  ms_imf.quad[1].a = 0xff;
  ms_imf.quad[2].r = '\0';
  ms_imf.quad[2].g = 200;
  ms_imf.quad[2].b = '\0';
  ms_imf.quad[2].a = 0xff;
  ms_imf.quad[3].r = '\0';
  ms_imf.quad[3].g = 200;
  ms_imf.quad[3].b = '\0';
  ms_imf.quad[3].a = 0xff;
  ms_imf.quad[1].s = 1.0;
  ms_imf.quad[1].t = 0.0;
  ms_imf.triangle[1].x = (float)ms_imf.sizeDrawBufferX + (float)ms_imf.sizeDrawBufferX;
  ms_imf.triangle[2].y = (float)ms_imf.sizeDrawBufferY + (float)ms_imf.sizeDrawBufferY;
  ms_imf.triangle[0].x = 0.0;
  ms_imf.triangle[0].y = 0.0;
  ms_imf.triangle[0].s = 0.0;
  ms_imf.triangle[0].t = 0.0;
  ms_imf.triangle[1].y = 0.0;
  ms_imf.triangle[2].x = 0.0;
  ms_imf.quad[0].x = 0.0;
  ms_imf.quad[0].y = 0.0;
  ms_imf.quad[0].s = 0.0;
  ms_imf.quad[0].t = 0.0;
  ms_imf.quad[1].x = 0.0;
  ms_imf.quad[1].y = 0.0;
  ms_imf.quad[2].x = 0.0;
  ms_imf.quad[2].y = 0.0;
  ms_imf.quad[2].s = 0.0;
  ms_imf.quad[2].t = 1.0;
  ms_imf.quad[3].x = 0.0;
  ms_imf.quad[3].y = 0.0;
  ms_imf.quad[3].s = 1.0;
  ms_imf.quad[3].t = 1.0;
  iVar4 = (Scene.camera)->frameBuffer->height;
  ms_imf.triangle[0].z = ms_imf.screenZ;
  ms_imf.triangle[0].rhw = ms_imf.recipCameraZ;
  ms_imf.triangle[1].z = ms_imf.screenZ;
  ms_imf.triangle[1].rhw = ms_imf.recipCameraZ;
  ms_imf.triangle[2].z = ms_imf.screenZ;
  ms_imf.triangle[2].rhw = ms_imf.recipCameraZ;
  ms_imf.quad[0].z = ms_imf.screenZ;
  ms_imf.quad[0].rhw = ms_imf.recipCameraZ;
  ms_imf.quad[1].z = ms_imf.screenZ;
  ms_imf.quad[1].rhw = ms_imf.recipCameraZ;
  ms_imf.quad[2].z = ms_imf.screenZ;
  ms_imf.quad[2].rhw = ms_imf.recipCameraZ;
  ms_imf.quad[3].z = ms_imf.screenZ;
  ms_imf.quad[3].rhw = ms_imf.recipCameraZ;
                    /* Begin: inline float log(float __lcpp_x) */
  fVar1 = logf((float)(Scene.camera)->frameBuffer->width);
  fVar2 = logf((float)iVar4);
  fVar1 = ldexpf(1.0,(int)(fVar1 / 0.6931472) + 1);
  fVar2 = ldexpf(1.0,(int)(fVar2 / 0.6931472) + 1);
  ms_imf.fFrontBufferU1 = 0.0;
  ms_imf.fFrontBufferV1 = 0.0;
  ms_imf.fFrontBufferU2 = (float)RsGlobal.screenWidth / (float)(int)fVar1;
  ms_imf.fFrontBufferV2 = (float)RsGlobal.screenHeight / (float)(int)fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d6a54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 1 | `0x7d6a54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7d6a54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7d6a54` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea544, 4)` | `(ram, 0xdea544, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea558, 8)` | `(ram, 0xdea558, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea568, 8)` | `(ram, 0xdea568, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea570, 4)` | `(ram, 0xdea570, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea574, 4)` | `(ram, 0xdea574, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea57c, 8)` | `(ram, 0xdea57c, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea584, 4)` | `(ram, 0xdea584, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea588, 4)` | `(ram, 0xdea588, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea58c, 4)` | `(ram, 0xdea58c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea590, 4)` | `(ram, 0xdea590, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea598, 8)` | `(ram, 0xdea598, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5a0, 4)` | `(ram, 0xdea5a0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5a4, 4)` | `(ram, 0xdea5a4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5a8, 4)` | `(ram, 0xdea5a8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5ac, 4)` | `(ram, 0xdea5ac, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5b4, 8)` | `(ram, 0xdea5b4, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5bc, 8)` | `(ram, 0xdea5bc, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5c4, 8)` | `(ram, 0xdea5c4, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5d8, 4)` | `(ram, 0xdea5d8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5e8, 8)` | `(ram, 0xdea5e8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5f4, 4)` | `(ram, 0xdea5f4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea604, 8)` | `(ram, 0xdea604, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea610, 4)` | `(ram, 0xdea610, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea620, 8)` | `(ram, 0xdea620, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea62c, 4)` | `(ram, 0xdea62c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7d6a54` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d6a70` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xae, 4), (const, 0x4000000000000000, 8), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x7d6a84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x7d6a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7d6a8c` | **SUBPIECE** | `(register, 0x5040, 8)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x7d6a8c` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x7d6a90` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 55 | `0x7d6a94` | **COPY** | `(ram, 0xdea548, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 56 | `0x7d6a9c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 57 | `0x7d6a9c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 58 | `0x7d6a9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xdea718, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7d6a9c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xdea718, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7d6aa0` | **PIECE** | `(ram, 0xdea598, 8)` | `(ram, 0xdea59c, 4), (ram, 0xdea598, 4)` | Concatenate two values into a larger one |
| 61 | `0x7d6aa0` | **COPY** | `(ram, 0xdea598, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 62 | `0x7d6aa0` | **COPY** | `(ram, 0xdea59c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x7d6ab0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x47c00, 4)` | P-code operation |
| 64 | `0x7d6ab8` | **PIECE** | `(ram, 0xdea5b4, 8)` | `(ram, 0xdea5b8, 4), (ram, 0xdea5b4, 4)` | Concatenate two values into a larger one |
| 65 | `0x7d6ab8` | **COPY** | `(ram, 0xdea5b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x7d6ab8` | **COPY** | `(ram, 0xdea5b8, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 67 | `0x7d6adc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x48000, 4)` | P-code operation |
| 68 | `0x7d6ae0` | **PIECE** | `(ram, 0xdea5de, 2)` | `(ram, 0xdea5df, 1), (ram, 0xdea5de, 1)` | Concatenate two values into a larger one |
| 69 | `0x7d6ae0` | **PIECE** | `(ram, 0xdea5dd, 3)` | `(ram, 0xdea5de, 2), (ram, 0xdea5dd, 1)` | Concatenate two values into a larger one |
| 70 | `0x7d6ae0` | **PIECE** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1)` | Concatenate two values into a larger one |
| 71 | `0x7d6ae0` | **COPY** | `(ram, 0xdea5dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x7d6ae0` | **COPY** | `(ram, 0xdea5dd, 1)` | `(const, 0xc8, 1)` | Direct copy/assignment of a value |
| 73 | `0x7d6ae0` | **COPY** | `(ram, 0xdea5de, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x7d6ae0` | **COPY** | `(ram, 0xdea5df, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 75 | `0x7d6ae4` | **PIECE** | `(ram, 0xdea5fa, 2)` | `(ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1)` | Concatenate two values into a larger one |
| 76 | `0x7d6ae4` | **PIECE** | `(ram, 0xdea5f9, 3)` | `(ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1)` | Concatenate two values into a larger one |
| 77 | `0x7d6ae4` | **PIECE** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1)` | Concatenate two values into a larger one |
| 78 | `0x7d6ae4` | **COPY** | `(ram, 0xdea5f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x7d6ae4` | **COPY** | `(ram, 0xdea5f9, 1)` | `(const, 0xc8, 1)` | Direct copy/assignment of a value |
| 80 | `0x7d6ae4` | **COPY** | `(ram, 0xdea5fa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x7d6ae4` | **COPY** | `(ram, 0xdea5fb, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 82 | `0x7d6ae8` | **PIECE** | `(ram, 0xdea616, 2)` | `(ram, 0xdea617, 1), (ram, 0xdea616, 1)` | Concatenate two values into a larger one |
| 83 | `0x7d6ae8` | **PIECE** | `(ram, 0xdea615, 3)` | `(ram, 0xdea616, 2), (ram, 0xdea615, 1)` | Concatenate two values into a larger one |
| 84 | `0x7d6ae8` | **PIECE** | `(ram, 0xdea614, 4)` | `(ram, 0xdea615, 3), (ram, 0xdea614, 1)` | Concatenate two values into a larger one |
| 85 | `0x7d6ae8` | **COPY** | `(ram, 0xdea614, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x7d6ae8` | **COPY** | `(ram, 0xdea615, 1)` | `(const, 0xc8, 1)` | Direct copy/assignment of a value |
| 87 | `0x7d6ae8` | **COPY** | `(ram, 0xdea616, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 88 | `0x7d6ae8` | **COPY** | `(ram, 0xdea617, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 89 | `0x7d6aec` | **PIECE** | `(ram, 0xdea632, 2)` | `(ram, 0xdea633, 1), (ram, 0xdea632, 1)` | Concatenate two values into a larger one |
| 90 | `0x7d6aec` | **PIECE** | `(ram, 0xdea631, 3)` | `(ram, 0xdea632, 2), (ram, 0xdea631, 1)` | Concatenate two values into a larger one |
| 91 | `0x7d6aec` | **PIECE** | `(ram, 0xdea630, 4)` | `(ram, 0xdea631, 3), (ram, 0xdea630, 1)` | Concatenate two values into a larger one |
| 92 | `0x7d6aec` | **COPY** | `(ram, 0xdea630, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 93 | `0x7d6aec` | **COPY** | `(ram, 0xdea631, 1)` | `(const, 0xc8, 1)` | Direct copy/assignment of a value |
| 94 | `0x7d6aec` | **COPY** | `(ram, 0xdea632, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x7d6aec` | **COPY** | `(ram, 0xdea633, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 96 | `0x7d6af4` | **PIECE** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea600, 4), (ram, 0xdea5fc, 4)` | Concatenate two values into a larger one |
| 97 | `0x7d6af4` | **COPY** | `(ram, 0xdea5fc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 98 | `0x7d6af4` | **COPY** | `(ram, 0xdea600, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x7d6afc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 100 | `0x7d6b00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 101 | `0x7d6b04` | **PIECE** | `(ram, 0xdea568, 8)` | `(ram, 0xdea56c, 4), (ram, 0xdea568, 4)` | Concatenate two values into a larger one |
| 102 | `0x7d6b04` | **COPY** | `(ram, 0xdea568, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x7d6b04` | **COPY** | `(ram, 0xdea56c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x7d6b08` | **PIECE** | `(ram, 0xdea57c, 8)` | `(ram, 0xdea580, 4), (ram, 0xdea57c, 4)` | Concatenate two values into a larger one |
| 105 | `0x7d6b08` | **COPY** | `(ram, 0xdea57c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x7d6b08` | **COPY** | `(ram, 0xdea580, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x7d6b0c` | **COPY** | `(ram, 0xdea588, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x7d6b10` | **COPY** | `(ram, 0xdea5a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x7d6b14` | **PIECE** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4)` | Concatenate two values into a larger one |
| 110 | `0x7d6b14` | **COPY** | `(ram, 0xdea5cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x7d6b14` | **COPY** | `(ram, 0xdea5d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x7d6b18` | **PIECE** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4)` | Concatenate two values into a larger one |
| 113 | `0x7d6b18` | **COPY** | `(ram, 0xdea5e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x7d6b18` | **COPY** | `(ram, 0xdea5e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x7d6b18` | **PIECE** | `(ram, 0xdea5e8, 8)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5e8, 4)` | Concatenate two values into a larger one |
| 116 | `0x7d6b18` | **COPY** | `(ram, 0xdea5e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x7d6b18` | **COPY** | `(ram, 0xdea5ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x7d6b1c` | **PIECE** | `(ram, 0xdea604, 8)` | `(ram, 0xdea608, 4), (ram, 0xdea604, 4)` | Concatenate two values into a larger one |
| 119 | `0x7d6b1c` | **COPY** | `(ram, 0xdea604, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x7d6b1c` | **COPY** | `(ram, 0xdea608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x7d6b20` | **PIECE** | `(ram, 0xdea618, 8)` | `(ram, 0xdea61c, 4), (ram, 0xdea618, 4)` | Concatenate two values into a larger one |
| 122 | `0x7d6b20` | **COPY** | `(ram, 0xdea618, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x7d6b20` | **COPY** | `(ram, 0xdea61c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 124 | `0x7d6b20` | **PIECE** | `(ram, 0xdea620, 8)` | `(ram, 0xdea624, 4), (ram, 0xdea620, 4)` | Concatenate two values into a larger one |
| 125 | `0x7d6b20` | **COPY** | `(ram, 0xdea620, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x7d6b20` | **COPY** | `(ram, 0xdea624, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x7d6b30` | **PIECE** | `(ram, 0xdea634, 8)` | `(ram, 0xdea638, 4), (ram, 0xdea634, 4)` | Concatenate two values into a larger one |
| 128 | `0x7d6b30` | **COPY** | `(ram, 0xdea634, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 129 | `0x7d6b30` | **COPY** | `(ram, 0xdea638, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 130 | `0x7d6b34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x7d6b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7d6b38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 133 | `0x7d6b38` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x7d6b38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7d6b38` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7d6b3c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 137 | `0x7d6b40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3266b0, 8), (register, 0x5000, 4)` | Direct function call |
| 138 | `0x7d6b40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7d6b40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7d6b40` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(register, 0x5000, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea544, 4)` | `(register, 0x5020, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(unique, 0x47c00, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(unique, 0x48000, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea558, 8)` | `(ram, 0xdea558, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea568, 8)` | `(ram, 0xdea568, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea570, 4)` | `(unique, 0x10000071, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea574, 4)` | `(unique, 0x10000075, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea57c, 8)` | `(ram, 0xdea57c, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea584, 4)` | `(register, 0x5040, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea588, 4)` | `(ram, 0xdea588, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea58c, 4)` | `(unique, 0x10000079, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea590, 4)` | `(unique, 0x1000007d, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea598, 8)` | `(ram, 0xdea598, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5a0, 4)` | `(ram, 0xdea5a0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5a4, 4)` | `(register, 0x5020, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5a8, 4)` | `(unique, 0x10000081, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5ac, 4)` | `(unique, 0x10000085, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5b4, 8)` | `(ram, 0xdea5b4, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5bc, 8)` | `(register, 0x5040, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5c4, 8)` | `(register, 0x5048, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(unique, 0x10000089, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5d8, 4)` | `(unique, 0x1000008d, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5e8, 8)` | `(ram, 0xdea5e8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(unique, 0x10000091, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5f4, 4)` | `(unique, 0x10000095, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea604, 8)` | `(ram, 0xdea604, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(unique, 0x10000099, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea610, 4)` | `(unique, 0x1000009d, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea620, 8)` | `(ram, 0xdea620, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(unique, 0x100000a1, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea62c, 4)` | `(unique, 0x100000a5, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7d6b40` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7d6b40` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 187 | `0x7d6b40` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 188 | `0x7d6b40` | **COPY** | `(unique, 0x10000079, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 189 | `0x7d6b40` | **COPY** | `(unique, 0x1000007d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 190 | `0x7d6b40` | **COPY** | `(unique, 0x10000081, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 191 | `0x7d6b40` | **COPY** | `(unique, 0x10000085, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 192 | `0x7d6b40` | **COPY** | `(unique, 0x10000089, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 193 | `0x7d6b40` | **COPY** | `(unique, 0x1000008d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 194 | `0x7d6b40` | **COPY** | `(unique, 0x10000091, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 195 | `0x7d6b40` | **COPY** | `(unique, 0x10000095, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 196 | `0x7d6b40` | **COPY** | `(unique, 0x10000099, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 197 | `0x7d6b40` | **COPY** | `(unique, 0x1000009d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 198 | `0x7d6b40` | **COPY** | `(unique, 0x100000a1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 199 | `0x7d6b40` | **COPY** | `(unique, 0x100000a5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 200 | `0x7d6b4c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f317218, 4)` | Floating-point division |
| 201 | `0x7d6b50` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 202 | `0x7d6b54` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | P-code operation |
| 203 | `0x7d6b58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3266b0, 8), (register, 0x5000, 4)` | Direct function call |
| 204 | `0x7d6b58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7d6b58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7d6b58` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea544, 4)` | `(ram, 0xdea544, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea558, 8)` | `(ram, 0xdea558, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea568, 8)` | `(ram, 0xdea568, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea570, 4)` | `(ram, 0xdea570, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea574, 4)` | `(ram, 0xdea574, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea57c, 8)` | `(ram, 0xdea57c, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea584, 4)` | `(ram, 0xdea584, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea588, 4)` | `(ram, 0xdea588, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea58c, 4)` | `(ram, 0xdea58c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea590, 4)` | `(ram, 0xdea590, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea598, 8)` | `(ram, 0xdea598, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5a0, 4)` | `(ram, 0xdea5a0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5a4, 4)` | `(ram, 0xdea5a4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5a8, 4)` | `(ram, 0xdea5a8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5ac, 4)` | `(ram, 0xdea5ac, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5b4, 8)` | `(ram, 0xdea5b4, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5bc, 8)` | `(ram, 0xdea5bc, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5c4, 8)` | `(ram, 0xdea5c4, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5d8, 4)` | `(ram, 0xdea5d8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5e8, 8)` | `(ram, 0xdea5e8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5f4, 4)` | `(ram, 0xdea5f4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea604, 8)` | `(ram, 0xdea604, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea610, 4)` | `(ram, 0xdea610, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea620, 8)` | `(ram, 0xdea620, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea62c, 4)` | `(ram, 0xdea62c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7d6b58` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7d6b5c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f317218, 4)` | Floating-point division |
| 253 | `0x7d6b60` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 254 | `0x7d6b64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 255 | `0x7d6b6c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31acc0, 8), (const, 0x3f800000, 4), (unique, 0x22f00, 4)` | Direct function call |
| 256 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea544, 4)` | `(ram, 0xdea544, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea558, 8)` | `(ram, 0xdea558, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea568, 8)` | `(ram, 0xdea568, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea570, 4)` | `(ram, 0xdea570, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea574, 4)` | `(ram, 0xdea574, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea57c, 8)` | `(ram, 0xdea57c, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea584, 4)` | `(ram, 0xdea584, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea588, 4)` | `(ram, 0xdea588, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea58c, 4)` | `(ram, 0xdea58c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea590, 4)` | `(ram, 0xdea590, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea598, 8)` | `(ram, 0xdea598, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5a0, 4)` | `(ram, 0xdea5a0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5a4, 4)` | `(ram, 0xdea5a4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5a8, 4)` | `(ram, 0xdea5a8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5ac, 4)` | `(ram, 0xdea5ac, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5b4, 8)` | `(ram, 0xdea5b4, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5bc, 8)` | `(ram, 0xdea5bc, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5c4, 8)` | `(ram, 0xdea5c4, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5d8, 4)` | `(ram, 0xdea5d8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5e8, 8)` | `(ram, 0xdea5e8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5f4, 4)` | `(ram, 0xdea5f4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea604, 8)` | `(ram, 0xdea604, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea610, 4)` | `(ram, 0xdea610, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea620, 8)` | `(ram, 0xdea620, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea62c, 4)` | `(ram, 0xdea62c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7d6b6c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7d6b70` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 305 | `0x7d6b74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 306 | `0x7d6b7c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31acc0, 8), (const, 0x3f800000, 4), (unique, 0x22f00, 4)` | Direct function call |
| 307 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea544, 4)` | `(ram, 0xdea544, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea558, 8)` | `(ram, 0xdea558, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea568, 8)` | `(ram, 0xdea568, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea570, 4)` | `(ram, 0xdea570, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea574, 4)` | `(ram, 0xdea574, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea57c, 8)` | `(ram, 0xdea57c, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea584, 4)` | `(ram, 0xdea584, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea588, 4)` | `(ram, 0xdea588, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea58c, 4)` | `(ram, 0xdea58c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea590, 4)` | `(ram, 0xdea590, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea598, 8)` | `(ram, 0xdea598, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5a0, 4)` | `(ram, 0xdea5a0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5a4, 4)` | `(ram, 0xdea5a4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5a8, 4)` | `(ram, 0xdea5a8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5ac, 4)` | `(ram, 0xdea5ac, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5b4, 8)` | `(ram, 0xdea5b4, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5bc, 8)` | `(ram, 0xdea5bc, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5c4, 8)` | `(ram, 0xdea5c4, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5d8, 4)` | `(ram, 0xdea5d8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5e8, 8)` | `(ram, 0xdea5e8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5f4, 4)` | `(ram, 0xdea5f4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea604, 8)` | `(ram, 0xdea604, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea610, 4)` | `(ram, 0xdea610, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea620, 8)` | `(ram, 0xdea620, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea62c, 4)` | `(ram, 0xdea62c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7d6b7c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7d6b80` | **PIECE** | `(ram, 0xdea558, 8)` | `(ram, 0xdea55c, 4), (ram, 0xdea558, 4)` | Concatenate two values into a larger one |
| 356 | `0x7d6b80` | **COPY** | `(ram, 0xdea558, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 357 | `0x7d6b80` | **COPY** | `(ram, 0xdea55c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 358 | `0x7d6b8c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 359 | `0x7d6b90` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 360 | `0x7d6b94` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 361 | `0x7d6ba8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 362 | `0x7d6bac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 363 | `0x7d6bb0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 364 | `0x7d6bb4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point division |
| 365 | `0x7d6bb8` | **COPY** | `(ram, 0xdea560, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 366 | `0x7d6bb8` | **COPY** | `(ram, 0xdea564, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 367 | `0x7d6bc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 368 | `0x7d6bc4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 369 | `0x7d6bc4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 370 | `0x7d6bc4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 371 | `0x7d6bc4` | **COPY** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 372 | `0x7d6bc4` | **COPY** | `(ram, 0xdea544, 4)` | `(ram, 0xdea544, 4)` | Direct copy/assignment of a value |
| 373 | `0x7d6bc4` | **COPY** | `(ram, 0xdea548, 8)` | `(ram, 0xdea548, 8)` | Direct copy/assignment of a value |
| 374 | `0x7d6bc4` | **COPY** | `(ram, 0xdea550, 4)` | `(ram, 0xdea550, 4)` | Direct copy/assignment of a value |
| 375 | `0x7d6bc4` | **COPY** | `(ram, 0xdea554, 4)` | `(ram, 0xdea554, 4)` | Direct copy/assignment of a value |
| 376 | `0x7d6bc4` | **COPY** | `(ram, 0xdea558, 8)` | `(ram, 0xdea558, 8)` | Direct copy/assignment of a value |
| 377 | `0x7d6bc4` | **COPY** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4)` | Direct copy/assignment of a value |
| 378 | `0x7d6bc4` | **COPY** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4)` | Direct copy/assignment of a value |
| 379 | `0x7d6bc4` | **COPY** | `(ram, 0xdea568, 8)` | `(ram, 0xdea568, 8)` | Direct copy/assignment of a value |
| 380 | `0x7d6bc4` | **COPY** | `(ram, 0xdea570, 4)` | `(ram, 0xdea570, 4)` | Direct copy/assignment of a value |
| 381 | `0x7d6bc4` | **COPY** | `(ram, 0xdea574, 4)` | `(ram, 0xdea574, 4)` | Direct copy/assignment of a value |
| 382 | `0x7d6bc4` | **COPY** | `(ram, 0xdea57c, 8)` | `(ram, 0xdea57c, 8)` | Direct copy/assignment of a value |
| 383 | `0x7d6bc4` | **COPY** | `(ram, 0xdea584, 4)` | `(ram, 0xdea584, 4)` | Direct copy/assignment of a value |
| 384 | `0x7d6bc4` | **COPY** | `(ram, 0xdea588, 4)` | `(ram, 0xdea588, 4)` | Direct copy/assignment of a value |
| 385 | `0x7d6bc4` | **COPY** | `(ram, 0xdea58c, 4)` | `(ram, 0xdea58c, 4)` | Direct copy/assignment of a value |
| 386 | `0x7d6bc4` | **COPY** | `(ram, 0xdea590, 4)` | `(ram, 0xdea590, 4)` | Direct copy/assignment of a value |
| 387 | `0x7d6bc4` | **COPY** | `(ram, 0xdea598, 8)` | `(ram, 0xdea598, 8)` | Direct copy/assignment of a value |
| 388 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5a0, 4)` | `(ram, 0xdea5a0, 4)` | Direct copy/assignment of a value |
| 389 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5a4, 4)` | `(ram, 0xdea5a4, 4)` | Direct copy/assignment of a value |
| 390 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5a8, 4)` | `(ram, 0xdea5a8, 4)` | Direct copy/assignment of a value |
| 391 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5ac, 4)` | `(ram, 0xdea5ac, 4)` | Direct copy/assignment of a value |
| 392 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5b4, 8)` | `(ram, 0xdea5b4, 8)` | Direct copy/assignment of a value |
| 393 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5bc, 8)` | `(ram, 0xdea5bc, 8)` | Direct copy/assignment of a value |
| 394 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5c4, 8)` | `(ram, 0xdea5c4, 8)` | Direct copy/assignment of a value |
| 395 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8)` | Direct copy/assignment of a value |
| 396 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4)` | Direct copy/assignment of a value |
| 397 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5d8, 4)` | `(ram, 0xdea5d8, 4)` | Direct copy/assignment of a value |
| 398 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4)` | Direct copy/assignment of a value |
| 399 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8)` | Direct copy/assignment of a value |
| 400 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5e8, 8)` | `(ram, 0xdea5e8, 8)` | Direct copy/assignment of a value |
| 401 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4)` | Direct copy/assignment of a value |
| 402 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5f4, 4)` | `(ram, 0xdea5f4, 4)` | Direct copy/assignment of a value |
| 403 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4)` | Direct copy/assignment of a value |
| 404 | `0x7d6bc4` | **COPY** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8)` | Direct copy/assignment of a value |
| 405 | `0x7d6bc4` | **COPY** | `(ram, 0xdea604, 8)` | `(ram, 0xdea604, 8)` | Direct copy/assignment of a value |
| 406 | `0x7d6bc4` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4)` | Direct copy/assignment of a value |
| 407 | `0x7d6bc4` | **COPY** | `(ram, 0xdea610, 4)` | `(ram, 0xdea610, 4)` | Direct copy/assignment of a value |
| 408 | `0x7d6bc4` | **COPY** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4)` | Direct copy/assignment of a value |
| 409 | `0x7d6bc4` | **COPY** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8)` | Direct copy/assignment of a value |
| 410 | `0x7d6bc4` | **COPY** | `(ram, 0xdea620, 8)` | `(ram, 0xdea620, 8)` | Direct copy/assignment of a value |
| 411 | `0x7d6bc4` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4)` | Direct copy/assignment of a value |
| 412 | `0x7d6bc4` | **COPY** | `(ram, 0xdea62c, 4)` | `(ram, 0xdea62c, 4)` | Direct copy/assignment of a value |
| 413 | `0x7d6bc4` | **COPY** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4)` | Direct copy/assignment of a value |
| 414 | `0x7d6bc4` | **COPY** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8)` | Direct copy/assignment of a value |
| 415 | `0x7d6bc4` | **COPY** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 244 | 245 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 277 | 284 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 223 | 231 | 8 |
| fVar1 | (register, 0x5000, 4) | ? | — | 263 | 264 | 1 |
| iVar4 | (register, 0x5120, 4) | ? | — | 212 | 238 | 26 |
| auVar3 | (register, 0x5040, 16) | ? | — | 42 | 580 | 538 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 834 | Edges: 833

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d6a3c | — |
| stmt_0 | StmtNode | call | 0x7d6a54 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d6a54 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d6a54 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d6a54 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d6a54 | 4 |
| expr_9 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d6a54 | 5 |
| expr_11 | ExprNode | (ram, 0xdea544, 4) (ram, 0xdea544, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d6a54 | 6 |
| expr_13 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d6a54 | 7 |
| expr_15 | ExprNode | (ram, 0xdea550, 4) (ram, 0xdea550, 4), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d6a54 | 8 |
| expr_17 | ExprNode | (ram, 0xdea554, 4) (ram, 0xdea554, 4), (const, 0x1c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d6a54 | 9 |
| expr_19 | ExprNode | (ram, 0xdea558, 8) (ram, 0xdea558, 8), (const, 0x1c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d6a54 | 10 |
| expr_21 | ExprNode | (ram, 0xdea560, 4) (ram, 0xdea560, 4), (const, 0x1c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d6a54 | 11 |
| expr_23 | ExprNode | (ram, 0xdea564, 4) (ram, 0xdea564, 4), (const, 0x1c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d6a54 | 12 |
| expr_25 | ExprNode | (ram, 0xdea568, 8) (ram, 0xdea568, 8), (const, 0x1c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d6a54 | 13 |
| expr_27 | ExprNode | (ram, 0xdea570, 4) (ram, 0xdea570, 4), (const, 0x1c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d6a54 | 14 |
| expr_29 | ExprNode | (ram, 0xdea574, 4) (ram, 0xdea574, 4), (const, 0x1c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d6a54 | 15 |
| expr_31 | ExprNode | (ram, 0xdea57c, 8) (ram, 0xdea57c, 8), (const, 0x1c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d6a54 | 16 |
| expr_33 | ExprNode | (ram, 0xdea584, 4) (ram, 0xdea584, 4), (const, 0x1c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d6a54 | 17 |
| expr_35 | ExprNode | (ram, 0xdea588, 4) (ram, 0xdea588, 4), (const, 0x1c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d6a54 | 18 |
| expr_37 | ExprNode | (ram, 0xdea58c, 4) (ram, 0xdea58c, 4), (const, 0x1c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d6a54 | 19 |
| expr_39 | ExprNode | (ram, 0xdea590, 4) (ram, 0xdea590, 4), (const, 0x1c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d6a54 | 20 |
| expr_41 | ExprNode | (ram, 0xdea598, 8) (ram, 0xdea598, 8), (const, 0x1c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d6a54 | 21 |
| expr_43 | ExprNode | (ram, 0xdea5a0, 4) (ram, 0xdea5a0, 4), (const, 0x1c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d6a54 | 22 |
| expr_45 | ExprNode | (ram, 0xdea5a4, 4) (ram, 0xdea5a4, 4), (const, 0x1c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d6a54 | 23 |
| expr_47 | ExprNode | (ram, 0xdea5a8, 4) (ram, 0xdea5a8, 4), (const, 0x1c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d6a54 | 24 |
| expr_49 | ExprNode | (ram, 0xdea5ac, 4) (ram, 0xdea5ac, 4), (const, 0x1c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d6a54 | 25 |
| expr_51 | ExprNode | (ram, 0xdea5b4, 8) (ram, 0xdea5b4, 8), (const, 0x1c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d6a54 | 26 |
| expr_53 | ExprNode | (ram, 0xdea5bc, 8) (ram, 0xdea5bc, 8), (const, 0x1c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d6a54 | 27 |
| expr_55 | ExprNode | (ram, 0xdea5c4, 8) (ram, 0xdea5c4, 8), (const, 0x1c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d6a54 | 28 |
| expr_57 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x1c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d6a54 | 29 |
| expr_59 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x1c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d6a54 | 30 |
| expr_61 | ExprNode | (ram, 0xdea5d8, 4) (ram, 0xdea5d8, 4), (const, 0x1c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d6a54 | 31 |
| expr_63 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (const, 0x1c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d6a54 | 32 |
| expr_65 | ExprNode | (ram, 0xdea5e0, 8) (ram, 0xdea5e0, 8), (const, 0x1c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d6a54 | 33 |
| expr_67 | ExprNode | (ram, 0xdea5e8, 8) (ram, 0xdea5e8, 8), (const, 0x1c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d6a54 | 34 |
| expr_69 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x1c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d6a54 | 35 |
| expr_71 | ExprNode | (ram, 0xdea5f4, 4) (ram, 0xdea5f4, 4), (const, 0x1c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d6a54 | 36 |
| expr_73 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (const, 0x1c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d6a54 | 37 |
| expr_75 | ExprNode | (ram, 0xdea5fc, 8) (ram, 0xdea5fc, 8), (const, 0x1c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d6a54 | 38 |
| expr_77 | ExprNode | (ram, 0xdea604, 8) (ram, 0xdea604, 8), (const, 0x1c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d6a54 | 39 |
| expr_79 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x1c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d6a54 | 40 |
| expr_81 | ExprNode | (ram, 0xdea610, 4) (ram, 0xdea610, 4), (const, 0x1c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d6a54 | 41 |
| expr_83 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (const, 0x1c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d6a54 | 42 |
| expr_85 | ExprNode | (ram, 0xdea618, 8) (ram, 0xdea618, 8), (const, 0x1c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d6a54 | 43 |
| expr_87 | ExprNode | (ram, 0xdea620, 8) (ram, 0xdea620, 8), (const, 0x1c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d6a54 | 44 |
| expr_89 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x1c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d6a54 | 45 |
| expr_91 | ExprNode | (ram, 0xdea62c, 4) (ram, 0xdea62c, 4), (const, 0x1c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d6a54 | 46 |
| expr_93 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea630, 4), (const, 0x1c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d6a54 | 47 |
| expr_95 | ExprNode | (ram, 0xdea634, 8) (ram, 0xdea634, 8), (const, 0x1c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d6a54 | 48 |
| expr_97 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x1c, 4) | — | — |
| stmt_98 | StmtNode | call | 0x7d6a70 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 16) (const, 0xae, 4), (const, 0x4000000000000000, 8), (con... | — | — |
| stmt_100 | StmtNode | load | 0x7d6a84 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d6a84 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (ram, 0xd9b378, 8), (const, 0xa8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d6a8c | 52 |
| expr_105 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 16), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d6a8c | 53 |
| expr_107 | ExprNode | (register, 0x5048, 8) (register, 0x5040, 16), (const, 0x8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d6a90 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d6a94 | 55 |
| expr_111 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea718, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7d6a9c | 56 |
| expr_113 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7d6a9c | 57 |
| expr_115 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d6a9c | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (ram, 0xdea718, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d6a9c | 59 |
| expr_119 | ExprNode | (unique, 0x47f00, 8) (ram, 0xdea718, 8), (const, 0x1c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d6aa0 | 60 |
| expr_121 | ExprNode | (ram, 0xdea598, 8) (ram, 0xdea59c, 4), (ram, 0xdea598, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d6aa0 | 61 |
| expr_123 | ExprNode | (ram, 0xdea598, 4) (const, 0x40000000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d6aa0 | 62 |
| expr_125 | ExprNode | (ram, 0xdea59c, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d6ab0 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (unique, 0x47c00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d6ab8 | 64 |
| expr_129 | ExprNode | (ram, 0xdea5b4, 8) (ram, 0xdea5b8, 4), (ram, 0xdea5b4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d6ab8 | 65 |
| expr_131 | ExprNode | (ram, 0xdea5b4, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d6ab8 | 66 |
| expr_133 | ExprNode | (ram, 0xdea5b8, 4) (const, 0x40000000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d6adc | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (unique, 0x48000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d6ae0 | 68 |
| expr_137 | ExprNode | (ram, 0xdea5de, 2) (ram, 0xdea5df, 1), (ram, 0xdea5de, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d6ae0 | 69 |
| expr_139 | ExprNode | (ram, 0xdea5dd, 3) (ram, 0xdea5de, 2), (ram, 0xdea5dd, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d6ae0 | 70 |
| expr_141 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d6ae0 | 71 |
| expr_143 | ExprNode | (ram, 0xdea5dc, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d6ae0 | 72 |
| expr_145 | ExprNode | (ram, 0xdea5dd, 1) (const, 0xc8, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d6ae0 | 73 |
| expr_147 | ExprNode | (ram, 0xdea5de, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d6ae0 | 74 |
| expr_149 | ExprNode | (ram, 0xdea5df, 1) (const, 0xff, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d6ae4 | 75 |
| expr_151 | ExprNode | (ram, 0xdea5fa, 2) (ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d6ae4 | 76 |
| expr_153 | ExprNode | (ram, 0xdea5f9, 3) (ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d6ae4 | 77 |
| expr_155 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d6ae4 | 78 |
| expr_157 | ExprNode | (ram, 0xdea5f8, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d6ae4 | 79 |
| expr_159 | ExprNode | (ram, 0xdea5f9, 1) (const, 0xc8, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d6ae4 | 80 |
| expr_161 | ExprNode | (ram, 0xdea5fa, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d6ae4 | 81 |
| expr_163 | ExprNode | (ram, 0xdea5fb, 1) (const, 0xff, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d6ae8 | 82 |
| expr_165 | ExprNode | (ram, 0xdea616, 2) (ram, 0xdea617, 1), (ram, 0xdea616, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d6ae8 | 83 |
| expr_167 | ExprNode | (ram, 0xdea615, 3) (ram, 0xdea616, 2), (ram, 0xdea615, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d6ae8 | 84 |
| expr_169 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea615, 3), (ram, 0xdea614, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d6ae8 | 85 |
| expr_171 | ExprNode | (ram, 0xdea614, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d6ae8 | 86 |
| expr_173 | ExprNode | (ram, 0xdea615, 1) (const, 0xc8, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d6ae8 | 87 |
| expr_175 | ExprNode | (ram, 0xdea616, 1) (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d6ae8 | 88 |
| expr_177 | ExprNode | (ram, 0xdea617, 1) (const, 0xff, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d6aec | 89 |
| expr_179 | ExprNode | (ram, 0xdea632, 2) (ram, 0xdea633, 1), (ram, 0xdea632, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d6aec | 90 |
| expr_181 | ExprNode | (ram, 0xdea631, 3) (ram, 0xdea632, 2), (ram, 0xdea631, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d6aec | 91 |
| expr_183 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea631, 3), (ram, 0xdea630, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d6aec | 92 |
| expr_185 | ExprNode | (ram, 0xdea630, 1) (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d6aec | 93 |
| expr_187 | ExprNode | (ram, 0xdea631, 1) (const, 0xc8, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d6aec | 94 |
| expr_189 | ExprNode | (ram, 0xdea632, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d6aec | 95 |
| expr_191 | ExprNode | (ram, 0xdea633, 1) (const, 0xff, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d6af4 | 96 |
| expr_193 | ExprNode | (ram, 0xdea5fc, 8) (ram, 0xdea600, 4), (ram, 0xdea5fc, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d6af4 | 97 |
| expr_195 | ExprNode | (ram, 0xdea5fc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d6af4 | 98 |
| expr_197 | ExprNode | (ram, 0xdea600, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d6afc | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d6b00 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d6b04 | 101 |
| expr_203 | ExprNode | (ram, 0xdea568, 8) (ram, 0xdea56c, 4), (ram, 0xdea568, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d6b04 | 102 |
| expr_205 | ExprNode | (ram, 0xdea568, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d6b04 | 103 |
| expr_207 | ExprNode | (ram, 0xdea56c, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d6b08 | 104 |
| expr_209 | ExprNode | (ram, 0xdea57c, 8) (ram, 0xdea580, 4), (ram, 0xdea57c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d6b08 | 105 |
| expr_211 | ExprNode | (ram, 0xdea57c, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d6b08 | 106 |
| expr_213 | ExprNode | (ram, 0xdea580, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d6b0c | 107 |
| expr_215 | ExprNode | (ram, 0xdea588, 4) (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d6b10 | 108 |
| expr_217 | ExprNode | (ram, 0xdea5a0, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d6b14 | 109 |
| expr_219 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d6b14 | 110 |
| expr_221 | ExprNode | (ram, 0xdea5cc, 4) (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d6b14 | 111 |
| expr_223 | ExprNode | (ram, 0xdea5d0, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d6b18 | 112 |
| expr_225 | ExprNode | (ram, 0xdea5e0, 8) (ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d6b18 | 113 |
| expr_227 | ExprNode | (ram, 0xdea5e0, 4) (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d6b18 | 114 |
| expr_229 | ExprNode | (ram, 0xdea5e4, 4) (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d6b18 | 115 |
| expr_231 | ExprNode | (ram, 0xdea5e8, 8) (ram, 0xdea5ec, 4), (ram, 0xdea5e8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d6b18 | 116 |
| expr_233 | ExprNode | (ram, 0xdea5e8, 4) (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d6b18 | 117 |
| expr_235 | ExprNode | (ram, 0xdea5ec, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d6b1c | 118 |
| expr_237 | ExprNode | (ram, 0xdea604, 8) (ram, 0xdea608, 4), (ram, 0xdea604, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d6b1c | 119 |
| expr_239 | ExprNode | (ram, 0xdea604, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d6b1c | 120 |
| expr_241 | ExprNode | (ram, 0xdea608, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d6b20 | 121 |
| expr_243 | ExprNode | (ram, 0xdea618, 8) (ram, 0xdea61c, 4), (ram, 0xdea618, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d6b20 | 122 |
| expr_245 | ExprNode | (ram, 0xdea618, 4) (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d6b20 | 123 |
| expr_247 | ExprNode | (ram, 0xdea61c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d6b20 | 124 |
| expr_249 | ExprNode | (ram, 0xdea620, 8) (ram, 0xdea624, 4), (ram, 0xdea620, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d6b20 | 125 |
| expr_251 | ExprNode | (ram, 0xdea620, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d6b20 | 126 |
| expr_253 | ExprNode | (ram, 0xdea624, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d6b30 | 127 |
| expr_255 | ExprNode | (ram, 0xdea634, 8) (ram, 0xdea638, 4), (ram, 0xdea634, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d6b30 | 128 |
| expr_257 | ExprNode | (ram, 0xdea634, 4) (const, 0x3f800000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d6b30 | 129 |
| expr_259 | ExprNode | (ram, 0xdea638, 4) (const, 0x3f800000, 4) | — | — |
| stmt_260 | StmtNode | load | 0x7d6b34 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d6b34 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (ram, 0xd9b378, 8), (const, 0x80, 8) | — | — |
| stmt_264 | StmtNode | load | 0x7d6b38 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7d6b38 | 133 |
| expr_267 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d6b38 | 134 |
| expr_269 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d6b38 | 135 |
| expr_271 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d6b3c | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | call | 0x7d6b40 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (ram, 0x3266b0, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d6b40 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d6b40 | 139 |
| expr_279 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xdf, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d6b40 | 140 |
| expr_281 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xdf, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d6b40 | 141 |
| expr_283 | ExprNode | (ram, 0xdea540, 4) (register, 0x5000, 4), (const, 0xdf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d6b40 | 142 |
| expr_285 | ExprNode | (ram, 0xdea544, 4) (register, 0x5020, 4), (const, 0xdf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d6b40 | 143 |
| expr_287 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (const, 0xdf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d6b40 | 144 |
| expr_289 | ExprNode | (ram, 0xdea550, 4) (unique, 0x47c00, 4), (const, 0xdf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d6b40 | 145 |
| expr_291 | ExprNode | (ram, 0xdea554, 4) (unique, 0x48000, 4), (const, 0xdf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d6b40 | 146 |
| expr_293 | ExprNode | (ram, 0xdea558, 8) (ram, 0xdea558, 8), (const, 0xdf, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d6b40 | 147 |
| expr_295 | ExprNode | (ram, 0xdea560, 4) (ram, 0xdea560, 4), (const, 0xdf, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d6b40 | 148 |
| expr_297 | ExprNode | (ram, 0xdea564, 4) (ram, 0xdea564, 4), (const, 0xdf, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d6b40 | 149 |
| expr_299 | ExprNode | (ram, 0xdea568, 8) (ram, 0xdea568, 8), (const, 0xdf, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d6b40 | 150 |
| expr_301 | ExprNode | (ram, 0xdea570, 4) (unique, 0x10000071, 4), (const, 0xdf, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d6b40 | 151 |
| expr_303 | ExprNode | (ram, 0xdea574, 4) (unique, 0x10000075, 4), (const, 0xdf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d6b40 | 152 |
| expr_305 | ExprNode | (ram, 0xdea57c, 8) (ram, 0xdea57c, 8), (const, 0xdf, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d6b40 | 153 |
| expr_307 | ExprNode | (ram, 0xdea584, 4) (register, 0x5040, 4), (const, 0xdf, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d6b40 | 154 |
| expr_309 | ExprNode | (ram, 0xdea588, 4) (ram, 0xdea588, 4), (const, 0xdf, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d6b40 | 155 |
| expr_311 | ExprNode | (ram, 0xdea58c, 4) (unique, 0x10000079, 4), (const, 0xdf, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d6b40 | 156 |
| expr_313 | ExprNode | (ram, 0xdea590, 4) (unique, 0x1000007d, 4), (const, 0xdf, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d6b40 | 157 |
| expr_315 | ExprNode | (ram, 0xdea598, 8) (ram, 0xdea598, 8), (const, 0xdf, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d6b40 | 158 |
| expr_317 | ExprNode | (ram, 0xdea5a0, 4) (ram, 0xdea5a0, 4), (const, 0xdf, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d6b40 | 159 |
| expr_319 | ExprNode | (ram, 0xdea5a4, 4) (register, 0x5020, 4), (const, 0xdf, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d6b40 | 160 |
| expr_321 | ExprNode | (ram, 0xdea5a8, 4) (unique, 0x10000081, 4), (const, 0xdf, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d6b40 | 161 |
| expr_323 | ExprNode | (ram, 0xdea5ac, 4) (unique, 0x10000085, 4), (const, 0xdf, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d6b40 | 162 |
| expr_325 | ExprNode | (ram, 0xdea5b4, 8) (ram, 0xdea5b4, 8), (const, 0xdf, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d6b40 | 163 |
| expr_327 | ExprNode | (ram, 0xdea5bc, 8) (register, 0x5040, 8), (const, 0xdf, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d6b40 | 164 |
| expr_329 | ExprNode | (ram, 0xdea5c4, 8) (register, 0x5048, 8), (const, 0xdf, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d6b40 | 165 |
| expr_331 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0xdf, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d6b40 | 166 |
| expr_333 | ExprNode | (ram, 0xdea5d4, 4) (unique, 0x10000089, 4), (const, 0xdf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d6b40 | 167 |
| expr_335 | ExprNode | (ram, 0xdea5d8, 4) (unique, 0x1000008d, 4), (const, 0xdf, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d6b40 | 168 |
| expr_337 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (const, 0xdf, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d6b40 | 169 |
| expr_339 | ExprNode | (ram, 0xdea5e0, 8) (ram, 0xdea5e0, 8), (const, 0xdf, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d6b40 | 170 |
| expr_341 | ExprNode | (ram, 0xdea5e8, 8) (ram, 0xdea5e8, 8), (const, 0xdf, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d6b40 | 171 |
| expr_343 | ExprNode | (ram, 0xdea5f0, 4) (unique, 0x10000091, 4), (const, 0xdf, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d6b40 | 172 |
| expr_345 | ExprNode | (ram, 0xdea5f4, 4) (unique, 0x10000095, 4), (const, 0xdf, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d6b40 | 173 |
| expr_347 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (const, 0xdf, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d6b40 | 174 |
| expr_349 | ExprNode | (ram, 0xdea5fc, 8) (ram, 0xdea5fc, 8), (const, 0xdf, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d6b40 | 175 |
| expr_351 | ExprNode | (ram, 0xdea604, 8) (ram, 0xdea604, 8), (const, 0xdf, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d6b40 | 176 |
| expr_353 | ExprNode | (ram, 0xdea60c, 4) (unique, 0x10000099, 4), (const, 0xdf, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d6b40 | 177 |
| expr_355 | ExprNode | (ram, 0xdea610, 4) (unique, 0x1000009d, 4), (const, 0xdf, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d6b40 | 178 |
| expr_357 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (const, 0xdf, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d6b40 | 179 |
| expr_359 | ExprNode | (ram, 0xdea618, 8) (ram, 0xdea618, 8), (const, 0xdf, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d6b40 | 180 |
| expr_361 | ExprNode | (ram, 0xdea620, 8) (ram, 0xdea620, 8), (const, 0xdf, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d6b40 | 181 |
| expr_363 | ExprNode | (ram, 0xdea628, 4) (unique, 0x100000a1, 4), (const, 0xdf, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d6b40 | 182 |
| expr_365 | ExprNode | (ram, 0xdea62c, 4) (unique, 0x100000a5, 4), (const, 0xdf, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d6b40 | 183 |
| expr_367 | ExprNode | (ram, 0xdea630, 4) (ram, 0xdea630, 4), (const, 0xdf, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d6b40 | 184 |
| expr_369 | ExprNode | (ram, 0xdea634, 8) (ram, 0xdea634, 8), (const, 0xdf, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d6b40 | 185 |
| expr_371 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xdf, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d6b40 | 186 |
| expr_373 | ExprNode | (unique, 0x10000071, 4) (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d6b40 | 187 |
| expr_375 | ExprNode | (unique, 0x10000075, 4) (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d6b40 | 188 |
| expr_377 | ExprNode | (unique, 0x10000079, 4) (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d6b40 | 189 |
| expr_379 | ExprNode | (unique, 0x1000007d, 4) (register, 0x5020, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d6b40 | 190 |
| expr_381 | ExprNode | (unique, 0x10000081, 4) (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d6b40 | 191 |
| expr_383 | ExprNode | (unique, 0x10000085, 4) (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d6b40 | 192 |
| expr_385 | ExprNode | (unique, 0x10000089, 4) (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d6b40 | 193 |
| expr_387 | ExprNode | (unique, 0x1000008d, 4) (register, 0x5020, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d6b40 | 194 |
| expr_389 | ExprNode | (unique, 0x10000091, 4) (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d6b40 | 195 |
| expr_391 | ExprNode | (unique, 0x10000095, 4) (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d6b40 | 196 |
| expr_393 | ExprNode | (unique, 0x10000099, 4) (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d6b40 | 197 |
| expr_395 | ExprNode | (unique, 0x1000009d, 4) (register, 0x5020, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d6b40 | 198 |
| expr_397 | ExprNode | (unique, 0x100000a1, 4) (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d6b40 | 199 |
| expr_399 | ExprNode | (unique, 0x100000a5, 4) (register, 0x5020, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d6b4c | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f317218, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d6b50 | 201 |
| expr_403 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d6b54 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4) | — | — |
| stmt_406 | StmtNode | call | 0x7d6b58 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (ram, 0x3266b0, 8), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d6b58 | 204 |
| expr_409 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d6b58 | 205 |
| expr_411 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d6b58 | 206 |
| expr_413 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xf4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d6b58 | 207 |
| expr_415 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0xf4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d6b58 | 208 |
| expr_417 | ExprNode | (ram, 0xdea544, 4) (ram, 0xdea544, 4), (const, 0xf4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d6b58 | 209 |
| expr_419 | ExprNode | (ram, 0xdea548, 8) (ram, 0xdea548, 8), (const, 0xf4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d6b58 | 210 |
| expr_421 | ExprNode | (ram, 0xdea550, 4) (ram, 0xdea550, 4), (const, 0xf4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d6b58 | 211 |
| expr_423 | ExprNode | (ram, 0xdea554, 4) (ram, 0xdea554, 4), (const, 0xf4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d6b58 | 212 |
| expr_425 | ExprNode | (ram, 0xdea558, 8) (ram, 0xdea558, 8), (const, 0xf4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7d6b58 | 213 |
| expr_427 | ExprNode | (ram, 0xdea560, 4) (ram, 0xdea560, 4), (const, 0xf4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d6b58 | 214 |
| expr_429 | ExprNode | (ram, 0xdea564, 4) (ram, 0xdea564, 4), (const, 0xf4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d6b58 | 215 |
| expr_431 | ExprNode | (ram, 0xdea568, 8) (ram, 0xdea568, 8), (const, 0xf4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d6b58 | 216 |
| expr_433 | ExprNode | (ram, 0xdea570, 4) (ram, 0xdea570, 4), (const, 0xf4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d6b58 | 217 |
| expr_435 | ExprNode | (ram, 0xdea574, 4) (ram, 0xdea574, 4), (const, 0xf4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d6b58 | 218 |
| expr_437 | ExprNode | (ram, 0xdea57c, 8) (ram, 0xdea57c, 8), (const, 0xf4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d6b58 | 219 |
| expr_439 | ExprNode | (ram, 0xdea584, 4) (ram, 0xdea584, 4), (const, 0xf4, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d6b58 | 220 |
| expr_441 | ExprNode | (ram, 0xdea588, 4) (ram, 0xdea588, 4), (const, 0xf4, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d6b58 | 221 |
| expr_443 | ExprNode | (ram, 0xdea58c, 4) (ram, 0xdea58c, 4), (const, 0xf4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d6b58 | 222 |
| expr_445 | ExprNode | (ram, 0xdea590, 4) (ram, 0xdea590, 4), (const, 0xf4, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d6b58 | 223 |
| expr_447 | ExprNode | (ram, 0xdea598, 8) (ram, 0xdea598, 8), (const, 0xf4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d6b58 | 224 |
| expr_449 | ExprNode | (ram, 0xdea5a0, 4) (ram, 0xdea5a0, 4), (const, 0xf4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7d6b58 | 225 |
| expr_451 | ExprNode | (ram, 0xdea5a4, 4) (ram, 0xdea5a4, 4), (const, 0xf4, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7d6b58 | 226 |
| expr_453 | ExprNode | (ram, 0xdea5a8, 4) (ram, 0xdea5a8, 4), (const, 0xf4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d6b58 | 227 |
| expr_455 | ExprNode | (ram, 0xdea5ac, 4) (ram, 0xdea5ac, 4), (const, 0xf4, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7d6b58 | 228 |
| expr_457 | ExprNode | (ram, 0xdea5b4, 8) (ram, 0xdea5b4, 8), (const, 0xf4, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7d6b58 | 229 |
| expr_459 | ExprNode | (ram, 0xdea5bc, 8) (ram, 0xdea5bc, 8), (const, 0xf4, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7d6b58 | 230 |
| expr_461 | ExprNode | (ram, 0xdea5c4, 8) (ram, 0xdea5c4, 8), (const, 0xf4, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7d6b58 | 231 |
| expr_463 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0xf4, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7d6b58 | 232 |
| expr_465 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0xf4, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7d6b58 | 233 |
| expr_467 | ExprNode | (ram, 0xdea5d8, 4) (ram, 0xdea5d8, 4), (const, 0xf4, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7d6b58 | 234 |
| expr_469 | ExprNode | (ram, 0xdea5dc, 4) (ram, 0xdea5dc, 4), (const, 0xf4, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7d6b58 | 235 |
| expr_471 | ExprNode | (ram, 0xdea5e0, 8) (ram, 0xdea5e0, 8), (const, 0xf4, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7d6b58 | 236 |
| expr_473 | ExprNode | (ram, 0xdea5e8, 8) (ram, 0xdea5e8, 8), (const, 0xf4, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7d6b58 | 237 |
| expr_475 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0xf4, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7d6b58 | 238 |
| expr_477 | ExprNode | (ram, 0xdea5f4, 4) (ram, 0xdea5f4, 4), (const, 0xf4, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7d6b58 | 239 |
| expr_479 | ExprNode | (ram, 0xdea5f8, 4) (ram, 0xdea5f8, 4), (const, 0xf4, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7d6b58 | 240 |
| expr_481 | ExprNode | (ram, 0xdea5fc, 8) (ram, 0xdea5fc, 8), (const, 0xf4, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7d6b58 | 241 |
| expr_483 | ExprNode | (ram, 0xdea604, 8) (ram, 0xdea604, 8), (const, 0xf4, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7d6b58 | 242 |
| expr_485 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0xf4, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7d6b58 | 243 |
| expr_487 | ExprNode | (ram, 0xdea610, 4) (ram, 0xdea610, 4), (const, 0xf4, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7d6b58 | 244 |
| expr_489 | ExprNode | (ram, 0xdea614, 4) (ram, 0xdea614, 4), (const, 0xf4, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7d6b58 | 245 |
| expr_491 | ExprNode | (ram, 0xdea618, 8) (ram, 0xdea618, 8), (const, 0xf4, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7d6b58 | 246 |
| expr_493 | ExprNode | (ram, 0xdea620, 8) (ram, 0xdea620, 8), (const, 0xf4, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x7d6b58 | 247 |
| expr_495 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0xf4, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x7d6b58 | 248 |
| expr_497 | ExprNode | (ram, 0xdea62c, 4) (ram, 0xdea62c, 4), (const, 0xf4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d6a54 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 1 | 0x7d6a54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c, 4) | inferred |
| 2 | 0x7d6a54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c, 4) | inferred |
| 3 | 0x7d6a54 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1c, 4) | inferred |
| 4 | 0x7d6a54 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x1c, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x1c, 4) | inferred |
| 5 | 0x7d6a54 | (ram, 0xdea544, 4) = indirect((ram, 0xdea544, 4), (const, 0x1c, 4)) | (ram, 0xdea544, 4) | (ram, 0xdea544, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x7d6a54 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x1c, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x1c, 4) | inferred |
| 7 | 0x7d6a54 | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0x1c, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0x1c, 4) | inferred |
| 8 | 0x7d6a54 | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0x1c, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0x1c, 4) | inferred |
| 9 | 0x7d6a54 | (ram, 0xdea558, 8) = indirect((ram, 0xdea558, 8), (const, 0x1c, 4)) | (ram, 0xdea558, 8) | (ram, 0xdea558, 8), (const, 0x1c, 4) | inferred |
| 10 | 0x7d6a54 | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x1c, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x1c, 4) | inferred |
| 11 | 0x7d6a54 | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x1c, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x1c, 4) | inferred |
| 12 | 0x7d6a54 | (ram, 0xdea568, 8) = indirect((ram, 0xdea568, 8), (const, 0x1c, 4)) | (ram, 0xdea568, 8) | (ram, 0xdea568, 8), (const, 0x1c, 4) | inferred |
| 13 | 0x7d6a54 | (ram, 0xdea570, 4) = indirect((ram, 0xdea570, 4), (const, 0x1c, 4)) | (ram, 0xdea570, 4) | (ram, 0xdea570, 4), (const, 0x1c, 4) | inferred |
| 14 | 0x7d6a54 | (ram, 0xdea574, 4) = indirect((ram, 0xdea574, 4), (const, 0x1c, 4)) | (ram, 0xdea574, 4) | (ram, 0xdea574, 4), (const, 0x1c, 4) | inferred |
| 15 | 0x7d6a54 | (ram, 0xdea57c, 8) = indirect((ram, 0xdea57c, 8), (const, 0x1c, 4)) | (ram, 0xdea57c, 8) | (ram, 0xdea57c, 8), (const, 0x1c, 4) | inferred |
| 16 | 0x7d6a54 | (ram, 0xdea584, 4) = indirect((ram, 0xdea584, 4), (const, 0x1c, 4)) | (ram, 0xdea584, 4) | (ram, 0xdea584, 4), (const, 0x1c, 4) | inferred |
| 17 | 0x7d6a54 | (ram, 0xdea588, 4) = indirect((ram, 0xdea588, 4), (const, 0x1c, 4)) | (ram, 0xdea588, 4) | (ram, 0xdea588, 4), (const, 0x1c, 4) | inferred |
| 18 | 0x7d6a54 | (ram, 0xdea58c, 4) = indirect((ram, 0xdea58c, 4), (const, 0x1c, 4)) | (ram, 0xdea58c, 4) | (ram, 0xdea58c, 4), (const, 0x1c, 4) | inferred |
| 19 | 0x7d6a54 | (ram, 0xdea590, 4) = indirect((ram, 0xdea590, 4), (const, 0x1c, 4)) | (ram, 0xdea590, 4) | (ram, 0xdea590, 4), (const, 0x1c, 4) | inferred |
| 20 | 0x7d6a54 | (ram, 0xdea598, 8) = indirect((ram, 0xdea598, 8), (const, 0x1c, 4)) | (ram, 0xdea598, 8) | (ram, 0xdea598, 8), (const, 0x1c, 4) | inferred |
| 21 | 0x7d6a54 | (ram, 0xdea5a0, 4) = indirect((ram, 0xdea5a0, 4), (const, 0x1c, 4)) | (ram, 0xdea5a0, 4) | (ram, 0xdea5a0, 4), (const, 0x1c, 4) | inferred |
| 22 | 0x7d6a54 | (ram, 0xdea5a4, 4) = indirect((ram, 0xdea5a4, 4), (const, 0x1c, 4)) | (ram, 0xdea5a4, 4) | (ram, 0xdea5a4, 4), (const, 0x1c, 4) | inferred |
| 23 | 0x7d6a54 | (ram, 0xdea5a8, 4) = indirect((ram, 0xdea5a8, 4), (const, 0x1c, 4)) | (ram, 0xdea5a8, 4) | (ram, 0xdea5a8, 4), (const, 0x1c, 4) | inferred |
| 24 | 0x7d6a54 | (ram, 0xdea5ac, 4) = indirect((ram, 0xdea5ac, 4), (const, 0x1c, 4)) | (ram, 0xdea5ac, 4) | (ram, 0xdea5ac, 4), (const, 0x1c, 4) | inferred |
| 25 | 0x7d6a54 | (ram, 0xdea5b4, 8) = indirect((ram, 0xdea5b4, 8), (const, 0x1c, 4)) | (ram, 0xdea5b4, 8) | (ram, 0xdea5b4, 8), (const, 0x1c, 4) | inferred |
| 26 | 0x7d6a54 | (ram, 0xdea5bc, 8) = indirect((ram, 0xdea5bc, 8), (const, 0x1c, 4)) | (ram, 0xdea5bc, 8) | (ram, 0xdea5bc, 8), (const, 0x1c, 4) | inferred |
| 27 | 0x7d6a54 | (ram, 0xdea5c4, 8) = indirect((ram, 0xdea5c4, 8), (const, 0x1c, 4)) | (ram, 0xdea5c4, 8) | (ram, 0xdea5c4, 8), (const, 0x1c, 4) | inferred |
| 28 | 0x7d6a54 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x1c, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x1c, 4) | inferred |
| 29 | 0x7d6a54 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x1c, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x1c, 4) | inferred |
| 30 | 0x7d6a54 | (ram, 0xdea5d8, 4) = indirect((ram, 0xdea5d8, 4), (const, 0x1c, 4)) | (ram, 0xdea5d8, 4) | (ram, 0xdea5d8, 4), (const, 0x1c, 4) | inferred |
| 31 | 0x7d6a54 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x1c, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x1c, 4) | inferred |
| 32 | 0x7d6a54 | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x1c, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x1c, 4) | inferred |
| 33 | 0x7d6a54 | (ram, 0xdea5e8, 8) = indirect((ram, 0xdea5e8, 8), (const, 0x1c, 4)) | (ram, 0xdea5e8, 8) | (ram, 0xdea5e8, 8), (const, 0x1c, 4) | inferred |
| 34 | 0x7d6a54 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x1c, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x1c, 4) | inferred |
| 35 | 0x7d6a54 | (ram, 0xdea5f4, 4) = indirect((ram, 0xdea5f4, 4), (const, 0x1c, 4)) | (ram, 0xdea5f4, 4) | (ram, 0xdea5f4, 4), (const, 0x1c, 4) | inferred |
| 36 | 0x7d6a54 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x1c, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x1c, 4) | inferred |
| 37 | 0x7d6a54 | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x1c, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x1c, 4) | inferred |
| 38 | 0x7d6a54 | (ram, 0xdea604, 8) = indirect((ram, 0xdea604, 8), (const, 0x1c, 4)) | (ram, 0xdea604, 8) | (ram, 0xdea604, 8), (const, 0x1c, 4) | inferred |
| 39 | 0x7d6a54 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x1c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x1c, 4) | inferred |
| 40 | 0x7d6a54 | (ram, 0xdea610, 4) = indirect((ram, 0xdea610, 4), (const, 0x1c, 4)) | (ram, 0xdea610, 4) | (ram, 0xdea610, 4), (const, 0x1c, 4) | inferred |
| 41 | 0x7d6a54 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x1c, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x1c, 4) | inferred |
| 42 | 0x7d6a54 | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x1c, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x1c, 4) | inferred |
| 43 | 0x7d6a54 | (ram, 0xdea620, 8) = indirect((ram, 0xdea620, 8), (const, 0x1c, 4)) | (ram, 0xdea620, 8) | (ram, 0xdea620, 8), (const, 0x1c, 4) | inferred |
| 44 | 0x7d6a54 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x1c, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x1c, 4) | inferred |
| 45 | 0x7d6a54 | (ram, 0xdea62c, 4) = indirect((ram, 0xdea62c, 4), (const, 0x1c, 4)) | (ram, 0xdea62c, 4) | (ram, 0xdea62c, 4), (const, 0x1c, 4) | inferred |
| 46 | 0x7d6a54 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x1c, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x1c, 4) | inferred |
| 47 | 0x7d6a54 | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x1c, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x1c, 4) | inferred |
| 48 | 0x7d6a54 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x1c, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x1c, 4) | inferred |
| 49 | 0x7d6a70 | (register, 0x5040, 16) = (const, 0xae, 4)((const, 0x4000000000000000, 8), (const, 0x8, 1)) | (register, 0x5040, 16) | (const, 0xae, 4), (const, 0x4000000000000000, 8), (const, 0x8, 1) | inferred |
| 50 | 0x7d6a84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x7d6a84 | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 52 | 0x7d6a8c | (register, 0x5040, 8) = subpiece((register, 0x5040, 16), (const, 0x0, 4)) | (register, 0x5040, 8) | (register, 0x5040, 16), (const, 0x0, 4) | inferred |
| 53 | 0x7d6a8c | (register, 0x5048, 8) = subpiece((register, 0x5040, 16), (const, 0x8, 4)) | (register, 0x5048, 8) | (register, 0x5040, 16), (const, 0x8, 4) | inferred |
| 54 | 0x7d6a90 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x7d6a94 | (ram, 0xdea548, 8) = copy((ram, 0xdea718, 8)) | (ram, 0xdea548, 8) | (ram, 0xdea718, 8) | inferred |
| 56 | 0x7d6a9c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 57 | 0x7d6a9c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 58 | 0x7d6a9c | (unique, 0xef00, 8) = ptrsub((ram, 0xdea718, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0xdea718, 8), (const, 0x18, 8) | inferred |
| 59 | 0x7d6a9c | (unique, 0x47f00, 8) = ptrsub((ram, 0xdea718, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (ram, 0xdea718, 8), (const, 0x1c, 8) | inferred |
| 60 | 0x7d6aa0 | (ram, 0xdea598, 8) = piece((ram, 0xdea59c, 4), (ram, 0xdea598, 4)) | (ram, 0xdea598, 8) | (ram, 0xdea59c, 4), (ram, 0xdea598, 4) | inferred |
| 61 | 0x7d6aa0 | (ram, 0xdea598, 4) = copy((const, 0x40000000, 4)) | (ram, 0xdea598, 4) | (const, 0x40000000, 4) | inferred |
| 62 | 0x7d6aa0 | (ram, 0xdea59c, 4) = copy((const, 0x0, 4)) | (ram, 0xdea59c, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x7d6ab0 | (register, 0x5040, 4) = int2float((unique, 0x47c00, 4)) | (register, 0x5040, 4) | (unique, 0x47c00, 4) | inferred |
| 64 | 0x7d6ab8 | (ram, 0xdea5b4, 8) = piece((ram, 0xdea5b8, 4), (ram, 0xdea5b4, 4)) | (ram, 0xdea5b4, 8) | (ram, 0xdea5b8, 4), (ram, 0xdea5b4, 4) | inferred |
| 65 | 0x7d6ab8 | (ram, 0xdea5b4, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5b4, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x7d6ab8 | (ram, 0xdea5b8, 4) = copy((const, 0x40000000, 4)) | (ram, 0xdea5b8, 4) | (const, 0x40000000, 4) | inferred |
| 67 | 0x7d6adc | (register, 0x5020, 4) = int2float((unique, 0x48000, 4)) | (register, 0x5020, 4) | (unique, 0x48000, 4) | inferred |
| 68 | 0x7d6ae0 | (ram, 0xdea5de, 2) = piece((ram, 0xdea5df, 1), (ram, 0xdea5de, 1)) | (ram, 0xdea5de, 2) | (ram, 0xdea5df, 1), (ram, 0xdea5de, 1) | inferred |
| 69 | 0x7d6ae0 | (ram, 0xdea5dd, 3) = piece((ram, 0xdea5de, 2), (ram, 0xdea5dd, 1)) | (ram, 0xdea5dd, 3) | (ram, 0xdea5de, 2), (ram, 0xdea5dd, 1) | inferred |
| 70 | 0x7d6ae0 | (ram, 0xdea5dc, 4) = piece((ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1) | inferred |
| 71 | 0x7d6ae0 | (ram, 0xdea5dc, 1) = copy((const, 0x0, 1)) | (ram, 0xdea5dc, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x7d6ae0 | (ram, 0xdea5dd, 1) = copy((const, 0xc8, 1)) | (ram, 0xdea5dd, 1) | (const, 0xc8, 1) | inferred |
| 73 | 0x7d6ae0 | (ram, 0xdea5de, 1) = copy((const, 0x0, 1)) | (ram, 0xdea5de, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x7d6ae0 | (ram, 0xdea5df, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5df, 1) | (const, 0xff, 1) | inferred |
| 75 | 0x7d6ae4 | (ram, 0xdea5fa, 2) = piece((ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1)) | (ram, 0xdea5fa, 2) | (ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1) | inferred |
| 76 | 0x7d6ae4 | (ram, 0xdea5f9, 3) = piece((ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1)) | (ram, 0xdea5f9, 3) | (ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1) | inferred |
| 77 | 0x7d6ae4 | (ram, 0xdea5f8, 4) = piece((ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1) | inferred |
| 78 | 0x7d6ae4 | (ram, 0xdea5f8, 1) = copy((const, 0x0, 1)) | (ram, 0xdea5f8, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x7d6ae4 | (ram, 0xdea5f9, 1) = copy((const, 0xc8, 1)) | (ram, 0xdea5f9, 1) | (const, 0xc8, 1) | inferred |
| 80 | 0x7d6ae4 | (ram, 0xdea5fa, 1) = copy((const, 0x0, 1)) | (ram, 0xdea5fa, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x7d6ae4 | (ram, 0xdea5fb, 1) = copy((const, 0xff, 1)) | (ram, 0xdea5fb, 1) | (const, 0xff, 1) | inferred |
| 82 | 0x7d6ae8 | (ram, 0xdea616, 2) = piece((ram, 0xdea617, 1), (ram, 0xdea616, 1)) | (ram, 0xdea616, 2) | (ram, 0xdea617, 1), (ram, 0xdea616, 1) | inferred |
| 83 | 0x7d6ae8 | (ram, 0xdea615, 3) = piece((ram, 0xdea616, 2), (ram, 0xdea615, 1)) | (ram, 0xdea615, 3) | (ram, 0xdea616, 2), (ram, 0xdea615, 1) | inferred |
| 84 | 0x7d6ae8 | (ram, 0xdea614, 4) = piece((ram, 0xdea615, 3), (ram, 0xdea614, 1)) | (ram, 0xdea614, 4) | (ram, 0xdea615, 3), (ram, 0xdea614, 1) | inferred |
| 85 | 0x7d6ae8 | (ram, 0xdea614, 1) = copy((const, 0x0, 1)) | (ram, 0xdea614, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x7d6ae8 | (ram, 0xdea615, 1) = copy((const, 0xc8, 1)) | (ram, 0xdea615, 1) | (const, 0xc8, 1) | inferred |
| 87 | 0x7d6ae8 | (ram, 0xdea616, 1) = copy((const, 0x0, 1)) | (ram, 0xdea616, 1) | (const, 0x0, 1) | inferred |
| 88 | 0x7d6ae8 | (ram, 0xdea617, 1) = copy((const, 0xff, 1)) | (ram, 0xdea617, 1) | (const, 0xff, 1) | inferred |
| 89 | 0x7d6aec | (ram, 0xdea632, 2) = piece((ram, 0xdea633, 1), (ram, 0xdea632, 1)) | (ram, 0xdea632, 2) | (ram, 0xdea633, 1), (ram, 0xdea632, 1) | inferred |
| 90 | 0x7d6aec | (ram, 0xdea631, 3) = piece((ram, 0xdea632, 2), (ram, 0xdea631, 1)) | (ram, 0xdea631, 3) | (ram, 0xdea632, 2), (ram, 0xdea631, 1) | inferred |
| 91 | 0x7d6aec | (ram, 0xdea630, 4) = piece((ram, 0xdea631, 3), (ram, 0xdea630, 1)) | (ram, 0xdea630, 4) | (ram, 0xdea631, 3), (ram, 0xdea630, 1) | inferred |
| 92 | 0x7d6aec | (ram, 0xdea630, 1) = copy((const, 0x0, 1)) | (ram, 0xdea630, 1) | (const, 0x0, 1) | inferred |
| 93 | 0x7d6aec | (ram, 0xdea631, 1) = copy((const, 0xc8, 1)) | (ram, 0xdea631, 1) | (const, 0xc8, 1) | inferred |
| 94 | 0x7d6aec | (ram, 0xdea632, 1) = copy((const, 0x0, 1)) | (ram, 0xdea632, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x7d6aec | (ram, 0xdea633, 1) = copy((const, 0xff, 1)) | (ram, 0xdea633, 1) | (const, 0xff, 1) | inferred |
| 96 | 0x7d6af4 | (ram, 0xdea5fc, 8) = piece((ram, 0xdea600, 4), (ram, 0xdea5fc, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea600, 4), (ram, 0xdea5fc, 4) | inferred |
| 97 | 0x7d6af4 | (ram, 0xdea5fc, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdea5fc, 4) | (const, 0x3f800000, 4) | inferred |
| 98 | 0x7d6af4 | (ram, 0xdea600, 4) = copy((const, 0x0, 4)) | (ram, 0xdea600, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x7d6afc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 100 | 0x7d6b00 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x7d6b04 | (ram, 0xdea568, 8) = piece((ram, 0xdea56c, 4), (ram, 0xdea568, 4)) | (ram, 0xdea568, 8) | (ram, 0xdea56c, 4), (ram, 0xdea568, 4) | inferred |
| 102 | 0x7d6b04 | (ram, 0xdea568, 4) = copy((const, 0x0, 4)) | (ram, 0xdea568, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x7d6b04 | (ram, 0xdea56c, 4) = copy((const, 0x0, 4)) | (ram, 0xdea56c, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x7d6b08 | (ram, 0xdea57c, 8) = piece((ram, 0xdea580, 4), (ram, 0xdea57c, 4)) | (ram, 0xdea57c, 8) | (ram, 0xdea580, 4), (ram, 0xdea57c, 4) | inferred |
| 105 | 0x7d6b08 | (ram, 0xdea57c, 4) = copy((const, 0x0, 4)) | (ram, 0xdea57c, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x7d6b08 | (ram, 0xdea580, 4) = copy((const, 0x0, 4)) | (ram, 0xdea580, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x7d6b0c | (ram, 0xdea588, 4) = copy((const, 0x0, 4)) | (ram, 0xdea588, 4) | (const, 0x0, 4) | inferred |
| 108 | 0x7d6b10 | (ram, 0xdea5a0, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5a0, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x7d6b14 | (ram, 0xdea5cc, 8) = piece((ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4) | inferred |
| 110 | 0x7d6b14 | (ram, 0xdea5cc, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5cc, 4) | (const, 0x0, 4) | inferred |
| 111 | 0x7d6b14 | (ram, 0xdea5d0, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5d0, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x7d6b18 | (ram, 0xdea5e0, 8) = piece((ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4) | inferred |
| 113 | 0x7d6b18 | (ram, 0xdea5e0, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5e0, 4) | (const, 0x0, 4) | inferred |
| 114 | 0x7d6b18 | (ram, 0xdea5e4, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5e4, 4) | (const, 0x0, 4) | inferred |
| 115 | 0x7d6b18 | (ram, 0xdea5e8, 8) = piece((ram, 0xdea5ec, 4), (ram, 0xdea5e8, 4)) | (ram, 0xdea5e8, 8) | (ram, 0xdea5ec, 4), (ram, 0xdea5e8, 4) | inferred |
| 116 | 0x7d6b18 | (ram, 0xdea5e8, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5e8, 4) | (const, 0x0, 4) | inferred |
| 117 | 0x7d6b18 | (ram, 0xdea5ec, 4) = copy((const, 0x0, 4)) | (ram, 0xdea5ec, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x7d6b1c | (ram, 0xdea604, 8) = piece((ram, 0xdea608, 4), (ram, 0xdea604, 4)) | (ram, 0xdea604, 8) | (ram, 0xdea608, 4), (ram, 0xdea604, 4) | inferred |
| 119 | 0x7d6b1c | (ram, 0xdea604, 4) = copy((const, 0x0, 4)) | (ram, 0xdea604, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x7d6b1c | (ram, 0xdea608, 4) = copy((const, 0x0, 4)) | (ram, 0xdea608, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x7d6b20 | (ram, 0xdea618, 8) = piece((ram, 0xdea61c, 4), (ram, 0xdea618, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea61c, 4), (ram, 0xdea618, 4) | inferred |
| 122 | 0x7d6b20 | (ram, 0xdea618, 4) = copy((const, 0x0, 4)) | (ram, 0xdea618, 4) | (const, 0x0, 4) | inferred |
| 123 | 0x7d6b20 | (ram, 0xdea61c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdea61c, 4) | (const, 0x3f800000, 4) | inferred |
| 124 | 0x7d6b20 | (ram, 0xdea620, 8) = piece((ram, 0xdea624, 4), (ram, 0xdea620, 4)) | (ram, 0xdea620, 8) | (ram, 0xdea624, 4), (ram, 0xdea620, 4) | inferred |
| 125 | 0x7d6b20 | (ram, 0xdea620, 4) = copy((const, 0x0, 4)) | (ram, 0xdea620, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x7d6b20 | (ram, 0xdea624, 4) = copy((const, 0x0, 4)) | (ram, 0xdea624, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x7d6b30 | (ram, 0xdea634, 8) = piece((ram, 0xdea638, 4), (ram, 0xdea634, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea638, 4), (ram, 0xdea634, 4) | inferred |
| 128 | 0x7d6b30 | (ram, 0xdea634, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdea634, 4) | (const, 0x3f800000, 4) | inferred |
| 129 | 0x7d6b30 | (ram, 0xdea638, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdea638, 4) | (const, 0x3f800000, 4) | inferred |
| 130 | 0x7d6b34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x7d6b34 | (unique, 0xc200, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (ram, 0xd9b378, 8), (const, 0x80, 8) | inferred |
| 132 | 0x7d6b38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 133 | 0x7d6b38 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x7d6b38 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 135 | 0x7d6b38 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 136 | 0x7d6b3c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 137 | 0x7d6b40 | (register, 0x5000, 4) = (ram, 0x3266b0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3266b0, 8), (register, 0x5000, 4) | inferred |
| 138 | 0x7d6b40 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdf, 4) | inferred |
| 139 | 0x7d6b40 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdf, 4) | inferred |
| 140 | 0x7d6b40 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xdf, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xdf, 4) | inferred |
| 141 | 0x7d6b40 | (ram, 0xdea540, 4) = indirect((register, 0x5000, 4), (const, 0xdf, 4)) | (ram, 0xdea540, 4) | (register, 0x5000, 4), (const, 0xdf, 4) | inferred |
| 142 | 0x7d6b40 | (ram, 0xdea544, 4) = indirect((register, 0x5020, 4), (const, 0xdf, 4)) | (ram, 0xdea544, 4) | (register, 0x5020, 4), (const, 0xdf, 4) | inferred |
| 143 | 0x7d6b40 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0xdf, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0xdf, 4) | inferred |
| 144 | 0x7d6b40 | (ram, 0xdea550, 4) = indirect((unique, 0x47c00, 4), (const, 0xdf, 4)) | (ram, 0xdea550, 4) | (unique, 0x47c00, 4), (const, 0xdf, 4) | inferred |
| 145 | 0x7d6b40 | (ram, 0xdea554, 4) = indirect((unique, 0x48000, 4), (const, 0xdf, 4)) | (ram, 0xdea554, 4) | (unique, 0x48000, 4), (const, 0xdf, 4) | inferred |
| 146 | 0x7d6b40 | (ram, 0xdea558, 8) = indirect((ram, 0xdea558, 8), (const, 0xdf, 4)) | (ram, 0xdea558, 8) | (ram, 0xdea558, 8), (const, 0xdf, 4) | inferred |
| 147 | 0x7d6b40 | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0xdf, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0xdf, 4) | inferred |
| 148 | 0x7d6b40 | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0xdf, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0xdf, 4) | inferred |
| 149 | 0x7d6b40 | (ram, 0xdea568, 8) = indirect((ram, 0xdea568, 8), (const, 0xdf, 4)) | (ram, 0xdea568, 8) | (ram, 0xdea568, 8), (const, 0xdf, 4) | inferred |
| 150 | 0x7d6b40 | (ram, 0xdea570, 4) = indirect((unique, 0x10000071, 4), (const, 0xdf, 4)) | (ram, 0xdea570, 4) | (unique, 0x10000071, 4), (const, 0xdf, 4) | inferred |
| 151 | 0x7d6b40 | (ram, 0xdea574, 4) = indirect((unique, 0x10000075, 4), (const, 0xdf, 4)) | (ram, 0xdea574, 4) | (unique, 0x10000075, 4), (const, 0xdf, 4) | inferred |
| 152 | 0x7d6b40 | (ram, 0xdea57c, 8) = indirect((ram, 0xdea57c, 8), (const, 0xdf, 4)) | (ram, 0xdea57c, 8) | (ram, 0xdea57c, 8), (const, 0xdf, 4) | inferred |
| 153 | 0x7d6b40 | (ram, 0xdea584, 4) = indirect((register, 0x5040, 4), (const, 0xdf, 4)) | (ram, 0xdea584, 4) | (register, 0x5040, 4), (const, 0xdf, 4) | inferred |
| 154 | 0x7d6b40 | (ram, 0xdea588, 4) = indirect((ram, 0xdea588, 4), (const, 0xdf, 4)) | (ram, 0xdea588, 4) | (ram, 0xdea588, 4), (const, 0xdf, 4) | inferred |
| 155 | 0x7d6b40 | (ram, 0xdea58c, 4) = indirect((unique, 0x10000079, 4), (const, 0xdf, 4)) | (ram, 0xdea58c, 4) | (unique, 0x10000079, 4), (const, 0xdf, 4) | inferred |
| 156 | 0x7d6b40 | (ram, 0xdea590, 4) = indirect((unique, 0x1000007d, 4), (const, 0xdf, 4)) | (ram, 0xdea590, 4) | (unique, 0x1000007d, 4), (const, 0xdf, 4) | inferred |
| 157 | 0x7d6b40 | (ram, 0xdea598, 8) = indirect((ram, 0xdea598, 8), (const, 0xdf, 4)) | (ram, 0xdea598, 8) | (ram, 0xdea598, 8), (const, 0xdf, 4) | inferred |
| 158 | 0x7d6b40 | (ram, 0xdea5a0, 4) = indirect((ram, 0xdea5a0, 4), (const, 0xdf, 4)) | (ram, 0xdea5a0, 4) | (ram, 0xdea5a0, 4), (const, 0xdf, 4) | inferred |
| 159 | 0x7d6b40 | (ram, 0xdea5a4, 4) = indirect((register, 0x5020, 4), (const, 0xdf, 4)) | (ram, 0xdea5a4, 4) | (register, 0x5020, 4), (const, 0xdf, 4) | inferred |
| 160 | 0x7d6b40 | (ram, 0xdea5a8, 4) = indirect((unique, 0x10000081, 4), (const, 0xdf, 4)) | (ram, 0xdea5a8, 4) | (unique, 0x10000081, 4), (const, 0xdf, 4) | inferred |
| 161 | 0x7d6b40 | (ram, 0xdea5ac, 4) = indirect((unique, 0x10000085, 4), (const, 0xdf, 4)) | (ram, 0xdea5ac, 4) | (unique, 0x10000085, 4), (const, 0xdf, 4) | inferred |
| 162 | 0x7d6b40 | (ram, 0xdea5b4, 8) = indirect((ram, 0xdea5b4, 8), (const, 0xdf, 4)) | (ram, 0xdea5b4, 8) | (ram, 0xdea5b4, 8), (const, 0xdf, 4) | inferred |
| 163 | 0x7d6b40 | (ram, 0xdea5bc, 8) = indirect((register, 0x5040, 8), (const, 0xdf, 4)) | (ram, 0xdea5bc, 8) | (register, 0x5040, 8), (const, 0xdf, 4) | inferred |
| 164 | 0x7d6b40 | (ram, 0xdea5c4, 8) = indirect((register, 0x5048, 8), (const, 0xdf, 4)) | (ram, 0xdea5c4, 8) | (register, 0x5048, 8), (const, 0xdf, 4) | inferred |
| 165 | 0x7d6b40 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0xdf, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0xdf, 4) | inferred |
| 166 | 0x7d6b40 | (ram, 0xdea5d4, 4) = indirect((unique, 0x10000089, 4), (const, 0xdf, 4)) | (ram, 0xdea5d4, 4) | (unique, 0x10000089, 4), (const, 0xdf, 4) | inferred |
| 167 | 0x7d6b40 | (ram, 0xdea5d8, 4) = indirect((unique, 0x1000008d, 4), (const, 0xdf, 4)) | (ram, 0xdea5d8, 4) | (unique, 0x1000008d, 4), (const, 0xdf, 4) | inferred |
| 168 | 0x7d6b40 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0xdf, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0xdf, 4) | inferred |
| 169 | 0x7d6b40 | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0xdf, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0xdf, 4) | inferred |
| 170 | 0x7d6b40 | (ram, 0xdea5e8, 8) = indirect((ram, 0xdea5e8, 8), (const, 0xdf, 4)) | (ram, 0xdea5e8, 8) | (ram, 0xdea5e8, 8), (const, 0xdf, 4) | inferred |
| 171 | 0x7d6b40 | (ram, 0xdea5f0, 4) = indirect((unique, 0x10000091, 4), (const, 0xdf, 4)) | (ram, 0xdea5f0, 4) | (unique, 0x10000091, 4), (const, 0xdf, 4) | inferred |
| 172 | 0x7d6b40 | (ram, 0xdea5f4, 4) = indirect((unique, 0x10000095, 4), (const, 0xdf, 4)) | (ram, 0xdea5f4, 4) | (unique, 0x10000095, 4), (const, 0xdf, 4) | inferred |
| 173 | 0x7d6b40 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0xdf, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0xdf, 4) | inferred |
| 174 | 0x7d6b40 | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0xdf, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0xdf, 4) | inferred |
| 175 | 0x7d6b40 | (ram, 0xdea604, 8) = indirect((ram, 0xdea604, 8), (const, 0xdf, 4)) | (ram, 0xdea604, 8) | (ram, 0xdea604, 8), (const, 0xdf, 4) | inferred |
| 176 | 0x7d6b40 | (ram, 0xdea60c, 4) = indirect((unique, 0x10000099, 4), (const, 0xdf, 4)) | (ram, 0xdea60c, 4) | (unique, 0x10000099, 4), (const, 0xdf, 4) | inferred |
| 177 | 0x7d6b40 | (ram, 0xdea610, 4) = indirect((unique, 0x1000009d, 4), (const, 0xdf, 4)) | (ram, 0xdea610, 4) | (unique, 0x1000009d, 4), (const, 0xdf, 4) | inferred |
| 178 | 0x7d6b40 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0xdf, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0xdf, 4) | inferred |
| 179 | 0x7d6b40 | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0xdf, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0xdf, 4) | inferred |
| 180 | 0x7d6b40 | (ram, 0xdea620, 8) = indirect((ram, 0xdea620, 8), (const, 0xdf, 4)) | (ram, 0xdea620, 8) | (ram, 0xdea620, 8), (const, 0xdf, 4) | inferred |
| 181 | 0x7d6b40 | (ram, 0xdea628, 4) = indirect((unique, 0x100000a1, 4), (const, 0xdf, 4)) | (ram, 0xdea628, 4) | (unique, 0x100000a1, 4), (const, 0xdf, 4) | inferred |
| 182 | 0x7d6b40 | (ram, 0xdea62c, 4) = indirect((unique, 0x100000a5, 4), (const, 0xdf, 4)) | (ram, 0xdea62c, 4) | (unique, 0x100000a5, 4), (const, 0xdf, 4) | inferred |
| 183 | 0x7d6b40 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0xdf, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0xdf, 4) | inferred |
| 184 | 0x7d6b40 | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0xdf, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0xdf, 4) | inferred |
| 185 | 0x7d6b40 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xdf, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xdf, 4) | inferred |
| 186 | 0x7d6b40 | (unique, 0x10000071, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000071, 4) | (register, 0x5000, 4) | inferred |
| 187 | 0x7d6b40 | (unique, 0x10000075, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000075, 4) | (register, 0x5020, 4) | inferred |
| 188 | 0x7d6b40 | (unique, 0x10000079, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000079, 4) | (register, 0x5000, 4) | inferred |
| 189 | 0x7d6b40 | (unique, 0x1000007d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000007d, 4) | (register, 0x5020, 4) | inferred |
| 190 | 0x7d6b40 | (unique, 0x10000081, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000081, 4) | (register, 0x5000, 4) | inferred |
| 191 | 0x7d6b40 | (unique, 0x10000085, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000085, 4) | (register, 0x5020, 4) | inferred |
| 192 | 0x7d6b40 | (unique, 0x10000089, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000089, 4) | (register, 0x5000, 4) | inferred |
| 193 | 0x7d6b40 | (unique, 0x1000008d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000008d, 4) | (register, 0x5020, 4) | inferred |
| 194 | 0x7d6b40 | (unique, 0x10000091, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000091, 4) | (register, 0x5000, 4) | inferred |
| 195 | 0x7d6b40 | (unique, 0x10000095, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000095, 4) | (register, 0x5020, 4) | inferred |
| 196 | 0x7d6b40 | (unique, 0x10000099, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000099, 4) | (register, 0x5000, 4) | inferred |
| 197 | 0x7d6b40 | (unique, 0x1000009d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000009d, 4) | (register, 0x5020, 4) | inferred |
| 198 | 0x7d6b40 | (unique, 0x100000a1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000a1, 4) | (register, 0x5000, 4) | inferred |
| 199 | 0x7d6b40 | (unique, 0x100000a5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000a5, 4) | (register, 0x5020, 4) | inferred |
| 200 | 0x7d6b4c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f317218, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f317218, 4) | inferred |
| 201 | 0x7d6b50 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 202 | 0x7d6b54 | (register, 0x5000, 4) = int2float((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 203 | 0x7d6b58 | (register, 0x5000, 4) = (ram, 0x3266b0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3266b0, 8), (register, 0x5000, 4) | inferred |
| 204 | 0x7d6b58 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf4, 4) | inferred |
| 205 | 0x7d6b58 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf4, 4) | inferred |
| 206 | 0x7d6b58 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xf4, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xf4, 4) | inferred |
| 207 | 0x7d6b58 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0xf4, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0xf4, 4) | inferred |
| 208 | 0x7d6b58 | (ram, 0xdea544, 4) = indirect((ram, 0xdea544, 4), (const, 0xf4, 4)) | (ram, 0xdea544, 4) | (ram, 0xdea544, 4), (const, 0xf4, 4) | inferred |
| 209 | 0x7d6b58 | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0xf4, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0xf4, 4) | inferred |
| 210 | 0x7d6b58 | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0xf4, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0xf4, 4) | inferred |
| 211 | 0x7d6b58 | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0xf4, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0xf4, 4) | inferred |
| 212 | 0x7d6b58 | (ram, 0xdea558, 8) = indirect((ram, 0xdea558, 8), (const, 0xf4, 4)) | (ram, 0xdea558, 8) | (ram, 0xdea558, 8), (const, 0xf4, 4) | inferred |
| 213 | 0x7d6b58 | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0xf4, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0xf4, 4) | inferred |
| 214 | 0x7d6b58 | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0xf4, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0xf4, 4) | inferred |
| 215 | 0x7d6b58 | (ram, 0xdea568, 8) = indirect((ram, 0xdea568, 8), (const, 0xf4, 4)) | (ram, 0xdea568, 8) | (ram, 0xdea568, 8), (const, 0xf4, 4) | inferred |
| 216 | 0x7d6b58 | (ram, 0xdea570, 4) = indirect((ram, 0xdea570, 4), (const, 0xf4, 4)) | (ram, 0xdea570, 4) | (ram, 0xdea570, 4), (const, 0xf4, 4) | inferred |
| 217 | 0x7d6b58 | (ram, 0xdea574, 4) = indirect((ram, 0xdea574, 4), (const, 0xf4, 4)) | (ram, 0xdea574, 4) | (ram, 0xdea574, 4), (const, 0xf4, 4) | inferred |
| 218 | 0x7d6b58 | (ram, 0xdea57c, 8) = indirect((ram, 0xdea57c, 8), (const, 0xf4, 4)) | (ram, 0xdea57c, 8) | (ram, 0xdea57c, 8), (const, 0xf4, 4) | inferred |
| 219 | 0x7d6b58 | (ram, 0xdea584, 4) = indirect((ram, 0xdea584, 4), (const, 0xf4, 4)) | (ram, 0xdea584, 4) | (ram, 0xdea584, 4), (const, 0xf4, 4) | inferred |
| 220 | 0x7d6b58 | (ram, 0xdea588, 4) = indirect((ram, 0xdea588, 4), (const, 0xf4, 4)) | (ram, 0xdea588, 4) | (ram, 0xdea588, 4), (const, 0xf4, 4) | inferred |
| 221 | 0x7d6b58 | (ram, 0xdea58c, 4) = indirect((ram, 0xdea58c, 4), (const, 0xf4, 4)) | (ram, 0xdea58c, 4) | (ram, 0xdea58c, 4), (const, 0xf4, 4) | inferred |
| 222 | 0x7d6b58 | (ram, 0xdea590, 4) = indirect((ram, 0xdea590, 4), (const, 0xf4, 4)) | (ram, 0xdea590, 4) | (ram, 0xdea590, 4), (const, 0xf4, 4) | inferred |
| 223 | 0x7d6b58 | (ram, 0xdea598, 8) = indirect((ram, 0xdea598, 8), (const, 0xf4, 4)) | (ram, 0xdea598, 8) | (ram, 0xdea598, 8), (const, 0xf4, 4) | inferred |
| 224 | 0x7d6b58 | (ram, 0xdea5a0, 4) = indirect((ram, 0xdea5a0, 4), (const, 0xf4, 4)) | (ram, 0xdea5a0, 4) | (ram, 0xdea5a0, 4), (const, 0xf4, 4) | inferred |
| 225 | 0x7d6b58 | (ram, 0xdea5a4, 4) = indirect((ram, 0xdea5a4, 4), (const, 0xf4, 4)) | (ram, 0xdea5a4, 4) | (ram, 0xdea5a4, 4), (const, 0xf4, 4) | inferred |
| 226 | 0x7d6b58 | (ram, 0xdea5a8, 4) = indirect((ram, 0xdea5a8, 4), (const, 0xf4, 4)) | (ram, 0xdea5a8, 4) | (ram, 0xdea5a8, 4), (const, 0xf4, 4) | inferred |
| 227 | 0x7d6b58 | (ram, 0xdea5ac, 4) = indirect((ram, 0xdea5ac, 4), (const, 0xf4, 4)) | (ram, 0xdea5ac, 4) | (ram, 0xdea5ac, 4), (const, 0xf4, 4) | inferred |
| 228 | 0x7d6b58 | (ram, 0xdea5b4, 8) = indirect((ram, 0xdea5b4, 8), (const, 0xf4, 4)) | (ram, 0xdea5b4, 8) | (ram, 0xdea5b4, 8), (const, 0xf4, 4) | inferred |
| 229 | 0x7d6b58 | (ram, 0xdea5bc, 8) = indirect((ram, 0xdea5bc, 8), (const, 0xf4, 4)) | (ram, 0xdea5bc, 8) | (ram, 0xdea5bc, 8), (const, 0xf4, 4) | inferred |
| 230 | 0x7d6b58 | (ram, 0xdea5c4, 8) = indirect((ram, 0xdea5c4, 8), (const, 0xf4, 4)) | (ram, 0xdea5c4, 8) | (ram, 0xdea5c4, 8), (const, 0xf4, 4) | inferred |
| 231 | 0x7d6b58 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0xf4, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0xf4, 4) | inferred |
| 232 | 0x7d6b58 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0xf4, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0xf4, 4) | inferred |
| 233 | 0x7d6b58 | (ram, 0xdea5d8, 4) = indirect((ram, 0xdea5d8, 4), (const, 0xf4, 4)) | (ram, 0xdea5d8, 4) | (ram, 0xdea5d8, 4), (const, 0xf4, 4) | inferred |
| 234 | 0x7d6b58 | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0xf4, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0xf4, 4) | inferred |
| 235 | 0x7d6b58 | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0xf4, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0xf4, 4) | inferred |
| 236 | 0x7d6b58 | (ram, 0xdea5e8, 8) = indirect((ram, 0xdea5e8, 8), (const, 0xf4, 4)) | (ram, 0xdea5e8, 8) | (ram, 0xdea5e8, 8), (const, 0xf4, 4) | inferred |
| 237 | 0x7d6b58 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0xf4, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0xf4, 4) | inferred |
| 238 | 0x7d6b58 | (ram, 0xdea5f4, 4) = indirect((ram, 0xdea5f4, 4), (const, 0xf4, 4)) | (ram, 0xdea5f4, 4) | (ram, 0xdea5f4, 4), (const, 0xf4, 4) | inferred |
| 239 | 0x7d6b58 | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0xf4, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0xf4, 4) | inferred |
| 240 | 0x7d6b58 | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0xf4, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0xf4, 4) | inferred |
| 241 | 0x7d6b58 | (ram, 0xdea604, 8) = indirect((ram, 0xdea604, 8), (const, 0xf4, 4)) | (ram, 0xdea604, 8) | (ram, 0xdea604, 8), (const, 0xf4, 4) | inferred |
| 242 | 0x7d6b58 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0xf4, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0xf4, 4) | inferred |
| 243 | 0x7d6b58 | (ram, 0xdea610, 4) = indirect((ram, 0xdea610, 4), (const, 0xf4, 4)) | (ram, 0xdea610, 4) | (ram, 0xdea610, 4), (const, 0xf4, 4) | inferred |
| 244 | 0x7d6b58 | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0xf4, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0xf4, 4) | inferred |
| 245 | 0x7d6b58 | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0xf4, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0xf4, 4) | inferred |
| 246 | 0x7d6b58 | (ram, 0xdea620, 8) = indirect((ram, 0xdea620, 8), (const, 0xf4, 4)) | (ram, 0xdea620, 8) | (ram, 0xdea620, 8), (const, 0xf4, 4) | inferred |
| 247 | 0x7d6b58 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0xf4, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0xf4, 4) | inferred |
| 248 | 0x7d6b58 | (ram, 0xdea62c, 4) = indirect((ram, 0xdea62c, 4), (const, 0xf4, 4)) | (ram, 0xdea62c, 4) | (ram, 0xdea62c, 4), (const, 0xf4, 4) | inferred |
| 249 | 0x7d6b58 | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0xf4, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0xf4, 4) | inferred |
| 250 | 0x7d6b58 | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0xf4, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0xf4, 4) | inferred |
| 251 | 0x7d6b58 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xf4, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xf4, 4) | inferred |
| 252 | 0x7d6b5c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f317218, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f317218, 4) | inferred |
| 253 | 0x7d6b60 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 254 | 0x7d6b64 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 255 | 0x7d6b6c | (register, 0x5000, 4) = (ram, 0x31acc0, 8)((const, 0x3f800000, 4), (unique, 0x22f00, 4)) | (register, 0x5000, 4) | (ram, 0x31acc0, 8), (const, 0x3f800000, 4), (unique, 0x22f00, 4) | inferred |
| 256 | 0x7d6b6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x107, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x107, 4) | inferred |
| 257 | 0x7d6b6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x107, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x107, 4) | inferred |
| 258 | 0x7d6b6c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x107, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x107, 4) | inferred |
| 259 | 0x7d6b6c | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x107, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x107, 4) | inferred |
| 260 | 0x7d6b6c | (ram, 0xdea544, 4) = indirect((ram, 0xdea544, 4), (const, 0x107, 4)) | (ram, 0xdea544, 4) | (ram, 0xdea544, 4), (const, 0x107, 4) | inferred |
| 261 | 0x7d6b6c | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x107, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x107, 4) | inferred |
| 262 | 0x7d6b6c | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0x107, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0x107, 4) | inferred |
| 263 | 0x7d6b6c | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0x107, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0x107, 4) | inferred |
| 264 | 0x7d6b6c | (ram, 0xdea558, 8) = indirect((ram, 0xdea558, 8), (const, 0x107, 4)) | (ram, 0xdea558, 8) | (ram, 0xdea558, 8), (const, 0x107, 4) | inferred |
| 265 | 0x7d6b6c | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x107, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x107, 4) | inferred |
| 266 | 0x7d6b6c | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x107, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x107, 4) | inferred |
| 267 | 0x7d6b6c | (ram, 0xdea568, 8) = indirect((ram, 0xdea568, 8), (const, 0x107, 4)) | (ram, 0xdea568, 8) | (ram, 0xdea568, 8), (const, 0x107, 4) | inferred |
| 268 | 0x7d6b6c | (ram, 0xdea570, 4) = indirect((ram, 0xdea570, 4), (const, 0x107, 4)) | (ram, 0xdea570, 4) | (ram, 0xdea570, 4), (const, 0x107, 4) | inferred |
| 269 | 0x7d6b6c | (ram, 0xdea574, 4) = indirect((ram, 0xdea574, 4), (const, 0x107, 4)) | (ram, 0xdea574, 4) | (ram, 0xdea574, 4), (const, 0x107, 4) | inferred |
| 270 | 0x7d6b6c | (ram, 0xdea57c, 8) = indirect((ram, 0xdea57c, 8), (const, 0x107, 4)) | (ram, 0xdea57c, 8) | (ram, 0xdea57c, 8), (const, 0x107, 4) | inferred |
| 271 | 0x7d6b6c | (ram, 0xdea584, 4) = indirect((ram, 0xdea584, 4), (const, 0x107, 4)) | (ram, 0xdea584, 4) | (ram, 0xdea584, 4), (const, 0x107, 4) | inferred |
| 272 | 0x7d6b6c | (ram, 0xdea588, 4) = indirect((ram, 0xdea588, 4), (const, 0x107, 4)) | (ram, 0xdea588, 4) | (ram, 0xdea588, 4), (const, 0x107, 4) | inferred |
| 273 | 0x7d6b6c | (ram, 0xdea58c, 4) = indirect((ram, 0xdea58c, 4), (const, 0x107, 4)) | (ram, 0xdea58c, 4) | (ram, 0xdea58c, 4), (const, 0x107, 4) | inferred |
| 274 | 0x7d6b6c | (ram, 0xdea590, 4) = indirect((ram, 0xdea590, 4), (const, 0x107, 4)) | (ram, 0xdea590, 4) | (ram, 0xdea590, 4), (const, 0x107, 4) | inferred |
| 275 | 0x7d6b6c | (ram, 0xdea598, 8) = indirect((ram, 0xdea598, 8), (const, 0x107, 4)) | (ram, 0xdea598, 8) | (ram, 0xdea598, 8), (const, 0x107, 4) | inferred |
| 276 | 0x7d6b6c | (ram, 0xdea5a0, 4) = indirect((ram, 0xdea5a0, 4), (const, 0x107, 4)) | (ram, 0xdea5a0, 4) | (ram, 0xdea5a0, 4), (const, 0x107, 4) | inferred |
| 277 | 0x7d6b6c | (ram, 0xdea5a4, 4) = indirect((ram, 0xdea5a4, 4), (const, 0x107, 4)) | (ram, 0xdea5a4, 4) | (ram, 0xdea5a4, 4), (const, 0x107, 4) | inferred |
| 278 | 0x7d6b6c | (ram, 0xdea5a8, 4) = indirect((ram, 0xdea5a8, 4), (const, 0x107, 4)) | (ram, 0xdea5a8, 4) | (ram, 0xdea5a8, 4), (const, 0x107, 4) | inferred |
| 279 | 0x7d6b6c | (ram, 0xdea5ac, 4) = indirect((ram, 0xdea5ac, 4), (const, 0x107, 4)) | (ram, 0xdea5ac, 4) | (ram, 0xdea5ac, 4), (const, 0x107, 4) | inferred |
| 280 | 0x7d6b6c | (ram, 0xdea5b4, 8) = indirect((ram, 0xdea5b4, 8), (const, 0x107, 4)) | (ram, 0xdea5b4, 8) | (ram, 0xdea5b4, 8), (const, 0x107, 4) | inferred |
| 281 | 0x7d6b6c | (ram, 0xdea5bc, 8) = indirect((ram, 0xdea5bc, 8), (const, 0x107, 4)) | (ram, 0xdea5bc, 8) | (ram, 0xdea5bc, 8), (const, 0x107, 4) | inferred |
| 282 | 0x7d6b6c | (ram, 0xdea5c4, 8) = indirect((ram, 0xdea5c4, 8), (const, 0x107, 4)) | (ram, 0xdea5c4, 8) | (ram, 0xdea5c4, 8), (const, 0x107, 4) | inferred |
| 283 | 0x7d6b6c | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x107, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x107, 4) | inferred |
| 284 | 0x7d6b6c | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x107, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x107, 4) | inferred |
| 285 | 0x7d6b6c | (ram, 0xdea5d8, 4) = indirect((ram, 0xdea5d8, 4), (const, 0x107, 4)) | (ram, 0xdea5d8, 4) | (ram, 0xdea5d8, 4), (const, 0x107, 4) | inferred |
| 286 | 0x7d6b6c | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x107, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x107, 4) | inferred |
| 287 | 0x7d6b6c | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x107, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x107, 4) | inferred |
| 288 | 0x7d6b6c | (ram, 0xdea5e8, 8) = indirect((ram, 0xdea5e8, 8), (const, 0x107, 4)) | (ram, 0xdea5e8, 8) | (ram, 0xdea5e8, 8), (const, 0x107, 4) | inferred |
| 289 | 0x7d6b6c | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x107, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x107, 4) | inferred |
| 290 | 0x7d6b6c | (ram, 0xdea5f4, 4) = indirect((ram, 0xdea5f4, 4), (const, 0x107, 4)) | (ram, 0xdea5f4, 4) | (ram, 0xdea5f4, 4), (const, 0x107, 4) | inferred |
| 291 | 0x7d6b6c | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x107, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x107, 4) | inferred |
| 292 | 0x7d6b6c | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x107, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x107, 4) | inferred |
| 293 | 0x7d6b6c | (ram, 0xdea604, 8) = indirect((ram, 0xdea604, 8), (const, 0x107, 4)) | (ram, 0xdea604, 8) | (ram, 0xdea604, 8), (const, 0x107, 4) | inferred |
| 294 | 0x7d6b6c | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x107, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x107, 4) | inferred |
| 295 | 0x7d6b6c | (ram, 0xdea610, 4) = indirect((ram, 0xdea610, 4), (const, 0x107, 4)) | (ram, 0xdea610, 4) | (ram, 0xdea610, 4), (const, 0x107, 4) | inferred |
| 296 | 0x7d6b6c | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x107, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x107, 4) | inferred |
| 297 | 0x7d6b6c | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x107, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x107, 4) | inferred |
| 298 | 0x7d6b6c | (ram, 0xdea620, 8) = indirect((ram, 0xdea620, 8), (const, 0x107, 4)) | (ram, 0xdea620, 8) | (ram, 0xdea620, 8), (const, 0x107, 4) | inferred |
| 299 | 0x7d6b6c | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x107, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x107, 4) | inferred |
| 300 | 0x7d6b6c | (ram, 0xdea62c, 4) = indirect((ram, 0xdea62c, 4), (const, 0x107, 4)) | (ram, 0xdea62c, 4) | (ram, 0xdea62c, 4), (const, 0x107, 4) | inferred |
| 301 | 0x7d6b6c | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x107, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x107, 4) | inferred |
| 302 | 0x7d6b6c | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x107, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x107, 4) | inferred |
| 303 | 0x7d6b6c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x107, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x107, 4) | inferred |
| 304 | 0x7d6b70 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 305 | 0x7d6b74 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 306 | 0x7d6b7c | (register, 0x5000, 4) = (ram, 0x31acc0, 8)((const, 0x3f800000, 4), (unique, 0x22f00, 4)) | (register, 0x5000, 4) | (ram, 0x31acc0, 8), (const, 0x3f800000, 4), (unique, 0x22f00, 4) | inferred |
| 307 | 0x7d6b7c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x115, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x115, 4) | inferred |
| 308 | 0x7d6b7c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x115, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x115, 4) | inferred |
| 309 | 0x7d6b7c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x115, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x115, 4) | inferred |
| 310 | 0x7d6b7c | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x115, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x115, 4) | inferred |
| 311 | 0x7d6b7c | (ram, 0xdea544, 4) = indirect((ram, 0xdea544, 4), (const, 0x115, 4)) | (ram, 0xdea544, 4) | (ram, 0xdea544, 4), (const, 0x115, 4) | inferred |
| 312 | 0x7d6b7c | (ram, 0xdea548, 8) = indirect((ram, 0xdea548, 8), (const, 0x115, 4)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8), (const, 0x115, 4) | inferred |
| 313 | 0x7d6b7c | (ram, 0xdea550, 4) = indirect((ram, 0xdea550, 4), (const, 0x115, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4), (const, 0x115, 4) | inferred |
| 314 | 0x7d6b7c | (ram, 0xdea554, 4) = indirect((ram, 0xdea554, 4), (const, 0x115, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4), (const, 0x115, 4) | inferred |
| 315 | 0x7d6b7c | (ram, 0xdea558, 8) = indirect((ram, 0xdea558, 8), (const, 0x115, 4)) | (ram, 0xdea558, 8) | (ram, 0xdea558, 8), (const, 0x115, 4) | inferred |
| 316 | 0x7d6b7c | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x115, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x115, 4) | inferred |
| 317 | 0x7d6b7c | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x115, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x115, 4) | inferred |
| 318 | 0x7d6b7c | (ram, 0xdea568, 8) = indirect((ram, 0xdea568, 8), (const, 0x115, 4)) | (ram, 0xdea568, 8) | (ram, 0xdea568, 8), (const, 0x115, 4) | inferred |
| 319 | 0x7d6b7c | (ram, 0xdea570, 4) = indirect((ram, 0xdea570, 4), (const, 0x115, 4)) | (ram, 0xdea570, 4) | (ram, 0xdea570, 4), (const, 0x115, 4) | inferred |
| 320 | 0x7d6b7c | (ram, 0xdea574, 4) = indirect((ram, 0xdea574, 4), (const, 0x115, 4)) | (ram, 0xdea574, 4) | (ram, 0xdea574, 4), (const, 0x115, 4) | inferred |
| 321 | 0x7d6b7c | (ram, 0xdea57c, 8) = indirect((ram, 0xdea57c, 8), (const, 0x115, 4)) | (ram, 0xdea57c, 8) | (ram, 0xdea57c, 8), (const, 0x115, 4) | inferred |
| 322 | 0x7d6b7c | (ram, 0xdea584, 4) = indirect((ram, 0xdea584, 4), (const, 0x115, 4)) | (ram, 0xdea584, 4) | (ram, 0xdea584, 4), (const, 0x115, 4) | inferred |
| 323 | 0x7d6b7c | (ram, 0xdea588, 4) = indirect((ram, 0xdea588, 4), (const, 0x115, 4)) | (ram, 0xdea588, 4) | (ram, 0xdea588, 4), (const, 0x115, 4) | inferred |
| 324 | 0x7d6b7c | (ram, 0xdea58c, 4) = indirect((ram, 0xdea58c, 4), (const, 0x115, 4)) | (ram, 0xdea58c, 4) | (ram, 0xdea58c, 4), (const, 0x115, 4) | inferred |
| 325 | 0x7d6b7c | (ram, 0xdea590, 4) = indirect((ram, 0xdea590, 4), (const, 0x115, 4)) | (ram, 0xdea590, 4) | (ram, 0xdea590, 4), (const, 0x115, 4) | inferred |
| 326 | 0x7d6b7c | (ram, 0xdea598, 8) = indirect((ram, 0xdea598, 8), (const, 0x115, 4)) | (ram, 0xdea598, 8) | (ram, 0xdea598, 8), (const, 0x115, 4) | inferred |
| 327 | 0x7d6b7c | (ram, 0xdea5a0, 4) = indirect((ram, 0xdea5a0, 4), (const, 0x115, 4)) | (ram, 0xdea5a0, 4) | (ram, 0xdea5a0, 4), (const, 0x115, 4) | inferred |
| 328 | 0x7d6b7c | (ram, 0xdea5a4, 4) = indirect((ram, 0xdea5a4, 4), (const, 0x115, 4)) | (ram, 0xdea5a4, 4) | (ram, 0xdea5a4, 4), (const, 0x115, 4) | inferred |
| 329 | 0x7d6b7c | (ram, 0xdea5a8, 4) = indirect((ram, 0xdea5a8, 4), (const, 0x115, 4)) | (ram, 0xdea5a8, 4) | (ram, 0xdea5a8, 4), (const, 0x115, 4) | inferred |
| 330 | 0x7d6b7c | (ram, 0xdea5ac, 4) = indirect((ram, 0xdea5ac, 4), (const, 0x115, 4)) | (ram, 0xdea5ac, 4) | (ram, 0xdea5ac, 4), (const, 0x115, 4) | inferred |
| 331 | 0x7d6b7c | (ram, 0xdea5b4, 8) = indirect((ram, 0xdea5b4, 8), (const, 0x115, 4)) | (ram, 0xdea5b4, 8) | (ram, 0xdea5b4, 8), (const, 0x115, 4) | inferred |
| 332 | 0x7d6b7c | (ram, 0xdea5bc, 8) = indirect((ram, 0xdea5bc, 8), (const, 0x115, 4)) | (ram, 0xdea5bc, 8) | (ram, 0xdea5bc, 8), (const, 0x115, 4) | inferred |
| 333 | 0x7d6b7c | (ram, 0xdea5c4, 8) = indirect((ram, 0xdea5c4, 8), (const, 0x115, 4)) | (ram, 0xdea5c4, 8) | (ram, 0xdea5c4, 8), (const, 0x115, 4) | inferred |
| 334 | 0x7d6b7c | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x115, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x115, 4) | inferred |
| 335 | 0x7d6b7c | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x115, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x115, 4) | inferred |
| 336 | 0x7d6b7c | (ram, 0xdea5d8, 4) = indirect((ram, 0xdea5d8, 4), (const, 0x115, 4)) | (ram, 0xdea5d8, 4) | (ram, 0xdea5d8, 4), (const, 0x115, 4) | inferred |
| 337 | 0x7d6b7c | (ram, 0xdea5dc, 4) = indirect((ram, 0xdea5dc, 4), (const, 0x115, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4), (const, 0x115, 4) | inferred |
| 338 | 0x7d6b7c | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x115, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x115, 4) | inferred |
| 339 | 0x7d6b7c | (ram, 0xdea5e8, 8) = indirect((ram, 0xdea5e8, 8), (const, 0x115, 4)) | (ram, 0xdea5e8, 8) | (ram, 0xdea5e8, 8), (const, 0x115, 4) | inferred |
| 340 | 0x7d6b7c | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x115, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x115, 4) | inferred |
| 341 | 0x7d6b7c | (ram, 0xdea5f4, 4) = indirect((ram, 0xdea5f4, 4), (const, 0x115, 4)) | (ram, 0xdea5f4, 4) | (ram, 0xdea5f4, 4), (const, 0x115, 4) | inferred |
| 342 | 0x7d6b7c | (ram, 0xdea5f8, 4) = indirect((ram, 0xdea5f8, 4), (const, 0x115, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4), (const, 0x115, 4) | inferred |
| 343 | 0x7d6b7c | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x115, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x115, 4) | inferred |
| 344 | 0x7d6b7c | (ram, 0xdea604, 8) = indirect((ram, 0xdea604, 8), (const, 0x115, 4)) | (ram, 0xdea604, 8) | (ram, 0xdea604, 8), (const, 0x115, 4) | inferred |
| 345 | 0x7d6b7c | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x115, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x115, 4) | inferred |
| 346 | 0x7d6b7c | (ram, 0xdea610, 4) = indirect((ram, 0xdea610, 4), (const, 0x115, 4)) | (ram, 0xdea610, 4) | (ram, 0xdea610, 4), (const, 0x115, 4) | inferred |
| 347 | 0x7d6b7c | (ram, 0xdea614, 4) = indirect((ram, 0xdea614, 4), (const, 0x115, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4), (const, 0x115, 4) | inferred |
| 348 | 0x7d6b7c | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x115, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x115, 4) | inferred |
| 349 | 0x7d6b7c | (ram, 0xdea620, 8) = indirect((ram, 0xdea620, 8), (const, 0x115, 4)) | (ram, 0xdea620, 8) | (ram, 0xdea620, 8), (const, 0x115, 4) | inferred |
| 350 | 0x7d6b7c | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x115, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x115, 4) | inferred |
| 351 | 0x7d6b7c | (ram, 0xdea62c, 4) = indirect((ram, 0xdea62c, 4), (const, 0x115, 4)) | (ram, 0xdea62c, 4) | (ram, 0xdea62c, 4), (const, 0x115, 4) | inferred |
| 352 | 0x7d6b7c | (ram, 0xdea630, 4) = indirect((ram, 0xdea630, 4), (const, 0x115, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4), (const, 0x115, 4) | inferred |
| 353 | 0x7d6b7c | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x115, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x115, 4) | inferred |
| 354 | 0x7d6b7c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x115, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x115, 4) | inferred |
| 355 | 0x7d6b80 | (ram, 0xdea558, 8) = piece((ram, 0xdea55c, 4), (ram, 0xdea558, 4)) | (ram, 0xdea558, 8) | (ram, 0xdea55c, 4), (ram, 0xdea558, 4) | inferred |
| 356 | 0x7d6b80 | (ram, 0xdea558, 4) = copy((const, 0x0, 4)) | (ram, 0xdea558, 4) | (const, 0x0, 4) | inferred |
| 357 | 0x7d6b80 | (ram, 0xdea55c, 4) = copy((const, 0x0, 4)) | (ram, 0xdea55c, 4) | (const, 0x0, 4) | inferred |
| 358 | 0x7d6b8c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 359 | 0x7d6b90 | (register, 0x5040, 4) = int2float((register, 0x40a0, 4)) | (register, 0x5040, 4) | (register, 0x40a0, 4) | inferred |
| 360 | 0x7d6b94 | (register, 0x5060, 4) = int2float((register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4) | inferred |
| 361 | 0x7d6ba8 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 362 | 0x7d6bac | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 363 | 0x7d6bb0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 364 | 0x7d6bb4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 365 | 0x7d6bb8 | (ram, 0xdea560, 4) = copy((register, 0x5000, 4)) | (ram, 0xdea560, 4) | (register, 0x5000, 4) | inferred |
| 366 | 0x7d6bb8 | (ram, 0xdea564, 4) = copy((register, 0x5020, 4)) | (ram, 0xdea564, 4) | (register, 0x5020, 4) | inferred |
| 367 | 0x7d6bc4 | return  |  | (const, 0x0, 8) | inferred |
| 368 | 0x7d6bc4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 369 | 0x7d6bc4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 370 | 0x7d6bc4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 371 | 0x7d6bc4 | (ram, 0xdea540, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4) | inferred |
| 372 | 0x7d6bc4 | (ram, 0xdea544, 4) = copy((ram, 0xdea544, 4)) | (ram, 0xdea544, 4) | (ram, 0xdea544, 4) | inferred |
| 373 | 0x7d6bc4 | (ram, 0xdea548, 8) = copy((ram, 0xdea548, 8)) | (ram, 0xdea548, 8) | (ram, 0xdea548, 8) | inferred |
| 374 | 0x7d6bc4 | (ram, 0xdea550, 4) = copy((ram, 0xdea550, 4)) | (ram, 0xdea550, 4) | (ram, 0xdea550, 4) | inferred |
| 375 | 0x7d6bc4 | (ram, 0xdea554, 4) = copy((ram, 0xdea554, 4)) | (ram, 0xdea554, 4) | (ram, 0xdea554, 4) | inferred |
| 376 | 0x7d6bc4 | (ram, 0xdea558, 8) = copy((ram, 0xdea558, 8)) | (ram, 0xdea558, 8) | (ram, 0xdea558, 8) | inferred |
| 377 | 0x7d6bc4 | (ram, 0xdea560, 4) = copy((ram, 0xdea560, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4) | inferred |
| 378 | 0x7d6bc4 | (ram, 0xdea564, 4) = copy((ram, 0xdea564, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4) | inferred |
| 379 | 0x7d6bc4 | (ram, 0xdea568, 8) = copy((ram, 0xdea568, 8)) | (ram, 0xdea568, 8) | (ram, 0xdea568, 8) | inferred |
| 380 | 0x7d6bc4 | (ram, 0xdea570, 4) = copy((ram, 0xdea570, 4)) | (ram, 0xdea570, 4) | (ram, 0xdea570, 4) | inferred |
| 381 | 0x7d6bc4 | (ram, 0xdea574, 4) = copy((ram, 0xdea574, 4)) | (ram, 0xdea574, 4) | (ram, 0xdea574, 4) | inferred |
| 382 | 0x7d6bc4 | (ram, 0xdea57c, 8) = copy((ram, 0xdea57c, 8)) | (ram, 0xdea57c, 8) | (ram, 0xdea57c, 8) | inferred |
| 383 | 0x7d6bc4 | (ram, 0xdea584, 4) = copy((ram, 0xdea584, 4)) | (ram, 0xdea584, 4) | (ram, 0xdea584, 4) | inferred |
| 384 | 0x7d6bc4 | (ram, 0xdea588, 4) = copy((ram, 0xdea588, 4)) | (ram, 0xdea588, 4) | (ram, 0xdea588, 4) | inferred |
| 385 | 0x7d6bc4 | (ram, 0xdea58c, 4) = copy((ram, 0xdea58c, 4)) | (ram, 0xdea58c, 4) | (ram, 0xdea58c, 4) | inferred |
| 386 | 0x7d6bc4 | (ram, 0xdea590, 4) = copy((ram, 0xdea590, 4)) | (ram, 0xdea590, 4) | (ram, 0xdea590, 4) | inferred |
| 387 | 0x7d6bc4 | (ram, 0xdea598, 8) = copy((ram, 0xdea598, 8)) | (ram, 0xdea598, 8) | (ram, 0xdea598, 8) | inferred |
| 388 | 0x7d6bc4 | (ram, 0xdea5a0, 4) = copy((ram, 0xdea5a0, 4)) | (ram, 0xdea5a0, 4) | (ram, 0xdea5a0, 4) | inferred |
| 389 | 0x7d6bc4 | (ram, 0xdea5a4, 4) = copy((ram, 0xdea5a4, 4)) | (ram, 0xdea5a4, 4) | (ram, 0xdea5a4, 4) | inferred |
| 390 | 0x7d6bc4 | (ram, 0xdea5a8, 4) = copy((ram, 0xdea5a8, 4)) | (ram, 0xdea5a8, 4) | (ram, 0xdea5a8, 4) | inferred |
| 391 | 0x7d6bc4 | (ram, 0xdea5ac, 4) = copy((ram, 0xdea5ac, 4)) | (ram, 0xdea5ac, 4) | (ram, 0xdea5ac, 4) | inferred |
| 392 | 0x7d6bc4 | (ram, 0xdea5b4, 8) = copy((ram, 0xdea5b4, 8)) | (ram, 0xdea5b4, 8) | (ram, 0xdea5b4, 8) | inferred |
| 393 | 0x7d6bc4 | (ram, 0xdea5bc, 8) = copy((ram, 0xdea5bc, 8)) | (ram, 0xdea5bc, 8) | (ram, 0xdea5bc, 8) | inferred |
| 394 | 0x7d6bc4 | (ram, 0xdea5c4, 8) = copy((ram, 0xdea5c4, 8)) | (ram, 0xdea5c4, 8) | (ram, 0xdea5c4, 8) | inferred |
| 395 | 0x7d6bc4 | (ram, 0xdea5cc, 8) = copy((ram, 0xdea5cc, 8)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8) | inferred |
| 396 | 0x7d6bc4 | (ram, 0xdea5d4, 4) = copy((ram, 0xdea5d4, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4) | inferred |
| 397 | 0x7d6bc4 | (ram, 0xdea5d8, 4) = copy((ram, 0xdea5d8, 4)) | (ram, 0xdea5d8, 4) | (ram, 0xdea5d8, 4) | inferred |
| 398 | 0x7d6bc4 | (ram, 0xdea5dc, 4) = copy((ram, 0xdea5dc, 4)) | (ram, 0xdea5dc, 4) | (ram, 0xdea5dc, 4) | inferred |
| 399 | 0x7d6bc4 | (ram, 0xdea5e0, 8) = copy((ram, 0xdea5e0, 8)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8) | inferred |
| 400 | 0x7d6bc4 | (ram, 0xdea5e8, 8) = copy((ram, 0xdea5e8, 8)) | (ram, 0xdea5e8, 8) | (ram, 0xdea5e8, 8) | inferred |
| 401 | 0x7d6bc4 | (ram, 0xdea5f0, 4) = copy((ram, 0xdea5f0, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4) | inferred |
| 402 | 0x7d6bc4 | (ram, 0xdea5f4, 4) = copy((ram, 0xdea5f4, 4)) | (ram, 0xdea5f4, 4) | (ram, 0xdea5f4, 4) | inferred |
| 403 | 0x7d6bc4 | (ram, 0xdea5f8, 4) = copy((ram, 0xdea5f8, 4)) | (ram, 0xdea5f8, 4) | (ram, 0xdea5f8, 4) | inferred |
| 404 | 0x7d6bc4 | (ram, 0xdea5fc, 8) = copy((ram, 0xdea5fc, 8)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8) | inferred |
| 405 | 0x7d6bc4 | (ram, 0xdea604, 8) = copy((ram, 0xdea604, 8)) | (ram, 0xdea604, 8) | (ram, 0xdea604, 8) | inferred |
| 406 | 0x7d6bc4 | (ram, 0xdea60c, 4) = copy((ram, 0xdea60c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4) | inferred |
| 407 | 0x7d6bc4 | (ram, 0xdea610, 4) = copy((ram, 0xdea610, 4)) | (ram, 0xdea610, 4) | (ram, 0xdea610, 4) | inferred |
| 408 | 0x7d6bc4 | (ram, 0xdea614, 4) = copy((ram, 0xdea614, 4)) | (ram, 0xdea614, 4) | (ram, 0xdea614, 4) | inferred |
| 409 | 0x7d6bc4 | (ram, 0xdea618, 8) = copy((ram, 0xdea618, 8)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8) | inferred |
| 410 | 0x7d6bc4 | (ram, 0xdea620, 8) = copy((ram, 0xdea620, 8)) | (ram, 0xdea620, 8) | (ram, 0xdea620, 8) | inferred |
| 411 | 0x7d6bc4 | (ram, 0xdea628, 4) = copy((ram, 0xdea628, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4) | inferred |
| 412 | 0x7d6bc4 | (ram, 0xdea62c, 4) = copy((ram, 0xdea62c, 4)) | (ram, 0xdea62c, 4) | (ram, 0xdea62c, 4) | inferred |
| 413 | 0x7d6bc4 | (ram, 0xdea630, 4) = copy((ram, 0xdea630, 4)) | (ram, 0xdea630, 4) | (ram, 0xdea630, 4) | inferred |
| 414 | 0x7d6bc4 | (ram, 0xdea634, 8) = copy((ram, 0xdea634, 8)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8) | inferred |
| 415 | 0x7d6bc4 | (ram, 0xdea718, 8) = copy((ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6a3c\n0x7d6bc4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d6a3c | 0x7d6bc4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6a3c\n0x7d6bc7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d6a3c | 0x7d6bc7 | 99 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (ram, 0x3266b0, 8) |
| call_arg | callee: (ram, 0x3266b0, 8) |
| call_arg | callee: (ram, 0x31acc0, 8) |
| call_arg | callee: (ram, 0x31acc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ImmediateModeFilterStuffInitialize["ImmediateModeFilterStuffInitialize"]
    DoScreenModeDependentInitializations_caller["DoScreenModeDependentInitializations"]
    DoScreenModeDependentInitializations_caller --> ImmediateModeFilterStuffInitialize
    SetupBackBufferVertex_caller["SetupBackBufferVertex"]
    SetupBackBufferVertex_caller --> ImmediateModeFilterStuffInitialize
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    ImmediateModeFilterStuffInitialize -->|"call"| RwIm2DGetNearScreenZ_callee
    None_callee[""]
    ImmediateModeFilterStuffInitialize -->|"call"| None_callee
    logf_callee["logf"]
    ImmediateModeFilterStuffInitialize -->|"call"| logf_callee
    logf_callee["logf"]
    ImmediateModeFilterStuffInitialize -->|"call"| logf_callee
    ldexpf_callee["ldexpf"]
    ImmediateModeFilterStuffInitialize -->|"call"| ldexpf_callee
    ldexpf_callee["ldexpf"]
    ImmediateModeFilterStuffInitialize -->|"call"| ldexpf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoScreenModeDependentInitializations` | `CPostEffects` | `0x7d6e6c` |
| `SetupBackBufferVertex` | `CPostEffects` | `0x7d68e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7d6a54` | No | Yes | RwIm2DGetNearScreenZ |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x7d6a70` | No | No |  |
| `logf` | `<EXTERNAL>` | `0x3266b0` | `0x7d6b40` | No | Yes | logf |
| `logf` | `<EXTERNAL>` | `0x3266b0` | `0x7d6b58` | No | Yes | logf |
| `ldexpf` | `<EXTERNAL>` | `0x31acc0` | `0x7d6b6c` | No | Yes | ldexpf |
| `ldexpf` | `<EXTERNAL>` | `0x31acc0` | `0x7d6b7c` | No | Yes | ldexpf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886700` | — | — | INDIRECTION | No | Yes |
| `0x90ac40` | — | — | DATA | No | Yes |
| `0x7d6a10` | CPostEffects::SetupBackBufferVertex | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6e74` | CPostEffects::DoScreenModeDependentInitializations | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPostEffects::ImmediateModeFilterStuffInitialize | CPostEffects | WRITE | Yes | Yes |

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

