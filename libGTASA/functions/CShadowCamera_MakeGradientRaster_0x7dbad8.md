# Function: `MakeGradientRaster`

> **Qualified Name:** `CShadowCamera::MakeGradientRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dbad8` |
| **Signature** | `RwRaster * MakeGradientRaster(CShadowCamera * this)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x7dbad8` .. `0x7dbc77` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:443
DWARF DIE: 1262a03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwRaster * MakeGradientRaster(CShadowCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dbad8
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: RwRaster * MakeGradientRaster(CShadowCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: RwCameraBeginUpdate @ 0x328f20 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderLine_BUGFIX @ 0x331640 | (global)
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * TYPE: float | float
 * TYPE: typedef RwIm2DVertex RwOpenGLVertex | typedef RwIm2DVertex RwOpenGLVertex
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwCamera * | RwCamera
 */

/* RealTimeShadow.cpp:443
   DWARF DIE: 1262a03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwRaster * MakeGradientRaster(CShadowCamera * this) */

RwRaster * __thiscall CShadowCamera::MakeGradientRaster(CShadowCamera *this)

{
  int iVar1;
  int iVar2;
  RwCamera *pRVar3;
  RwRaster *pRVar4;
  int iVar5;
  RwReal RVar6;
  float fVar7;
  float fVar8;
  RwIm2DVertex local_a8;
  float local_8c;
  float fStack_88;
  RwReal local_84;
  float fStack_80;
  int local_7c;
  
                    /* Unresolved local var: int startColor@[???]
                       Unresolved local var: int endColor@[???]
                       Unresolved local var: RwIm2DVertex[2] vertex@[DW_OP_breg31(sp): +8]
                       Unresolved local var: float VertZ@[???]
                       Unresolved local var: RwRaster * pRaster@[???]
                       Unresolved local var: int Height@[???]
                       Unresolved local var: int Width@[???]
                       Unresolved local var: float RecipCamZ@[???]
                       Unresolved local var: RwIm2DVertex * v0@[???]
                       Unresolved local var: RwIm2DVertex * v1@[???] */
  if (this->m_pShadowCamera != (RwCamera *)0x0) {
    fVar7 = this->m_pShadowCamera->nearPlane;
    RVar6 = RwIm2DGetNearScreenZ();
                    /* Begin: inline RwRaster * GetRwRenderRaster(CShadowCamera * this) */
    pRVar4 = this->m_pShadowCamera->frameBuffer;
    iVar1 = pRVar4->height;
    if (0 < iVar1) {
      iVar2 = pRVar4->width;
      pRVar3 = RwCameraBeginUpdate(this->m_pShadowCamera);
      if (pRVar3 == (RwCamera *)0x0) {
        return pRVar4;
      }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float currColor@[???]
                       Unresolved local var: float stepColor@[???] */
      fVar7 = 1.0 / fVar7;
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
      RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
      RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0xa);
      RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)0x1);
      fVar8 = 128.0;
      iVar5 = 0;
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int y@[???] */
      do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: int col@[???] */
        local_a8.y = (float)iVar5;
        local_a8._16_4_ = ((int)fVar8 & 0xffU) * 0x1010101;
        local_a8.x = 0.0;
        local_a8.z = RVar6;
        local_a8.rhw = fVar7;
        local_8c = (float)iVar2;
        fStack_88 = local_a8.y;
        local_84 = RVar6;
        fStack_80 = fVar7;
        local_7c = local_a8._16_4_;
        RwIm2DRenderLine_BUGFIX(&local_a8,2,0,1);
        iVar5 = iVar5 + 1;
        fVar8 = fVar8 - 64.0 / (float)iVar1;
      } while (iVar1 + 1 != iVar5);
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
      RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
      RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)0x2);
      RwCameraEndUpdate(this->m_pShadowCamera);
      return pRVar4;
    }
  }
  return (RwRaster *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dbb04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 1 | `0x7dbb04` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dbb08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7dbb08` | **CBRANCH** | `` | `(ram, 0x7dbc48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7dbb0c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7dbb0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7dbb10` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 7 | `0x7dbb14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 8 | `0x7dbb14` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7dbb1c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7dbb1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7dbb20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x7dbb20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7dbb28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 14 | `0x7dbb28` | **CBRANCH** | `` | `(ram, 0x7dbc48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7dbb2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x7dbb2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7dbb30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328f20, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x7dbb34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x7dbb34` | **CBRANCH** | `` | `(ram, 0x7dbc4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7dbb44` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5120, 4)` | Floating-point division |
| 21 | `0x7dbb48` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 22 | `0x7dbb54` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 23 | `0x7dbb60` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 24 | `0x7dbb6c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8)` | Direct function call |
| 25 | `0x7dbb78` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0xa, 8)` | Direct function call |
| 26 | `0x7dbb84` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8)` | Direct function call |
| 27 | `0x7dbb94` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x43000000, 4)` | Direct copy/assignment of a value |
| 28 | `0x7dbb98` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 29 | `0x7dbba0` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x7dbba4` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 31 | `0x7dbba8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x7dbbb4` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(const, 0x42800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 33 | `0x7dbbbc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5160, 4)` | P-code operation |
| 34 | `0x7dbbbc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7dbbbc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7dbbc0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 37 | `0x7dbbc4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 38 | `0x7dbbc8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (const, 0x1010101, 4)` | Integer multiplication |
| 39 | `0x7dbbcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7dbbdc` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x7dbbf8` | **CALL** | `` | `(ram, 0x331640, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 42 | `0x7dbbf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7dbbf8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5000, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7dbbf8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100000da, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7dbbf8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100000de, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7dbbf8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x55e00, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7dbbf8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100000e2, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7dbbf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100000e6, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7dbbf8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100000ea, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7dbbf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100000ee, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7dbbf8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100000f2, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7dbbf8` | **COPY** | `(unique, 0x100000da, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 53 | `0x7dbbf8` | **COPY** | `(unique, 0x100000de, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 54 | `0x7dbbf8` | **COPY** | `(unique, 0x100000e2, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 55 | `0x7dbbf8` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 56 | `0x7dbbf8` | **COPY** | `(unique, 0x100000ea, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 57 | `0x7dbbf8` | **COPY** | `(unique, 0x100000ee, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 58 | `0x7dbbf8` | **COPY** | `(unique, 0x100000f2, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 59 | `0x7dbbfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x7dbc00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 61 | `0x7dbc04` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 62 | `0x7dbc08` | **CBRANCH** | `` | `(ram, 0x7dbbbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7dbc14` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 64 | `0x7dbc14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7dbc14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7dbc14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7dbc14` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7dbc14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7dbc14` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7dbc14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7dbc14` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7dbc14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7dbc14` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7dbc20` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 75 | `0x7dbc20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7dbc20` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7dbc20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7dbc20` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7dbc20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7dbc20` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7dbc20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7dbc20` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7dbc20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7dbc20` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7dbc2c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 86 | `0x7dbc2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7dbc2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7dbc2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7dbc2c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7dbc2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7dbc2c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7dbc2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7dbc2c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7dbc2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7dbc2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7dbc38` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8)` | Direct function call |
| 97 | `0x7dbc38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7dbc38` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7dbc38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7dbc38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7dbc38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7dbc38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7dbc38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7dbc38` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7dbc38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7dbc38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7dbc3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 108 | `0x7dbc3c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7dbc40` | **CALL** | `` | `(ram, 0x32def0, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x7dbc40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7dbc40` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7dbc40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7dbc40` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7dbc40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7dbc40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7dbc40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7dbc40` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7dbc40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7dbc40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7dbc4c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 121 | `0x7dbc4c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 122 | `0x7dbc4c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 123 | `0x7dbc74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 124 | `0x7dbc74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 125 | `0x7dbc74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5160, 4) | ? | — | 188 | 1266 | 1078 |
| fVar8 | (register, 0x5160, 4) | ? | — | 135 | 1266 | 1131 |
| fVar8 | (register, 0x5160, 4) | ? | — | 249 | 1266 | 1017 |
| fVar7 | (register, 0x5120, 4) | ? | — | 93 | 1717 | 1624 |
| fVar7 | (register, 0x5120, 4) | ? | — | 50 | 93 | 43 |
| fStack_88 | (unique, 0x100000e6, 4) | ? | — | 1396 | 1715 | 319 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1396 | 1397 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1397 | 1398 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1398 | 1399 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1399 | 1400 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1400 | 1401 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1401 | 1401 | 0 |
| local_a8 | (unique, 0x55e00, 4) | ? | — | 197 | 1718 | 1521 |
| local_a8 | (stack, 0xffffffffffffff68, 4) | ? | — | 1362 | 1363 | 1 |
| local_a8 | (stack, 0xffffffffffffff68, 4) | ? | — | 1363 | 1364 | 1 |
| local_a8 | (stack, 0xffffffffffffff68, 4) | ? | — | 1364 | 1365 | 1 |
| local_a8 | (stack, 0xffffffffffffff68, 4) | ? | — | 1365 | 1366 | 1 |
| local_a8 | (stack, 0xffffffffffffff68, 4) | ? | — | 1366 | 1367 | 1 |
| local_a8 | (stack, 0xffffffffffffff68, 4) | ? | — | 1367 | 1367 | 0 |
| local_8c | (unique, 0x100000e2, 4) | ? | — | 1379 | 1714 | 335 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1379 | 1380 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1380 | 1381 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1381 | 1382 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1382 | 1383 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1383 | 1384 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1384 | 1384 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1703 | 1709 | 6 |
| RVar6 | (register, 0x5000, 4) | ? | — | 56 | 1716 | 1660 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 236 | 1269 | 1033 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 192 | 1269 | 1077 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 1268 | 1269 | 1 |
| local_84 | (unique, 0x100000ea, 4) | ? | — | 1413 | 1716 | 303 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1413 | 1414 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1414 | 1415 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1415 | 1416 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1416 | 1417 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1417 | 1418 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1418 | 1418 | 0 |
| pRVar4 | (register, 0x4098, 8) | ? | — | 63 | 1707 | 1644 |
| local_7c | (unique, 0x100000f2, 4) | ? | — | 1447 | 1718 | 271 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1447 | 1448 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1448 | 1449 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1449 | 1450 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1450 | 1451 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1451 | 1452 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1452 | 1452 | 0 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 83 | 84 | 1 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 80 | 154 | 74 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 65 | 162 | 97 |
| fStack_80 | (unique, 0x100000ee, 4) | ? | — | 1430 | 1717 | 287 |
| fStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1430 | 1431 | 1 |
| fStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1431 | 1432 | 1 |
| fStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1432 | 1433 | 1 |
| fStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1433 | 1434 | 1 |
| fStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1434 | 1435 | 1 |
| fStack_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1435 | 1435 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CShadowCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CShadowCamera * | (register, 0x4000, 8) |
| pRVar3 | RwCamera * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5160, 4) | 0x7dbbbc | TRUNC@0x7dbbbc, FLOAT_SUB@0x7dbc04 |
| iVar5 | (register, 0x40b8, 4) | 0x7dbbbc | INT2FLOAT@0x7dbbc4, INT_ADD@0x7dbbfc |

### SSA Def-Use Graph

Nodes: 56 | Edges: 118

## Decompiler AST

Nodes: 261 | Edges: 260

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dbad8 | — |
| block_1 | BlockNode | B1 | 0x7dbb0c | — |
| block_2 | BlockNode | B2 | 0x7dbb2c | — |
| block_3 | BlockNode | B3 | 0x7dbb38 | — |
| block_4 | BlockNode | B4 | 0x7dbbbc | — |
| block_5 | BlockNode | B5 | 0x7dbc0c | — |
| block_6 | BlockNode | B6 | 0x7dbc4c | — |
| block_7 | BlockNode | B7 | 0x7dbc48 | — |
| stmt_0 | StmtNode | load | 0x7dbb04 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dbb04 | 1 |
| expr_3 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dbb08 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7dbb08 | 3 |
| expr_7 | ExprNode | None (ram, 0x7dbc48, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7dbb0c | 4 |
| expr_9 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dbb0c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xa8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7dbb10 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7dbb14 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dbb14 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7dbb1c | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dbb1c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7dbb20 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dbb20 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dbb28 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7dbb28 | 14 |
| expr_29 | ExprNode | None (ram, 0x7dbc48, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7dbb2c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dbb2c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7dbb30 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x328f20, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dbb34 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7dbb34 | 19 |
| expr_39 | ExprNode | None (ram, 0x7dbc4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dbb44 | 20 |
| expr_41 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4), (register, 0x5120, 4) | — | — |
| stmt_42 | StmtNode | call | 0x7dbb48 | 21 |
| expr_43 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7dbb54 | 22 |
| expr_45 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x7dbb60 | 23 |
| expr_47 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7dbb6c | 24 |
| expr_49 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | call | 0x7dbb78 | 25 |
| expr_51 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0xa, 8) | — | — |
| stmt_52 | StmtNode | call | 0x7dbb84 | 26 |
| expr_53 | ExprNode | None (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dbb94 | 27 |
| expr_55 | ExprNode | (register, 0x5160, 4) (const, 0x43000000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7dbb98 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dbba0 | 29 |
| expr_59 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dbba4 | 30 |
| expr_61 | ExprNode | (register, 0x5140, 4) (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dbba8 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dbbb4 | 32 |
| expr_65 | ExprNode | (register, 0x5180, 4) (const, 0x42800000, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dbbbc | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x5160, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dbbbc | 34 |
| expr_69 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dbbbc | 35 |
| expr_71 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dbbc0 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dbbc4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x40b8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dbbc8 | 38 |
| expr_77 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (const, 0x1010101, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7dbbcc | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dbbdc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | call | 0x7dbbf8 | 41 |
| expr_83 | ExprNode | None (ram, 0x331640, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, ... | — | — |
| stmt_84 | StmtNode | assignment | 0x7dbbf8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dbbf8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff5c, 4) (register, 0x5000, 4), (const, 0xe8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dbbf8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x100000da, 4), (const, 0xe8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7dbbf8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x100000de, 4), (const, 0xe8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dbbf8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x55e00, 4), (const, 0xe8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dbbf8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x100000e2, 4), (const, 0xe8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dbbf8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x100000e6, 4), (const, 0xe8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dbbf8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x100000ea, 4), (const, 0xe8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dbbf8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100000ee, 4), (const, 0xe8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dbbf8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x100000f2, 4), (const, 0xe8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dbbf8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000da, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dbbf8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000de, 4) (register, 0x5120, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dbbf8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e2, 4) (register, 0x5140, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dbbf8 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e6, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dbbf8 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ea, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dbbf8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ee, 4) (register, 0x5120, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dbbf8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f2, 4) (unique, 0x55e00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dbbfc | 59 |
| expr_119 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7dbc00 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7dbc04 | 61 |
| expr_123 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5180, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x7dbc08 | 62 |
| expr_125 | ExprNode | None (ram, 0x7dbbbc, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | call | 0x7dbc14 | 63 |
| expr_127 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7dbc14 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x105, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7dbc14 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x105, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7dbc14 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x105, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7dbc14 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x105, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dbc14 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x105, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dbc14 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x105, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dbc14 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x105, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dbc14 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x105, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7dbc14 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x105, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dbc14 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x105, 4) | — | — |
| stmt_148 | StmtNode | call | 0x7dbc20 | 74 |
| expr_149 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7dbc20 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x10b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7dbc20 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x10b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7dbc20 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x10b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7dbc20 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x10b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7dbc20 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x10b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7dbc20 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x10b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7dbc20 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x10b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7dbc20 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x10b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7dbc20 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x10b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7dbc20 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x10b, 4) | — | — |
| stmt_170 | StmtNode | call | 0x7dbc2c | 85 |
| expr_171 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7dbc2c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x10f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7dbc2c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x10f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7dbc2c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x10f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7dbc2c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x10f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7dbc2c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x10f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7dbc2c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x10f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7dbc2c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x10f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7dbc2c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x10f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7dbc2c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x10f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7dbc2c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x10f, 4) | — | — |
| stmt_192 | StmtNode | call | 0x7dbc38 | 96 |
| expr_193 | ExprNode | None (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7dbc38 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x115, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7dbc38 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x115, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7dbc38 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x115, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7dbc38 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x115, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7dbc38 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x115, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7dbc38 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x115, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7dbc38 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x115, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7dbc38 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x115, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7dbc38 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x115, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7dbc38 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x115, 4) | — | — |
| stmt_214 | StmtNode | load | 0x7dbc3c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7dbc3c | 108 |
| expr_217 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | call | 0x7dbc40 | 109 |
| expr_219 | ExprNode | None (ram, 0x32def0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7dbc40 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x119, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7dbc40 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x119, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7dbc40 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x119, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7dbc40 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x119, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7dbc40 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x119, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7dbc40 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x119, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7dbc40 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x119, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7dbc40 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x119, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7dbc40 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x119, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7dbc40 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x119, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7dbc4c | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7dbc4c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7dbc4c | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_246 | StmtNode | return | 0x7dbc74 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | return | 0x7dbc74 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | return | 0x7dbc74 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dbb04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 1 | 0x7dbb04 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7dbb08 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7dbb08 | if ((unique, 0x31600, 1)) goto (ram, 0x7dbc48, 1) |  | (ram, 0x7dbc48, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7dbb0c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7dbb0c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | inferred |
| 6 | 0x7dbb10 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 7 | 0x7dbb14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 8 | 0x7dbb14 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7dbb1c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7dbb1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 11 | 0x7dbb20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x7dbb20 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 13 | 0x7dbb28 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 14 | 0x7dbb28 | if ((unique, 0x2400, 1)) goto (ram, 0x7dbc48, 1) |  | (ram, 0x7dbc48, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x7dbb2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x7dbb2c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 17 | 0x7dbb30 | (register, 0x4000, 8) = (ram, 0x328f20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x328f20, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7dbb34 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7dbb34 | if ((unique, 0x31600, 1)) goto (ram, 0x7dbc4c, 1) |  | (ram, 0x7dbc4c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x7dbb44 | (register, 0x5120, 4) = float_div((const, 0x3f800000, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4), (register, 0x5120, 4) | inferred |
| 21 | 0x7dbb48 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 22 | 0x7dbb54 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 23 | 0x7dbb60 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 24 | 0x7dbb6c | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8) | inferred |
| 25 | 0x7dbb78 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0xa, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0xa, 8) | inferred |
| 26 | 0x7dbb84 | (ram, 0x321f40, 8)((const, 0x7, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | inferred |
| 27 | 0x7dbb94 | (register, 0x5160, 4) = copy((const, 0x43000000, 4)) | (register, 0x5160, 4) | (const, 0x43000000, 4) | inferred |
| 28 | 0x7dbb98 | (register, 0x5000, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4) | inferred |
| 29 | 0x7dbba0 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x7dbba4 | (register, 0x5140, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5140, 4) | (unique, 0x48f00, 4) | inferred |
| 31 | 0x7dbba8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 32 | 0x7dbbb4 | (register, 0x5180, 4) = float_div((const, 0x42800000, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (const, 0x42800000, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x7dbbbc | (register, 0x4040, 4) = trunc((register, 0x5160, 4)) | (register, 0x4040, 4) | (register, 0x5160, 4) | inferred |
| 34 | 0x7dbbbc | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 35 | 0x7dbbbc | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 36 | 0x7dbbc0 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 37 | 0x7dbbc4 | (register, 0x5000, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5000, 4) | (register, 0x40b8, 4) | inferred |
| 38 | 0x7dbbc8 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (const, 0x1010101, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (const, 0x1010101, 4) | inferred |
| 39 | 0x7dbbcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 40 | 0x7dbbdc | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x7dbbf8 | (ram, 0x331640, 8)((unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x331640, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, ... | inferred |
| 42 | 0x7dbbf8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe8, 4) | inferred |
| 43 | 0x7dbbf8 | (stack, 0xffffffffffffff5c, 4) = indirect((register, 0x5000, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5000, 4), (const, 0xe8, 4) | inferred |
| 44 | 0x7dbbf8 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x100000da, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x100000da, 4), (const, 0xe8, 4) | inferred |
| 45 | 0x7dbbf8 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x100000de, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x100000de, 4), (const, 0xe8, 4) | inferred |
| 46 | 0x7dbbf8 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x55e00, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x55e00, 4), (const, 0xe8, 4) | inferred |
| 47 | 0x7dbbf8 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x100000e2, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100000e2, 4), (const, 0xe8, 4) | inferred |
| 48 | 0x7dbbf8 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x100000e6, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x100000e6, 4), (const, 0xe8, 4) | inferred |
| 49 | 0x7dbbf8 | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x100000ea, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x100000ea, 4), (const, 0xe8, 4) | inferred |
| 50 | 0x7dbbf8 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100000ee, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100000ee, 4), (const, 0xe8, 4) | inferred |
| 51 | 0x7dbbf8 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100000f2, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100000f2, 4), (const, 0xe8, 4) | inferred |
| 52 | 0x7dbbf8 | (unique, 0x100000da, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000da, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x7dbbf8 | (unique, 0x100000de, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000de, 4) | (register, 0x5120, 4) | inferred |
| 54 | 0x7dbbf8 | (unique, 0x100000e2, 4) = copy((register, 0x5140, 4)) | (unique, 0x100000e2, 4) | (register, 0x5140, 4) | inferred |
| 55 | 0x7dbbf8 | (unique, 0x100000e6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000e6, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x7dbbf8 | (unique, 0x100000ea, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000ea, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x7dbbf8 | (unique, 0x100000ee, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000ee, 4) | (register, 0x5120, 4) | inferred |
| 58 | 0x7dbbf8 | (unique, 0x100000f2, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x100000f2, 4) | (unique, 0x55e00, 4) | inferred |
| 59 | 0x7dbbfc | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 60 | 0x7dbc00 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 61 | 0x7dbc04 | (register, 0x5160, 4) = float_sub((register, 0x5160, 4), (register, 0x5180, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5180, 4) | inferred |
| 62 | 0x7dbc08 | if ((register, 0x108, 1)) goto (ram, 0x7dbbbc, 1) |  | (ram, 0x7dbbbc, 1), (register, 0x108, 1) | inferred |
| 63 | 0x7dbc14 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 64 | 0x7dbc14 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x105, 4) | inferred |
| 65 | 0x7dbc14 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x105, 4) | inferred |
| 66 | 0x7dbc14 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x105, 4) | inferred |
| 67 | 0x7dbc14 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x105, 4) | inferred |
| 68 | 0x7dbc14 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x105, 4) | inferred |
| 69 | 0x7dbc14 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x105, 4) | inferred |
| 70 | 0x7dbc14 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x105, 4) | inferred |
| 71 | 0x7dbc14 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x105, 4) | inferred |
| 72 | 0x7dbc14 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x105, 4) | inferred |
| 73 | 0x7dbc14 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x105, 4) | inferred |
| 74 | 0x7dbc20 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 75 | 0x7dbc20 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x10b, 4) | inferred |
| 76 | 0x7dbc20 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x10b, 4) | inferred |
| 77 | 0x7dbc20 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x10b, 4) | inferred |
| 78 | 0x7dbc20 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x10b, 4) | inferred |
| 79 | 0x7dbc20 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x10b, 4) | inferred |
| 80 | 0x7dbc20 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x10b, 4) | inferred |
| 81 | 0x7dbc20 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10b, 4) | inferred |
| 82 | 0x7dbc20 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x10b, 4) | inferred |
| 83 | 0x7dbc20 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x10b, 4) | inferred |
| 84 | 0x7dbc20 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x10b, 4) | inferred |
| 85 | 0x7dbc2c | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 86 | 0x7dbc2c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x10f, 4) | inferred |
| 87 | 0x7dbc2c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x10f, 4) | inferred |
| 88 | 0x7dbc2c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x10f, 4) | inferred |
| 89 | 0x7dbc2c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x10f, 4) | inferred |
| 90 | 0x7dbc2c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x10f, 4) | inferred |
| 91 | 0x7dbc2c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x10f, 4) | inferred |
| 92 | 0x7dbc2c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10f, 4) | inferred |
| 93 | 0x7dbc2c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x10f, 4) | inferred |
| 94 | 0x7dbc2c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x10f, 4) | inferred |
| 95 | 0x7dbc2c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x10f, 4) | inferred |
| 96 | 0x7dbc38 | (ram, 0x321f40, 8)((const, 0x7, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8) | inferred |
| 97 | 0x7dbc38 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x115, 4) | inferred |
| 98 | 0x7dbc38 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x115, 4) | inferred |
| 99 | 0x7dbc38 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x115, 4) | inferred |
| 100 | 0x7dbc38 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x115, 4) | inferred |
| 101 | 0x7dbc38 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x115, 4) | inferred |
| 102 | 0x7dbc38 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x115, 4) | inferred |
| 103 | 0x7dbc38 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x115, 4) | inferred |
| 104 | 0x7dbc38 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x115, 4) | inferred |
| 105 | 0x7dbc38 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x115, 4) | inferred |
| 106 | 0x7dbc38 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x115, 4) | inferred |
| 107 | 0x7dbc3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 108 | 0x7dbc3c | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7dbc40 | (ram, 0x32def0, 8)((register, 0x4000, 8)) |  | (ram, 0x32def0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x7dbc40 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x119, 4) | inferred |
| 111 | 0x7dbc40 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x119, 4) | inferred |
| 112 | 0x7dbc40 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x119, 4) | inferred |
| 113 | 0x7dbc40 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x119, 4) | inferred |
| 114 | 0x7dbc40 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x119, 4) | inferred |
| 115 | 0x7dbc40 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x119, 4) | inferred |
| 116 | 0x7dbc40 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x119, 4) | inferred |
| 117 | 0x7dbc40 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x119, 4) | inferred |
| 118 | 0x7dbc40 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x119, 4) | inferred |
| 119 | 0x7dbc40 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x119, 4) | inferred |
| 120 | 0x7dbc4c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 121 | 0x7dbc4c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 122 | 0x7dbc4c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 123 | 0x7dbc74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x7dbc74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x7dbc74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7dbad8\n0x7dbb08"]
    BB1["Block 1\n0x7dbb0c\n0x7dbb28"]
    BB2["Block 2\n0x7dbb2c\n0x7dbb34"]
    BB3["Block 3\n0x7dbb38\n0x7dbbb8"]
    BB4["Block 4\n0x7dbbbc\n0x7dbc08"]
    BB5["Block 5\n0x7dbc0c\n0x7dbc74"]
    BB6["Block 6\n0x7dbc4c\n0x7dbc74"]
    BB7["Block 7\n0x7dbc48\n0x7dbc74"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dbad8 | 0x7dbb08 | 0 | 2 |
| 1 | 0x7dbb0c | 0x7dbb28 | 1 | 2 |
| 2 | 0x7dbb2c | 0x7dbb34 | 1 | 2 |
| 3 | 0x7dbb38 | 0x7dbbb8 | 1 | 1 |
| 4 | 0x7dbbbc | 0x7dbc08 | 2 | 2 |
| 5 | 0x7dbc0c | 0x7dbc74 | 1 | 0 |
| 6 | 0x7dbc4c | 0x7dbc74 | 1 | 0 |
| 7 | 0x7dbc48 | 0x7dbc74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7dbad8\n0x7dbb0b"]
    BB1["Block 1\n0x7dbb0c\n0x7dbb2b"]
    BB2["Block 2\n0x7dbb2c\n0x7dbb37"]
    BB3["Block 3\n0x7dbb38\n0x7dbbbb"]
    BB4["Block 4\n0x7dbbbc\n0x7dbc0b"]
    BB5["Block 5\n0x7dbc0c\n0x7dbc47"]
    BB6["Block 6\n0x7dbc48\n0x7dbc4b"]
    BB7["Block 7\n0x7dbc4c\n0x7dbc77"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dbad8 | 0x7dbb0b | 13 |
| 1 | 0x7dbb0c | 0x7dbb2b | 8 |
| 2 | 0x7dbb2c | 0x7dbb37 | 3 |
| 3 | 0x7dbb38 | 0x7dbbbb | 33 |
| 4 | 0x7dbbbc | 0x7dbc0b | 20 |
| 5 | 0x7dbc0c | 0x7dbc47 | 15 |
| 6 | 0x7dbc48 | 0x7dbc4b | 1 |
| 7 | 0x7dbc4c | 0x7dbc77 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CShadowCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x328f20, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x331640, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x32def0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeGradientRaster["MakeGradientRaster"]
    Init_caller["Init"]
    Init_caller --> MakeGradientRaster
    ReInit_caller["ReInit"]
    ReInit_caller --> MakeGradientRaster
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    MakeGradientRaster -->|"call"| RwIm2DGetNearScreenZ_callee
    RwCameraBeginUpdate_callee["RwCameraBeginUpdate"]
    MakeGradientRaster -->|"call"| RwCameraBeginUpdate_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    MakeGradientRaster -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    MakeGradientRaster -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    MakeGradientRaster -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    MakeGradientRaster -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    MakeGradientRaster -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    MakeGradientRaster -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderLine_BUGFIX_callee["RwIm2DRenderLine_BUGFIX"]
    MakeGradientRaster -->|"call"| RwIm2DRenderLine_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    MakeGradientRaster -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    MakeGradientRaster -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    MakeGradientRaster -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    MakeGradientRaster -->|"call"| RwRenderStateSet_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    MakeGradientRaster -->|"call"| RwCameraEndUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CRealTimeShadowManager` | `0x7dc9f0` |
| `ReInit` | `CRealTimeShadowManager` | `0x7dced0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7dbb10` | No | Yes | RwIm2DGetNearScreenZ |
| `RwCameraBeginUpdate` | `—` | `0x328f20` | `0x7dbb30` | No | Yes | RwCameraBeginUpdate |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbb48` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbb54` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbb60` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbb6c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbb78` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbb84` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderLine_BUGFIX` | `—` | `0x331640` | `0x7dbbf8` | No | Yes | RwIm2DRenderLine_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbc14` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbc20` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbc2c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbc38` | No | Yes | RwRenderStateSet |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x7dbc40` | No | Yes | RwCameraEndUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8868c0` | — | — | INDIRECTION | No | Yes |
| `0x90b420` | — | — | DATA | No | Yes |
| `0x7dca98` | CRealTimeShadowManager::Init | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcfd4` | CRealTimeShadowManager::ReInit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CShadowCamera`

```mermaid
classDiagram
    class CShadowCamera {
        RwCamera * m_pShadowCamera
        RwTexture * m_pShadowTexture
        CShadowCamera()
        ~CShadowCamera()
        Destroy()
        Create()
        ReInitRasters()
    }
    note "No inheritance relations found"
```

