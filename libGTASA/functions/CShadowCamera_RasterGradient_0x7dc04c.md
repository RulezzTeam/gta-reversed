# Function: `RasterGradient`

> **Qualified Name:** `CShadowCamera::RasterGradient`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dc04c` |
| **Signature** | `RwRaster * RasterGradient(CShadowCamera * this, RwRaster * pSourceRaster)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x7dc04c` .. `0x7dc18b` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:703
DWARF DIE: 126b886
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwRaster * RasterGradient(CShadowCamera * this, RwRaster * pSourceRaster)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dc04c
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: RwRaster * RasterGradient(CShadowCamera * this, RwRaster * pSourceRaster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraBeginUpdate @ 0x328f20 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * TYPE: undefined1[32] | undefined1[32
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: undefined8 | undefined8
 * TYPE: RwRaster * | RwRaster
 * TYPE: int | int
 * TYPE: RwCamera * | RwCamera
 */

/* RealTimeShadow.cpp:703
   DWARF DIE: 126b886
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwRaster * RasterGradient(CShadowCamera * this, RwRaster *
   pSourceRaster) */

RwRaster * __thiscall CShadowCamera::RasterGradient(CShadowCamera *this,RwRaster *pSourceRaster)

{
  RwCamera *pRVar1;
  RwRaster *value;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined1[32] local_b0 [32];
  float local_90;
  RwReal RStack_8c;
  float local_88;
  uint local_84;
  ulonglong local_80;
  float local_78;
  uint local_74;
  RwReal local_70;
  float fStack_6c;
  uint local_68;
  ulonglong local_64;
  float local_5c;
  float fStack_58;
  RwReal local_54;
  float fStack_50;
  ulonglong local_4c;
  uint local_44;
  
                    /* Unresolved local var: RwRaster * shadowRaster@[???]
                       Unresolved local var: RwRaster * gradientRaster@[???]
                       Unresolved local var: float size@[???]
                       Unresolved local var: float recipCamZ@[???] */
                    /* Begin: inline RwRaster * GetRwRenderRaster(CShadowCamera * this) */
  pRVar1 = this->m_pShadowCamera;
  iVar2 = pSourceRaster->width;
  value = pRVar1->frameBuffer;
  pRVar1->frameBuffer = pSourceRaster;
  fVar4 = pRVar1->nearPlane;
  pRVar1 = RwCameraBeginUpdate(this->m_pShadowCamera);
  if (pRVar1 != (RwCamera *)0x0) {
    fVar3 = (float)iVar2;
    fVar4 = 1.0 / fVar4;
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x3);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,value);
    local_b0._8_4_ = RwIm2DGetNearScreenZ();
    local_b0[0x10] = 0xff;
    local_b0[0x11] = 0xff;
    local_b0[0x12] = 0xff;
    local_b0[0x13] = 0xff;
    local_b0._20_4_ = 0.0;
                    /* Begin: inline RwBool Im2DRenderQuad(RwReal x1, RwReal y1, RwReal x2, RwReal
                       y2, RwReal z, RwReal recipCamZ, RwReal uvOffset)
                       Unresolved local var: RwIm2DVertex[4] vx@[DW_OP_breg31(sp): 0] */
    local_b0._24_8_ = 0;
    local_84 = 0xffffffff;
    local_68 = 0xffffffff;
    local_80 = 0x3f80000000000000;
    local_b0._0_4_ = 0.0;
    local_b0._4_4_ = 0.0;
    local_74 = 0;
    local_64 = 0x3f800000;
    local_4c = 0x3f800000ffffffff;
    local_44 = 0x3f800000;
    local_b0._12_4_ = fVar4;
    local_90 = fVar3;
    RStack_8c = (RwReal)local_b0._8_4_;
    local_88 = fVar4;
    local_78 = fVar3;
    local_70 = (RwReal)local_b0._8_4_;
    fStack_6c = fVar4;
    local_5c = fVar3;
    fStack_58 = fVar3;
    local_54 = (RwReal)local_b0._8_4_;
    fStack_50 = fVar4;
    RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,(RwIm2DVertex *)local_b0,4);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    RwCameraEndUpdate(this->m_pShadowCamera);
  }
  this->m_pShadowCamera->frameBuffer = value;
  return pSourceRaster;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dc04c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7dc04c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 2 | `0x7dc068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 3 | `0x7dc068` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7dc070` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7dc070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7dc074` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7dc074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7dc078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x7dc078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7dc07c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 11 | `0x7dc07c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7dc080` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x7dc080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7dc084` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328f20, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x7dc088` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7dc088` | **CBRANCH** | `` | `(ram, 0x7dc168, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7dc098` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4)` | P-code operation |
| 18 | `0x7dc09c` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5120, 4)` | Floating-point division |
| 19 | `0x7dc0a0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x1, 8)` | Direct function call |
| 20 | `0x7dc0ac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x3, 8)` | Direct function call |
| 21 | `0x7dc0b8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 22 | `0x7dc0c4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 23 | `0x7dc0d0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x40a8, 8)` | Direct function call |
| 24 | `0x7dc0d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 25 | `0x7dc0e0` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x7dc0e0` | **PIECE** | `(stack, 0xffffffffffffff63, 5)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff63, 1)` | Concatenate two values into a larger one |
| 27 | `0x7dc0e0` | **PIECE** | `(stack, 0xffffffffffffff62, 6)` | `(stack, 0xffffffffffffff63, 5), (stack, 0xffffffffffffff62, 1)` | Concatenate two values into a larger one |
| 28 | `0x7dc0e0` | **PIECE** | `(stack, 0xffffffffffffff61, 7)` | `(stack, 0xffffffffffffff62, 6), (stack, 0xffffffffffffff61, 1)` | Concatenate two values into a larger one |
| 29 | `0x7dc0e0` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff61, 7), (stack, 0xffffffffffffff60, 1)` | Concatenate two values into a larger one |
| 30 | `0x7dc0e0` | **COPY** | `(stack, 0xffffffffffffff60, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 31 | `0x7dc0e0` | **COPY** | `(stack, 0xffffffffffffff61, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 32 | `0x7dc0e0` | **COPY** | `(stack, 0xffffffffffffff62, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 33 | `0x7dc0e0` | **COPY** | `(stack, 0xffffffffffffff63, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 34 | `0x7dc0e0` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x7dc0e4` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 36 | `0x7dc0e8` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 37 | `0x7dc0f0` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 38 | `0x7dc108` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 39 | `0x7dc108` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x7dc108` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x7dc11c` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x7dc124` | **COPY** | `(stack, 0xffffffffffffff9c, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 43 | `0x7dc130` | **COPY** | `(stack, 0xffffffffffffffb4, 8)` | `(const, 0x3f800000ffffffff, 8)` | Direct copy/assignment of a value |
| 44 | `0x7dc134` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 45 | `0x7dc138` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 46 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100000c5, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100000c9, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100000cd, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100000d1, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000d5, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000d9, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000dd, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100000e1, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000e5, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100000e9, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000ed, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7dc138` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7dc138` | **COPY** | `(unique, 0x100000c5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 69 | `0x7dc138` | **COPY** | `(unique, 0x100000c9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 70 | `0x7dc138` | **COPY** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000f9, 4)` | Direct copy/assignment of a value |
| 71 | `0x7dc138` | **COPY** | `(unique, 0x100000d1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 72 | `0x7dc138` | **COPY** | `(unique, 0x100000d5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 73 | `0x7dc138` | **COPY** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000fd, 4)` | Direct copy/assignment of a value |
| 74 | `0x7dc138` | **COPY** | `(unique, 0x100000dd, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 75 | `0x7dc138` | **COPY** | `(unique, 0x100000e1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 76 | `0x7dc138` | **COPY** | `(unique, 0x100000e5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 77 | `0x7dc138` | **COPY** | `(unique, 0x100000e9, 4)` | `(unique, 0x10000101, 4)` | Direct copy/assignment of a value |
| 78 | `0x7dc138` | **COPY** | `(unique, 0x100000ed, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 79 | `0x7dc138` | **CAST** | `(unique, 0x100000f9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 80 | `0x7dc138` | **CAST** | `(unique, 0x100000fd, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 81 | `0x7dc138` | **CAST** | `(unique, 0x10000101, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 82 | `0x7dc144` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 83 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7dc144` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7dc150` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 106 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7dc150` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7dc15c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 129 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7dc15c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7dc160` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 152 | `0x7dc160` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7dc164` | **CALL** | `` | `(ram, 0x32def0, 8), (register, 0x4000, 8)` | Direct function call |
| 154 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7dc164` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7dc168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 177 | `0x7dc168` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7dc16c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 179 | `0x7dc170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 180 | `0x7dc170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7dc188` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 622 | 1012 | 390 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 622 | 623 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 623 | 624 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 624 | 625 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 625 | 626 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 626 | 626 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 104 | 726 | 622 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 726 | 727 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 727 | 728 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 728 | 729 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 729 | 730 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 730 | 730 | 0 |
| local_88 | (unique, 0x100000d1, 4) | ? | — | 713 | 1018 | 305 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 713 | 714 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 714 | 715 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 715 | 716 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 716 | 717 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 717 | 717 | 0 |
| local_90 | (unique, 0x100000c9, 4) | ? | — | 687 | 1016 | 329 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 687 | 688 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 688 | 689 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 689 | 690 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 690 | 691 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 691 | 691 | 0 |
| fStack_6c | (unique, 0x100000dd, 4) | ? | — | 791 | 1021 | 230 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 791 | 792 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 792 | 793 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 793 | 794 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 794 | 795 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 795 | 795 | 0 |
| local_70 | (unique, 0x100000d9, 4) | ? | — | 778 | 1020 | 242 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 778 | 779 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 779 | 780 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 780 | 781 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 781 | 782 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 782 | 782 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 135 | 765 | 630 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 765 | 766 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 766 | 767 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 767 | 768 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 768 | 769 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 769 | 769 | 0 |
| local_78 | (unique, 0x100000d5, 4) | ? | — | 752 | 1019 | 267 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 752 | 753 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 753 | 754 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 754 | 755 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 755 | 756 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 756 | 756 | 0 |
| this | (register, 0x4000, 8) | ? | — | 994 | 998 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 109 | 739 | 630 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 739 | 740 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 740 | 741 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 741 | 742 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 742 | 743 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 743 | 743 | 0 |
| RStack_8c | (unique, 0x100000cd, 4) | ? | — | 700 | 1017 | 317 |
| RStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 700 | 701 | 1 |
| RStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 701 | 702 | 1 |
| RStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 702 | 703 | 1 |
| RStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 703 | 704 | 1 |
| RStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 704 | 704 | 0 |
| local_54 | (unique, 0x100000e9, 4) | ? | — | 856 | 1024 | 168 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 856 | 857 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 857 | 858 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 858 | 859 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 859 | 860 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 860 | 860 | 0 |
| pSourceRaster | (register, 0x4008, 8) | ? | — | 39 | 995 | 956 |
| local_5c | (unique, 0x100000e1, 4) | ? | — | 830 | 1022 | 192 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 830 | 831 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 831 | 832 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 832 | 833 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 833 | 834 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 834 | 834 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 142 | 817 | 675 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 817 | 818 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 818 | 819 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 819 | 820 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 820 | 821 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 821 | 821 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 106 | 804 | 698 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 804 | 805 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 805 | 806 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 806 | 807 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 807 | 808 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 808 | 808 | 0 |
| fVar4 | (register, 0x5120, 4) | ? | — | 64 | 1025 | 961 |
| fVar4 | (register, 0x5120, 4) | ? | — | 43 | 64 | 21 |
| iVar2 | (register, 0x5100, 4) | ? | — | 31 | 59 | 28 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 155 | 895 | 740 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 895 | 896 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 896 | 897 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 897 | 898 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 898 | 899 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 899 | 899 | 0 |
| fVar3 | (register, 0x5100, 4) | ? | — | 59 | 1023 | 964 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 153 | 882 | 729 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 882 | 883 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 883 | 884 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 884 | 885 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 885 | 886 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 886 | 886 | 0 |
| fStack_50 | (unique, 0x100000ed, 4) | ? | — | 869 | 1025 | 156 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 869 | 870 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 870 | 871 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 871 | 872 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 872 | 873 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 873 | 873 | 0 |
| fStack_58 | (unique, 0x100000e5, 4) | ? | — | 843 | 1023 | 180 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 843 | 844 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 844 | 845 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 845 | 846 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 846 | 847 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 847 | 847 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 49 | 50 | 1 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 28 | 1001 | 973 |
| value | (register, 0x40a8, 8) | ? | — | 37 | 182 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CShadowCamera * | 1 |
| pSourceRaster | RwRaster * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CShadowCamera * | (register, 0x4000, 8) |
| pRVar1 | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 117 | Edges: 228

## Decompiler AST

Nodes: 368 | Edges: 367

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dc04c | — |
| block_1 | BlockNode | B1 | 0x7dc08c | — |
| block_2 | BlockNode | B2 | 0x7dc168 | — |
| stmt_0 | StmtNode | assignment | 0x7dc04c | 0 |
| expr_1 | ExprNode | (unique, 0x100000f1, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dc04c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7dc068 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dc068 | 3 |
| expr_7 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7dc070 | 4 |
| expr_9 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dc070 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7dc074 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dc074 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7dc078 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dc078 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7dc07c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dc07c | 11 |
| expr_23 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7dc080 | 12 |
| expr_25 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dc080 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xa8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7dc084 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x328f20, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dc088 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7dc088 | 16 |
| expr_33 | ExprNode | None (ram, 0x7dc168, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dc098 | 17 |
| expr_35 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dc09c | 18 |
| expr_37 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4), (register, 0x5120, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7dc0a0 | 19 |
| expr_39 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7dc0ac | 20 |
| expr_41 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7dc0b8 | 21 |
| expr_43 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7dc0c4 | 22 |
| expr_45 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | call | 0x7dc0d0 | 23 |
| expr_47 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7dc0d4 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dc0e0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff68, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dc0e0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff63, 5) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x7dc0e0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff62, 6) (stack, 0xffffffffffffff63, 5), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x7dc0e0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff61, 7) (stack, 0xffffffffffffff62, 6), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x7dc0e0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff61, 7), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x7dc0e0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff60, 1) (const, 0xff, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dc0e0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff61, 1) (const, 0xff, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dc0e0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff62, 1) (const, 0xff, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dc0e0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff63, 1) (const, 0xff, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dc0e0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff64, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dc0e4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff7c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dc0e8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dc0f0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dc108 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x7dc108 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dc108 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dc11c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dc124 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff9c, 8) (const, 0x3f800000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dc130 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb4, 8) (const, 0x3f800000ffffffff, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dc134 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_90 | StmtNode | call | 0x7dc138 | 45 |
| expr_91 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dc138 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x9d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dc138 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5000, 4), (const, 0x9d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dc138 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x100000c5, 4), (const, 0x9d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dc138 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x9d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dc138 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x9d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dc138 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x100000c9, 4), (const, 0x9d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dc138 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x100000cd, 4), (const, 0x9d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dc138 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x100000d1, 4), (const, 0x9d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dc138 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x9d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dc138 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x9d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dc138 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100000d5, 4), (const, 0x9d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dc138 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x9d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dc138 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100000d9, 4), (const, 0x9d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dc138 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x100000dd, 4), (const, 0x9d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7dc138 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x9d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7dc138 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x9d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dc138 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x100000e1, 4), (const, 0x9d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7dc138 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x100000e5, 4), (const, 0x9d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7dc138 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x100000e9, 4), (const, 0x9d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7dc138 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100000ed, 4), (const, 0x9d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7dc138 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x9d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7dc138 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dc138 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c5, 4) (register, 0x5120, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dc138 | 69 |
| expr_139 | ExprNode | (unique, 0x100000c9, 4) (register, 0x5100, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dc138 | 70 |
| expr_141 | ExprNode | (unique, 0x100000cd, 4) (unique, 0x100000f9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dc138 | 71 |
| expr_143 | ExprNode | (unique, 0x100000d1, 4) (register, 0x5120, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7dc138 | 72 |
| expr_145 | ExprNode | (unique, 0x100000d5, 4) (register, 0x5100, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dc138 | 73 |
| expr_147 | ExprNode | (unique, 0x100000d9, 4) (unique, 0x100000fd, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dc138 | 74 |
| expr_149 | ExprNode | (unique, 0x100000dd, 4) (register, 0x5120, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7dc138 | 75 |
| expr_151 | ExprNode | (unique, 0x100000e1, 4) (register, 0x5100, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7dc138 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e5, 4) (register, 0x5100, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7dc138 | 77 |
| expr_155 | ExprNode | (unique, 0x100000e9, 4) (unique, 0x10000101, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7dc138 | 78 |
| expr_157 | ExprNode | (unique, 0x100000ed, 4) (register, 0x5120, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7dc138 | 79 |
| expr_159 | ExprNode | (unique, 0x100000f9, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7dc138 | 80 |
| expr_161 | ExprNode | (unique, 0x100000fd, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7dc138 | 81 |
| expr_163 | ExprNode | (unique, 0x10000101, 4) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | call | 0x7dc144 | 82 |
| expr_165 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7dc144 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xa3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7dc144 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xa3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7dc144 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xa3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7dc144 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xa3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7dc144 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xa3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7dc144 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xa3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7dc144 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xa3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7dc144 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7dc144 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xa3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7dc144 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7dc144 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7dc144 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xa3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7dc144 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7dc144 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7dc144 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7dc144 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0xa3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7dc144 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xa3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7dc144 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7dc144 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7dc144 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7dc144 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0xa3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7dc144 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa3, 4) | — | — |
| stmt_210 | StmtNode | call | 0x7dc150 | 105 |
| expr_211 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7dc150 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xa7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7dc150 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xa7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7dc150 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xa7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7dc150 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xa7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7dc150 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xa7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7dc150 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xa7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7dc150 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xa7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7dc150 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7dc150 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xa7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7dc150 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7dc150 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7dc150 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xa7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7dc150 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7dc150 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7dc150 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7dc150 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0xa7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7dc150 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xa7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7dc150 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7dc150 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7dc150 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7dc150 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0xa7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7dc150 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa7, 4) | — | — |
| stmt_256 | StmtNode | call | 0x7dc15c | 128 |
| expr_257 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7dc15c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xad, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7dc15c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xad, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7dc15c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xad, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7dc15c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xad, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7dc15c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xad, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7dc15c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xad, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7dc15c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xad, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7dc15c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xad, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7dc15c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xad, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7dc15c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xad, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7dc15c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xad, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7dc15c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xad, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7dc15c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xad, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7dc15c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xad, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7dc15c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xad, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7dc15c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0xad, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7dc15c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xad, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7dc15c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xad, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7dc15c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xad, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7dc15c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xad, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7dc15c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0xad, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7dc15c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xad, 4) | — | — |
| stmt_302 | StmtNode | load | 0x7dc160 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7dc160 | 152 |
| expr_305 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | call | 0x7dc164 | 153 |
| expr_307 | ExprNode | None (ram, 0x32def0, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7dc164 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xb1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7dc164 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7dc164 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xb1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7dc164 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xb1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7dc164 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xb1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7dc164 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7dc164 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7dc164 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7dc164 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7dc164 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7dc164 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7dc164 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xb1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7dc164 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7dc164 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7dc164 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7dc164 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0xb1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7dc164 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xb1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7dc164 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7dc164 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7dc164 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xb1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7dc164 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0xb1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7dc164 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb1, 4) | — | — |
| stmt_352 | StmtNode | load | 0x7dc168 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7dc168 | 177 |
| expr_355 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7dc16c | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_358 | StmtNode | store | 0x7dc170 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7dc170 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_362 | StmtNode | return | 0x7dc188 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dc04c | (unique, 0x100000f1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100000f1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x7dc04c | (register, 0x8, 8) = cast((unique, 0x100000f1, 8)) | (register, 0x8, 8) | (unique, 0x100000f1, 8) | inferred |
| 2 | 0x7dc068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 3 | 0x7dc068 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7dc070 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7dc070 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7dc074 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7dc074 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 8 | 0x7dc078 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 9 | 0x7dc078 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 10 | 0x7dc07c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 11 | 0x7dc07c | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7dc080 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x7dc080 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | inferred |
| 14 | 0x7dc084 | (register, 0x4000, 8) = (ram, 0x328f20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x328f20, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x7dc088 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7dc088 | if ((unique, 0x31600, 1)) goto (ram, 0x7dc168, 1) |  | (ram, 0x7dc168, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7dc098 | (register, 0x5100, 4) = int2float((register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4) | inferred |
| 18 | 0x7dc09c | (register, 0x5120, 4) = float_div((const, 0x3f800000, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4), (register, 0x5120, 4) | inferred |
| 19 | 0x7dc0a0 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x1, 8) | inferred |
| 20 | 0x7dc0ac | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x3, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x3, 8) | inferred |
| 21 | 0x7dc0b8 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 22 | 0x7dc0c4 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 23 | 0x7dc0d0 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x40a8, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x40a8, 8) | inferred |
| 24 | 0x7dc0d4 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 25 | 0x7dc0e0 | (stack, 0xffffffffffffff68, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff68, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x7dc0e0 | (stack, 0xffffffffffffff63, 5) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff63, 1)) | (stack, 0xffffffffffffff63, 5) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff63, 1) | inferred |
| 27 | 0x7dc0e0 | (stack, 0xffffffffffffff62, 6) = piece((stack, 0xffffffffffffff63, 5), (stack, 0xffffffffffffff62, 1)) | (stack, 0xffffffffffffff62, 6) | (stack, 0xffffffffffffff63, 5), (stack, 0xffffffffffffff62, 1) | inferred |
| 28 | 0x7dc0e0 | (stack, 0xffffffffffffff61, 7) = piece((stack, 0xffffffffffffff62, 6), (stack, 0xffffffffffffff61, 1)) | (stack, 0xffffffffffffff61, 7) | (stack, 0xffffffffffffff62, 6), (stack, 0xffffffffffffff61, 1) | inferred |
| 29 | 0x7dc0e0 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff61, 7), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff61, 7), (stack, 0xffffffffffffff60, 1) | inferred |
| 30 | 0x7dc0e0 | (stack, 0xffffffffffffff60, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff60, 1) | (const, 0xff, 1) | inferred |
| 31 | 0x7dc0e0 | (stack, 0xffffffffffffff61, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff61, 1) | (const, 0xff, 1) | inferred |
| 32 | 0x7dc0e0 | (stack, 0xffffffffffffff62, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff62, 1) | (const, 0xff, 1) | inferred |
| 33 | 0x7dc0e0 | (stack, 0xffffffffffffff63, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff63, 1) | (const, 0xff, 1) | inferred |
| 34 | 0x7dc0e0 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x7dc0e4 | (stack, 0xffffffffffffff7c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff7c, 4) | (const, 0xffffffff, 4) | inferred |
| 36 | 0x7dc0e8 | (stack, 0xffffffffffffff98, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0xffffffff, 4) | inferred |
| 37 | 0x7dc0f0 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x3f80000000000000, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 38 | 0x7dc108 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 39 | 0x7dc108 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x7dc108 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x7dc11c | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x7dc124 | (stack, 0xffffffffffffff9c, 8) = copy((const, 0x3f800000, 8)) | (stack, 0xffffffffffffff9c, 8) | (const, 0x3f800000, 8) | inferred |
| 43 | 0x7dc130 | (stack, 0xffffffffffffffb4, 8) = copy((const, 0x3f800000ffffffff, 8)) | (stack, 0xffffffffffffffb4, 8) | (const, 0x3f800000ffffffff, 8) | inferred |
| 44 | 0x7dc134 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x3f800000, 4) | inferred |
| 45 | 0x7dc138 | (ram, 0x31ad10, 8)((const, 0x4, 4), (register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x... | inferred |
| 46 | 0x7dc138 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x9d, 4) | inferred |
| 47 | 0x7dc138 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x9d, 4) | inferred |
| 48 | 0x7dc138 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x100000c5, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x100000c5, 4), (const, 0x9d, 4) | inferred |
| 49 | 0x7dc138 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x9d, 4) | inferred |
| 50 | 0x7dc138 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x9d, 4) | inferred |
| 51 | 0x7dc138 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x100000c9, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100000c9, 4), (const, 0x9d, 4) | inferred |
| 52 | 0x7dc138 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x100000cd, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100000cd, 4), (const, 0x9d, 4) | inferred |
| 53 | 0x7dc138 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x100000d1, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x100000d1, 4), (const, 0x9d, 4) | inferred |
| 54 | 0x7dc138 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x9d, 4) | inferred |
| 55 | 0x7dc138 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x9d, 4) | inferred |
| 56 | 0x7dc138 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100000d5, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100000d5, 4), (const, 0x9d, 4) | inferred |
| 57 | 0x7dc138 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x9d, 4) | inferred |
| 58 | 0x7dc138 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100000d9, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100000d9, 4), (const, 0x9d, 4) | inferred |
| 59 | 0x7dc138 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100000dd, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100000dd, 4), (const, 0x9d, 4) | inferred |
| 60 | 0x7dc138 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9d, 4) | inferred |
| 61 | 0x7dc138 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x9d, 4) | inferred |
| 62 | 0x7dc138 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x100000e1, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x100000e1, 4), (const, 0x9d, 4) | inferred |
| 63 | 0x7dc138 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x100000e5, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x100000e5, 4), (const, 0x9d, 4) | inferred |
| 64 | 0x7dc138 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x100000e9, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x100000e9, 4), (const, 0x9d, 4) | inferred |
| 65 | 0x7dc138 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100000ed, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100000ed, 4), (const, 0x9d, 4) | inferred |
| 66 | 0x7dc138 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x9d, 4) | inferred |
| 67 | 0x7dc138 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9d, 4) | inferred |
| 68 | 0x7dc138 | (unique, 0x100000c5, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000c5, 4) | (register, 0x5120, 4) | inferred |
| 69 | 0x7dc138 | (unique, 0x100000c9, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000c9, 4) | (register, 0x5100, 4) | inferred |
| 70 | 0x7dc138 | (unique, 0x100000cd, 4) = copy((unique, 0x100000f9, 4)) | (unique, 0x100000cd, 4) | (unique, 0x100000f9, 4) | inferred |
| 71 | 0x7dc138 | (unique, 0x100000d1, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000d1, 4) | (register, 0x5120, 4) | inferred |
| 72 | 0x7dc138 | (unique, 0x100000d5, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000d5, 4) | (register, 0x5100, 4) | inferred |
| 73 | 0x7dc138 | (unique, 0x100000d9, 4) = copy((unique, 0x100000fd, 4)) | (unique, 0x100000d9, 4) | (unique, 0x100000fd, 4) | inferred |
| 74 | 0x7dc138 | (unique, 0x100000dd, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000dd, 4) | (register, 0x5120, 4) | inferred |
| 75 | 0x7dc138 | (unique, 0x100000e1, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000e1, 4) | (register, 0x5100, 4) | inferred |
| 76 | 0x7dc138 | (unique, 0x100000e5, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000e5, 4) | (register, 0x5100, 4) | inferred |
| 77 | 0x7dc138 | (unique, 0x100000e9, 4) = copy((unique, 0x10000101, 4)) | (unique, 0x100000e9, 4) | (unique, 0x10000101, 4) | inferred |
| 78 | 0x7dc138 | (unique, 0x100000ed, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000ed, 4) | (register, 0x5120, 4) | inferred |
| 79 | 0x7dc138 | (unique, 0x100000f9, 4) = cast((register, 0x5000, 4)) | (unique, 0x100000f9, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x7dc138 | (unique, 0x100000fd, 4) = cast((register, 0x5000, 4)) | (unique, 0x100000fd, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x7dc138 | (unique, 0x10000101, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000101, 4) | (register, 0x5000, 4) | inferred |
| 82 | 0x7dc144 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 83 | 0x7dc144 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa3, 4) | inferred |
| 84 | 0x7dc144 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa3, 4) | inferred |
| 85 | 0x7dc144 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xa3, 4) | inferred |
| 86 | 0x7dc144 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xa3, 4) | inferred |
| 87 | 0x7dc144 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xa3, 4) | inferred |
| 88 | 0x7dc144 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa3, 4) | inferred |
| 89 | 0x7dc144 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xa3, 4) | inferred |
| 90 | 0x7dc144 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa3, 4) | inferred |
| 91 | 0x7dc144 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xa3, 4) | inferred |
| 92 | 0x7dc144 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa3, 4) | inferred |
| 93 | 0x7dc144 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa3, 4) | inferred |
| 94 | 0x7dc144 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xa3, 4) | inferred |
| 95 | 0x7dc144 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa3, 4) | inferred |
| 96 | 0x7dc144 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa3, 4) | inferred |
| 97 | 0x7dc144 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa3, 4) | inferred |
| 98 | 0x7dc144 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0xa3, 4) | inferred |
| 99 | 0x7dc144 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xa3, 4) | inferred |
| 100 | 0x7dc144 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa3, 4) | inferred |
| 101 | 0x7dc144 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa3, 4) | inferred |
| 102 | 0x7dc144 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa3, 4) | inferred |
| 103 | 0x7dc144 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0xa3, 4) | inferred |
| 104 | 0x7dc144 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa3, 4) | inferred |
| 105 | 0x7dc150 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 106 | 0x7dc150 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa7, 4) | inferred |
| 107 | 0x7dc150 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa7, 4) | inferred |
| 108 | 0x7dc150 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xa7, 4) | inferred |
| 109 | 0x7dc150 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xa7, 4) | inferred |
| 110 | 0x7dc150 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xa7, 4) | inferred |
| 111 | 0x7dc150 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa7, 4) | inferred |
| 112 | 0x7dc150 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xa7, 4) | inferred |
| 113 | 0x7dc150 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa7, 4) | inferred |
| 114 | 0x7dc150 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xa7, 4) | inferred |
| 115 | 0x7dc150 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa7, 4) | inferred |
| 116 | 0x7dc150 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa7, 4) | inferred |
| 117 | 0x7dc150 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xa7, 4) | inferred |
| 118 | 0x7dc150 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa7, 4) | inferred |
| 119 | 0x7dc150 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa7, 4) | inferred |
| 120 | 0x7dc150 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa7, 4) | inferred |
| 121 | 0x7dc150 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0xa7, 4) | inferred |
| 122 | 0x7dc150 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xa7, 4) | inferred |
| 123 | 0x7dc150 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4) | inferred |
| 124 | 0x7dc150 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa7, 4) | inferred |
| 125 | 0x7dc150 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa7, 4) | inferred |
| 126 | 0x7dc150 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0xa7, 4) | inferred |
| 127 | 0x7dc150 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa7, 4) | inferred |
| 128 | 0x7dc15c | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 129 | 0x7dc15c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xad, 4) | inferred |
| 130 | 0x7dc15c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xad, 4) | inferred |
| 131 | 0x7dc15c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xad, 4) | inferred |
| 132 | 0x7dc15c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xad, 4) | inferred |
| 133 | 0x7dc15c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xad, 4) | inferred |
| 134 | 0x7dc15c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xad, 4) | inferred |
| 135 | 0x7dc15c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xad, 4) | inferred |
| 136 | 0x7dc15c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xad, 4) | inferred |
| 137 | 0x7dc15c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xad, 4) | inferred |
| 138 | 0x7dc15c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xad, 4) | inferred |
| 139 | 0x7dc15c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xad, 4) | inferred |
| 140 | 0x7dc15c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xad, 4) | inferred |
| 141 | 0x7dc15c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xad, 4) | inferred |
| 142 | 0x7dc15c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xad, 4) | inferred |
| 143 | 0x7dc15c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xad, 4) | inferred |
| 144 | 0x7dc15c | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0xad, 4) | inferred |
| 145 | 0x7dc15c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xad, 4) | inferred |
| 146 | 0x7dc15c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xad, 4) | inferred |
| 147 | 0x7dc15c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xad, 4) | inferred |
| 148 | 0x7dc15c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xad, 4) | inferred |
| 149 | 0x7dc15c | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0xad, 4) | inferred |
| 150 | 0x7dc15c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xad, 4) | inferred |
| 151 | 0x7dc160 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 152 | 0x7dc160 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7dc164 | (ram, 0x32def0, 8)((register, 0x4000, 8)) |  | (ram, 0x32def0, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x7dc164 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb1, 4) | inferred |
| 155 | 0x7dc164 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb1, 4) | inferred |
| 156 | 0x7dc164 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xb1, 4) | inferred |
| 157 | 0x7dc164 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xb1, 4) | inferred |
| 158 | 0x7dc164 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xb1, 4) | inferred |
| 159 | 0x7dc164 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb1, 4) | inferred |
| 160 | 0x7dc164 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb1, 4) | inferred |
| 161 | 0x7dc164 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb1, 4) | inferred |
| 162 | 0x7dc164 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb1, 4) | inferred |
| 163 | 0x7dc164 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb1, 4) | inferred |
| 164 | 0x7dc164 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb1, 4) | inferred |
| 165 | 0x7dc164 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xb1, 4) | inferred |
| 166 | 0x7dc164 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb1, 4) | inferred |
| 167 | 0x7dc164 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb1, 4) | inferred |
| 168 | 0x7dc164 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb1, 4) | inferred |
| 169 | 0x7dc164 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0xb1, 4) | inferred |
| 170 | 0x7dc164 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb1, 4) | inferred |
| 171 | 0x7dc164 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4) | inferred |
| 172 | 0x7dc164 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb1, 4) | inferred |
| 173 | 0x7dc164 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb1, 4) | inferred |
| 174 | 0x7dc164 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0xb1, 4) | inferred |
| 175 | 0x7dc164 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb1, 4) | inferred |
| 176 | 0x7dc168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 177 | 0x7dc168 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7dc16c | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 179 | 0x7dc170 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 180 | 0x7dc170 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 181 | 0x7dc188 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined8 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc04c\n0x7dc088"]
    BB1["Block 1\n0x7dc08c\n0x7dc164"]
    BB2["Block 2\n0x7dc168\n0x7dc188"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dc04c | 0x7dc088 | 0 | 2 |
| 1 | 0x7dc08c | 0x7dc164 | 1 | 1 |
| 2 | 0x7dc168 | 0x7dc188 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc04c\n0x7dc08b"]
    BB1["Block 1\n0x7dc08c\n0x7dc167"]
    BB2["Block 2\n0x7dc168\n0x7dc18b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dc04c | 0x7dc08b | 16 |
| 1 | 0x7dc08c | 0x7dc167 | 55 |
| 2 | 0x7dc168 | 0x7dc18b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CShadowCamera * |
| parameter | pSourceRaster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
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
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RasterGradient["RasterGradient"]
    Update_caller["Update"]
    Update_caller --> RasterGradient
    RwCameraBeginUpdate_callee["RwCameraBeginUpdate"]
    RasterGradient -->|"call"| RwCameraBeginUpdate_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterGradient -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterGradient -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterGradient -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterGradient -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterGradient -->|"call"| RwRenderStateSet_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    RasterGradient -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    RasterGradient -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterGradient -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterGradient -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RasterGradient -->|"call"| RwRenderStateSet_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    RasterGradient -->|"call"| RwCameraEndUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CRealTimeShadow` | `0x7dc6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraBeginUpdate` | `—` | `0x328f20` | `0x7dc084` | No | Yes | RwCameraBeginUpdate |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dc0a0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dc0ac` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dc0b8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dc0c4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dc0d0` | No | Yes | RwRenderStateSet |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7dc0d4` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7dc138` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dc144` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dc150` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dc15c` | No | Yes | RwRenderStateSet |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x7dc164` | No | Yes | RwCameraEndUpdate |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886900` | — | — | INDIRECTION | No | Yes |
| `0x90b548` | — | — | DATA | No | Yes |
| `0x7dc8dc` | CRealTimeShadow::Update | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |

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

