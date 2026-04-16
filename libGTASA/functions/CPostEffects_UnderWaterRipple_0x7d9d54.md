# Function: `UnderWaterRipple`

> **Qualified Name:** `CPostEffects::UnderWaterRipple`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d9d54` |
| **Signature** | `void UnderWaterRipple(RwRGBA col, float xoffset, float yoffset, int32 strength, float speed, float freq)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 216 |
| **Body Range** | `0x7d9d54` .. `0x7da0b3` |

## Function Metadata

**Comment:**

PostEffects.cpp:7685
DWARF DIE: 126098b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d9d54
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void UnderWaterRipple(RwRGBA col, float xoffset, float yoffset, int32 strength, float speed, float freq)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * CALLEE: RsCameraBeginUpdate @ 0x328a70 | (global)
 * CALLEE: ImmediateModeRenderStatesStore @ 0x7d6ea8 | CPostEffects
 * CALLEE: ImmediateModeRenderStatesSet @ 0x7d6f3c | CPostEffects
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * CALLEE: ImmediateModeRenderStatesReStore @ 0x7d6fc0 | CPostEffects
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: RwRaster * | RwRaster
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: RwCamera * | RwCamera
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
 * TYPE: uchar | uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* PostEffects.cpp:7685
   DWARF DIE: 126098b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::UnderWaterRipple
               (RwRGBA col,float xoffset,float yoffset,int32 strength,float speed,float freq)

{
  bool bVar1;
  uchar uVar2;
  RwCamera *pRVar5;
  Int32 IVar6;
  long lVar7;
  RwRaster *pRVar8;
  int iVar9;
  float fVar10;
  int iVar11;
  RwReal RVar12;
  float fVar13;
  float fVar14;
  uchar uVar3;
  uchar uVar4;
  
                    /* Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: Int32 xCorrect@[???]
                       Unresolved local var: float xofs@[???]
                       Unresolved local var: float v@[???]
                       Unresolved local var: float u@[???]
                       Unresolved local var: Int32 r@[???]
                       Unresolved local var: Int32 g@[???]
                       Unresolved local var: Int32 b@[???] */
  RwCameraEndUpdate(Scene.camera);
  RsCameraBeginUpdate(Scene.camera);
  TempBufferVerticesStored = 0;
  TempBufferIndicesStored = 0;
  ImmediateModeRenderStatesStore();
  ImmediateModeRenderStatesSet();
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRasterFrontBuffer);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  iVar9 = pRasterFrontBuffer->height;
  fVar10 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
  uVar2 = col.super_RwRGBA_Base.field_0._0_1_;
  uVar3 = col.super_RwRGBA_Base.field_0._1_1_;
  uVar4 = col.super_RwRGBA_Base.field_0._2_1_;
  if (iVar9 < 1) {
    fVar14 = 0.0;
    pRVar8 = pRasterFrontBuffer;
  }
  else {
    iVar11 = 0;
    pRVar8 = pRasterFrontBuffer;
    do {
      IVar6 = TempBufferVerticesStored;
      fVar14 = (float)iVar11;
      fVar10 = sinf(fVar10 * speed + freq * fVar14);
      iVar11 = pRVar8->width;
      lVar7 = (long)IVar6;
      TempVertexBuffer.m_2d[lVar7].x = 0.0;
      TempVertexBuffer.m_2d[lVar7].s = (fVar10 * xoffset + xoffset) / (float)iVar11;
      TempVertexBuffer.m_2d[lVar7].t = fVar14 / (float)iVar9;
      TempVertexBuffer.m_2d[lVar7].y = fVar14;
      RVar12 = RwIm2DGetNearScreenZ();
      pRVar5 = Scene.camera;
      lVar7 = (long)TempBufferVerticesStored;
      TempVertexBuffer.m_2d[lVar7].z = RVar12;
      TempVertexBuffer.m_2d[lVar7].rhw = 1.0 / pRVar5->nearPlane;
      pRVar8 = pRasterFrontBuffer;
      TempVertexBuffer.m_2d[lVar7 + 1].s =
           ((fVar10 * xoffset + (float)pRasterFrontBuffer->width) - xoffset) /
           (float)pRasterFrontBuffer->width;
      TempVertexBuffer.m_2d[lVar7 + 1].t = fVar14 / (float)iVar9;
      TempVertexBuffer.m_2d[lVar7 + 1].x = (float)(pRVar8->width + (int)(xoffset + xoffset));
      TempVertexBuffer.m_2d[lVar7 + 1].y = fVar14;
      RVar12 = RwIm2DGetNearScreenZ();
      pRVar8 = pRasterFrontBuffer;
      pRVar5 = Scene.camera;
      lVar7 = (long)TempBufferVerticesStored;
      iVar9 = TempBufferVerticesStored + 1;
      TempVertexBuffer.m_2d[iVar9].z = RVar12;
      TempBufferVerticesStored = TempBufferVerticesStored + 2;
      TempVertexBuffer.m_2d[iVar9].rhw = 1.0 / pRVar5->nearPlane;
      TempVertexBuffer.m_2d[lVar7].r = uVar2;
      TempVertexBuffer.m_2d[lVar7].g = uVar3;
      TempVertexBuffer.m_2d[lVar7].b = uVar4;
      TempVertexBuffer.m_2d[lVar7].a = 0xff;
      TempVertexBuffer.m_2d[iVar9].r = uVar2;
      TempVertexBuffer.m_2d[iVar9].g = uVar3;
      TempVertexBuffer.m_2d[iVar9].b = uVar4;
      TempVertexBuffer.m_2d[iVar9].a = 0xff;
      iVar9 = pRVar8->height;
      iVar11 = (int)(fVar14 + yoffset);
      fVar10 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
    } while (iVar11 < iVar9);
    fVar14 = (float)iVar11;
  }
  IVar6 = TempBufferVerticesStored;
                    /* Begin: inline float Sin(float f) */
  fVar10 = sinf(fVar10 * speed + freq * fVar14);
  iVar11 = pRVar8->width;
  lVar7 = (long)IVar6;
  TempVertexBuffer.m_2d[lVar7].x = 0.0;
  TempVertexBuffer.m_2d[lVar7].s = (fVar10 + xoffset) / (float)iVar11;
  TempVertexBuffer.m_2d[lVar7].t = fVar14 / (float)iVar9;
  TempVertexBuffer.m_2d[lVar7].y = fVar14;
  RVar12 = RwIm2DGetNearScreenZ();
  pRVar5 = Scene.camera;
  lVar7 = (long)TempBufferVerticesStored;
  TempVertexBuffer.m_2d[lVar7].z = RVar12;
  pRVar8 = pRasterFrontBuffer;
  TempVertexBuffer.m_2d[lVar7].rhw = 1.0 / pRVar5->nearPlane;
  fVar13 = (float)pRVar8->width;
  TempVertexBuffer.m_2d[lVar7 + 1].s = ((fVar10 + fVar13) - xoffset) / fVar13;
  TempVertexBuffer.m_2d[lVar7 + 1].t = fVar14 / (float)iVar9;
  TempVertexBuffer.m_2d[lVar7 + 1].x = (float)(pRVar8->width + (int)(xoffset + xoffset));
  TempVertexBuffer.m_2d[lVar7 + 1].y = fVar14;
  RVar12 = RwIm2DGetNearScreenZ();
  pRVar5 = Scene.camera;
  lVar7 = (long)TempBufferVerticesStored;
  iVar9 = TempBufferVerticesStored + 1;
  TempVertexBuffer.m_2d[iVar9].z = RVar12;
  iVar11 = TempBufferVerticesStored + 2;
  TempVertexBuffer.m_2d[iVar9].rhw = 1.0 / pRVar5->nearPlane;
  TempVertexBuffer.m_2d[lVar7].r = uVar2;
  TempVertexBuffer.m_2d[lVar7].g = uVar3;
  TempVertexBuffer.m_2d[lVar7].b = uVar4;
  TempVertexBuffer.m_2d[lVar7].a = 0xff;
  TempVertexBuffer.m_2d[iVar9].r = uVar2;
  TempVertexBuffer.m_2d[iVar9].g = uVar3;
  TempVertexBuffer.m_2d[iVar9].b = uVar4;
  TempVertexBuffer.m_2d[iVar9].a = 0xff;
  bVar1 = 0 < TempBufferVerticesStored;
  TempBufferVerticesStored = iVar11;
  if (bVar1) {
    RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,TempVertexBuffer.m_2d,iVar11);
  }
  ImmediateModeRenderStatesReStore();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d9da8` | **CALL** | `` | `(ram, 0x32def0, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 1 | `0x7d9da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7d9da8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7d9da8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7d9da8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d9da8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d9db0` | **CALL** | `` | `(ram, 0x328a70, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 7 | `0x7d9db0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d9db0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d9db0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d9db0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d9db0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d9dc4` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x7d9dc8` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x7d9dcc` | **CALL** | `` | `(ram, 0x7d6ea8, 8)` | Direct function call |
| 15 | `0x7d9dcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d9dcc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d9dcc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d9dcc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d9dcc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d9dd0` | **CALL** | `` | `(ram, 0x7d6f3c, 8)` | Direct function call |
| 21 | `0x7d9dd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d9dd0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d9dd0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d9dd0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d9dd0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d9de4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8)` | Direct function call |
| 27 | `0x7d9de4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d9de4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d9de4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d9de4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d9de4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d9df0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 33 | `0x7d9df4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 34 | `0x7d9df8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x7d9df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xdea718, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7d9e10` | **CALLOTHER** | `(unique, 0x10000c3e, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x7d9e10` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c3e, 4)` | Type cast without changing bit representation |
| 38 | `0x7d9e14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 39 | `0x7d9e14` | **CBRANCH** | `` | `(ram, 0x7d9f70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7d9e14` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x7d9e14` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x7d9e14` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x7d9e20` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x7d9e34` | **COPY** | `(unique, 0x10000c16, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 45 | `0x7d9e38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 46 | `0x7d9e38` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000c16, 8), (unique, 0x10000bfe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7d9e38` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7d9e38` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7d9e38` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7d9e38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7d9e38` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7d9e38` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7d9e38` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7d9e38` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7d9e38` | **COPY** | `(unique, 0x10000c0e, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 56 | `0x7d9e3c` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 57 | `0x7d9e40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 58 | `0x7d9e40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x7d9e44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 60 | `0x7d9e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d9e44` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7d9e44` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d9e44` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d9e44` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d9e48` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x7d9e4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x7d9e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7d9e50` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 69 | `0x7d9e54` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 70 | `0x7d9e58` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000c0e, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x7d9e58` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7d9e58` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100000be, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7d9e58` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100004fe, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7d9e5c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 75 | `0x7d9e60` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point division |
| 76 | `0x7d9e64` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 77 | `0x7d9e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b56, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x7d9e68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d9e68` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d9e68` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d9e68` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d9e68` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d9e68` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7d9e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 85 | `0x7d9e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 86 | `0x7d9e6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d9e6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d9e6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d9e6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d9e6c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d9e6c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7d9e6c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7d9e6c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7d9e6c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d9e6c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d9e6c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7d9e6c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7d9e6c` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x1000028e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7d9e6c` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x100002ae, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7d9e6c` | **PTRADD** | `(unique, 0x100008be, 8)` | `(unique, 0x10000516, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7d9e6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008be, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7d9e6c` | **PTRADD** | `(unique, 0x100008ce, 8)` | `(unique, 0x1000052e, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x7d9e6c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100008ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7d9e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 105 | `0x7d9e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7d9e70` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7d9e70` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7d9e70` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7d9e70` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7d9e70` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7d9e70` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x100000ee, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7d9e70` | **PTRADD** | `(unique, 0x100008de, 8)` | `(unique, 0x10000546, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7d9e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7d9e74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 115 | `0x7d9e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7d9e74` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7d9e74` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7d9e74` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7d9e74` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7d9e74` | **COPY** | `(unique, 0x10000bd6, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 121 | `0x7d9e7c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x7d9e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 123 | `0x7d9e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7d9e94` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7d9e94` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7d9e94` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7d9e94` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7d9e94` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7d9e94` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x1000010e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7d9e94` | **PTRADD** | `(unique, 0x100008ee, 8)` | `(unique, 0x1000055e, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7d9e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7d9e98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x7d9e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bd6, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7d9ea4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 135 | `0x7d9ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 136 | `0x7d9ea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7d9ea8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7d9ea8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7d9ea8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7d9ea8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7d9ea8` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7d9ea8` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x1000014e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7d9ea8` | **PTRADD** | `(unique, 0x100008fe, 8)` | `(unique, 0x10000576, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7d9ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008fe, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7d9ea8` | **COPY** | `(unique, 0x10000bf6, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 146 | `0x7d9eb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x7d9eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xdea718, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7d9eb8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 149 | `0x7d9ebc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 150 | `0x7d9ec0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 151 | `0x7d9ec4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 152 | `0x7d9ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 153 | `0x7d9ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 154 | `0x7d9ec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7d9ec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7d9ec8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7d9ec8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7d9ec8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7d9ec8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7d9ec8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7d9ec8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7d9ec8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7d9ec8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7d9ec8` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7d9ec8` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7d9ec8` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x1000030e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7d9ec8` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000032e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7d9ec8` | **INT_ADD** | `(unique, 0x1000090e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 169 | `0x7d9ec8` | **PTRADD** | `(unique, 0x10000916, 8)` | `(unique, 0x1000058e, 8), (unique, 0x1000090e, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7d9ec8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000916, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7d9ec8` | **INT_ADD** | `(unique, 0x10000926, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 172 | `0x7d9ec8` | **PTRADD** | `(unique, 0x1000092e, 8)` | `(unique, 0x100005a6, 8), (unique, 0x10000926, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x7d9ec8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000092e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7d9ecc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x7d9ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bf6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7d9ed4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer addition |
| 177 | `0x7d9ed8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 178 | `0x7d9edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b5e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 179 | `0x7d9edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 180 | `0x7d9edc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7d9edc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7d9edc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7d9edc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7d9edc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7d9edc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7d9edc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7d9edc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7d9edc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7d9edc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7d9edc` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7d9edc` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7d9edc` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x100002ce, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7d9edc` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x100002ee, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7d9edc` | **INT_ADD** | `(unique, 0x1000093e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 195 | `0x7d9edc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100005be, 8), (unique, 0x1000093e, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x7d9edc` | **INT_ADD** | `(unique, 0x1000094e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 197 | `0x7d9edc` | **PTRADD** | `(unique, 0x10000956, 8)` | `(unique, 0x100005d6, 8), (unique, 0x1000094e, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x7d9edc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000956, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7d9edc` | **PTRSUB** | `(unique, 0x10000b5e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7d9ee0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 201 | `0x7d9ee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7d9ee0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7d9ee0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7d9ee0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7d9ee0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7d9ee0` | **COPY** | `(unique, 0x10000bde, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 207 | `0x7d9ee0` | **COPY** | `(unique, 0x10000bfe, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 208 | `0x7d9ee4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 209 | `0x7d9ef0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 210 | `0x7d9ef4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x1, 4)` | Integer addition |
| 211 | `0x7d9ef8` | **INT_SEXT** | `(unique, 0x10000b76, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 212 | `0x7d9ef8` | **INT_SEXT** | `(unique, 0x10000b7e, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 213 | `0x7d9ef8` | **INT_SEXT** | `(unique, 0x10000b86, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 214 | `0x7d9ef8` | **INT_SEXT** | `(unique, 0x10000b8e, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 215 | `0x7d9ef8` | **INT_SEXT** | `(unique, 0x10000b96, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 216 | `0x7d9ef8` | **INT_SEXT** | `(unique, 0x10000b9e, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 217 | `0x7d9efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 218 | `0x7d9efc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7d9efc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7d9efc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7d9efc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7d9efc` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7d9efc` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x1000011e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7d9efc` | **PTRADD** | `(unique, 0x10000966, 8)` | `(unique, 0x100005ee, 8), (unique, 0x10000b76, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7d9efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000966, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7d9f00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x7d9f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bde, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7d9f0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x2, 4)` | Integer addition |
| 229 | `0x7d9f14` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 230 | `0x7d9f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 231 | `0x7d9f18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7d9f18` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7d9f18` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7d9f18` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7d9f18` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7d9f18` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x1000015e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7d9f18` | **PTRADD** | `(unique, 0x10000976, 8)` | `(unique, 0x10000606, 8), (unique, 0x10000b7e, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x7d9f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000976, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7d9f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 240 | `0x7d9f1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7d9f1c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7d9f1c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7d9f1c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7d9f1c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7d9f1c` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x1000018e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7d9f1c` | **PTRADD** | `(unique, 0x10000986, 8)` | `(unique, 0x1000061e, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x7d9f1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000986, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7d9f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 249 | `0x7d9f20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7d9f20` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7d9f20` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7d9f20` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7d9f20` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7d9f20` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x100001ce, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7d9f20` | **PTRADD** | `(unique, 0x10000996, 8)` | `(unique, 0x10000636, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x7d9f20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000996, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7d9f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 258 | `0x7d9f24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7d9f24` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7d9f24` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7d9f24` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7d9f24` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7d9f24` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x1000020e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7d9f24` | **PTRADD** | `(unique, 0x100009a6, 8)` | `(unique, 0x1000064e, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x7d9f24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009a6, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7d9f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 267 | `0x7d9f28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7d9f28` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7d9f28` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7d9f28` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7d9f28` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7d9f28` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x1000024e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7d9f28` | **PTRADD** | `(unique, 0x100009b6, 8)` | `(unique, 0x10000666, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x7d9f28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009b6, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7d9f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 276 | `0x7d9f2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7d9f2c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7d9f2c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7d9f2c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7d9f2c` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7d9f2c` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x1000019e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7d9f2c` | **PTRADD** | `(unique, 0x100009c6, 8)` | `(unique, 0x1000067e, 8), (unique, 0x10000b86, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x7d9f2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7d9f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 285 | `0x7d9f30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7d9f30` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7d9f30` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7d9f30` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7d9f30` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7d9f30` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x100001de, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7d9f30` | **PTRADD** | `(unique, 0x100009d6, 8)` | `(unique, 0x10000696, 8), (unique, 0x10000b8e, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x7d9f30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009d6, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7d9f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 294 | `0x7d9f34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7d9f34` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7d9f34` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7d9f34` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7d9f34` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7d9f34` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x1000021e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7d9f34` | **PTRADD** | `(unique, 0x100009e6, 8)` | `(unique, 0x100006ae, 8), (unique, 0x10000b96, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x7d9f34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009e6, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7d9f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 303 | `0x7d9f38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7d9f38` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7d9f38` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7d9f38` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7d9f38` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7d9f38` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x1000025e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7d9f38` | **PTRADD** | `(unique, 0x100009f6, 8)` | `(unique, 0x100006c6, 8), (unique, 0x10000b9e, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x7d9f38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009f6, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7d9f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x7d9f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bfe, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7d9f48` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 314 | `0x7d9f50` | **CALLOTHER** | `(unique, 0x10000c42, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 315 | `0x7d9f50` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c42, 4)` | Type cast without changing bit representation |
| 316 | `0x7d9f54` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 317 | `0x7d9f54` | **CBRANCH** | `` | `(ram, 0x7d9e38, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 318 | `0x7d9f68` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 319 | `0x7d9f6c` | **BRANCH** | `` | `(ram, 0x7d9f74, 1)` | Unconditional jump to target address |
| 320 | `0x7d9f6c` | **COPY** | `(unique, 0x10000c1e, 8)` | `(unique, 0x10000bfe, 8)` | Direct copy/assignment of a value |
| 321 | `0x7d9f70` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 322 | `0x7d9f70` | **COPY** | `(unique, 0x10000c26, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 323 | `0x7d9f74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 324 | `0x7d9f74` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000c1e, 8), (unique, 0x10000c26, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7d9f74` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x7d9f74` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7d9f74` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7d9f74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7d9f74` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7d9f74` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7d9f74` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7d9f74` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(unique, 0x22f00, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7d9f74` | **COPY** | `(unique, 0x10000c12, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 334 | `0x7d9f78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 335 | `0x7d9f78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 336 | `0x7d9f84` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 337 | `0x7d9f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7d9f84` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7d9f84` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7d9f84` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7d9f84` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7d9f8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 343 | `0x7d9f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7d9f98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 345 | `0x7d9f9c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 346 | `0x7d9fac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 347 | `0x7d9fb0` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point division |
| 348 | `0x7d9fb4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000c12, 4)` | Sign-extend integer to a larger bit-width |
| 349 | `0x7d9fb4` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7d9fb4` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x100000ce, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7d9fb4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100006de, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x7d9fb8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 353 | `0x7d9fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b66, 8), (const, 0x0, 4)` | Store value to memory address |
| 354 | `0x7d9fbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7d9fbc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7d9fbc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7d9fbc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7d9fbc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7d9fbc` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7d9fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 361 | `0x7d9fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 362 | `0x7d9fc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7d9fc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7d9fc0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7d9fc0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7d9fc0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7d9fc0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7d9fc0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7d9fc0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7d9fc0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7d9fc0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7d9fc0` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7d9fc0` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7d9fc0` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x1000029e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7d9fc0` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x100002be, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7d9fc0` | **PTRADD** | `(unique, 0x10000a0e, 8)` | `(unique, 0x100006f6, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x7d9fc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a0e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7d9fc0` | **PTRADD** | `(unique, 0x10000a1e, 8)` | `(unique, 0x1000070e, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x7d9fc0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a1e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7d9fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 381 | `0x7d9fc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7d9fc4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7d9fc4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7d9fc4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7d9fc4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7d9fc4` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7d9fc4` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x100000fe, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7d9fc4` | **PTRADD** | `(unique, 0x10000a2e, 8)` | `(unique, 0x10000726, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x7d9fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a2e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x7d9fc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 391 | `0x7d9fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7d9fc8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7d9fc8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7d9fc8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7d9fc8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7d9fc8` | **COPY** | `(unique, 0x10000be6, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 397 | `0x7d9fcc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 398 | `0x7d9fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 399 | `0x7d9fdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7d9fdc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7d9fdc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7d9fdc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7d9fdc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7d9fdc` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7d9fdc` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x1000012e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7d9fdc` | **PTRADD** | `(unique, 0x10000a3e, 8)` | `(unique, 0x1000073e, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x7d9fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a3e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7d9fdc` | **COPY** | `(unique, 0x10000c06, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 409 | `0x7d9fe0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x7d9fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000be6, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7d9fe8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 412 | `0x7d9fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 413 | `0x7d9fec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7d9fec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7d9fec` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7d9fec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7d9fec` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7d9fec` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7d9fec` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(unique, 0x1000016e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7d9fec` | **PTRADD** | `(unique, 0x10000a4e, 8)` | `(unique, 0x10000756, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x7d9fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a4e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7d9ff0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 423 | `0x7d9ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c06, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7d9ff4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 425 | `0x7d9ff8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 426 | `0x7d9ffc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 427 | `0x7da000` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 428 | `0x7da004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 429 | `0x7da004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 430 | `0x7da004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7da004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7da004` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7da004` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7da004` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7da004` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7da004` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7da004` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7da004` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7da004` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7da004` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x7da004` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7da004` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x1000031e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7da004` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(unique, 0x1000033e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7da004` | **INT_ADD** | `(unique, 0x10000a5e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 445 | `0x7da004` | **PTRADD** | `(unique, 0x10000a66, 8)` | `(unique, 0x1000076e, 8), (unique, 0x10000a5e, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x7da004` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a66, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7da004` | **INT_ADD** | `(unique, 0x10000a76, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 448 | `0x7da004` | **PTRADD** | `(unique, 0x10000a7e, 8)` | `(unique, 0x10000786, 8), (unique, 0x10000a76, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x7da004` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a7e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7da008` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 451 | `0x7da008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c06, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7da010` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer addition |
| 453 | `0x7da014` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 454 | `0x7da018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b6e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 455 | `0x7da018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5160, 4)` | Store value to memory address |
| 456 | `0x7da018` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7da018` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7da018` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7da018` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7da018` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7da018` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7da018` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7da018` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7da018` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7da018` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7da018` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7da018` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7da018` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(unique, 0x100002de, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7da018` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x100002fe, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7da018` | **INT_ADD** | `(unique, 0x10000a8e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 471 | `0x7da018` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000079e, 8), (unique, 0x10000a8e, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x7da018` | **INT_ADD** | `(unique, 0x10000a9e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 473 | `0x7da018` | **PTRADD** | `(unique, 0x10000aa6, 8)` | `(unique, 0x100007b6, 8), (unique, 0x10000a9e, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x7da018` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000aa6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7da018` | **PTRSUB** | `(unique, 0x10000b6e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x7da01c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 477 | `0x7da01c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7da01c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7da01c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7da01c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7da01c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7da01c` | **COPY** | `(unique, 0x10000bee, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 483 | `0x7da020` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 484 | `0x7da028` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x1, 4)` | Integer addition |
| 485 | `0x7da02c` | **INT_SEXT** | `(unique, 0x10000ba6, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 486 | `0x7da02c` | **INT_SEXT** | `(unique, 0x10000bae, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 487 | `0x7da02c` | **INT_SEXT** | `(unique, 0x10000bb6, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 488 | `0x7da02c` | **INT_SEXT** | `(unique, 0x10000bbe, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 489 | `0x7da02c` | **INT_SEXT** | `(unique, 0x10000bc6, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 490 | `0x7da02c` | **INT_SEXT** | `(unique, 0x10000bce, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 491 | `0x7da030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 492 | `0x7da030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7da030` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7da030` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7da030` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7da030` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7da030` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x1000013e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x7da030` | **PTRADD** | `(unique, 0x10000ab6, 8)` | `(unique, 0x100007ce, 8), (unique, 0x10000ba6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x7da030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x7da034` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 501 | `0x7da034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bee, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7da044` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x2, 4)` | Integer addition |
| 503 | `0x7da048` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 504 | `0x7da04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 505 | `0x7da04c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7da04c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7da04c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7da04c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7da04c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x7da04c` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x1000017e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x7da04c` | **PTRADD** | `(unique, 0x10000ac6, 8)` | `(unique, 0x100007e6, 8), (unique, 0x10000bae, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x7da04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x7da050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 514 | `0x7da050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7da050` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7da050` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7da050` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7da050` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x7da050` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(unique, 0x100001ae, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7da050` | **PTRADD** | `(unique, 0x10000ad6, 8)` | `(unique, 0x100007fe, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x7da050` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ad6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x7da054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 523 | `0x7da054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7da054` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7da054` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7da054` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7da054` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7da054` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x100001ee, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7da054` | **PTRADD** | `(unique, 0x10000ae6, 8)` | `(unique, 0x10000816, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x7da054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ae6, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x7da058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 532 | `0x7da058` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7da058` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7da058` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7da058` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7da058` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x7da058` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(unique, 0x1000022e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x7da058` | **PTRADD** | `(unique, 0x10000af6, 8)` | `(unique, 0x1000082e, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x7da058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000af6, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x7da05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 541 | `0x7da05c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7da05c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7da05c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7da05c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7da05c` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x7da05c` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x1000026e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x7da05c` | **PTRADD** | `(unique, 0x10000b06, 8)` | `(unique, 0x10000846, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x7da05c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b06, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x7da060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 550 | `0x7da060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7da060` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7da060` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7da060` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7da060` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x7da060` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(unique, 0x100001be, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x7da060` | **PTRADD** | `(unique, 0x10000b16, 8)` | `(unique, 0x1000085e, 8), (unique, 0x10000bb6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x7da060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b16, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x7da064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 559 | `0x7da064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7da064` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7da064` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7da064` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7da064` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x7da064` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x100001fe, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x7da064` | **PTRADD** | `(unique, 0x10000b26, 8)` | `(unique, 0x10000876, 8), (unique, 0x10000bbe, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x7da064` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b26, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x7da068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 568 | `0x7da068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7da068` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7da068` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7da068` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7da068` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x7da068` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x1000023e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x7da068` | **PTRADD** | `(unique, 0x10000b36, 8)` | `(unique, 0x1000088e, 8), (unique, 0x10000bc6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x7da068` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b36, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x7da06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 577 | `0x7da06c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7da06c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7da06c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7da06c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7da06c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x7da06c` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x1000027e, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x7da06c` | **PTRADD** | `(unique, 0x10000b46, 8)` | `(unique, 0x100008a6, 8), (unique, 0x10000bce, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x7da06c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b46, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7da074` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe206fc, 4)` | Signed integer less-than (<) |
| 586 | `0x7da074` | **CBRANCH** | `` | `(ram, 0x7da084, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 587 | `0x7da074` | **COPY** | `(unique, 0x10000c32, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 588 | `0x7da080` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000e6, 8), (unique...` | Direct function call |
| 589 | `0x7da080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7da080` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7da080` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7da080` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7da080` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(unique, 0x10000c32, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7da080` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7da080` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x7da084` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x7da084` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x7da084` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x7da084` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x7da084` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(unique, 0x10000c32, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x7da0b0` | **CALL** | `` | `(ram, 0x7d6fc0, 8)` | Direct function call |
| 602 | `0x7da0b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 603 | `0x7da0b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7da0b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 605 | `0x7da0b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7da0b0` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 607 | `0x7da0b0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7da0b0` | **COPY** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 609 | `0x7da0b0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7da0b0` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 611 | `0x7da0b0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7da0b0` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| freq | (register, 0x5060, 4) | ? | — | 183 | 442 | 259 |
| speed | (register, 0x5040, 4) | ? | — | 173 | 437 | 264 |
| fVar14 | (register, 0x5160, 4) | ? | — | 442 | 2014 | 1572 |
| fVar14 | (register, 0x5160, 4) | ? | — | 431 | 2014 | 1583 |
| fVar14 | (register, 0x5160, 4) | ? | — | 2014 | 2015 | 1 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 178 | 331 | 153 |
| fVar13 | (register, 0x5000, 4) | ? | — | 549 | 564 | 15 |
| RVar12 | (register, 0x5000, 4) | ? | — | 237 | 250 | 13 |
| RVar12 | (register, 0x5000, 4) | ? | — | 323 | 348 | 25 |
| RVar12 | (register, 0x5000, 4) | ? | — | 513 | 527 | 14 |
| RVar12 | (register, 0x5000, 4) | ? | — | 596 | 614 | 18 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 639 | 3025 | 2386 |
| iVar11 | (register, 0x4040, 4) | ? | — | 178 | 1992 | 1814 |
| iVar11 | (register, 0x4040, 4) | ? | — | 1991 | 1992 | 1 |
| iVar11 | (register, 0x4040, 4) | ? | — | 409 | 1992 | 1583 |
| iVar11 | (register, 0x5000, 4) | ? | — | 193 | 212 | 19 |
| iVar11 | (register, 0x5020, 4) | ? | — | 452 | 484 | 32 |
| fVar10 | (register, 0x5000, 4) | ? | — | 437 | 1241 | 804 |
| fVar10 | (register, 0x5000, 4) | ? | — | 173 | 1240 | 1067 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1240 | 3027 | 1787 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1240 | 3028 | 1788 |
| fVar10 | (register, 0x5000, 4) | ? | — | 186 | 187 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 449 | 554 | 105 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 676 | 677 | 1 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 339 | 3005 | 2666 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 605 | 3011 | 2406 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 401 | 1983 | 1582 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 120 | 1983 | 1863 |
| iVar9 | (register, 0x40c0, 4) | ? | — | 198 | 1983 | 1785 |
| iVar9 | (register, 0x40c0, 4) | ? | — | 467 | 1982 | 1515 |
| pRVar8 | (unique, 0x10000bf6, 8) | ? | — | 2751 | 3016 | 265 |
| pRVar8 | (unique, 0x10000bfe, 8) | ? | — | 1201 | 3022 | 1821 |
| pRVar8 | (unique, 0x10000c06, 8) | ? | — | 2774 | 3018 | 244 |
| pRVar8 | (unique, 0x10000c16, 8) | ? | — | 1201 | 3021 | 1820 |
| pRVar8 | (unique, 0x10000c1e, 8) | ? | — | 1202 | 3022 | 1820 |
| pRVar8 | (unique, 0x10000c26, 8) | ? | — | 1202 | 3023 | 1821 |
| pRVar8 | (register, 0x40b8, 8) | ? | — | 1202 | 2766 | 1564 |
| pRVar8 | (register, 0x40b8, 8) | ? | — | 1201 | 2740 | 1539 |
| lVar7 | (unique, 0x6db00, 8) | ? | — | 208 | 2917 | 2709 |
| lVar7 | (unique, 0x6db00, 8) | ? | — | 494 | 2959 | 2465 |
| lVar7 | (register, 0x4040, 8) | ? | — | 241 | 2931 | 2690 |
| lVar7 | (register, 0x4040, 8) | ? | — | 326 | 2944 | 2618 |
| lVar7 | (register, 0x4040, 8) | ? | — | 516 | 2973 | 2457 |
| lVar7 | (register, 0x4040, 8) | ? | — | 599 | 2986 | 2387 |
| IVar6 | (unique, 0x10000c0e, 4) | ? | — | 208 | 3019 | 2811 |
| IVar6 | (unique, 0x10000c12, 4) | ? | — | 494 | 3020 | 2526 |
| pRVar5 | (unique, 0x10000bd6, 8) | ? | — | 2746 | 3012 | 266 |
| pRVar5 | (unique, 0x10000bde, 8) | ? | — | 2755 | 3013 | 258 |
| pRVar5 | (unique, 0x10000be6, 8) | ? | — | 2772 | 3014 | 242 |
| pRVar5 | (unique, 0x10000bee, 8) | ? | — | 2781 | 3015 | 234 |
| xoffset | (register, 0x5000, 4) | ? | — | 112 | 559 | 447 |
| col | (register, 0x4000, 4) | ? | — | 2032 | 2034 | 2 |
| uVar4 | (unique, 0x74700, 1) | ? | — | 382 | 2034 | 1652 |
| strength | (register, 0x4008, 4) | ? | — | — | — | — |
| uVar3 | (unique, 0x74700, 1) | ? | — | 379 | 2033 | 1654 |
| uVar2 | (unique, 0x74700, 1) | ? | — | 376 | 2032 | 1656 |
| yoffset | (register, 0x5020, 4) | ? | — | 331 | 331 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| freq | float | 1 |
| speed | float | 1 |
| xoffset | float | 1 |
| col | /DWARF/bacolor.h/RwRGBA pack() Structure RwRGBA {    0   RwRGBA_Base   4   super_RwRGBA_Base   "" } Length: 4 Alignment: 1  | 1 |
| strength | typedef int32 sdword | 1 |
| yoffset | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar14 | (register, 0x5160, 4) | 0x7d9f74 | FLOAT_MULT@0x7d9f78, FLOAT_DIV@0x7d9fb0, STORE@0x7d9fc4, STORE@0x7da018 |
| iVar11 | (register, 0x4040, 4) | 0x7d9e38 | INT2FLOAT@0x7d9e3c |
| fVar10 | (register, 0x5000, 4) | 0x7d9f74 | FLOAT_MULT@0x7d9f74 |
| fVar10 | (register, 0x5000, 4) | 0x7d9e38 | FLOAT_MULT@0x7d9e38 |
| iVar9 | (register, 0x40c0, 4) | 0x7d9e38 | INT2FLOAT@0x7d9e50 |
| iVar9 | (register, 0x40c0, 4) | 0x7d9f74 | INT2FLOAT@0x7d9f9c |
| pRVar8 | (register, 0x40b8, 8) | 0x7d9f74 | PTRSUB@0x7d9f8c |
| pRVar8 | (register, 0x40b8, 8) | 0x7d9e38 | PTRSUB@0x7d9e4c |

### SSA Def-Use Graph

Nodes: 57 | Edges: 179

## Decompiler AST

Nodes: 1235 | Edges: 1234

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d9d54 | — |
| block_1 | BlockNode | B1 | 0x7d9f70 | — |
| block_2 | BlockNode | B2 | 0x7d9e18 | — |
| block_3 | BlockNode | B3 | 0x7d9e38 | — |
| block_4 | BlockNode | B4 | 0x7d9f58 | — |
| block_5 | BlockNode | B5 | 0x7d9f74 | — |
| block_6 | BlockNode | B6 | 0x7da078 | — |
| block_7 | BlockNode | B7 | 0x7da084 | — |
| stmt_0 | StmtNode | call | 0x7d9da8 | 0 |
| expr_1 | ExprNode | None (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d9da8 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d9da8 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x50, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d9da8 | 3 |
| expr_7 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x50, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d9da8 | 4 |
| expr_9 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x50, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d9da8 | 5 |
| expr_11 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x50, 4) | — | — |
| stmt_12 | StmtNode | call | 0x7d9db0 | 6 |
| expr_13 | ExprNode | None (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d9db0 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d9db0 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x54, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d9db0 | 9 |
| expr_19 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x54, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d9db0 | 10 |
| expr_21 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x54, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d9db0 | 11 |
| expr_23 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x54, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d9dc4 | 12 |
| expr_25 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d9dc8 | 13 |
| expr_27 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x7d9dcc | 14 |
| expr_29 | ExprNode | None (ram, 0x7d6ea8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d9dcc | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d9dcc | 16 |
| expr_33 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x62, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d9dcc | 17 |
| expr_35 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x62, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d9dcc | 18 |
| expr_37 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x62, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d9dcc | 19 |
| expr_39 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x62, 4) | — | — |
| stmt_40 | StmtNode | call | 0x7d9dd0 | 20 |
| expr_41 | ExprNode | None (ram, 0x7d6f3c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d9dd0 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d9dd0 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x64, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d9dd0 | 23 |
| expr_47 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x64, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d9dd0 | 24 |
| expr_49 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x64, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d9dd0 | 25 |
| expr_51 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x64, 4) | — | — |
| stmt_52 | StmtNode | call | 0x7d9de4 | 26 |
| expr_53 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d9de4 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d9de4 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d9de4 | 29 |
| expr_59 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x6c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d9de4 | 30 |
| expr_61 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x6c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d9de4 | 31 |
| expr_63 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x6c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d9df0 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d9df4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | load | 0x7d9df8 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d9df8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (ram, 0xdea718, 8), (const, 0x1c, 8) | — | — |
| stmt_72 | StmtNode | call | 0x7d9e10 | 36 |
| expr_73 | ExprNode | (unique, 0x10000c3e, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d9e10 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (unique, 0x10000c3e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d9e14 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7d9e14 | 39 |
| expr_79 | ExprNode | None (ram, 0x7d9f70, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d9e14 | 40 |
| expr_81 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d9e14 | 41 |
| expr_83 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d9e14 | 42 |
| expr_85 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d9e20 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d9e34 | 44 |
| expr_89 | ExprNode | (unique, 0x10000c16, 8) (ram, 0xdea718, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d9e38 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d9e38 | 46 |
| expr_93 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000c16, 8), (unique, 0x10000bfe, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d9e38 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d9e38 | 48 |
| expr_97 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d9e38 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d9e38 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d9e38 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d9e38 | 52 |
| expr_105 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (ram, 0xdea718, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d9e38 | 53 |
| expr_107 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d9e38 | 54 |
| expr_109 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (unique, 0x22f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d9e38 | 55 |
| expr_111 | ExprNode | (unique, 0x10000c0e, 4) (ram, 0xe206fc, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d9e3c | 56 |
| expr_113 | ExprNode | (register, 0x51a0, 4) (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d9e40 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x51a0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d9e40 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | call | 0x7d9e44 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d9e44 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d9e44 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xba, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d9e44 | 62 |
| expr_125 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xba, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d9e44 | 63 |
| expr_127 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xba, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d9e44 | 64 |
| expr_129 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xba, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d9e48 | 65 |
| expr_131 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | load | 0x7d9e4c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d9e4c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d9e50 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x40c0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d9e54 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d9e58 | 70 |
| expr_141 | ExprNode | (unique, 0x6db00, 8) (unique, 0x10000c0e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d9e58 | 71 |
| expr_143 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d9e58 | 72 |
| expr_145 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100000be, 8), (const, 0x12000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d9e58 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x100004fe, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_148 | StmtNode | assignment | 0x7d9e5c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d9e60 | 75 |
| expr_151 | ExprNode | (register, 0x51e0, 4) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d9e64 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | store | 0x7d9e68 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b56, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d9e68 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d9e68 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xe5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d9e68 | 80 |
| expr_161 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xe5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d9e68 | 81 |
| expr_163 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xe5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d9e68 | 82 |
| expr_165 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xe5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d9e68 | 83 |
| expr_167 | ExprNode | (unique, 0x10000b56, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | store | 0x7d9e6c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | store | 0x7d9e6c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51e0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d9e6c | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d9e6c | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d9e6c | 88 |
| expr_177 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xe7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d9e6c | 89 |
| expr_179 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xe9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d9e6c | 90 |
| expr_181 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xe7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d9e6c | 91 |
| expr_183 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xe9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d9e6c | 92 |
| expr_185 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xe7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d9e6c | 93 |
| expr_187 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xe9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d9e6c | 94 |
| expr_189 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xe7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d9e6c | 95 |
| expr_191 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xe9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d9e6c | 96 |
| expr_193 | ExprNode | (unique, 0x1000028e, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d9e6c | 97 |
| expr_195 | ExprNode | (unique, 0x100002ae, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d9e6c | 98 |
| expr_197 | ExprNode | (unique, 0x10000516, 8) (unique, 0x1000028e, 8), (const, 0x12000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d9e6c | 99 |
| expr_199 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x100002ae, 8), (const, 0x12000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d9e6c | 100 |
| expr_201 | ExprNode | (unique, 0x100008be, 8) (unique, 0x10000516, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_202 | StmtNode | assignment | 0x7d9e6c | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (unique, 0x100008be, 8), (const, 0x14, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d9e6c | 102 |
| expr_205 | ExprNode | (unique, 0x100008ce, 8) (unique, 0x1000052e, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_206 | StmtNode | assignment | 0x7d9e6c | 103 |
| expr_207 | ExprNode | (unique, 0x282500, 8) (unique, 0x100008ce, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7d9e70 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d9e70 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d9e70 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xeb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d9e70 | 107 |
| expr_215 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xeb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d9e70 | 108 |
| expr_217 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xeb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d9e70 | 109 |
| expr_219 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xeb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d9e70 | 110 |
| expr_221 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d9e70 | 111 |
| expr_223 | ExprNode | (unique, 0x10000546, 8) (unique, 0x100000ee, 8), (const, 0x12000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d9e70 | 112 |
| expr_225 | ExprNode | (unique, 0x100008de, 8) (unique, 0x10000546, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_226 | StmtNode | assignment | 0x7d9e70 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008de, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | call | 0x7d9e74 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d9e74 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d9e74 | 116 |
| expr_233 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xed, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d9e74 | 117 |
| expr_235 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xed, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d9e74 | 118 |
| expr_237 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xed, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d9e74 | 119 |
| expr_239 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xed, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d9e74 | 120 |
| expr_241 | ExprNode | (unique, 0x10000bd6, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d9e7c | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (ram, 0xe206fc, 4) | — | — |
| stmt_244 | StmtNode | store | 0x7d9e94 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d9e94 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfa, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d9e94 | 124 |
| expr_249 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xfa, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d9e94 | 125 |
| expr_251 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xfa, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d9e94 | 126 |
| expr_253 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xfa, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d9e94 | 127 |
| expr_255 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xfa, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d9e94 | 128 |
| expr_257 | ExprNode | (unique, 0x1000010e, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d9e94 | 129 |
| expr_259 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x1000010e, 8), (const, 0x12000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d9e94 | 130 |
| expr_261 | ExprNode | (unique, 0x100008ee, 8) (unique, 0x1000055e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_262 | StmtNode | assignment | 0x7d9e94 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008ee, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | load | 0x7d9e98 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d9e98 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000bd6, 8), (const, 0xa8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d9ea4 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | store | 0x7d9ea8 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d9ea8 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d9ea8 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x10a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d9ea8 | 138 |
| expr_277 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x10a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d9ea8 | 139 |
| expr_279 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x10a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d9ea8 | 140 |
| expr_281 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x10a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d9ea8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000014e, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d9ea8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000576, 8) (unique, 0x1000014e, 8), (const, 0x12000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d9ea8 | 143 |
| expr_287 | ExprNode | (unique, 0x100008fe, 8) (unique, 0x10000576, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_288 | StmtNode | assignment | 0x7d9ea8 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008fe, 8), (const, 0xc, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d9ea8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000bf6, 8) (ram, 0xdea718, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7d9eb4 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d9eb4 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (ram, 0xdea718, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d9eb8 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d9ebc | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d9ec0 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d9ec4 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | store | 0x7d9ec8 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | store | 0x7d9ec8 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51e0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d9ec8 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x129, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d9ec8 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d9ec8 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x129, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d9ec8 | 157 |
| expr_315 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x12b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d9ec8 | 158 |
| expr_317 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x129, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d9ec8 | 159 |
| expr_319 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x12b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d9ec8 | 160 |
| expr_321 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x129, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d9ec8 | 161 |
| expr_323 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x12b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d9ec8 | 162 |
| expr_325 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x129, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d9ec8 | 163 |
| expr_327 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x12b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d9ec8 | 164 |
| expr_329 | ExprNode | (unique, 0x1000030e, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d9ec8 | 165 |
| expr_331 | ExprNode | (unique, 0x1000032e, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d9ec8 | 166 |
| expr_333 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x1000030e, 8), (const, 0x12000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d9ec8 | 167 |
| expr_335 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x1000032e, 8), (const, 0x12000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d9ec8 | 168 |
| expr_337 | ExprNode | (unique, 0x1000090e, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d9ec8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000916, 8) (unique, 0x1000058e, 8), (unique, 0x1000090e, 8), (co... | — | — |
| stmt_340 | StmtNode | assignment | 0x7d9ec8 | 170 |
| expr_341 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000916, 8), (const, 0x14, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d9ec8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000926, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d9ec8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000092e, 8) (unique, 0x100005a6, 8), (unique, 0x10000926, 8), (co... | — | — |
| stmt_346 | StmtNode | assignment | 0x7d9ec8 | 173 |
| expr_347 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000092e, 8), (const, 0x18, 8) | — | — |
| stmt_348 | StmtNode | load | 0x7d9ecc | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d9ecc | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000bf6, 8), (const, 0x18, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d9ed4 | 176 |
| expr_353 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d9ed8 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_356 | StmtNode | store | 0x7d9edc | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b5e, 8), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | store | 0x7d9edc | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51a0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d9edc | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d9edc | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x141, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d9edc | 182 |
| expr_365 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x13f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d9edc | 183 |
| expr_367 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x141, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d9edc | 184 |
| expr_369 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x13f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d9edc | 185 |
| expr_371 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x141, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d9edc | 186 |
| expr_373 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x13f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d9edc | 187 |
| expr_375 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x141, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d9edc | 188 |
| expr_377 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x13f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d9edc | 189 |
| expr_379 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x141, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d9edc | 190 |
| expr_381 | ExprNode | (unique, 0x100002ce, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d9edc | 191 |
| expr_383 | ExprNode | (unique, 0x100002ee, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d9edc | 192 |
| expr_385 | ExprNode | (unique, 0x100005be, 8) (unique, 0x100002ce, 8), (const, 0x12000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d9edc | 193 |
| expr_387 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x100002ee, 8), (const, 0x12000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d9edc | 194 |
| expr_389 | ExprNode | (unique, 0x1000093e, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d9edc | 195 |
| expr_391 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005be, 8), (unique, 0x1000093e, 8), (const,... | — | — |
| stmt_392 | StmtNode | assignment | 0x7d9edc | 196 |
| expr_393 | ExprNode | (unique, 0x1000094e, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d9edc | 197 |
| expr_395 | ExprNode | (unique, 0x10000956, 8) (unique, 0x100005d6, 8), (unique, 0x1000094e, 8), (co... | — | — |
| stmt_396 | StmtNode | assignment | 0x7d9edc | 198 |
| expr_397 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000956, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d9edc | 199 |
| expr_399 | ExprNode | (unique, 0x10000b5e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | call | 0x7d9ee0 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d9ee0 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x143, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d9ee0 | 202 |
| expr_405 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x143, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d9ee0 | 203 |
| expr_407 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x143, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d9ee0 | 204 |
| expr_409 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x143, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d9ee0 | 205 |
| expr_411 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x143, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d9ee0 | 206 |
| expr_413 | ExprNode | (unique, 0x10000bde, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d9ee0 | 207 |
| expr_415 | ExprNode | (unique, 0x10000bfe, 8) (ram, 0xdea718, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d9ee4 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (ram, 0xe206fc, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d9ef0 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d9ef4 | 210 |
| expr_421 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206fc, 4), (const, 0x1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d9ef8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000b76, 8) (unique, 0x22f00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d9ef8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000b7e, 8) (unique, 0x22f00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7d9ef8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000b86, 8) (unique, 0x22f00, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d9ef8 | 214 |
| expr_429 | ExprNode | (unique, 0x10000b8e, 8) (unique, 0x22f00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d9ef8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000b96, 8) (unique, 0x22f00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d9ef8 | 216 |
| expr_433 | ExprNode | (unique, 0x10000b9e, 8) (unique, 0x22f00, 4) | — | — |
| stmt_434 | StmtNode | store | 0x7d9efc | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d9efc | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d9efc | 219 |
| expr_439 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x15c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d9efc | 220 |
| expr_441 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x15c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d9efc | 221 |
| expr_443 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x15c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d9efc | 222 |
| expr_445 | ExprNode | (unique, 0x1000011e, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d9efc | 223 |
| expr_447 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x1000011e, 8), (const, 0x12000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d9efc | 224 |
| expr_449 | ExprNode | (unique, 0x10000966, 8) (unique, 0x100005ee, 8), (unique, 0x10000b76, 8), (co... | — | — |
| stmt_450 | StmtNode | assignment | 0x7d9efc | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000966, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | load | 0x7d9f00 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d9f00 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000bde, 8), (const, 0xa8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7d9f0c | 228 |
| expr_457 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206fc, 4), (const, 0x2, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7d9f14 | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_460 | StmtNode | store | 0x7d9f18 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7d9f18 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x175, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7d9f18 | 232 |
| expr_465 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x175, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7d9f18 | 233 |
| expr_467 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x175, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7d9f18 | 234 |
| expr_469 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x175, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7d9f18 | 235 |
| expr_471 | ExprNode | (unique, 0x1000015e, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7d9f18 | 236 |
| expr_473 | ExprNode | (unique, 0x10000606, 8) (unique, 0x1000015e, 8), (const, 0x12000, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7d9f18 | 237 |
| expr_475 | ExprNode | (unique, 0x10000976, 8) (unique, 0x10000606, 8), (unique, 0x10000b7e, 8), (co... | — | — |
| stmt_476 | StmtNode | assignment | 0x7d9f18 | 238 |
| expr_477 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000976, 8), (const, 0xc, 8) | — | — |
| stmt_478 | StmtNode | store | 0x7d9f1c | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x7d9f1c | 240 |
| expr_481 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x178, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7d9f1c | 241 |
| expr_483 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x178, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7d9f1c | 242 |
| expr_485 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x178, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7d9f1c | 243 |
| expr_487 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x178, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7d9f1c | 244 |
| expr_489 | ExprNode | (unique, 0x1000018e, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x7d9f1c | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d9da8 | (ram, 0x32def0, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | inferred |
| 1 | 0x7d9da8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 2 | 0x7d9da8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x50, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x50, 4) | inferred |
| 3 | 0x7d9da8 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x50, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x50, 4) | inferred |
| 4 | 0x7d9da8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x50, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x50, 4) | inferred |
| 5 | 0x7d9da8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x50, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x50, 4) | inferred |
| 6 | 0x7d9db0 | (ram, 0x328a70, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | inferred |
| 7 | 0x7d9db0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 8 | 0x7d9db0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x54, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x54, 4) | inferred |
| 9 | 0x7d9db0 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x54, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x54, 4) | inferred |
| 10 | 0x7d9db0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x54, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x54, 4) | inferred |
| 11 | 0x7d9db0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x54, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x54, 4) | inferred |
| 12 | 0x7d9dc4 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x7d9dc8 | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x7d9dcc | (ram, 0x7d6ea8, 8)() |  | (ram, 0x7d6ea8, 8) | inferred |
| 15 | 0x7d9dcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 16 | 0x7d9dcc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x62, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x62, 4) | inferred |
| 17 | 0x7d9dcc | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x62, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x62, 4) | inferred |
| 18 | 0x7d9dcc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x62, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x62, 4) | inferred |
| 19 | 0x7d9dcc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x62, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x62, 4) | inferred |
| 20 | 0x7d9dd0 | (ram, 0x7d6f3c, 8)() |  | (ram, 0x7d6f3c, 8) | inferred |
| 21 | 0x7d9dd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 22 | 0x7d9dd0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x64, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x64, 4) | inferred |
| 23 | 0x7d9dd0 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x64, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x64, 4) | inferred |
| 24 | 0x7d9dd0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x64, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x64, 4) | inferred |
| 25 | 0x7d9dd0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x64, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x64, 4) | inferred |
| 26 | 0x7d9de4 | (ram, 0x321f40, 8)((const, 0x1, 4), (ram, 0xdea718, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8) | inferred |
| 27 | 0x7d9de4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 28 | 0x7d9de4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6c, 4) | inferred |
| 29 | 0x7d9de4 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x6c, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x6c, 4) | inferred |
| 30 | 0x7d9de4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x6c, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x6c, 4) | inferred |
| 31 | 0x7d9de4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x6c, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x6c, 4) | inferred |
| 32 | 0x7d9df0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x7d9df4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x7d9df8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x7d9df8 | (unique, 0xc000, 8) = ptrsub((ram, 0xdea718, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (ram, 0xdea718, 8), (const, 0x1c, 8) | inferred |
| 36 | 0x7d9e10 | (unique, 0x10000c3e, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000c3e, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 37 | 0x7d9e10 | (register, 0x5000, 4) = cast((unique, 0x10000c3e, 4)) | (register, 0x5000, 4) | (unique, 0x10000c3e, 4) | inferred |
| 38 | 0x7d9e14 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 39 | 0x7d9e14 | if ((unique, 0x2400, 1)) goto (ram, 0x7d9f70, 1) |  | (ram, 0x7d9f70, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x7d9e14 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x7d9e14 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 42 | 0x7d9e14 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 43 | 0x7d9e20 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x7d9e34 | (unique, 0x10000c16, 8) = copy((ram, 0xdea718, 8)) | (unique, 0x10000c16, 8) | (ram, 0xdea718, 8) | inferred |
| 45 | 0x7d9e38 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 46 | 0x7d9e38 | (register, 0x40b8, 8) = phi((unique, 0x10000c16, 8), (unique, 0x10000bfe, 8)) | (register, 0x40b8, 8) | (unique, 0x10000c16, 8), (unique, 0x10000bfe, 8) | inferred |
| 47 | 0x7d9e38 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x7d9e38 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x7d9e38 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 50 | 0x7d9e38 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 51 | 0x7d9e38 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 52 | 0x7d9e38 | (ram, 0xdea718, 8) = phi((ram, 0xdea718, 8), (ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (ram, 0xdea718, 8) | inferred |
| 53 | 0x7d9e38 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 54 | 0x7d9e38 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (unique, 0x22f00, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (unique, 0x22f00, 4) | inferred |
| 55 | 0x7d9e38 | (unique, 0x10000c0e, 4) = copy((ram, 0xe206fc, 4)) | (unique, 0x10000c0e, 4) | (ram, 0xe206fc, 4) | inferred |
| 56 | 0x7d9e3c | (register, 0x51a0, 4) = int2float((register, 0x4040, 4)) | (register, 0x51a0, 4) | (register, 0x4040, 4) | inferred |
| 57 | 0x7d9e40 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x51a0, 4) | inferred |
| 58 | 0x7d9e40 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x7d9e44 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 60 | 0x7d9e44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 61 | 0x7d9e44 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xba, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xba, 4) | inferred |
| 62 | 0x7d9e44 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xba, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xba, 4) | inferred |
| 63 | 0x7d9e44 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xba, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xba, 4) | inferred |
| 64 | 0x7d9e44 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xba, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xba, 4) | inferred |
| 65 | 0x7d9e48 | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x7d9e4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x7d9e4c | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 68 | 0x7d9e50 | (register, 0x5020, 4) = int2float((register, 0x40c0, 4)) | (register, 0x5020, 4) | (register, 0x40c0, 4) | inferred |
| 69 | 0x7d9e54 | (register, 0x5040, 4) = float_add((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x7d9e58 | (unique, 0x6db00, 8) = int_sext((unique, 0x10000c0e, 4)) | (unique, 0x6db00, 8) | (unique, 0x10000c0e, 4) | inferred |
| 71 | 0x7d9e58 | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 72 | 0x7d9e58 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x12000, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100000be, 8), (const, 0x12000, 8) | inferred |
| 73 | 0x7d9e58 | (register, 0x4040, 8) = ptradd((unique, 0x100004fe, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)) | (register, 0x4040, 8) | (unique, 0x100004fe, 8), (unique, 0x6db00, 8), (const, 0x1c, 8) | inferred |
| 74 | 0x7d9e5c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 75 | 0x7d9e60 | (register, 0x51e0, 4) = float_div((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x51e0, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x7d9e64 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x7d9e68 | *((unique, 0x10000b56, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b56, 8), (const, 0x0, 4) | exact |
| 78 | 0x7d9e68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe5, 4) | inferred |
| 79 | 0x7d9e68 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xe5, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xe5, 4) | inferred |
| 80 | 0x7d9e68 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xe5, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xe5, 4) | inferred |
| 81 | 0x7d9e68 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xe5, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xe5, 4) | inferred |
| 82 | 0x7d9e68 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xe5, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xe5, 4) | inferred |
| 83 | 0x7d9e68 | (unique, 0x10000b56, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b56, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7d9e6c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 85 | 0x7d9e6c | *((unique, 0x282500, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51e0, 4) | exact |
| 86 | 0x7d9e6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe7, 4) | inferred |
| 87 | 0x7d9e6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 88 | 0x7d9e6c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xe7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xe7, 4) | inferred |
| 89 | 0x7d9e6c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xe9, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xe9, 4) | inferred |
| 90 | 0x7d9e6c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xe7, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xe7, 4) | inferred |
| 91 | 0x7d9e6c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xe9, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xe9, 4) | inferred |
| 92 | 0x7d9e6c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xe7, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xe7, 4) | inferred |
| 93 | 0x7d9e6c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xe9, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xe9, 4) | inferred |
| 94 | 0x7d9e6c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xe7, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xe7, 4) | inferred |
| 95 | 0x7d9e6c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xe9, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xe9, 4) | inferred |
| 96 | 0x7d9e6c | (unique, 0x1000028e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000028e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 97 | 0x7d9e6c | (unique, 0x100002ae, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002ae, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 98 | 0x7d9e6c | (unique, 0x10000516, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x12000, 8)) | (unique, 0x10000516, 8) | (unique, 0x1000028e, 8), (const, 0x12000, 8) | inferred |
| 99 | 0x7d9e6c | (unique, 0x1000052e, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x12000, 8)) | (unique, 0x1000052e, 8) | (unique, 0x100002ae, 8), (const, 0x12000, 8) | inferred |
| 100 | 0x7d9e6c | (unique, 0x100008be, 8) = ptradd((unique, 0x10000516, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)) | (unique, 0x100008be, 8) | (unique, 0x10000516, 8), (unique, 0x6db00, 8), (const, 0x1c, 8) | inferred |
| 101 | 0x7d9e6c | (unique, 0xef00, 8) = ptrsub((unique, 0x100008be, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x100008be, 8), (const, 0x14, 8) | inferred |
| 102 | 0x7d9e6c | (unique, 0x100008ce, 8) = ptradd((unique, 0x1000052e, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)) | (unique, 0x100008ce, 8) | (unique, 0x1000052e, 8), (unique, 0x6db00, 8), (const, 0x1c, 8) | inferred |
| 103 | 0x7d9e6c | (unique, 0x282500, 8) = ptrsub((unique, 0x100008ce, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x100008ce, 8), (const, 0x18, 8) | inferred |
| 104 | 0x7d9e70 | *((unique, 0xc000, 8)) = (register, 0x51a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4) | exact |
| 105 | 0x7d9e70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 106 | 0x7d9e70 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xeb, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xeb, 4) | inferred |
| 107 | 0x7d9e70 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xeb, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xeb, 4) | inferred |
| 108 | 0x7d9e70 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xeb, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xeb, 4) | inferred |
| 109 | 0x7d9e70 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xeb, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xeb, 4) | inferred |
| 110 | 0x7d9e70 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 111 | 0x7d9e70 | (unique, 0x10000546, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x12000, 8)) | (unique, 0x10000546, 8) | (unique, 0x100000ee, 8), (const, 0x12000, 8) | inferred |
| 112 | 0x7d9e70 | (unique, 0x100008de, 8) = ptradd((unique, 0x10000546, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)) | (unique, 0x100008de, 8) | (unique, 0x10000546, 8), (unique, 0x6db00, 8), (const, 0x1c, 8) | inferred |
| 113 | 0x7d9e70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008de, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008de, 8), (const, 0x4, 8) | inferred |
| 114 | 0x7d9e74 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 115 | 0x7d9e74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 116 | 0x7d9e74 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xed, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xed, 4) | inferred |
| 117 | 0x7d9e74 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xed, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xed, 4) | inferred |
| 118 | 0x7d9e74 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xed, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xed, 4) | inferred |
| 119 | 0x7d9e74 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xed, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xed, 4) | inferred |
| 120 | 0x7d9e74 | (unique, 0x10000bd6, 8) = copy((ram, 0xd9b378, 8)) | (unique, 0x10000bd6, 8) | (ram, 0xd9b378, 8) | inferred |
| 121 | 0x7d9e7c | (register, 0x4040, 8) = int_sext((ram, 0xe206fc, 4)) | (register, 0x4040, 8) | (ram, 0xe206fc, 4) | inferred |
| 122 | 0x7d9e94 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 123 | 0x7d9e94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa, 4) | inferred |
| 124 | 0x7d9e94 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xfa, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xfa, 4) | inferred |
| 125 | 0x7d9e94 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xfa, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xfa, 4) | inferred |
| 126 | 0x7d9e94 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xfa, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xfa, 4) | inferred |
| 127 | 0x7d9e94 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xfa, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xfa, 4) | inferred |
| 128 | 0x7d9e94 | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 129 | 0x7d9e94 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x12000, 8)) | (unique, 0x1000055e, 8) | (unique, 0x1000010e, 8), (const, 0x12000, 8) | inferred |
| 130 | 0x7d9e94 | (unique, 0x100008ee, 8) = ptradd((unique, 0x1000055e, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x100008ee, 8) | (unique, 0x1000055e, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 131 | 0x7d9e94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008ee, 8), (const, 0x8, 8) | inferred |
| 132 | 0x7d9e98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x7d9e98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bd6, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bd6, 8), (const, 0xa8, 8) | inferred |
| 134 | 0x7d9ea4 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x7d9ea8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 136 | 0x7d9ea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 137 | 0x7d9ea8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x10a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x10a, 4) | inferred |
| 138 | 0x7d9ea8 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x10a, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x10a, 4) | inferred |
| 139 | 0x7d9ea8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x10a, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x10a, 4) | inferred |
| 140 | 0x7d9ea8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x10a, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x10a, 4) | inferred |
| 141 | 0x7d9ea8 | (unique, 0x1000014e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000014e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 142 | 0x7d9ea8 | (unique, 0x10000576, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x12000, 8)) | (unique, 0x10000576, 8) | (unique, 0x1000014e, 8), (const, 0x12000, 8) | inferred |
| 143 | 0x7d9ea8 | (unique, 0x100008fe, 8) = ptradd((unique, 0x10000576, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x100008fe, 8) | (unique, 0x10000576, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 144 | 0x7d9ea8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008fe, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100008fe, 8), (const, 0xc, 8) | inferred |
| 145 | 0x7d9ea8 | (unique, 0x10000bf6, 8) = copy((ram, 0xdea718, 8)) | (unique, 0x10000bf6, 8) | (ram, 0xdea718, 8) | inferred |
| 146 | 0x7d9eb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x7d9eb4 | (unique, 0xc000, 8) = ptrsub((ram, 0xdea718, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (ram, 0xdea718, 8), (const, 0x18, 8) | inferred |
| 148 | 0x7d9eb8 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 149 | 0x7d9ebc | (register, 0x5020, 4) = float_add((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x7d9ec0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x7d9ec4 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x7d9ec8 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 153 | 0x7d9ec8 | *((unique, 0x282500, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51e0, 4) | exact |
| 154 | 0x7d9ec8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 155 | 0x7d9ec8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12b, 4) | inferred |
| 156 | 0x7d9ec8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x129, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x129, 4) | inferred |
| 157 | 0x7d9ec8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x12b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x12b, 4) | inferred |
| 158 | 0x7d9ec8 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x129, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x129, 4) | inferred |
| 159 | 0x7d9ec8 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x12b, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x12b, 4) | inferred |
| 160 | 0x7d9ec8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x129, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x129, 4) | inferred |
| 161 | 0x7d9ec8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x12b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x12b, 4) | inferred |
| 162 | 0x7d9ec8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x129, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x129, 4) | inferred |
| 163 | 0x7d9ec8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x12b, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x12b, 4) | inferred |
| 164 | 0x7d9ec8 | (unique, 0x1000030e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000030e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 165 | 0x7d9ec8 | (unique, 0x1000032e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000032e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 166 | 0x7d9ec8 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x12000, 8)) | (unique, 0x1000058e, 8) | (unique, 0x1000030e, 8), (const, 0x12000, 8) | inferred |
| 167 | 0x7d9ec8 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x12000, 8)) | (unique, 0x100005a6, 8) | (unique, 0x1000032e, 8), (const, 0x12000, 8) | inferred |
| 168 | 0x7d9ec8 | (unique, 0x1000090e, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x1000090e, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 169 | 0x7d9ec8 | (unique, 0x10000916, 8) = ptradd((unique, 0x1000058e, 8), (unique, 0x1000090e, 8), (const, 0x1c, 8)) | (unique, 0x10000916, 8) | (unique, 0x1000058e, 8), (unique, 0x1000090e, 8), (const, 0x1c, 8) | inferred |
| 170 | 0x7d9ec8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000916, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000916, 8), (const, 0x14, 8) | inferred |
| 171 | 0x7d9ec8 | (unique, 0x10000926, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000926, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 172 | 0x7d9ec8 | (unique, 0x1000092e, 8) = ptradd((unique, 0x100005a6, 8), (unique, 0x10000926, 8), (const, 0x1c, 8)) | (unique, 0x1000092e, 8) | (unique, 0x100005a6, 8), (unique, 0x10000926, 8), (const, 0x1c, 8) | inferred |
| 173 | 0x7d9ec8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x1000092e, 8), (const, 0x18, 8) | inferred |
| 174 | 0x7d9ecc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x7d9ecc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bf6, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bf6, 8), (const, 0x18, 8) | inferred |
| 176 | 0x7d9ed4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | exact |
| 177 | 0x7d9ed8 | (register, 0x5000, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5000, 4) | (unique, 0x23d00, 4) | inferred |
| 178 | 0x7d9edc | *((unique, 0x10000b5e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b5e, 8), (register, 0x5000, 4) | exact |
| 179 | 0x7d9edc | *((unique, 0x282500, 8)) = (register, 0x51a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51a0, 4) | exact |
| 180 | 0x7d9edc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 181 | 0x7d9edc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 182 | 0x7d9edc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x13f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x13f, 4) | inferred |
| 183 | 0x7d9edc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x141, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x141, 4) | inferred |
| 184 | 0x7d9edc | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x13f, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x13f, 4) | inferred |
| 185 | 0x7d9edc | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x141, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x141, 4) | inferred |
| 186 | 0x7d9edc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x13f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x13f, 4) | inferred |
| 187 | 0x7d9edc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x141, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x141, 4) | inferred |
| 188 | 0x7d9edc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x13f, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x13f, 4) | inferred |
| 189 | 0x7d9edc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x141, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x141, 4) | inferred |
| 190 | 0x7d9edc | (unique, 0x100002ce, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002ce, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 191 | 0x7d9edc | (unique, 0x100002ee, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002ee, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 192 | 0x7d9edc | (unique, 0x100005be, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x12000, 8)) | (unique, 0x100005be, 8) | (unique, 0x100002ce, 8), (const, 0x12000, 8) | inferred |
| 193 | 0x7d9edc | (unique, 0x100005d6, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x12000, 8)) | (unique, 0x100005d6, 8) | (unique, 0x100002ee, 8), (const, 0x12000, 8) | inferred |
| 194 | 0x7d9edc | (unique, 0x1000093e, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x1000093e, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 195 | 0x7d9edc | (unique, 0xef00, 8) = ptradd((unique, 0x100005be, 8), (unique, 0x1000093e, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100005be, 8), (unique, 0x1000093e, 8), (const, 0x1c, 8) | inferred |
| 196 | 0x7d9edc | (unique, 0x1000094e, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x1000094e, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 197 | 0x7d9edc | (unique, 0x10000956, 8) = ptradd((unique, 0x100005d6, 8), (unique, 0x1000094e, 8), (const, 0x1c, 8)) | (unique, 0x10000956, 8) | (unique, 0x100005d6, 8), (unique, 0x1000094e, 8), (const, 0x1c, 8) | inferred |
| 198 | 0x7d9edc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000956, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000956, 8), (const, 0x4, 8) | inferred |
| 199 | 0x7d9edc | (unique, 0x10000b5e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000b5e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7d9ee0 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 201 | 0x7d9ee0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x143, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x143, 4) | inferred |
| 202 | 0x7d9ee0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x143, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x143, 4) | inferred |
| 203 | 0x7d9ee0 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x143, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x143, 4) | inferred |
| 204 | 0x7d9ee0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x143, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x143, 4) | inferred |
| 205 | 0x7d9ee0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x143, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x143, 4) | inferred |
| 206 | 0x7d9ee0 | (unique, 0x10000bde, 8) = copy((ram, 0xd9b378, 8)) | (unique, 0x10000bde, 8) | (ram, 0xd9b378, 8) | inferred |
| 207 | 0x7d9ee0 | (unique, 0x10000bfe, 8) = copy((ram, 0xdea718, 8)) | (unique, 0x10000bfe, 8) | (ram, 0xdea718, 8) | inferred |
| 208 | 0x7d9ee4 | (register, 0x4040, 8) = int_sext((ram, 0xe206fc, 4)) | (register, 0x4040, 8) | (ram, 0xe206fc, 4) | inferred |
| 209 | 0x7d9ef0 | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x7d9ef4 | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x1, 4) | exact |
| 211 | 0x7d9ef8 | (unique, 0x10000b76, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000b76, 8) | (unique, 0x22f00, 4) | inferred |
| 212 | 0x7d9ef8 | (unique, 0x10000b7e, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000b7e, 8) | (unique, 0x22f00, 4) | inferred |
| 213 | 0x7d9ef8 | (unique, 0x10000b86, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000b86, 8) | (unique, 0x22f00, 4) | inferred |
| 214 | 0x7d9ef8 | (unique, 0x10000b8e, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000b8e, 8) | (unique, 0x22f00, 4) | inferred |
| 215 | 0x7d9ef8 | (unique, 0x10000b96, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000b96, 8) | (unique, 0x22f00, 4) | inferred |
| 216 | 0x7d9ef8 | (unique, 0x10000b9e, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000b9e, 8) | (unique, 0x22f00, 4) | inferred |
| 217 | 0x7d9efc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 218 | 0x7d9efc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15c, 4) | inferred |
| 219 | 0x7d9efc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x15c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x15c, 4) | inferred |
| 220 | 0x7d9efc | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x15c, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x15c, 4) | inferred |
| 221 | 0x7d9efc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x15c, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x15c, 4) | inferred |
| 222 | 0x7d9efc | (unique, 0x1000011e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000011e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 223 | 0x7d9efc | (unique, 0x100005ee, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x12000, 8)) | (unique, 0x100005ee, 8) | (unique, 0x1000011e, 8), (const, 0x12000, 8) | inferred |
| 224 | 0x7d9efc | (unique, 0x10000966, 8) = ptradd((unique, 0x100005ee, 8), (unique, 0x10000b76, 8), (const, 0x1c, 8)) | (unique, 0x10000966, 8) | (unique, 0x100005ee, 8), (unique, 0x10000b76, 8), (const, 0x1c, 8) | inferred |
| 225 | 0x7d9efc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000966, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000966, 8), (const, 0x8, 8) | inferred |
| 226 | 0x7d9f00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x7d9f00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bde, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bde, 8), (const, 0xa8, 8) | inferred |
| 228 | 0x7d9f0c | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x2, 4) | exact |
| 229 | 0x7d9f14 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 230 | 0x7d9f18 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 231 | 0x7d9f18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 232 | 0x7d9f18 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x175, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x175, 4) | inferred |
| 233 | 0x7d9f18 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x175, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x175, 4) | inferred |
| 234 | 0x7d9f18 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x175, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x175, 4) | inferred |
| 235 | 0x7d9f18 | (unique, 0x1000015e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000015e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 236 | 0x7d9f18 | (unique, 0x10000606, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x12000, 8)) | (unique, 0x10000606, 8) | (unique, 0x1000015e, 8), (const, 0x12000, 8) | inferred |
| 237 | 0x7d9f18 | (unique, 0x10000976, 8) = ptradd((unique, 0x10000606, 8), (unique, 0x10000b7e, 8), (const, 0x1c, 8)) | (unique, 0x10000976, 8) | (unique, 0x10000606, 8), (unique, 0x10000b7e, 8), (const, 0x1c, 8) | inferred |
| 238 | 0x7d9f18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000976, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000976, 8), (const, 0xc, 8) | inferred |
| 239 | 0x7d9f1c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 240 | 0x7d9f1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x178, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x178, 4) | inferred |
| 241 | 0x7d9f1c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x178, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x178, 4) | inferred |
| 242 | 0x7d9f1c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x178, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x178, 4) | inferred |
| 243 | 0x7d9f1c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x178, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x178, 4) | inferred |
| 244 | 0x7d9f1c | (unique, 0x1000018e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000018e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 245 | 0x7d9f1c | (unique, 0x1000061e, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x12000, 8)) | (unique, 0x1000061e, 8) | (unique, 0x1000018e, 8), (const, 0x12000, 8) | inferred |
| 246 | 0x7d9f1c | (unique, 0x10000986, 8) = ptradd((unique, 0x1000061e, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x10000986, 8) | (unique, 0x1000061e, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 247 | 0x7d9f1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000986, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000986, 8), (const, 0x10, 8) | inferred |
| 248 | 0x7d9f20 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 249 | 0x7d9f20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 250 | 0x7d9f20 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x17b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x17b, 4) | inferred |
| 251 | 0x7d9f20 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x17b, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x17b, 4) | inferred |
| 252 | 0x7d9f20 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x17b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x17b, 4) | inferred |
| 253 | 0x7d9f20 | (unique, 0x100001ce, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001ce, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 254 | 0x7d9f20 | (unique, 0x10000636, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x12000, 8)) | (unique, 0x10000636, 8) | (unique, 0x100001ce, 8), (const, 0x12000, 8) | inferred |
| 255 | 0x7d9f20 | (unique, 0x10000996, 8) = ptradd((unique, 0x10000636, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x10000996, 8) | (unique, 0x10000636, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 256 | 0x7d9f20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000996, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000996, 8), (const, 0x11, 8) | inferred |
| 257 | 0x7d9f24 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 258 | 0x7d9f24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17e, 4) | inferred |
| 259 | 0x7d9f24 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x17e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x17e, 4) | inferred |
| 260 | 0x7d9f24 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x17e, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x17e, 4) | inferred |
| 261 | 0x7d9f24 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x17e, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x17e, 4) | inferred |
| 262 | 0x7d9f24 | (unique, 0x1000020e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000020e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 263 | 0x7d9f24 | (unique, 0x1000064e, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x12000, 8)) | (unique, 0x1000064e, 8) | (unique, 0x1000020e, 8), (const, 0x12000, 8) | inferred |
| 264 | 0x7d9f24 | (unique, 0x100009a6, 8) = ptradd((unique, 0x1000064e, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x100009a6, 8) | (unique, 0x1000064e, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 265 | 0x7d9f24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009a6, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009a6, 8), (const, 0x12, 8) | inferred |
| 266 | 0x7d9f28 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 267 | 0x7d9f28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x181, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x181, 4) | inferred |
| 268 | 0x7d9f28 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x181, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x181, 4) | inferred |
| 269 | 0x7d9f28 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x181, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x181, 4) | inferred |
| 270 | 0x7d9f28 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x181, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x181, 4) | inferred |
| 271 | 0x7d9f28 | (unique, 0x1000024e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000024e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 272 | 0x7d9f28 | (unique, 0x10000666, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x12000, 8)) | (unique, 0x10000666, 8) | (unique, 0x1000024e, 8), (const, 0x12000, 8) | inferred |
| 273 | 0x7d9f28 | (unique, 0x100009b6, 8) = ptradd((unique, 0x10000666, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x100009b6, 8) | (unique, 0x10000666, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 274 | 0x7d9f28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009b6, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009b6, 8), (const, 0x13, 8) | inferred |
| 275 | 0x7d9f2c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 276 | 0x7d9f2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x184, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x184, 4) | inferred |
| 277 | 0x7d9f2c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x184, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x184, 4) | inferred |
| 278 | 0x7d9f2c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x184, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x184, 4) | inferred |
| 279 | 0x7d9f2c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x184, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x184, 4) | inferred |
| 280 | 0x7d9f2c | (unique, 0x1000019e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000019e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 281 | 0x7d9f2c | (unique, 0x1000067e, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x12000, 8)) | (unique, 0x1000067e, 8) | (unique, 0x1000019e, 8), (const, 0x12000, 8) | inferred |
| 282 | 0x7d9f2c | (unique, 0x100009c6, 8) = ptradd((unique, 0x1000067e, 8), (unique, 0x10000b86, 8), (const, 0x1c, 8)) | (unique, 0x100009c6, 8) | (unique, 0x1000067e, 8), (unique, 0x10000b86, 8), (const, 0x1c, 8) | inferred |
| 283 | 0x7d9f2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009c6, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009c6, 8), (const, 0x10, 8) | inferred |
| 284 | 0x7d9f30 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 285 | 0x7d9f30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x187, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x187, 4) | inferred |
| 286 | 0x7d9f30 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x187, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x187, 4) | inferred |
| 287 | 0x7d9f30 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x187, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x187, 4) | inferred |
| 288 | 0x7d9f30 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x187, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x187, 4) | inferred |
| 289 | 0x7d9f30 | (unique, 0x100001de, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001de, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 290 | 0x7d9f30 | (unique, 0x10000696, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x12000, 8)) | (unique, 0x10000696, 8) | (unique, 0x100001de, 8), (const, 0x12000, 8) | inferred |
| 291 | 0x7d9f30 | (unique, 0x100009d6, 8) = ptradd((unique, 0x10000696, 8), (unique, 0x10000b8e, 8), (const, 0x1c, 8)) | (unique, 0x100009d6, 8) | (unique, 0x10000696, 8), (unique, 0x10000b8e, 8), (const, 0x1c, 8) | inferred |
| 292 | 0x7d9f30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009d6, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009d6, 8), (const, 0x11, 8) | inferred |
| 293 | 0x7d9f34 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 294 | 0x7d9f34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18a, 4) | inferred |
| 295 | 0x7d9f34 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x18a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x18a, 4) | inferred |
| 296 | 0x7d9f34 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x18a, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x18a, 4) | inferred |
| 297 | 0x7d9f34 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x18a, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x18a, 4) | inferred |
| 298 | 0x7d9f34 | (unique, 0x1000021e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000021e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 299 | 0x7d9f34 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x12000, 8)) | (unique, 0x100006ae, 8) | (unique, 0x1000021e, 8), (const, 0x12000, 8) | inferred |
| 300 | 0x7d9f34 | (unique, 0x100009e6, 8) = ptradd((unique, 0x100006ae, 8), (unique, 0x10000b96, 8), (const, 0x1c, 8)) | (unique, 0x100009e6, 8) | (unique, 0x100006ae, 8), (unique, 0x10000b96, 8), (const, 0x1c, 8) | inferred |
| 301 | 0x7d9f34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009e6, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009e6, 8), (const, 0x12, 8) | inferred |
| 302 | 0x7d9f38 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 303 | 0x7d9f38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18d, 4) | inferred |
| 304 | 0x7d9f38 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x18d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x18d, 4) | inferred |
| 305 | 0x7d9f38 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x18d, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x18d, 4) | inferred |
| 306 | 0x7d9f38 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x18d, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x18d, 4) | inferred |
| 307 | 0x7d9f38 | (unique, 0x1000025e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000025e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 308 | 0x7d9f38 | (unique, 0x100006c6, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x12000, 8)) | (unique, 0x100006c6, 8) | (unique, 0x1000025e, 8), (const, 0x12000, 8) | inferred |
| 309 | 0x7d9f38 | (unique, 0x100009f6, 8) = ptradd((unique, 0x100006c6, 8), (unique, 0x10000b9e, 8), (const, 0x1c, 8)) | (unique, 0x100009f6, 8) | (unique, 0x100006c6, 8), (unique, 0x10000b9e, 8), (const, 0x1c, 8) | inferred |
| 310 | 0x7d9f38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009f6, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009f6, 8), (const, 0x13, 8) | inferred |
| 311 | 0x7d9f40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x7d9f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bfe, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bfe, 8), (const, 0x1c, 8) | inferred |
| 313 | 0x7d9f48 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 314 | 0x7d9f50 | (unique, 0x10000c42, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000c42, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 315 | 0x7d9f50 | (register, 0x5000, 4) = cast((unique, 0x10000c42, 4)) | (register, 0x5000, 4) | (unique, 0x10000c42, 4) | inferred |
| 316 | 0x7d9f54 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 317 | 0x7d9f54 | if ((unique, 0x2800, 1)) goto (ram, 0x7d9e38, 1) |  | (ram, 0x7d9e38, 1), (unique, 0x2800, 1) | inferred |
| 318 | 0x7d9f68 | (register, 0x5160, 4) = int2float((register, 0x4040, 4)) | (register, 0x5160, 4) | (register, 0x4040, 4) | inferred |
| 319 | 0x7d9f6c | branch((ram, 0x7d9f74, 1)) |  | (ram, 0x7d9f74, 1) | inferred |
| 320 | 0x7d9f6c | (unique, 0x10000c1e, 8) = copy((unique, 0x10000bfe, 8)) | (unique, 0x10000c1e, 8) | (unique, 0x10000bfe, 8) | inferred |
| 321 | 0x7d9f70 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 322 | 0x7d9f70 | (unique, 0x10000c26, 8) = copy((ram, 0xdea718, 8)) | (unique, 0x10000c26, 8) | (ram, 0xdea718, 8) | inferred |
| 323 | 0x7d9f74 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 324 | 0x7d9f74 | (register, 0x40b8, 8) = phi((unique, 0x10000c1e, 8), (unique, 0x10000c26, 8)) | (register, 0x40b8, 8) | (unique, 0x10000c1e, 8), (unique, 0x10000c26, 8) | inferred |
| 325 | 0x7d9f74 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x7d9f74 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 327 | 0x7d9f74 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 328 | 0x7d9f74 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 329 | 0x7d9f74 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 330 | 0x7d9f74 | (ram, 0xdea718, 8) = phi((ram, 0xdea718, 8), (ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (ram, 0xdea718, 8) | inferred |
| 331 | 0x7d9f74 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 332 | 0x7d9f74 | (ram, 0xe206fc, 4) = phi((unique, 0x22f00, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (unique, 0x22f00, 4), (ram, 0xe206fc, 4) | inferred |
| 333 | 0x7d9f74 | (unique, 0x10000c12, 4) = copy((ram, 0xe206fc, 4)) | (unique, 0x10000c12, 4) | (ram, 0xe206fc, 4) | inferred |
| 334 | 0x7d9f78 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5160, 4) | inferred |
| 335 | 0x7d9f78 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 336 | 0x7d9f84 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 337 | 0x7d9f84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c1, 4) | inferred |
| 338 | 0x7d9f84 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1c1, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1c1, 4) | inferred |
| 339 | 0x7d9f84 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x1c1, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x1c1, 4) | inferred |
| 340 | 0x7d9f84 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x1c1, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x1c1, 4) | inferred |
| 341 | 0x7d9f84 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x1c1, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x1c1, 4) | inferred |
| 342 | 0x7d9f8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 343 | 0x7d9f8c | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 344 | 0x7d9f98 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 345 | 0x7d9f9c | (register, 0x5040, 4) = int2float((register, 0x40c0, 4)) | (register, 0x5040, 4) | (register, 0x40c0, 4) | inferred |
| 346 | 0x7d9fac | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 347 | 0x7d9fb0 | (register, 0x5140, 4) = float_div((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 348 | 0x7d9fb4 | (unique, 0x6db00, 8) = int_sext((unique, 0x10000c12, 4)) | (unique, 0x6db00, 8) | (unique, 0x10000c12, 4) | inferred |
| 349 | 0x7d9fb4 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 350 | 0x7d9fb4 | (unique, 0x100006de, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x12000, 8)) | (unique, 0x100006de, 8) | (unique, 0x100000ce, 8), (const, 0x12000, 8) | inferred |
| 351 | 0x7d9fb4 | (register, 0x4040, 8) = ptradd((unique, 0x100006de, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)) | (register, 0x4040, 8) | (unique, 0x100006de, 8), (unique, 0x6db00, 8), (const, 0x1c, 8) | inferred |
| 352 | 0x7d9fb8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 353 | 0x7d9fbc | *((unique, 0x10000b66, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b66, 8), (const, 0x0, 4) | exact |
| 354 | 0x7d9fbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f9, 4) | inferred |
| 355 | 0x7d9fbc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1f9, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1f9, 4) | inferred |
| 356 | 0x7d9fbc | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x1f9, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x1f9, 4) | inferred |
| 357 | 0x7d9fbc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x1f9, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x1f9, 4) | inferred |
| 358 | 0x7d9fbc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x1f9, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x1f9, 4) | inferred |
| 359 | 0x7d9fbc | (unique, 0x10000b66, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b66, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 360 | 0x7d9fc0 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 361 | 0x7d9fc0 | *((unique, 0x282500, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | exact |
| 362 | 0x7d9fc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fb, 4) | inferred |
| 363 | 0x7d9fc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fd, 4) | inferred |
| 364 | 0x7d9fc0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1fb, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1fb, 4) | inferred |
| 365 | 0x7d9fc0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1fd, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1fd, 4) | inferred |
| 366 | 0x7d9fc0 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x1fb, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x1fb, 4) | inferred |
| 367 | 0x7d9fc0 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x1fd, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x1fd, 4) | inferred |
| 368 | 0x7d9fc0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x1fb, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x1fb, 4) | inferred |
| 369 | 0x7d9fc0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x1fd, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x1fd, 4) | inferred |
| 370 | 0x7d9fc0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x1fb, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x1fb, 4) | inferred |
| 371 | 0x7d9fc0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x1fd, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x1fd, 4) | inferred |
| 372 | 0x7d9fc0 | (unique, 0x1000029e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000029e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 373 | 0x7d9fc0 | (unique, 0x100002be, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002be, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 374 | 0x7d9fc0 | (unique, 0x100006f6, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x12000, 8)) | (unique, 0x100006f6, 8) | (unique, 0x1000029e, 8), (const, 0x12000, 8) | inferred |
| 375 | 0x7d9fc0 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x12000, 8)) | (unique, 0x1000070e, 8) | (unique, 0x100002be, 8), (const, 0x12000, 8) | inferred |
| 376 | 0x7d9fc0 | (unique, 0x10000a0e, 8) = ptradd((unique, 0x100006f6, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)) | (unique, 0x10000a0e, 8) | (unique, 0x100006f6, 8), (unique, 0x6db00, 8), (const, 0x1c, 8) | inferred |
| 377 | 0x7d9fc0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000a0e, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000a0e, 8), (const, 0x14, 8) | inferred |
| 378 | 0x7d9fc0 | (unique, 0x10000a1e, 8) = ptradd((unique, 0x1000070e, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)) | (unique, 0x10000a1e, 8) | (unique, 0x1000070e, 8), (unique, 0x6db00, 8), (const, 0x1c, 8) | inferred |
| 379 | 0x7d9fc0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000a1e, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x10000a1e, 8), (const, 0x18, 8) | inferred |
| 380 | 0x7d9fc4 | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 381 | 0x7d9fc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ff, 4) | inferred |
| 382 | 0x7d9fc4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1ff, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1ff, 4) | inferred |
| 383 | 0x7d9fc4 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x1ff, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x1ff, 4) | inferred |
| 384 | 0x7d9fc4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x1ff, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x1ff, 4) | inferred |
| 385 | 0x7d9fc4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x1ff, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x1ff, 4) | inferred |
| 386 | 0x7d9fc4 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 387 | 0x7d9fc4 | (unique, 0x10000726, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x12000, 8)) | (unique, 0x10000726, 8) | (unique, 0x100000fe, 8), (const, 0x12000, 8) | inferred |
| 388 | 0x7d9fc4 | (unique, 0x10000a2e, 8) = ptradd((unique, 0x10000726, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)) | (unique, 0x10000a2e, 8) | (unique, 0x10000726, 8), (unique, 0x6db00, 8), (const, 0x1c, 8) | inferred |
| 389 | 0x7d9fc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a2e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a2e, 8), (const, 0x4, 8) | inferred |
| 390 | 0x7d9fc8 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 391 | 0x7d9fc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x201, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x201, 4) | inferred |
| 392 | 0x7d9fc8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x201, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x201, 4) | inferred |
| 393 | 0x7d9fc8 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x201, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x201, 4) | inferred |
| 394 | 0x7d9fc8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x201, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x201, 4) | inferred |
| 395 | 0x7d9fc8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x201, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x201, 4) | inferred |
| 396 | 0x7d9fc8 | (unique, 0x10000be6, 8) = copy((ram, 0xd9b378, 8)) | (unique, 0x10000be6, 8) | (ram, 0xd9b378, 8) | inferred |
| 397 | 0x7d9fcc | (register, 0x4040, 8) = int_sext((ram, 0xe206fc, 4)) | (register, 0x4040, 8) | (ram, 0xe206fc, 4) | inferred |
| 398 | 0x7d9fdc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 399 | 0x7d9fdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20f, 4) | inferred |
| 400 | 0x7d9fdc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x20f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x20f, 4) | inferred |
| 401 | 0x7d9fdc | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x20f, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x20f, 4) | inferred |
| 402 | 0x7d9fdc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x20f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x20f, 4) | inferred |
| 403 | 0x7d9fdc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x20f, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x20f, 4) | inferred |
| 404 | 0x7d9fdc | (unique, 0x1000012e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000012e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 405 | 0x7d9fdc | (unique, 0x1000073e, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x12000, 8)) | (unique, 0x1000073e, 8) | (unique, 0x1000012e, 8), (const, 0x12000, 8) | inferred |
| 406 | 0x7d9fdc | (unique, 0x10000a3e, 8) = ptradd((unique, 0x1000073e, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x10000a3e, 8) | (unique, 0x1000073e, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 407 | 0x7d9fdc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a3e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a3e, 8), (const, 0x8, 8) | inferred |
| 408 | 0x7d9fdc | (unique, 0x10000c06, 8) = copy((ram, 0xdea718, 8)) | (unique, 0x10000c06, 8) | (ram, 0xdea718, 8) | inferred |
| 409 | 0x7d9fe0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 410 | 0x7d9fe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000be6, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000be6, 8), (const, 0xa8, 8) | inferred |
| 411 | 0x7d9fe8 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 412 | 0x7d9fec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 413 | 0x7d9fec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21e, 4) | inferred |
| 414 | 0x7d9fec | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x21e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x21e, 4) | inferred |
| 415 | 0x7d9fec | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x21e, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x21e, 4) | inferred |
| 416 | 0x7d9fec | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x21e, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x21e, 4) | inferred |
| 417 | 0x7d9fec | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x21e, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x21e, 4) | inferred |
| 418 | 0x7d9fec | (unique, 0x1000016e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000016e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 419 | 0x7d9fec | (unique, 0x10000756, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x12000, 8)) | (unique, 0x10000756, 8) | (unique, 0x1000016e, 8), (const, 0x12000, 8) | inferred |
| 420 | 0x7d9fec | (unique, 0x10000a4e, 8) = ptradd((unique, 0x10000756, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x10000a4e, 8) | (unique, 0x10000756, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 421 | 0x7d9fec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a4e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a4e, 8), (const, 0xc, 8) | inferred |
| 422 | 0x7d9ff0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 423 | 0x7d9ff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c06, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c06, 8), (const, 0x18, 8) | inferred |
| 424 | 0x7d9ff4 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 425 | 0x7d9ff8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 426 | 0x7d9ffc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 427 | 0x7da000 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 428 | 0x7da004 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 429 | 0x7da004 | *((unique, 0x282500, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | exact |
| 430 | 0x7da004 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23a, 4) | inferred |
| 431 | 0x7da004 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23c, 4) | inferred |
| 432 | 0x7da004 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x23a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x23a, 4) | inferred |
| 433 | 0x7da004 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x23c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x23c, 4) | inferred |
| 434 | 0x7da004 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x23a, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x23a, 4) | inferred |
| 435 | 0x7da004 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x23c, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x23c, 4) | inferred |
| 436 | 0x7da004 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x23a, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x23a, 4) | inferred |
| 437 | 0x7da004 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x23c, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x23c, 4) | inferred |
| 438 | 0x7da004 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x23a, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x23a, 4) | inferred |
| 439 | 0x7da004 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x23c, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x23c, 4) | inferred |
| 440 | 0x7da004 | (unique, 0x1000031e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000031e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 441 | 0x7da004 | (unique, 0x1000033e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000033e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 442 | 0x7da004 | (unique, 0x1000076e, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x12000, 8)) | (unique, 0x1000076e, 8) | (unique, 0x1000031e, 8), (const, 0x12000, 8) | inferred |
| 443 | 0x7da004 | (unique, 0x10000786, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x12000, 8)) | (unique, 0x10000786, 8) | (unique, 0x1000033e, 8), (const, 0x12000, 8) | inferred |
| 444 | 0x7da004 | (unique, 0x10000a5e, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000a5e, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 445 | 0x7da004 | (unique, 0x10000a66, 8) = ptradd((unique, 0x1000076e, 8), (unique, 0x10000a5e, 8), (const, 0x1c, 8)) | (unique, 0x10000a66, 8) | (unique, 0x1000076e, 8), (unique, 0x10000a5e, 8), (const, 0x1c, 8) | inferred |
| 446 | 0x7da004 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000a66, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000a66, 8), (const, 0x14, 8) | inferred |
| 447 | 0x7da004 | (unique, 0x10000a76, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000a76, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 448 | 0x7da004 | (unique, 0x10000a7e, 8) = ptradd((unique, 0x10000786, 8), (unique, 0x10000a76, 8), (const, 0x1c, 8)) | (unique, 0x10000a7e, 8) | (unique, 0x10000786, 8), (unique, 0x10000a76, 8), (const, 0x1c, 8) | inferred |
| 449 | 0x7da004 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000a7e, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x10000a7e, 8), (const, 0x18, 8) | inferred |
| 450 | 0x7da008 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 451 | 0x7da008 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c06, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c06, 8), (const, 0x18, 8) | inferred |
| 452 | 0x7da010 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | exact |
| 453 | 0x7da014 | (register, 0x5000, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5000, 4) | (unique, 0x23d00, 4) | inferred |
| 454 | 0x7da018 | *((unique, 0x10000b6e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b6e, 8), (register, 0x5000, 4) | exact |
| 455 | 0x7da018 | *((unique, 0x282500, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5160, 4) | exact |
| 456 | 0x7da018 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x250, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x250, 4) | inferred |
| 457 | 0x7da018 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x252, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x252, 4) | inferred |
| 458 | 0x7da018 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x250, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x250, 4) | inferred |
| 459 | 0x7da018 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x252, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x252, 4) | inferred |
| 460 | 0x7da018 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x250, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x250, 4) | inferred |
| 461 | 0x7da018 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x252, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x252, 4) | inferred |
| 462 | 0x7da018 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x250, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x250, 4) | inferred |
| 463 | 0x7da018 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x252, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x252, 4) | inferred |
| 464 | 0x7da018 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x250, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x250, 4) | inferred |
| 465 | 0x7da018 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x252, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x252, 4) | inferred |
| 466 | 0x7da018 | (unique, 0x100002de, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002de, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 467 | 0x7da018 | (unique, 0x100002fe, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002fe, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 468 | 0x7da018 | (unique, 0x1000079e, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x12000, 8)) | (unique, 0x1000079e, 8) | (unique, 0x100002de, 8), (const, 0x12000, 8) | inferred |
| 469 | 0x7da018 | (unique, 0x100007b6, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x12000, 8)) | (unique, 0x100007b6, 8) | (unique, 0x100002fe, 8), (const, 0x12000, 8) | inferred |
| 470 | 0x7da018 | (unique, 0x10000a8e, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000a8e, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 471 | 0x7da018 | (unique, 0xef00, 8) = ptradd((unique, 0x1000079e, 8), (unique, 0x10000a8e, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000079e, 8), (unique, 0x10000a8e, 8), (const, 0x1c, 8) | inferred |
| 472 | 0x7da018 | (unique, 0x10000a9e, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000a9e, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 473 | 0x7da018 | (unique, 0x10000aa6, 8) = ptradd((unique, 0x100007b6, 8), (unique, 0x10000a9e, 8), (const, 0x1c, 8)) | (unique, 0x10000aa6, 8) | (unique, 0x100007b6, 8), (unique, 0x10000a9e, 8), (const, 0x1c, 8) | inferred |
| 474 | 0x7da018 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000aa6, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000aa6, 8), (const, 0x4, 8) | inferred |
| 475 | 0x7da018 | (unique, 0x10000b6e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000b6e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 476 | 0x7da01c | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 477 | 0x7da01c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x254, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x254, 4) | inferred |
| 478 | 0x7da01c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x254, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x254, 4) | inferred |
| 479 | 0x7da01c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x254, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x254, 4) | inferred |
| 480 | 0x7da01c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x254, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x254, 4) | inferred |
| 481 | 0x7da01c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x254, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x254, 4) | inferred |
| 482 | 0x7da01c | (unique, 0x10000bee, 8) = copy((ram, 0xd9b378, 8)) | (unique, 0x10000bee, 8) | (ram, 0xd9b378, 8) | inferred |
| 483 | 0x7da020 | (register, 0x4040, 8) = int_sext((ram, 0xe206fc, 4)) | (register, 0x4040, 8) | (ram, 0xe206fc, 4) | inferred |
| 484 | 0x7da028 | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x1, 4) | exact |
| 485 | 0x7da02c | (unique, 0x10000ba6, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000ba6, 8) | (unique, 0x22f00, 4) | inferred |
| 486 | 0x7da02c | (unique, 0x10000bae, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000bae, 8) | (unique, 0x22f00, 4) | inferred |
| 487 | 0x7da02c | (unique, 0x10000bb6, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000bb6, 8) | (unique, 0x22f00, 4) | inferred |
| 488 | 0x7da02c | (unique, 0x10000bbe, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000bbe, 8) | (unique, 0x22f00, 4) | inferred |
| 489 | 0x7da02c | (unique, 0x10000bc6, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000bc6, 8) | (unique, 0x22f00, 4) | inferred |
| 490 | 0x7da02c | (unique, 0x10000bce, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000bce, 8) | (unique, 0x22f00, 4) | inferred |
| 491 | 0x7da030 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 492 | 0x7da030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x266, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x266, 4) | inferred |
| 493 | 0x7da030 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x266, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x266, 4) | inferred |
| 494 | 0x7da030 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x266, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x266, 4) | inferred |
| 495 | 0x7da030 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x266, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x266, 4) | inferred |
| 496 | 0x7da030 | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 497 | 0x7da030 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x12000, 8)) | (unique, 0x100007ce, 8) | (unique, 0x1000013e, 8), (const, 0x12000, 8) | inferred |
| 498 | 0x7da030 | (unique, 0x10000ab6, 8) = ptradd((unique, 0x100007ce, 8), (unique, 0x10000ba6, 8), (const, 0x1c, 8)) | (unique, 0x10000ab6, 8) | (unique, 0x100007ce, 8), (unique, 0x10000ba6, 8), (const, 0x1c, 8) | inferred |
| 499 | 0x7da030 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ab6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ab6, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7d9d54\n0x7d9e14"]
    BB1["Block 1\n0x7d9f70\n0x7d9f70"]
    BB2["Block 2\n0x7d9e18\n0x7d9e34"]
    BB3["Block 3\n0x7d9e38\n0x7d9f54"]
    BB4["Block 4\n0x7d9f58\n0x7d9f6c"]
    BB5["Block 5\n0x7d9f74\n0x7da074"]
    BB6["Block 6\n0x7da078\n0x7da080"]
    BB7["Block 7\n0x7da084\n0x7da0b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d9d54 | 0x7d9e14 | 0 | 2 |
| 1 | 0x7d9f70 | 0x7d9f70 | 1 | 1 |
| 2 | 0x7d9e18 | 0x7d9e34 | 1 | 1 |
| 3 | 0x7d9e38 | 0x7d9f54 | 2 | 2 |
| 4 | 0x7d9f58 | 0x7d9f6c | 1 | 1 |
| 5 | 0x7d9f74 | 0x7da074 | 2 | 2 |
| 6 | 0x7da078 | 0x7da080 | 1 | 1 |
| 7 | 0x7da084 | 0x7da0b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7d9d54\n0x7d9e17"]
    BB1["Block 1\n0x7d9e18\n0x7d9e37"]
    BB2["Block 2\n0x7d9e38\n0x7d9f57"]
    BB3["Block 3\n0x7d9f58\n0x7d9f6f"]
    BB4["Block 4\n0x7d9f70\n0x7d9f73"]
    BB5["Block 5\n0x7d9f74\n0x7da077"]
    BB6["Block 6\n0x7da078\n0x7da083"]
    BB7["Block 7\n0x7da084\n0x7da0b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d9d54 | 0x7d9e17 | 49 |
| 1 | 0x7d9e18 | 0x7d9e37 | 8 |
| 2 | 0x7d9e38 | 0x7d9f57 | 72 |
| 3 | 0x7d9f58 | 0x7d9f6f | 6 |
| 4 | 0x7d9f70 | 0x7d9f73 | 1 |
| 5 | 0x7d9f74 | 0x7da077 | 65 |
| 6 | 0x7da078 | 0x7da083 | 3 |
| 7 | 0x7da084 | 0x7da0b3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | freq | float |
| parameter | speed | float |
| parameter | xoffset | float |
| parameter | col | /DWARF/bacolor.h/RwRGBA pack() Struct... |
| parameter | strength | typedef int32 sdword |
| parameter | yoffset | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32def0, 8) |
| call_arg | callee: (ram, 0x328a70, 8) |
| call_arg | callee: (ram, 0x7d6ea8, 8) |
| call_arg | callee: (ram, 0x7d6f3c, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x10000b56, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000b5e, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |

## Call Graph

```mermaid
flowchart LR
    UnderWaterRipple["UnderWaterRipple"]
    Render_caller["Render"]
    Render_caller --> UnderWaterRipple
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    UnderWaterRipple -->|"call"| RwCameraEndUpdate_callee
    RsCameraBeginUpdate_callee["RsCameraBeginUpdate"]
    UnderWaterRipple -->|"call"| RsCameraBeginUpdate_callee
    ImmediateModeRenderStatesStore_callee["ImmediateModeRenderStatesStore"]
    UnderWaterRipple -->|"call"| ImmediateModeRenderStatesStore_callee
    ImmediateModeRenderStatesSet_callee["ImmediateModeRenderStatesSet"]
    UnderWaterRipple -->|"call"| ImmediateModeRenderStatesSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    UnderWaterRipple -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    UnderWaterRipple -->|"call"| None_callee
    sinf_callee["sinf"]
    UnderWaterRipple -->|"call"| sinf_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    UnderWaterRipple -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    UnderWaterRipple -->|"call"| RwIm2DGetNearScreenZ_callee
    None_callee[""]
    UnderWaterRipple -->|"call"| None_callee
    sinf_callee["sinf"]
    UnderWaterRipple -->|"call"| sinf_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    UnderWaterRipple -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    UnderWaterRipple -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    UnderWaterRipple -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    ImmediateModeRenderStatesReStore_callee["ImmediateModeRenderStatesReStore"]
    UnderWaterRipple -->|"call"| ImmediateModeRenderStatesReStore_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPostEffects` | `0x7d72dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x7d9da8` | No | Yes | RwCameraEndUpdate |
| `RsCameraBeginUpdate` | `—` | `0x328a70` | `0x7d9db0` | No | Yes | RsCameraBeginUpdate |
| `ImmediateModeRenderStatesStore` | `CPostEffects` | `0x7d6ea8` | `0x7d9dcc` | No | No |  |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x7d6f3c` | `0x7d9dd0` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d9de4` | No | Yes | RwRenderStateSet |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7d9e10` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7d9e44` | No | Yes | sinf |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7d9e74` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7d9ee0` | No | Yes | RwIm2DGetNearScreenZ |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7d9f50` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7d9f84` | No | Yes | sinf |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7d9fc8` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7da01c` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7da080` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x7d6fc0` | `0x7da0b0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8867e8` | — | — | INDIRECTION | No | Yes |
| `0x90b078` | — | — | DATA | No | Yes |
| `0x7d7ce8` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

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

