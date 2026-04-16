# Function: `RasterResample`

> **Qualified Name:** `CShadowCamera::RasterResample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dbef4` |
| **Signature** | `RwRaster * RasterResample(CShadowCamera * this, RwRaster * pSourceRaster)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x7dbef4` .. `0x7dc03b` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:589
DWARF DIE: 126b765
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwRaster * RasterResample(CShadowCamera * this, RwRaster * pSourceRaster)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dbef4
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: RwRaster * RasterResample(CShadowCamera * this, RwRaster * pSourceRaster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraBeginUpdate @ 0x328f20 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwRaster * | RwRaster
 * TYPE: int | int
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: typedef RwIm2DVertex RwOpenGLVertex | typedef RwIm2DVertex RwOpenGLVertex
 */

/* RealTimeShadow.cpp:589
   DWARF DIE: 126b765
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwRaster * RasterResample(CShadowCamera * this, RwRaster *
   pSourceRaster) */

RwRaster * __thiscall CShadowCamera::RasterResample(CShadowCamera *this,RwRaster *pSourceRaster)

{
  RwCamera *pRVar1;
  RwRaster *pRVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  RwIm2DVertex local_c0;
  uint local_a4;
  float local_a0;
  RwReal RStack_9c;
  float local_98;
  uint local_94;
  float local_90;
  float fStack_8c;
  float local_88;
  uint local_84;
  RwReal local_80;
  float fStack_7c;
  uint local_78;
  float local_74;
  float fStack_70;
  float local_6c;
  float fStack_68;
  RwReal local_64;
  float fStack_60;
  uint local_5c;
  float local_58;
  float fStack_54;
  
                    /* Unresolved local var: RwRaster * destRaster@[???]
                       Unresolved local var: float size@[???]
                       Unresolved local var: float recipCamZ@[???]
                       Unresolved local var: float uvOffset@[???] */
  pRVar1 = this->m_pShadowCamera;
  if (pRVar1 == (RwCamera *)0x0) {
    pRVar2 = (RwRaster *)0x0;
  }
  else {
    pRVar2 = pRVar1->frameBuffer;
    fVar5 = pRVar1->nearPlane;
    iVar3 = pRVar2->width;
    pRVar1 = RwCameraBeginUpdate(pRVar1);
    if (pRVar1 != (RwCamera *)0x0) {
      fVar4 = (float)iVar3;
      fVar5 = 1.0 / fVar5;
      fVar6 = 0.0 / fVar4;
      RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
      RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
      RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pSourceRaster);
      local_c0.z = RwIm2DGetNearScreenZ();
                    /* Begin: inline RwBool Im2DRenderQuad(RwReal x1, RwReal y1, RwReal x2, RwReal
                       y2, RwReal z, RwReal recipCamZ, RwReal uvOffset)
                       Unresolved local var: RwIm2DVertex[4] vx@[DW_OP_breg31(sp): 0] */
      fStack_8c = fVar6 + 1.0;
      local_c0.x = 0.0;
      local_c0.y = 0.0;
      local_c0.r = 0xff;
      local_c0.g = 0xff;
      local_c0.b = 0xff;
      local_c0.a = 0xff;
      local_a4 = 0;
      local_94 = 0xffffffff;
      local_84 = 0;
      local_78 = 0xffffffff;
      local_5c = 0xffffffff;
      local_c0.rhw = fVar5;
      local_c0.s = fVar6;
      local_c0.t = fVar6;
      local_a0 = fVar4;
      RStack_9c = local_c0.z;
      local_98 = fVar5;
      local_90 = fVar6;
      local_88 = fVar4;
      local_80 = local_c0.z;
      fStack_7c = fVar5;
      local_74 = fStack_8c;
      fStack_70 = fVar6;
      local_6c = fVar4;
      fStack_68 = fVar4;
      local_64 = local_c0.z;
      fStack_60 = fVar5;
      local_58 = fStack_8c;
      fStack_54 = fStack_8c;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,&local_c0,4);
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
      RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
      RwCameraEndUpdate(this->m_pShadowCamera);
    }
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dbef4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7dbf14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 2 | `0x7dbf14` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7dbf1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x7dbf1c` | **CBRANCH** | `` | `(ram, 0x7dc018, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7dbf20` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7dbf20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7dbf24` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x7dbf24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7dbf28` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x7dbf28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7dbf2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328f20, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x7dbf30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7dbf30` | **CBRANCH** | `` | `(ram, 0x7dc01c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7dbf34` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4)` | P-code operation |
| 15 | `0x7dbf48` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5120, 4)` | Floating-point division |
| 16 | `0x7dbf4c` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point division |
| 17 | `0x7dbf50` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 18 | `0x7dbf5c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8)` | Direct function call |
| 19 | `0x7dbf68` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 20 | `0x7dbf74` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 21 | `0x7dbf80` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x7dbf84` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 23 | `0x7dbf8c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 24 | `0x7dbf9c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 25 | `0x7dbf9c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x7dbf9c` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x7dbfa4` | **PIECE** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff52, 1)` | Concatenate two values into a larger one |
| 28 | `0x7dbfa4` | **PIECE** | `(stack, 0xffffffffffffff51, 3)` | `(stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff51, 1)` | Concatenate two values into a larger one |
| 29 | `0x7dbfa4` | **PIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff51, 3), (stack, 0xffffffffffffff50, 1)` | Concatenate two values into a larger one |
| 30 | `0x7dbfa4` | **COPY** | `(stack, 0xffffffffffffff50, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 31 | `0x7dbfa4` | **COPY** | `(stack, 0xffffffffffffff51, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 32 | `0x7dbfa4` | **COPY** | `(stack, 0xffffffffffffff52, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 33 | `0x7dbfa4` | **COPY** | `(stack, 0xffffffffffffff53, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 34 | `0x7dbfac` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x7dbfb4` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 36 | `0x7dbfc4` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x7dbfcc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 38 | `0x7dbfdc` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 39 | `0x7dbfe4` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 40 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100000a5, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100000a9, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100000ad, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100000b1, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100000b5, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100000b9, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100000bd, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100000c1, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100000c5, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100000c9, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100000cd, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000d1, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000d5, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100000d9, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100000dd, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000e1, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000e5, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7dbfe4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100000e9, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7dbfe4` | **COPY** | `(unique, 0x100000a5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 68 | `0x7dbfe4` | **COPY** | `(unique, 0x100000a9, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 69 | `0x7dbfe4` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 70 | `0x7dbfe4` | **COPY** | `(unique, 0x100000b1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 71 | `0x7dbfe4` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 72 | `0x7dbfe4` | **COPY** | `(unique, 0x100000b9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 73 | `0x7dbfe4` | **COPY** | `(unique, 0x100000bd, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 74 | `0x7dbfe4` | **COPY** | `(unique, 0x100000c1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 75 | `0x7dbfe4` | **COPY** | `(unique, 0x100000c5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 76 | `0x7dbfe4` | **COPY** | `(unique, 0x100000c9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 77 | `0x7dbfe4` | **COPY** | `(unique, 0x100000cd, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 78 | `0x7dbfe4` | **COPY** | `(unique, 0x100000d1, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 79 | `0x7dbfe4` | **COPY** | `(unique, 0x100000d5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 80 | `0x7dbfe4` | **COPY** | `(unique, 0x100000d9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 81 | `0x7dbfe4` | **COPY** | `(unique, 0x100000dd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 82 | `0x7dbfe4` | **COPY** | `(unique, 0x100000e1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 83 | `0x7dbfe4` | **COPY** | `(unique, 0x100000e5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 84 | `0x7dbfe4` | **COPY** | `(unique, 0x100000e9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 85 | `0x7dbff0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 86 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7dbff0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7dbffc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 114 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7dbffc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7dc008` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 142 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7dc008` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7dc00c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 170 | `0x7dc00c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7dc010` | **CALL** | `` | `(ram, 0x32def0, 8), (register, 0x4000, 8)` | Direct function call |
| 172 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7dc010` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7dc014` | **BRANCH** | `` | `(ram, 0x7dc01c, 1)` | Unconditional jump to target address |
| 200 | `0x7dc018` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 201 | `0x7dc01c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 202 | `0x7dc01c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7dc038` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_80 | (unique, 0x100000c5, 4) | ? | — | 986 | 1277 | 291 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 986 | 987 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 987 | 988 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 988 | 989 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 989 | 990 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 990 | 990 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 151 | 1012 | 861 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1012 | 1013 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1013 | 1014 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1014 | 1015 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1015 | 1016 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1016 | 1016 | 0 |
| local_88 | (unique, 0x100000c1, 4) | ? | — | 960 | 1276 | 316 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 960 | 961 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 961 | 962 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 962 | 963 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 963 | 964 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 964 | 964 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 145 | 973 | 828 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 973 | 974 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 974 | 975 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 975 | 976 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 976 | 977 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 977 | 977 | 0 |
| local_64 | (unique, 0x100000dd, 4) | ? | — | 1077 | 1283 | 206 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1077 | 1078 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1078 | 1079 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1079 | 1080 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1080 | 1081 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1081 | 1081 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 165 | 1103 | 938 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1103 | 1104 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1104 | 1105 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1105 | 1106 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1106 | 1107 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1107 | 1107 | 0 |
| local_74 | (unique, 0x100000cd, 4) | ? | — | 1025 | 1279 | 254 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1025 | 1026 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1026 | 1027 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1027 | 1028 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1028 | 1029 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1029 | 1029 | 0 |
| local_6c | (unique, 0x100000d5, 4) | ? | — | 1051 | 1281 | 230 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1051 | 1052 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1052 | 1053 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1053 | 1054 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1054 | 1055 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1055 | 1055 | 0 |
| fStack_54 | (unique, 0x100000e9, 4) | ? | — | 1129 | 1286 | 157 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1129 | 1130 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1130 | 1131 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1131 | 1132 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1132 | 1133 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1133 | 1133 | 0 |
| local_58 | (unique, 0x100000e5, 4) | ? | — | 1116 | 1285 | 169 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1116 | 1117 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1117 | 1118 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1118 | 1119 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1119 | 1120 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1120 | 1120 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 32 | 1256 | 1224 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 51 | 52 | 1 |
| pRVar2 | (register, 0x4098, 8) | ? | — | 193 | 437 | 244 |
| pRVar2 | (register, 0x4098, 8) | ? | — | 37 | 1257 | 1220 |
| pRVar2 | (register, 0x4098, 8) | ? | — | 237 | 437 | 200 |
| iVar3 | (register, 0x5100, 4) | ? | — | 45 | 54 | 9 |
| fVar4 | (register, 0x5100, 4) | ? | — | 54 | 1282 | 1228 |
| fVar5 | (register, 0x5120, 4) | ? | — | 72 | 1284 | 1212 |
| fVar5 | (register, 0x5120, 4) | ? | — | 39 | 72 | 33 |
| fVar6 | (register, 0x5160, 4) | ? | — | 77 | 1280 | 1203 |
| RStack_9c | (unique, 0x100000b5, 4) | ? | — | 895 | 1273 | 378 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 895 | 896 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 896 | 897 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 897 | 898 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 898 | 899 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 899 | 899 | 0 |
| pSourceRaster | (register, 0x4008, 8) | ? | — | 101 | 101 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1254 | 1258 | 4 |
| fStack_70 | (unique, 0x100000d1, 4) | ? | — | 1038 | 1280 | 242 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1038 | 1039 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1039 | 1040 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1040 | 1041 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1041 | 1042 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1042 | 1042 | 0 |
| fStack_68 | (unique, 0x100000d9, 4) | ? | — | 1064 | 1282 | 218 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1064 | 1065 | 1 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1065 | 1066 | 1 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1066 | 1067 | 1 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1067 | 1068 | 1 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1068 | 1068 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 791 | 1259 | 468 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 791 | 792 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 792 | 793 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 793 | 794 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 794 | 795 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 795 | 795 | 0 |
| fStack_60 | (unique, 0x100000e1, 4) | ? | — | 1090 | 1284 | 194 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1090 | 1091 | 1 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1091 | 1092 | 1 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1092 | 1093 | 1 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1093 | 1094 | 1 |
| fStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1094 | 1094 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 128 | 869 | 741 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 869 | 870 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 870 | 871 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 871 | 872 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 872 | 873 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 873 | 873 | 0 |
| fStack_8c | (register, 0x5020, 4) | ? | — | 105 | 1286 | 1181 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 947 | 948 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 948 | 949 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 949 | 950 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 950 | 951 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 951 | 951 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 134 | 921 | 787 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 921 | 922 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 922 | 923 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 923 | 924 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 924 | 925 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 925 | 925 | 0 |
| local_90 | (unique, 0x100000bd, 4) | ? | — | 934 | 1275 | 341 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 934 | 935 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 935 | 936 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 936 | 937 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 937 | 938 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 938 | 938 | 0 |
| local_a0 | (unique, 0x100000b1, 4) | ? | — | 882 | 1272 | 390 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 882 | 883 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 883 | 884 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 884 | 885 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 885 | 886 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 886 | 886 | 0 |
| fStack_7c | (unique, 0x100000c9, 4) | ? | — | 999 | 1278 | 279 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 999 | 1000 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1000 | 1001 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1001 | 1002 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1002 | 1003 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1003 | 1003 | 0 |
| local_98 | (unique, 0x100000b9, 4) | ? | — | 908 | 1274 | 366 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 908 | 909 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 909 | 910 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 910 | 911 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 911 | 912 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 912 | 912 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSourceRaster | RwRaster * | 1 |
| this | CShadowCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwCamera * | (register, 0x4000, 8) |
| pRVar1 | RwCamera * | (register, 0x4000, 8) |
| this | CShadowCamera * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4098, 8) | 0x7dc01c | COPY@0x7dc01c |

### SSA Def-Use Graph

Nodes: 144 | Edges: 284

## Decompiler AST

Nodes: 414 | Edges: 413

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dbef4 | — |
| block_1 | BlockNode | B1 | 0x7dc018 | — |
| block_2 | BlockNode | B2 | 0x7dbf20 | — |
| block_3 | BlockNode | B3 | 0x7dbf34 | — |
| block_4 | BlockNode | B4 | 0x7dc01c | — |
| stmt_0 | StmtNode | assignment | 0x7dbef4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7dbf14 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dbf14 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dbf1c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7dbf1c | 4 |
| expr_9 | ExprNode | None (ram, 0x7dc018, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7dbf20 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dbf20 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7dbf24 | 7 |
| expr_15 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dbf24 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7dbf28 | 9 |
| expr_19 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dbf28 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7dbf2c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x328f20, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dbf30 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7dbf30 | 13 |
| expr_27 | ExprNode | None (ram, 0x7dc01c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dbf34 | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dbf48 | 15 |
| expr_31 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4), (register, 0x5120, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dbf4c | 16 |
| expr_33 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_34 | StmtNode | call | 0x7dbf50 | 17 |
| expr_35 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | call | 0x7dbf5c | 18 |
| expr_37 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7dbf68 | 19 |
| expr_39 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7dbf74 | 20 |
| expr_41 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7dbf80 | 21 |
| expr_43 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7dbf84 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dbf8c | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dbf9c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x7dbf9c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff40, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dbf9c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff44, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dbfa4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff52, 2) (stack, 0xffffffffffffff53, 1), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x7dbfa4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff51, 3) (stack, 0xffffffffffffff52, 2), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x7dbfa4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff51, 3), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x7dbfa4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff50, 1) (const, 0xff, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dbfa4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff51, 1) (const, 0xff, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dbfa4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff52, 1) (const, 0xff, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dbfa4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff53, 1) (const, 0xff, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dbfac | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff5c, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dbfb4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dbfc4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff7c, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dbfcc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dbfdc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | call | 0x7dbfe4 | 39 |
| expr_79 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dbfe4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xab, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dbfe4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5000, 4), (const, 0xab, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dbfe4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x100000a5, 4), (const, 0xab, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dbfe4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xab, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dbfe4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x100000a9, 4), (const, 0xab, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7dbfe4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x100000ad, 4), (const, 0xab, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dbfe4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xab, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dbfe4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x100000b1, 4), (const, 0xab, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dbfe4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x100000b5, 4), (const, 0xab, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dbfe4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x100000b9, 4), (const, 0xab, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dbfe4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xab, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dbfe4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x100000bd, 4), (const, 0xab, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dbfe4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0xab, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dbfe4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x100000c1, 4), (const, 0xab, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dbfe4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xab, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dbfe4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100000c5, 4), (const, 0xab, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dbfe4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x100000c9, 4), (const, 0xab, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dbfe4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xab, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dbfe4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x100000cd, 4), (const, 0xab, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dbfe4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100000d1, 4), (const, 0xab, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7dbfe4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x100000d5, 4), (const, 0xab, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7dbfe4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x100000d9, 4), (const, 0xab, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dbfe4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x100000dd, 4), (const, 0xab, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7dbfe4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x100000e1, 4), (const, 0xab, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7dbfe4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xab, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7dbfe4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x100000e5, 4), (const, 0xab, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7dbfe4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x100000e9, 4), (const, 0xab, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7dbfe4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000a5, 4) (register, 0x5120, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dbfe4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000a9, 4) (register, 0x5160, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dbfe4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000ad, 4) (register, 0x5160, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dbfe4 | 70 |
| expr_141 | ExprNode | (unique, 0x100000b1, 4) (register, 0x5100, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dbfe4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000b5, 4) (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7dbfe4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000b9, 4) (register, 0x5120, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dbfe4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000bd, 4) (register, 0x5160, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dbfe4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000c1, 4) (register, 0x5100, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7dbfe4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c5, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7dbfe4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000c9, 4) (register, 0x5120, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7dbfe4 | 77 |
| expr_155 | ExprNode | (unique, 0x100000cd, 4) (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7dbfe4 | 78 |
| expr_157 | ExprNode | (unique, 0x100000d1, 4) (register, 0x5160, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7dbfe4 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d5, 4) (register, 0x5100, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7dbfe4 | 80 |
| expr_161 | ExprNode | (unique, 0x100000d9, 4) (register, 0x5100, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7dbfe4 | 81 |
| expr_163 | ExprNode | (unique, 0x100000dd, 4) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7dbfe4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e1, 4) (register, 0x5120, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7dbfe4 | 83 |
| expr_167 | ExprNode | (unique, 0x100000e5, 4) (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7dbfe4 | 84 |
| expr_169 | ExprNode | (unique, 0x100000e9, 4) (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | call | 0x7dbff0 | 85 |
| expr_171 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7dbff0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xb1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7dbff0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xb1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7dbff0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xb1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7dbff0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7dbff0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xb1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7dbff0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7dbff0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xb1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7dbff0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7dbff0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7dbff0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7dbff0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xb1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7dbff0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7dbff0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7dbff0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7dbff0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7dbff0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7dbff0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7dbff0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7dbff0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xb1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7dbff0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7dbff0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7dbff0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7dbff0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7dbff0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xb1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7dbff0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xb1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7dbff0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7dbff0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb1, 4) | — | — |
| stmt_226 | StmtNode | call | 0x7dbffc | 113 |
| expr_227 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7dbffc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xb5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7dbffc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xb5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7dbffc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xb5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7dbffc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7dbffc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xb5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7dbffc | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7dbffc | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xb5, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7dbffc | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7dbffc | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7dbffc | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7dbffc | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xb5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7dbffc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7dbffc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7dbffc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7dbffc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7dbffc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7dbffc | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7dbffc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7dbffc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xb5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7dbffc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7dbffc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7dbffc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7dbffc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7dbffc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xb5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7dbffc | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xb5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7dbffc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7dbffc | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb5, 4) | — | — |
| stmt_282 | StmtNode | call | 0x7dc008 | 141 |
| expr_283 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7dc008 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xbb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7dc008 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xbb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7dc008 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xbb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7dc008 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xbb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7dc008 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xbb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7dc008 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xbb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7dc008 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xbb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7dc008 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xbb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7dc008 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xbb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7dc008 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xbb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7dc008 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xbb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7dc008 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xbb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7dc008 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xbb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7dc008 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xbb, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7dc008 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xbb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7dc008 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xbb, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7dc008 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xbb, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7dc008 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbb, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7dc008 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7dc008 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xbb, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7dc008 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xbb, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7dc008 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xbb, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7dc008 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xbb, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7dc008 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xbb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7dc008 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xbb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7dc008 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xbb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7dc008 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xbb, 4) | — | — |
| stmt_338 | StmtNode | load | 0x7dc00c | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7dc00c | 170 |
| expr_341 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | call | 0x7dc010 | 171 |
| expr_343 | ExprNode | None (ram, 0x32def0, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7dc010 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xbf, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7dc010 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xbf, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7dc010 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xbf, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7dc010 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xbf, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7dc010 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xbf, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7dc010 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xbf, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7dc010 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xbf, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7dc010 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xbf, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7dc010 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xbf, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7dc010 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xbf, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7dc010 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xbf, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7dc010 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xbf, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7dc010 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xbf, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7dc010 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xbf, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7dc010 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7dc010 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xbf, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7dc010 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xbf, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7dc010 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbf, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7dc010 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xbf, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7dc010 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xbf, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7dc010 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xbf, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7dc010 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xbf, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7dc010 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xbf, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7dc010 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xbf, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7dc010 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xbf, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7dc010 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xbf, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7dc010 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xbf, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x7dc014 | 199 |
| expr_399 | ExprNode | None (ram, 0x7dc01c, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7dc018 | 200 |
| expr_401 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7dc01c | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7dc01c | 202 |
| expr_405 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_406 | StmtNode | return | 0x7dc038 | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dbef4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x7dbf14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 2 | 0x7dbf14 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7dbf1c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7dbf1c | if ((unique, 0x31600, 1)) goto (ram, 0x7dc018, 1) |  | (ram, 0x7dc018, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7dbf20 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7dbf20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 7 | 0x7dbf24 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x7dbf24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 9 | 0x7dbf28 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x7dbf28 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 11 | 0x7dbf2c | (register, 0x4000, 8) = (ram, 0x328f20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x328f20, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x7dbf30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7dbf30 | if ((unique, 0x31600, 1)) goto (ram, 0x7dc01c, 1) |  | (ram, 0x7dc01c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7dbf34 | (register, 0x5100, 4) = int2float((register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4) | inferred |
| 15 | 0x7dbf48 | (register, 0x5120, 4) = float_div((const, 0x3f800000, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4), (register, 0x5120, 4) | inferred |
| 16 | 0x7dbf4c | (register, 0x5160, 4) = float_div((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x5160, 4) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 17 | 0x7dbf50 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 18 | 0x7dbf5c | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8) | inferred |
| 19 | 0x7dbf68 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 20 | 0x7dbf74 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 21 | 0x7dbf80 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 22 | 0x7dbf84 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 23 | 0x7dbf8c | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (const, 0x3f800000, 4) | inferred |
| 24 | 0x7dbf9c | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 25 | 0x7dbf9c | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x7dbf9c | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x7dbfa4 | (stack, 0xffffffffffffff52, 2) = piece((stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff52, 1)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff52, 1) | inferred |
| 28 | 0x7dbfa4 | (stack, 0xffffffffffffff51, 3) = piece((stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff51, 1)) | (stack, 0xffffffffffffff51, 3) | (stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff51, 1) | inferred |
| 29 | 0x7dbfa4 | (stack, 0xffffffffffffff50, 4) = piece((stack, 0xffffffffffffff51, 3), (stack, 0xffffffffffffff50, 1)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff51, 3), (stack, 0xffffffffffffff50, 1) | inferred |
| 30 | 0x7dbfa4 | (stack, 0xffffffffffffff50, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff50, 1) | (const, 0xff, 1) | inferred |
| 31 | 0x7dbfa4 | (stack, 0xffffffffffffff51, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff51, 1) | (const, 0xff, 1) | inferred |
| 32 | 0x7dbfa4 | (stack, 0xffffffffffffff52, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff52, 1) | (const, 0xff, 1) | inferred |
| 33 | 0x7dbfa4 | (stack, 0xffffffffffffff53, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff53, 1) | (const, 0xff, 1) | inferred |
| 34 | 0x7dbfac | (stack, 0xffffffffffffff5c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x7dbfb4 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0xffffffff, 4) | inferred |
| 36 | 0x7dbfc4 | (stack, 0xffffffffffffff7c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff7c, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x7dbfcc | (stack, 0xffffffffffffff88, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0xffffffff, 4) | inferred |
| 38 | 0x7dbfdc | (stack, 0xffffffffffffffa4, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0xffffffff, 4) | inferred |
| 39 | 0x7dbfe4 | (ram, 0x31ad10, 8)((const, 0x4, 4), (register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x... | inferred |
| 40 | 0x7dbfe4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xab, 4) | inferred |
| 41 | 0x7dbfe4 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0xab, 4) | inferred |
| 42 | 0x7dbfe4 | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x100000a5, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x100000a5, 4), (const, 0xab, 4) | inferred |
| 43 | 0x7dbfe4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xab, 4) | inferred |
| 44 | 0x7dbfe4 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x100000a9, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100000a9, 4), (const, 0xab, 4) | inferred |
| 45 | 0x7dbfe4 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x100000ad, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100000ad, 4), (const, 0xab, 4) | inferred |
| 46 | 0x7dbfe4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xab, 4) | inferred |
| 47 | 0x7dbfe4 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x100000b1, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x100000b1, 4), (const, 0xab, 4) | inferred |
| 48 | 0x7dbfe4 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x100000b5, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x100000b5, 4), (const, 0xab, 4) | inferred |
| 49 | 0x7dbfe4 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100000b9, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100000b9, 4), (const, 0xab, 4) | inferred |
| 50 | 0x7dbfe4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xab, 4) | inferred |
| 51 | 0x7dbfe4 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x100000bd, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100000bd, 4), (const, 0xab, 4) | inferred |
| 52 | 0x7dbfe4 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0xab, 4) | inferred |
| 53 | 0x7dbfe4 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x100000c1, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x100000c1, 4), (const, 0xab, 4) | inferred |
| 54 | 0x7dbfe4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xab, 4) | inferred |
| 55 | 0x7dbfe4 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100000c5, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100000c5, 4), (const, 0xab, 4) | inferred |
| 56 | 0x7dbfe4 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100000c9, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100000c9, 4), (const, 0xab, 4) | inferred |
| 57 | 0x7dbfe4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xab, 4) | inferred |
| 58 | 0x7dbfe4 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x100000cd, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x100000cd, 4), (const, 0xab, 4) | inferred |
| 59 | 0x7dbfe4 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100000d1, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100000d1, 4), (const, 0xab, 4) | inferred |
| 60 | 0x7dbfe4 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100000d5, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100000d5, 4), (const, 0xab, 4) | inferred |
| 61 | 0x7dbfe4 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x100000d9, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100000d9, 4), (const, 0xab, 4) | inferred |
| 62 | 0x7dbfe4 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x100000dd, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x100000dd, 4), (const, 0xab, 4) | inferred |
| 63 | 0x7dbfe4 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x100000e1, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x100000e1, 4), (const, 0xab, 4) | inferred |
| 64 | 0x7dbfe4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xab, 4) | inferred |
| 65 | 0x7dbfe4 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x100000e5, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x100000e5, 4), (const, 0xab, 4) | inferred |
| 66 | 0x7dbfe4 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x100000e9, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x100000e9, 4), (const, 0xab, 4) | inferred |
| 67 | 0x7dbfe4 | (unique, 0x100000a5, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000a5, 4) | (register, 0x5120, 4) | inferred |
| 68 | 0x7dbfe4 | (unique, 0x100000a9, 4) = copy((register, 0x5160, 4)) | (unique, 0x100000a9, 4) | (register, 0x5160, 4) | inferred |
| 69 | 0x7dbfe4 | (unique, 0x100000ad, 4) = copy((register, 0x5160, 4)) | (unique, 0x100000ad, 4) | (register, 0x5160, 4) | inferred |
| 70 | 0x7dbfe4 | (unique, 0x100000b1, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000b1, 4) | (register, 0x5100, 4) | inferred |
| 71 | 0x7dbfe4 | (unique, 0x100000b5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000b5, 4) | (register, 0x5000, 4) | inferred |
| 72 | 0x7dbfe4 | (unique, 0x100000b9, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000b9, 4) | (register, 0x5120, 4) | inferred |
| 73 | 0x7dbfe4 | (unique, 0x100000bd, 4) = copy((register, 0x5160, 4)) | (unique, 0x100000bd, 4) | (register, 0x5160, 4) | inferred |
| 74 | 0x7dbfe4 | (unique, 0x100000c1, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000c1, 4) | (register, 0x5100, 4) | inferred |
| 75 | 0x7dbfe4 | (unique, 0x100000c5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000c5, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x7dbfe4 | (unique, 0x100000c9, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000c9, 4) | (register, 0x5120, 4) | inferred |
| 77 | 0x7dbfe4 | (unique, 0x100000cd, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000cd, 4) | (register, 0x5020, 4) | inferred |
| 78 | 0x7dbfe4 | (unique, 0x100000d1, 4) = copy((register, 0x5160, 4)) | (unique, 0x100000d1, 4) | (register, 0x5160, 4) | inferred |
| 79 | 0x7dbfe4 | (unique, 0x100000d5, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000d5, 4) | (register, 0x5100, 4) | inferred |
| 80 | 0x7dbfe4 | (unique, 0x100000d9, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000d9, 4) | (register, 0x5100, 4) | inferred |
| 81 | 0x7dbfe4 | (unique, 0x100000dd, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000dd, 4) | (register, 0x5000, 4) | inferred |
| 82 | 0x7dbfe4 | (unique, 0x100000e1, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000e1, 4) | (register, 0x5120, 4) | inferred |
| 83 | 0x7dbfe4 | (unique, 0x100000e5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000e5, 4) | (register, 0x5020, 4) | inferred |
| 84 | 0x7dbfe4 | (unique, 0x100000e9, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000e9, 4) | (register, 0x5020, 4) | inferred |
| 85 | 0x7dbff0 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 86 | 0x7dbff0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xb1, 4) | inferred |
| 87 | 0x7dbff0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb1, 4) | inferred |
| 88 | 0x7dbff0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xb1, 4) | inferred |
| 89 | 0x7dbff0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb1, 4) | inferred |
| 90 | 0x7dbff0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb1, 4) | inferred |
| 91 | 0x7dbff0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb1, 4) | inferred |
| 92 | 0x7dbff0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xb1, 4) | inferred |
| 93 | 0x7dbff0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb1, 4) | inferred |
| 94 | 0x7dbff0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb1, 4) | inferred |
| 95 | 0x7dbff0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb1, 4) | inferred |
| 96 | 0x7dbff0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xb1, 4) | inferred |
| 97 | 0x7dbff0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb1, 4) | inferred |
| 98 | 0x7dbff0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb1, 4) | inferred |
| 99 | 0x7dbff0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb1, 4) | inferred |
| 100 | 0x7dbff0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb1, 4) | inferred |
| 101 | 0x7dbff0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb1, 4) | inferred |
| 102 | 0x7dbff0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb1, 4) | inferred |
| 103 | 0x7dbff0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb1, 4) | inferred |
| 104 | 0x7dbff0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xb1, 4) | inferred |
| 105 | 0x7dbff0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb1, 4) | inferred |
| 106 | 0x7dbff0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb1, 4) | inferred |
| 107 | 0x7dbff0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb1, 4) | inferred |
| 108 | 0x7dbff0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb1, 4) | inferred |
| 109 | 0x7dbff0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xb1, 4) | inferred |
| 110 | 0x7dbff0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb1, 4) | inferred |
| 111 | 0x7dbff0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4) | inferred |
| 112 | 0x7dbff0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb1, 4) | inferred |
| 113 | 0x7dbffc | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 114 | 0x7dbffc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xb5, 4) | inferred |
| 115 | 0x7dbffc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb5, 4) | inferred |
| 116 | 0x7dbffc | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xb5, 4) | inferred |
| 117 | 0x7dbffc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb5, 4) | inferred |
| 118 | 0x7dbffc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb5, 4) | inferred |
| 119 | 0x7dbffc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb5, 4) | inferred |
| 120 | 0x7dbffc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xb5, 4) | inferred |
| 121 | 0x7dbffc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb5, 4) | inferred |
| 122 | 0x7dbffc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb5, 4) | inferred |
| 123 | 0x7dbffc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb5, 4) | inferred |
| 124 | 0x7dbffc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xb5, 4) | inferred |
| 125 | 0x7dbffc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb5, 4) | inferred |
| 126 | 0x7dbffc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb5, 4) | inferred |
| 127 | 0x7dbffc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb5, 4) | inferred |
| 128 | 0x7dbffc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4) | inferred |
| 129 | 0x7dbffc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb5, 4) | inferred |
| 130 | 0x7dbffc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb5, 4) | inferred |
| 131 | 0x7dbffc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb5, 4) | inferred |
| 132 | 0x7dbffc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xb5, 4) | inferred |
| 133 | 0x7dbffc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb5, 4) | inferred |
| 134 | 0x7dbffc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb5, 4) | inferred |
| 135 | 0x7dbffc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb5, 4) | inferred |
| 136 | 0x7dbffc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4) | inferred |
| 137 | 0x7dbffc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xb5, 4) | inferred |
| 138 | 0x7dbffc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb5, 4) | inferred |
| 139 | 0x7dbffc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4) | inferred |
| 140 | 0x7dbffc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb5, 4) | inferred |
| 141 | 0x7dc008 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 142 | 0x7dc008 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xbb, 4) | inferred |
| 143 | 0x7dc008 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xbb, 4) | inferred |
| 144 | 0x7dc008 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xbb, 4) | inferred |
| 145 | 0x7dc008 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xbb, 4) | inferred |
| 146 | 0x7dc008 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xbb, 4) | inferred |
| 147 | 0x7dc008 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xbb, 4) | inferred |
| 148 | 0x7dc008 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xbb, 4) | inferred |
| 149 | 0x7dc008 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xbb, 4) | inferred |
| 150 | 0x7dc008 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xbb, 4) | inferred |
| 151 | 0x7dc008 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xbb, 4) | inferred |
| 152 | 0x7dc008 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xbb, 4) | inferred |
| 153 | 0x7dc008 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xbb, 4) | inferred |
| 154 | 0x7dc008 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xbb, 4) | inferred |
| 155 | 0x7dc008 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xbb, 4) | inferred |
| 156 | 0x7dc008 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xbb, 4) | inferred |
| 157 | 0x7dc008 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xbb, 4) | inferred |
| 158 | 0x7dc008 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xbb, 4) | inferred |
| 159 | 0x7dc008 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbb, 4) | inferred |
| 160 | 0x7dc008 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4) | inferred |
| 161 | 0x7dc008 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbb, 4) | inferred |
| 162 | 0x7dc008 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xbb, 4) | inferred |
| 163 | 0x7dc008 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xbb, 4) | inferred |
| 164 | 0x7dc008 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xbb, 4) | inferred |
| 165 | 0x7dc008 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xbb, 4) | inferred |
| 166 | 0x7dc008 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xbb, 4) | inferred |
| 167 | 0x7dc008 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xbb, 4) | inferred |
| 168 | 0x7dc008 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xbb, 4) | inferred |
| 169 | 0x7dc00c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 170 | 0x7dc00c | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7dc010 | (ram, 0x32def0, 8)((register, 0x4000, 8)) |  | (ram, 0x32def0, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x7dc010 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xbf, 4) | inferred |
| 173 | 0x7dc010 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xbf, 4) | inferred |
| 174 | 0x7dc010 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xbf, 4) | inferred |
| 175 | 0x7dc010 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xbf, 4) | inferred |
| 176 | 0x7dc010 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xbf, 4) | inferred |
| 177 | 0x7dc010 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xbf, 4) | inferred |
| 178 | 0x7dc010 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xbf, 4) | inferred |
| 179 | 0x7dc010 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xbf, 4) | inferred |
| 180 | 0x7dc010 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xbf, 4) | inferred |
| 181 | 0x7dc010 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xbf, 4) | inferred |
| 182 | 0x7dc010 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xbf, 4) | inferred |
| 183 | 0x7dc010 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xbf, 4) | inferred |
| 184 | 0x7dc010 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xbf, 4) | inferred |
| 185 | 0x7dc010 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xbf, 4) | inferred |
| 186 | 0x7dc010 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4) | inferred |
| 187 | 0x7dc010 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xbf, 4) | inferred |
| 188 | 0x7dc010 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xbf, 4) | inferred |
| 189 | 0x7dc010 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbf, 4) | inferred |
| 190 | 0x7dc010 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xbf, 4) | inferred |
| 191 | 0x7dc010 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbf, 4) | inferred |
| 192 | 0x7dc010 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xbf, 4) | inferred |
| 193 | 0x7dc010 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xbf, 4) | inferred |
| 194 | 0x7dc010 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xbf, 4) | inferred |
| 195 | 0x7dc010 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xbf, 4) | inferred |
| 196 | 0x7dc010 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xbf, 4) | inferred |
| 197 | 0x7dc010 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xbf, 4) | inferred |
| 198 | 0x7dc010 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xbf, 4) | inferred |
| 199 | 0x7dc014 | branch((ram, 0x7dc01c, 1)) |  | (ram, 0x7dc01c, 1) | inferred |
| 200 | 0x7dc018 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 201 | 0x7dc01c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 202 | 0x7dc01c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 203 | 0x7dc038 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7dbef4\n0x7dbf1c"]
    BB1["Block 1\n0x7dc018\n0x7dc018"]
    BB2["Block 2\n0x7dbf20\n0x7dbf30"]
    BB3["Block 3\n0x7dbf34\n0x7dc014"]
    BB4["Block 4\n0x7dc01c\n0x7dc038"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dbef4 | 0x7dbf1c | 0 | 2 |
| 1 | 0x7dc018 | 0x7dc018 | 1 | 1 |
| 2 | 0x7dbf20 | 0x7dbf30 | 1 | 2 |
| 3 | 0x7dbf34 | 0x7dc014 | 1 | 1 |
| 4 | 0x7dc01c | 0x7dc038 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7dbef4\n0x7dbf1f"]
    BB1["Block 1\n0x7dbf20\n0x7dbf33"]
    BB2["Block 2\n0x7dbf34\n0x7dc017"]
    BB3["Block 3\n0x7dc018\n0x7dc01b"]
    BB4["Block 4\n0x7dc01c\n0x7dc03b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dbef4 | 0x7dbf1f | 11 |
| 1 | 0x7dbf20 | 0x7dbf33 | 5 |
| 2 | 0x7dbf34 | 0x7dc017 | 57 |
| 3 | 0x7dc018 | 0x7dc01b | 1 |
| 4 | 0x7dc01c | 0x7dc03b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSourceRaster | RwRaster * |
| parameter | this | CShadowCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328f20, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x32def0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RasterResample["RasterResample"]
    RwCameraBeginUpdate_callee["RwCameraBeginUpdate"]
    RasterResample -->|"call"| RwCameraBeginUpdate_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterResample -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterResample -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterResample -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterResample -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterResample -->|"call"| RwRenderStateSet_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    RasterResample -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    RasterResample -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterResample -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterResample -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterResample -->|"call"| RwRenderStateSet_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    RasterResample -->|"call"| RwCameraEndUpdate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraBeginUpdate` | `—` | `0x328f20` | `0x7dbf2c` | No | Yes | RwCameraBeginUpdate |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbf50` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbf5c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbf68` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbf74` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbf80` | No | Yes | RwRenderStateSet |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7dbf84` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7dbfe4` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbff0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbffc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dc008` | No | Yes | RwRenderStateSet |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x7dc010` | No | Yes | RwCameraEndUpdate |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8868f0` | — | — | INDIRECTION | No | Yes |
| `0x90b500` | — | — | DATA | No | Yes |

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

