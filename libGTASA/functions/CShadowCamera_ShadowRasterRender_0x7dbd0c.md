# Function: `ShadowRasterRender`

> **Qualified Name:** `CShadowCamera::ShadowRasterRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dbd0c` |
| **Signature** | `RwRaster * ShadowRasterRender(CShadowCamera * this, RwV2d * _vx)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x7dbd0c` .. `0x7dbe73` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:529
DWARF DIE: 126b5e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwRaster * ShadowRasterRender(CShadowCamera * this, RwV2d * _vx)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dbd0c
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: RwRaster * ShadowRasterRender(CShadowCamera * this, RwV2d * _vx)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: float | float
 * TYPE: RwV2d * | RwV2d
 * TYPE: typedef RwIm2DVertex RwOpenGLVertex | typedef RwIm2DVertex RwOpenGLVertex
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: RwRaster * | RwRaster
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CShadowCamera * | CShadowCamera
 */

/* RealTimeShadow.cpp:529
   DWARF DIE: 126b5e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwRaster * ShadowRasterRender(CShadowCamera * this, RwV2d * _vx) */

RwRaster * __thiscall CShadowCamera::ShadowRasterRender(CShadowCamera *this,RwV2d *_vx)

{
  RwRaster *pRVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  RwIm2DVertex local_d0;
  float local_b4;
  float fStack_b0;
  RwReal local_ac;
  float fStack_a8;
  uint local_a4;
  ulonglong local_a0;
  float local_98;
  float fStack_94;
  RwReal local_90;
  float fStack_8c;
  ulonglong local_88;
  uint local_80;
  float local_7c;
  float fStack_78;
  RwReal local_74;
  float fStack_70;
  ulonglong local_6c;
  uint local_64;
  
                    /* Unresolved local var: RwV2d[2] vx@[???]
                       Unresolved local var: RwCamera * camera@[???]
                       Unresolved local var: RwRaster * camRas@[???]
                       Unresolved local var: RwReal recipCamZ@[???]
                       Unresolved local var: RwReal crw@[???]
                       Unresolved local var: RwReal crh@[???] */
  if (_vx == (RwV2d *)0x0) {
    fVar5 = 0.17;
    fVar6 = 0.98;
    fVar7 = 0.02;
    fVar8 = 0.83;
  }
  else {
    fVar8 = _vx->x;
    fVar7 = _vx->y;
    fVar6 = _vx[1].x;
    fVar5 = _vx[1].y;
  }
  pRVar1 = *(RwRaster **)(*(long *)RwEngineInstance + 0x80);
  iVar2 = pRVar1->width;
  iVar3 = pRVar1->height;
  fVar4 = 1.0 / *(float *)(*(long *)RwEngineInstance + 0xa8);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
                    /* Begin: inline RwRaster * GetRwRenderRaster(CShadowCamera * this) */
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,this->m_pShadowCamera->frameBuffer);
  fVar8 = fVar8 * (float)iVar2;
  fVar7 = fVar7 * (float)iVar3;
  fVar6 = fVar6 * (float)iVar2;
  fVar5 = fVar5 * (float)iVar3;
  local_d0.z = RwIm2DGetNearScreenZ();
  local_d0.r = 0xff;
  local_d0.g = 0xff;
  local_d0.b = 0xff;
  local_d0.a = 0xff;
  local_d0.s = 0.0;
                    /* Begin: inline RwBool Im2DRenderQuad(RwReal x1, RwReal y1, RwReal x2, RwReal
                       y2, RwReal z, RwReal recipCamZ, RwReal uvOffset)
                       Unresolved local var: RwIm2DVertex[4] vx@[DW_OP_breg31(sp): 0] */
  local_a4 = 0xffffffff;
  local_a0 = 0x3f80000000000000;
  local_88 = 0x3f800000ffffffff;
  local_6c = 0x3f800000ffffffff;
  local_d0.t = 0.0;
  local_80 = 0;
  local_64 = 0x3f800000;
  local_d0.x = fVar8;
  local_d0.y = fVar7;
  local_d0.rhw = fVar4;
  local_b4 = fVar8;
  fStack_b0 = fVar5;
  local_ac = local_d0.z;
  fStack_a8 = fVar4;
  local_98 = fVar6;
  fStack_94 = fVar7;
  local_90 = local_d0.z;
  fStack_8c = fVar4;
  local_7c = fVar6;
  fStack_78 = fVar5;
  local_74 = local_d0.z;
  fStack_70 = fVar4;
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,&local_d0,4);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dbd0c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7dbd30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x7dbd30` | **CBRANCH** | `` | `(ram, 0x7dbd40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7dbd34` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 4 | `0x7dbd34` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x7dbd34` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7dbd34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7dbd38` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 8 | `0x7dbd38` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 9 | `0x7dbd38` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7dbd38` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7dbd38` | **PTRADD** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7dbd38` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000078, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7dbd3c` | **BRANCH** | `` | `(ram, 0x7dbd60, 1)` | Unconditional jump to target address |
| 14 | `0x7dbd50` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3e2e147b, 4)` | Direct copy/assignment of a value |
| 15 | `0x7dbd54` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f7ae148, 4)` | Direct copy/assignment of a value |
| 16 | `0x7dbd58` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 17 | `0x7dbd5c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f547ae1, 4)` | Direct copy/assignment of a value |
| 18 | `0x7dbd60` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7dbd60` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7dbd60` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7dbd60` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7dbd78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8)` | Load value from memory address |
| 23 | `0x7dbd78` | **CAST** | `(unique, 0x100000e4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x7dbd7c` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer addition |
| 25 | `0x7dbd7c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7dbd7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 27 | `0x7dbd80` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Integer addition |
| 28 | `0x7dbd80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x7dbd80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 30 | `0x7dbd84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 31 | `0x7dbd84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x7dbd84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7dbd84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7dbd88` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 35 | `0x7dbd8c` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 36 | `0x7dbd90` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 37 | `0x7dbd94` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8)` | Direct function call |
| 38 | `0x7dbd94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7dbda0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 40 | `0x7dbda0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7dbdac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 42 | `0x7dbdac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7dbdb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 44 | `0x7dbdb0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7dbdb8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x7dbdb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7dbdbc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 48 | `0x7dbdbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7dbdc0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 50 | `0x7dbdc4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 51 | `0x7dbdc8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 52 | `0x7dbdcc` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 53 | `0x7dbdd0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 54 | `0x7dbdd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7dbdd8` | **PIECE** | `(stack, 0xffffffffffffff43, 5)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff43, 1)` | Concatenate two values into a larger one |
| 56 | `0x7dbdd8` | **PIECE** | `(stack, 0xffffffffffffff42, 6)` | `(stack, 0xffffffffffffff43, 5), (stack, 0xffffffffffffff42, 1)` | Concatenate two values into a larger one |
| 57 | `0x7dbdd8` | **PIECE** | `(stack, 0xffffffffffffff41, 7)` | `(stack, 0xffffffffffffff42, 6), (stack, 0xffffffffffffff41, 1)` | Concatenate two values into a larger one |
| 58 | `0x7dbdd8` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff41, 7), (stack, 0xffffffffffffff40, 1)` | Concatenate two values into a larger one |
| 59 | `0x7dbdd8` | **COPY** | `(stack, 0xffffffffffffff40, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 60 | `0x7dbdd8` | **COPY** | `(stack, 0xffffffffffffff41, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 61 | `0x7dbdd8` | **COPY** | `(stack, 0xffffffffffffff42, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 62 | `0x7dbdd8` | **COPY** | `(stack, 0xffffffffffffff43, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 63 | `0x7dbdd8` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x7dbddc` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 65 | `0x7dbde4` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 66 | `0x7dbdf0` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x3f800000ffffffff, 8)` | Direct copy/assignment of a value |
| 67 | `0x7dbdf4` | **COPY** | `(stack, 0xffffffffffffff94, 8)` | `(const, 0x3f800000ffffffff, 8)` | Direct copy/assignment of a value |
| 68 | `0x7dbe10` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x7dbe24` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x7dbe30` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 71 | `0x7dbe34` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 72 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100000a8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100000ac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100000b0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100000b4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100000b8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100000bc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100000c0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100000c4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100000c8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100000cc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100000d0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100000d4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000d8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100000dc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000e0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7dbe34` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7dbe34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7dbe34` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 98 | `0x7dbe34` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 99 | `0x7dbe34` | **COPY** | `(unique, 0x100000b0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 100 | `0x7dbe34` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 101 | `0x7dbe34` | **COPY** | `(unique, 0x100000b8, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 102 | `0x7dbe34` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 103 | `0x7dbe34` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 104 | `0x7dbe34` | **COPY** | `(unique, 0x100000c4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 105 | `0x7dbe34` | **COPY** | `(unique, 0x100000c8, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 106 | `0x7dbe34` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 107 | `0x7dbe34` | **COPY** | `(unique, 0x100000d0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 108 | `0x7dbe34` | **COPY** | `(unique, 0x100000d4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 109 | `0x7dbe34` | **COPY** | `(unique, 0x100000d8, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 110 | `0x7dbe34` | **COPY** | `(unique, 0x100000dc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 111 | `0x7dbe34` | **COPY** | `(unique, 0x100000e0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 112 | `0x7dbe40` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 113 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7dbe40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7dbe4c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 139 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7dbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7dbe4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7dbe50` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 165 | `0x7dbe70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 166 | `0x7dbe70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_b0 | (unique, 0x100000b8, 4) | ? | — | 988 | 1240 | 252 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 988 | 989 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 989 | 990 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 990 | 990 | 0 |
| fStack_a8 | (unique, 0x100000c0, 4) | ? | — | 1004 | 1242 | 238 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1004 | 1005 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1005 | 1006 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1006 | 1006 | 0 |
| fStack_94 | (unique, 0x100000c8, 4) | ? | — | 1036 | 1244 | 208 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1036 | 1037 | 1 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1037 | 1038 | 1 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1038 | 1038 | 0 |
| fStack_8c | (unique, 0x100000d0, 4) | ? | — | 1052 | 1246 | 194 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1052 | 1053 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1053 | 1054 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1054 | 1054 | 0 |
| fStack_78 | (unique, 0x100000d8, 4) | ? | — | 1084 | 1248 | 164 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1084 | 1085 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1085 | 1086 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1086 | 1086 | 0 |
| _vx | (register, 0x4008, 8) | ? | — | 35 | 1221 | 1186 |
| fStack_70 | (unique, 0x100000e0, 4) | ? | — | 1100 | 1250 | 150 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1100 | 1101 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1101 | 1102 | 1 |
| fStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1102 | 1102 | 0 |
| local_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 964 | 1230 | 266 |
| local_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 964 | 965 | 1 |
| local_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 965 | 966 | 1 |
| local_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 966 | 966 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 154 | 1012 | 858 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1012 | 1013 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1013 | 1014 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1014 | 1014 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 158 | 1020 | 862 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1020 | 1021 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1021 | 1022 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1022 | 1022 | 0 |
| pRVar1 | (register, 0x4098, 8) | ? | — | 77 | 1224 | 1147 |
| iVar2 | (register, 0x5000, 4) | ? | — | 85 | 101 | 16 |
| local_b4 | (unique, 0x100000b4, 4) | ? | — | 980 | 1239 | 259 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 980 | 981 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 981 | 982 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 982 | 982 | 0 |
| iVar3 | (register, 0x5020, 4) | ? | — | 91 | 106 | 15 |
| local_ac | (unique, 0x100000bc, 4) | ? | — | 996 | 1241 | 245 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 996 | 997 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 997 | 998 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 998 | 998 | 0 |
| fVar4 | (register, 0x5100, 4) | ? | — | 96 | 1250 | 1154 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 163 | 1060 | 897 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1060 | 1061 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1061 | 1062 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1062 | 1062 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1225 | 1225 | 0 |
| fVar5 | (register, 0x5120, 4) | ? | — | 143 | 1248 | 1105 |
| fVar5 | (register, 0x5120, 4) | ? | — | 143 | 902 | 759 |
| fVar5 | (register, 0x5120, 4) | ? | — | 56 | 902 | 846 |
| fVar5 | (register, 0x5120, 4) | ? | — | 287 | 902 | 615 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 202 | 1068 | 866 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1068 | 1069 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1069 | 1070 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1070 | 1070 | 0 |
| fVar6 | (register, 0x5140, 4) | ? | — | 138 | 1247 | 1109 |
| fVar6 | (register, 0x5140, 4) | ? | — | 138 | 906 | 768 |
| fVar6 | (register, 0x5140, 4) | ? | — | 50 | 906 | 856 |
| fVar6 | (register, 0x5140, 4) | ? | — | 293 | 906 | 613 |
| local_98 | (unique, 0x100000c4, 4) | ? | — | 1028 | 1243 | 215 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1028 | 1029 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1029 | 1030 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1030 | 1030 | 0 |
| fVar7 | (register, 0x5160, 4) | ? | — | 133 | 1244 | 1111 |
| fVar7 | (register, 0x5160, 4) | ? | — | 133 | 894 | 761 |
| fVar7 | (register, 0x5160, 4) | ? | — | 44 | 894 | 850 |
| fVar7 | (register, 0x5160, 4) | ? | — | 299 | 894 | 595 |
| local_90 | (unique, 0x100000cc, 4) | ? | — | 1044 | 1245 | 201 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1044 | 1045 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1045 | 1046 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1046 | 1046 | 0 |
| fVar8 | (register, 0x5180, 4) | ? | — | 128 | 1239 | 1111 |
| fVar8 | (register, 0x5180, 4) | ? | — | 128 | 898 | 770 |
| fVar8 | (register, 0x5180, 4) | ? | — | 38 | 898 | 860 |
| fVar8 | (register, 0x5180, 4) | ? | — | 305 | 898 | 593 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 166 | 1108 | 942 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 1108 | 1109 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 1109 | 1110 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 1110 | 1110 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 212 | 1116 | 904 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1116 | 1117 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1117 | 1118 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1118 | 1118 | 0 |
| local_7c | (unique, 0x100000d4, 4) | ? | — | 1076 | 1247 | 171 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1076 | 1077 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1077 | 1078 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1078 | 1078 | 0 |
| local_74 | (unique, 0x100000dc, 4) | ? | — | 1092 | 1249 | 157 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1092 | 1093 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1093 | 1094 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1094 | 1094 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| _vx | RwV2d * | 1 |
| this | CShadowCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CShadowCamera * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5120, 4) | 0x7dbd60 | FLOAT_MULT@0x7dbdcc |
| fVar6 | (register, 0x5140, 4) | 0x7dbd60 | FLOAT_MULT@0x7dbdc8 |
| fVar7 | (register, 0x5160, 4) | 0x7dbd60 | FLOAT_MULT@0x7dbdc4 |
| fVar8 | (register, 0x5180, 4) | 0x7dbd60 | FLOAT_MULT@0x7dbdc0 |

### SSA Def-Use Graph

Nodes: 98 | Edges: 188

## Decompiler AST

Nodes: 339 | Edges: 338

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dbd0c | — |
| block_1 | BlockNode | B1 | 0x7dbd40 | — |
| block_2 | BlockNode | B2 | 0x7dbd34 | — |
| block_3 | BlockNode | B3 | 0x7dbd60 | — |
| stmt_0 | StmtNode | assignment | 0x7dbd0c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dbd30 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7dbd30 | 2 |
| expr_5 | ExprNode | None (ram, 0x7dbd40, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x7dbd34 | 3 |
| expr_7 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7dbd34 | 4 |
| expr_9 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dbd34 | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dbd34 | 6 |
| expr_13 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7dbd38 | 7 |
| expr_15 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7dbd38 | 8 |
| expr_17 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dbd38 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dbd38 | 10 |
| expr_21 | ExprNode | (unique, 0x10000070, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dbd38 | 11 |
| expr_23 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dbd38 | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000078, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7dbd3c | 13 |
| expr_27 | ExprNode | None (ram, 0x7dbd60, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dbd50 | 14 |
| expr_29 | ExprNode | (register, 0x5120, 4) (const, 0x3e2e147b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dbd54 | 15 |
| expr_31 | ExprNode | (register, 0x5140, 4) (const, 0x3f7ae148, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dbd58 | 16 |
| expr_33 | ExprNode | (register, 0x5160, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dbd5c | 17 |
| expr_35 | ExprNode | (register, 0x5180, 4) (const, 0x3f547ae1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dbd60 | 18 |
| expr_37 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dbd60 | 19 |
| expr_39 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dbd60 | 20 |
| expr_41 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dbd60 | 21 |
| expr_43 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_44 | StmtNode | load | 0x7dbd78 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dbd78 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dbd7c | 24 |
| expr_49 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7dbd7c | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dbd7c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dbd80 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4040, 8), (const, 0xa8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7dbd80 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dbd80 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7dbd84 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7dbd84 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dbd84 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dbd84 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dbd88 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dbd8c | 35 |
| expr_71 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dbd90 | 36 |
| expr_73 | ExprNode | (register, 0x51c0, 4) (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | call | 0x7dbd94 | 37 |
| expr_75 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dbd94 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x70, 4) | — | — |
| stmt_78 | StmtNode | call | 0x7dbda0 | 39 |
| expr_79 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dbda0 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | call | 0x7dbdac | 41 |
| expr_83 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dbdac | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x78, 4) | — | — |
| stmt_86 | StmtNode | load | 0x7dbdb0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dbdb0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7dbdb8 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dbdb8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_94 | StmtNode | call | 0x7dbdbc | 47 |
| expr_95 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dbdbc | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dbdc0 | 49 |
| expr_99 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x51a0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dbdc4 | 50 |
| expr_101 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x51c0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dbdc8 | 51 |
| expr_103 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x51a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dbdcc | 52 |
| expr_105 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x51c0, 4) | — | — |
| stmt_106 | StmtNode | call | 0x7dbdd0 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dbdd0 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x95, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dbdd8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff43, 5) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x7dbdd8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff42, 6) (stack, 0xffffffffffffff43, 5), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x7dbdd8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff41, 7) (stack, 0xffffffffffffff42, 6), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x7dbdd8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff41, 7), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x7dbdd8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff40, 1) (const, 0xff, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7dbdd8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff41, 1) (const, 0xff, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7dbdd8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff42, 1) (const, 0xff, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dbdd8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff43, 1) (const, 0xff, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7dbdd8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff44, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7dbddc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff5c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7dbde4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7dbdf0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0x3f800000ffffffff, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7dbdf4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff94, 8) (const, 0x3f800000ffffffff, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dbe10 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dbe24 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dbe30 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_142 | StmtNode | call | 0x7dbe34 | 71 |
| expr_143 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7dbe34 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x100000a8, 4), (const, 0xd6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dbe34 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x100000ac, 4), (const, 0xd6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dbe34 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff38, 4) (register, 0x5000, 4), (const, 0xd6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7dbe34 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff3c, 4) (unique, 0x100000b0, 4), (const, 0xd6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7dbe34 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xd6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7dbe34 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xd6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7dbe34 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x100000b4, 4), (const, 0xd6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7dbe34 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x100000b8, 4), (const, 0xd6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7dbe34 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x100000bc, 4), (const, 0xd6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7dbe34 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x100000c0, 4), (const, 0xd6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7dbe34 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xd6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7dbe34 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xd6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7dbe34 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x100000c4, 4), (const, 0xd6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7dbe34 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff6c, 4) (unique, 0x100000c8, 4), (const, 0xd6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7dbe34 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x100000cc, 4), (const, 0xd6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7dbe34 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x100000d0, 4), (const, 0xd6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7dbe34 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xd6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7dbe34 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xd6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7dbe34 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x100000d4, 4), (const, 0xd6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7dbe34 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100000d8, 4), (const, 0xd6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7dbe34 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x100000dc, 4), (const, 0xd6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7dbe34 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100000e0, 4), (const, 0xd6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7dbe34 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0xd6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7dbe34 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7dbe34 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7dbe34 | 97 |
| expr_195 | ExprNode | (unique, 0x100000a8, 4) (register, 0x5180, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7dbe34 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ac, 4) (register, 0x5160, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7dbe34 | 99 |
| expr_199 | ExprNode | (unique, 0x100000b0, 4) (register, 0x5100, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7dbe34 | 100 |
| expr_201 | ExprNode | (unique, 0x100000b4, 4) (register, 0x5180, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7dbe34 | 101 |
| expr_203 | ExprNode | (unique, 0x100000b8, 4) (register, 0x5120, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7dbe34 | 102 |
| expr_205 | ExprNode | (unique, 0x100000bc, 4) (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7dbe34 | 103 |
| expr_207 | ExprNode | (unique, 0x100000c0, 4) (register, 0x5100, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7dbe34 | 104 |
| expr_209 | ExprNode | (unique, 0x100000c4, 4) (register, 0x5140, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7dbe34 | 105 |
| expr_211 | ExprNode | (unique, 0x100000c8, 4) (register, 0x5160, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7dbe34 | 106 |
| expr_213 | ExprNode | (unique, 0x100000cc, 4) (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7dbe34 | 107 |
| expr_215 | ExprNode | (unique, 0x100000d0, 4) (register, 0x5100, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7dbe34 | 108 |
| expr_217 | ExprNode | (unique, 0x100000d4, 4) (register, 0x5140, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7dbe34 | 109 |
| expr_219 | ExprNode | (unique, 0x100000d8, 4) (register, 0x5120, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7dbe34 | 110 |
| expr_221 | ExprNode | (unique, 0x100000dc, 4) (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7dbe34 | 111 |
| expr_223 | ExprNode | (unique, 0x100000e0, 4) (register, 0x5100, 4) | — | — |
| stmt_224 | StmtNode | call | 0x7dbe40 | 112 |
| expr_225 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7dbe40 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xdc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7dbe40 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xdc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7dbe40 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xdc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7dbe40 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xdc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7dbe40 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xdc, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7dbe40 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xdc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7dbe40 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xdc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7dbe40 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xdc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7dbe40 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xdc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7dbe40 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xdc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7dbe40 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xdc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7dbe40 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xdc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7dbe40 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xdc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7dbe40 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xdc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7dbe40 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xdc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7dbe40 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xdc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7dbe40 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xdc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7dbe40 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xdc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7dbe40 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xdc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7dbe40 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xdc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7dbe40 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xdc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7dbe40 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7dbe40 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0xdc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7dbe40 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7dbe40 | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdc, 4) | — | — |
| stmt_276 | StmtNode | call | 0x7dbe4c | 138 |
| expr_277 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7dbe4c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xe0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7dbe4c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xe0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7dbe4c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xe0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7dbe4c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xe0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7dbe4c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xe0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7dbe4c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xe0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7dbe4c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xe0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7dbe4c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xe0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7dbe4c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xe0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7dbe4c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7dbe4c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xe0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7dbe4c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xe0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7dbe4c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xe0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7dbe4c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xe0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7dbe4c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xe0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7dbe4c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xe0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7dbe4c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xe0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7dbe4c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7dbe4c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xe0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7dbe4c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xe0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7dbe4c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xe0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7dbe4c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7dbe4c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0xe0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7dbe4c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7dbe4c | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7dbe50 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_330 | StmtNode | return | 0x7dbe70 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7dbe70 | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dbd0c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x7dbd30 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7dbd30 | if ((unique, 0x31600, 1)) goto (ram, 0x7dbd40, 1) |  | (ram, 0x7dbd40, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x7dbd34 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 4 | 0x7dbd34 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x7dbd34 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7dbd34 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 7 | 0x7dbd38 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 8 | 0x7dbd38 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 9 | 0x7dbd38 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x7dbd38 | (unique, 0x10000070, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7dbd38 | (unique, 0x10000078, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7dbd38 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000078, 8), (const, 0x4, 8) | inferred |
| 13 | 0x7dbd3c | branch((ram, 0x7dbd60, 1)) |  | (ram, 0x7dbd60, 1) | inferred |
| 14 | 0x7dbd50 | (register, 0x5120, 4) = copy((const, 0x3e2e147b, 4)) | (register, 0x5120, 4) | (const, 0x3e2e147b, 4) | inferred |
| 15 | 0x7dbd54 | (register, 0x5140, 4) = copy((const, 0x3f7ae148, 4)) | (register, 0x5140, 4) | (const, 0x3f7ae148, 4) | inferred |
| 16 | 0x7dbd58 | (register, 0x5160, 4) = copy((const, 0x3ca3d70a, 4)) | (register, 0x5160, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 17 | 0x7dbd5c | (register, 0x5180, 4) = copy((const, 0x3f547ae1, 4)) | (register, 0x5180, 4) | (const, 0x3f547ae1, 4) | inferred |
| 18 | 0x7dbd60 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 19 | 0x7dbd60 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 20 | 0x7dbd60 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 21 | 0x7dbd60 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 22 | 0x7dbd78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e4, 8) | exact |
| 23 | 0x7dbd78 | (unique, 0x100000e4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000e4, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x7dbd7c | (unique, 0x100000ec, 8) = (register, 0x4040, 8) + (const, 0x80, 8) | (unique, 0x100000ec, 8) | (register, 0x4040, 8), (const, 0x80, 8) | exact |
| 25 | 0x7dbd7c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7dbd7c | (unique, 0xc200, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8) | inferred |
| 27 | 0x7dbd80 | (unique, 0x100000f4, 8) = (register, 0x4040, 8) + (const, 0xa8, 8) | (unique, 0x100000f4, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | exact |
| 28 | 0x7dbd80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x7dbd80 | (unique, 0xc000, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8) | inferred |
| 30 | 0x7dbd84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 31 | 0x7dbd84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x7dbd84 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 33 | 0x7dbd84 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 34 | 0x7dbd88 | (register, 0x5100, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x7dbd8c | (register, 0x51a0, 4) = int2float((register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x7dbd90 | (register, 0x51c0, 4) = int2float((register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5020, 4) | inferred |
| 37 | 0x7dbd94 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8) | inferred |
| 38 | 0x7dbd94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x70, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x70, 4) | inferred |
| 39 | 0x7dbda0 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 40 | 0x7dbda0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 41 | 0x7dbdac | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 42 | 0x7dbdac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x78, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x78, 4) | inferred |
| 43 | 0x7dbdb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 44 | 0x7dbdb0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7dbdb8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x7dbdb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 47 | 0x7dbdbc | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 48 | 0x7dbdbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7f, 4) | inferred |
| 49 | 0x7dbdc0 | (register, 0x5180, 4) = float_mult((register, 0x5180, 4), (register, 0x51a0, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x51a0, 4) | inferred |
| 50 | 0x7dbdc4 | (register, 0x5160, 4) = float_mult((register, 0x5160, 4), (register, 0x51c0, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x51c0, 4) | inferred |
| 51 | 0x7dbdc8 | (register, 0x5140, 4) = float_mult((register, 0x5140, 4), (register, 0x51a0, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x51a0, 4) | inferred |
| 52 | 0x7dbdcc | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x51c0, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x51c0, 4) | inferred |
| 53 | 0x7dbdd0 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 54 | 0x7dbdd0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x95, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x95, 4) | inferred |
| 55 | 0x7dbdd8 | (stack, 0xffffffffffffff43, 5) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff43, 1)) | (stack, 0xffffffffffffff43, 5) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff43, 1) | inferred |
| 56 | 0x7dbdd8 | (stack, 0xffffffffffffff42, 6) = piece((stack, 0xffffffffffffff43, 5), (stack, 0xffffffffffffff42, 1)) | (stack, 0xffffffffffffff42, 6) | (stack, 0xffffffffffffff43, 5), (stack, 0xffffffffffffff42, 1) | inferred |
| 57 | 0x7dbdd8 | (stack, 0xffffffffffffff41, 7) = piece((stack, 0xffffffffffffff42, 6), (stack, 0xffffffffffffff41, 1)) | (stack, 0xffffffffffffff41, 7) | (stack, 0xffffffffffffff42, 6), (stack, 0xffffffffffffff41, 1) | inferred |
| 58 | 0x7dbdd8 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff41, 7), (stack, 0xffffffffffffff40, 1)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff41, 7), (stack, 0xffffffffffffff40, 1) | inferred |
| 59 | 0x7dbdd8 | (stack, 0xffffffffffffff40, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff40, 1) | (const, 0xff, 1) | inferred |
| 60 | 0x7dbdd8 | (stack, 0xffffffffffffff41, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff41, 1) | (const, 0xff, 1) | inferred |
| 61 | 0x7dbdd8 | (stack, 0xffffffffffffff42, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff42, 1) | (const, 0xff, 1) | inferred |
| 62 | 0x7dbdd8 | (stack, 0xffffffffffffff43, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff43, 1) | (const, 0xff, 1) | inferred |
| 63 | 0x7dbdd8 | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x7dbddc | (stack, 0xffffffffffffff5c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0xffffffff, 4) | inferred |
| 65 | 0x7dbde4 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x3f80000000000000, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 66 | 0x7dbdf0 | (stack, 0xffffffffffffff78, 8) = copy((const, 0x3f800000ffffffff, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x3f800000ffffffff, 8) | inferred |
| 67 | 0x7dbdf4 | (stack, 0xffffffffffffff94, 8) = copy((const, 0x3f800000ffffffff, 8)) | (stack, 0xffffffffffffff94, 8) | (const, 0x3f800000ffffffff, 8) | inferred |
| 68 | 0x7dbe10 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x7dbe24 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x7dbe30 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x3f800000, 4) | inferred |
| 71 | 0x7dbe34 | (ram, 0x31ad10, 8)((const, 0x4, 4), (register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x... | inferred |
| 72 | 0x7dbe34 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100000a8, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100000a8, 4), (const, 0xd6, 4) | inferred |
| 73 | 0x7dbe34 | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x100000ac, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x100000ac, 4), (const, 0xd6, 4) | inferred |
| 74 | 0x7dbe34 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5000, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5000, 4), (const, 0xd6, 4) | inferred |
| 75 | 0x7dbe34 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x100000b0, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x100000b0, 4), (const, 0xd6, 4) | inferred |
| 76 | 0x7dbe34 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd6, 4) | inferred |
| 77 | 0x7dbe34 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd6, 4) | inferred |
| 78 | 0x7dbe34 | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x100000b4, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x100000b4, 4), (const, 0xd6, 4) | inferred |
| 79 | 0x7dbe34 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x100000b8, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100000b8, 4), (const, 0xd6, 4) | inferred |
| 80 | 0x7dbe34 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x100000bc, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100000bc, 4), (const, 0xd6, 4) | inferred |
| 81 | 0x7dbe34 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x100000c0, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100000c0, 4), (const, 0xd6, 4) | inferred |
| 82 | 0x7dbe34 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xd6, 4) | inferred |
| 83 | 0x7dbe34 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd6, 4) | inferred |
| 84 | 0x7dbe34 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100000c4, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100000c4, 4), (const, 0xd6, 4) | inferred |
| 85 | 0x7dbe34 | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x100000c8, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x100000c8, 4), (const, 0xd6, 4) | inferred |
| 86 | 0x7dbe34 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x100000cc, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100000cc, 4), (const, 0xd6, 4) | inferred |
| 87 | 0x7dbe34 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x100000d0, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100000d0, 4), (const, 0xd6, 4) | inferred |
| 88 | 0x7dbe34 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xd6, 4) | inferred |
| 89 | 0x7dbe34 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd6, 4) | inferred |
| 90 | 0x7dbe34 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100000d4, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100000d4, 4), (const, 0xd6, 4) | inferred |
| 91 | 0x7dbe34 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100000d8, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100000d8, 4), (const, 0xd6, 4) | inferred |
| 92 | 0x7dbe34 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x100000dc, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x100000dc, 4), (const, 0xd6, 4) | inferred |
| 93 | 0x7dbe34 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100000e0, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100000e0, 4), (const, 0xd6, 4) | inferred |
| 94 | 0x7dbe34 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0xd6, 4) | inferred |
| 95 | 0x7dbe34 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4) | inferred |
| 96 | 0x7dbe34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd6, 4) | inferred |
| 97 | 0x7dbe34 | (unique, 0x100000a8, 4) = copy((register, 0x5180, 4)) | (unique, 0x100000a8, 4) | (register, 0x5180, 4) | inferred |
| 98 | 0x7dbe34 | (unique, 0x100000ac, 4) = copy((register, 0x5160, 4)) | (unique, 0x100000ac, 4) | (register, 0x5160, 4) | inferred |
| 99 | 0x7dbe34 | (unique, 0x100000b0, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000b0, 4) | (register, 0x5100, 4) | inferred |
| 100 | 0x7dbe34 | (unique, 0x100000b4, 4) = copy((register, 0x5180, 4)) | (unique, 0x100000b4, 4) | (register, 0x5180, 4) | inferred |
| 101 | 0x7dbe34 | (unique, 0x100000b8, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000b8, 4) | (register, 0x5120, 4) | inferred |
| 102 | 0x7dbe34 | (unique, 0x100000bc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000bc, 4) | (register, 0x5000, 4) | inferred |
| 103 | 0x7dbe34 | (unique, 0x100000c0, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000c0, 4) | (register, 0x5100, 4) | inferred |
| 104 | 0x7dbe34 | (unique, 0x100000c4, 4) = copy((register, 0x5140, 4)) | (unique, 0x100000c4, 4) | (register, 0x5140, 4) | inferred |
| 105 | 0x7dbe34 | (unique, 0x100000c8, 4) = copy((register, 0x5160, 4)) | (unique, 0x100000c8, 4) | (register, 0x5160, 4) | inferred |
| 106 | 0x7dbe34 | (unique, 0x100000cc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000cc, 4) | (register, 0x5000, 4) | inferred |
| 107 | 0x7dbe34 | (unique, 0x100000d0, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000d0, 4) | (register, 0x5100, 4) | inferred |
| 108 | 0x7dbe34 | (unique, 0x100000d4, 4) = copy((register, 0x5140, 4)) | (unique, 0x100000d4, 4) | (register, 0x5140, 4) | inferred |
| 109 | 0x7dbe34 | (unique, 0x100000d8, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000d8, 4) | (register, 0x5120, 4) | inferred |
| 110 | 0x7dbe34 | (unique, 0x100000dc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000dc, 4) | (register, 0x5000, 4) | inferred |
| 111 | 0x7dbe34 | (unique, 0x100000e0, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000e0, 4) | (register, 0x5100, 4) | inferred |
| 112 | 0x7dbe40 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 113 | 0x7dbe40 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xdc, 4) | inferred |
| 114 | 0x7dbe40 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xdc, 4) | inferred |
| 115 | 0x7dbe40 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xdc, 4) | inferred |
| 116 | 0x7dbe40 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xdc, 4) | inferred |
| 117 | 0x7dbe40 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xdc, 4) | inferred |
| 118 | 0x7dbe40 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xdc, 4) | inferred |
| 119 | 0x7dbe40 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xdc, 4) | inferred |
| 120 | 0x7dbe40 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xdc, 4) | inferred |
| 121 | 0x7dbe40 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xdc, 4) | inferred |
| 122 | 0x7dbe40 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xdc, 4) | inferred |
| 123 | 0x7dbe40 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xdc, 4) | inferred |
| 124 | 0x7dbe40 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xdc, 4) | inferred |
| 125 | 0x7dbe40 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xdc, 4) | inferred |
| 126 | 0x7dbe40 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xdc, 4) | inferred |
| 127 | 0x7dbe40 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xdc, 4) | inferred |
| 128 | 0x7dbe40 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xdc, 4) | inferred |
| 129 | 0x7dbe40 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xdc, 4) | inferred |
| 130 | 0x7dbe40 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xdc, 4) | inferred |
| 131 | 0x7dbe40 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xdc, 4) | inferred |
| 132 | 0x7dbe40 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdc, 4) | inferred |
| 133 | 0x7dbe40 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xdc, 4) | inferred |
| 134 | 0x7dbe40 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdc, 4) | inferred |
| 135 | 0x7dbe40 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0xdc, 4) | inferred |
| 136 | 0x7dbe40 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4) | inferred |
| 137 | 0x7dbe40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdc, 4) | inferred |
| 138 | 0x7dbe4c | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 139 | 0x7dbe4c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xe0, 4) | inferred |
| 140 | 0x7dbe4c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xe0, 4) | inferred |
| 141 | 0x7dbe4c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe0, 4) | inferred |
| 142 | 0x7dbe4c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xe0, 4) | inferred |
| 143 | 0x7dbe4c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe0, 4) | inferred |
| 144 | 0x7dbe4c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe0, 4) | inferred |
| 145 | 0x7dbe4c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xe0, 4) | inferred |
| 146 | 0x7dbe4c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xe0, 4) | inferred |
| 147 | 0x7dbe4c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xe0, 4) | inferred |
| 148 | 0x7dbe4c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe0, 4) | inferred |
| 149 | 0x7dbe4c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xe0, 4) | inferred |
| 150 | 0x7dbe4c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xe0, 4) | inferred |
| 151 | 0x7dbe4c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xe0, 4) | inferred |
| 152 | 0x7dbe4c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xe0, 4) | inferred |
| 153 | 0x7dbe4c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xe0, 4) | inferred |
| 154 | 0x7dbe4c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xe0, 4) | inferred |
| 155 | 0x7dbe4c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xe0, 4) | inferred |
| 156 | 0x7dbe4c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe0, 4) | inferred |
| 157 | 0x7dbe4c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xe0, 4) | inferred |
| 158 | 0x7dbe4c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xe0, 4) | inferred |
| 159 | 0x7dbe4c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xe0, 4) | inferred |
| 160 | 0x7dbe4c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe0, 4) | inferred |
| 161 | 0x7dbe4c | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0xe0, 4) | inferred |
| 162 | 0x7dbe4c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4) | inferred |
| 163 | 0x7dbe4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe0, 4) | inferred |
| 164 | 0x7dbe50 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 165 | 0x7dbe70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x7dbe70 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7dbd0c\n0x7dbd30"]
    BB1["Block 1\n0x7dbd40\n0x7dbd5c"]
    BB2["Block 2\n0x7dbd34\n0x7dbd3c"]
    BB3["Block 3\n0x7dbd60\n0x7dbe70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dbd0c | 0x7dbd30 | 0 | 2 |
| 1 | 0x7dbd40 | 0x7dbd5c | 1 | 1 |
| 2 | 0x7dbd34 | 0x7dbd3c | 1 | 1 |
| 3 | 0x7dbd60 | 0x7dbe70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7dbd0c\n0x7dbd33"]
    BB1["Block 1\n0x7dbd34\n0x7dbd3f"]
    BB2["Block 2\n0x7dbd40\n0x7dbd5f"]
    BB3["Block 3\n0x7dbd60\n0x7dbe73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dbd0c | 0x7dbd33 | 10 |
| 1 | 0x7dbd34 | 0x7dbd3f | 3 |
| 2 | 0x7dbd40 | 0x7dbd5f | 8 |
| 3 | 0x7dbd60 | 0x7dbe73 | 69 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _vx | RwV2d * |
| parameter | this | CShadowCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ShadowRasterRender["ShadowRasterRender"]
    Render_caller["Render"]
    Render_caller --> ShadowRasterRender
    RwRenderStateSet_callee["RwRenderStateSet"]
    ShadowRasterRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ShadowRasterRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ShadowRasterRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ShadowRasterRender -->|"call"| RwRenderStateSet_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    ShadowRasterRender -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    ShadowRasterRender -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ShadowRasterRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ShadowRasterRender -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CRealTimeShadow` | `0x7dc914` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbd94` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbda0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbdac` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbdbc` | No | Yes | RwRenderStateSet |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7dbdd0` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7dbe34` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbe40` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dbe4c` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8868d8` | — | — | INDIRECTION | No | Yes |
| `0x90b490` | — | — | DATA | No | Yes |
| `0x7dc980` | CRealTimeShadow::Render | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |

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

