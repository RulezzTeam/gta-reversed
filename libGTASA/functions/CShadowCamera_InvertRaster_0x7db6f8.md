# Function: `InvertRaster`

> **Qualified Name:** `CShadowCamera::InvertRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db6f8` |
| **Signature** | `void InvertRaster(CShadowCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x7db6f8` .. `0x7db81b` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:397
DWARF DIE: 126b188
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InvertRaster(CShadowCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db6f8
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: void InvertRaster(CShadowCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwIm2DVertex RwOpenGLVertex | typedef RwIm2DVertex RwOpenGLVertex
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwRaster * | RwRaster
 * TYPE: CShadowCamera * | CShadowCamera
 */

/* RealTimeShadow.cpp:397
   DWARF DIE: 126b188
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InvertRaster(CShadowCamera * this) */

void __thiscall CShadowCamera::InvertRaster(CShadowCamera *this)

{
  RwRaster *pRVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  RwIm2DVertex local_b0;
  uint local_94;
  float local_90;
  RwReal local_8c;
  float fStack_88;
  uint local_84;
  float local_78;
  uint local_74;
  RwReal local_70;
  float fStack_6c;
  uint local_68;
  float local_5c;
  float fStack_58;
  RwReal local_54;
  float fStack_50;
  uint local_4c;
  
                    /* Unresolved local var: RwIm2DVertex[4] vx@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwRaster * camRas@[???]
                       Unresolved local var: RwReal recipZ@[???]
                       Unresolved local var: RwReal crw@[???]
                       Unresolved local var: RwReal crh@[???] */
  pRVar1 = this->m_pShadowCamera->frameBuffer;
  fVar2 = 1.0 / this->m_pShadowCamera->nearPlane;
  local_b0.x = -10.0;
  local_b0.y = -10.0;
  fVar3 = (float)pRVar1->width + 10.0;
  fVar4 = (float)pRVar1->height + 10.0;
  local_b0.z = RwIm2DGetNearScreenZ();
  local_b0.r = 0xff;
  local_b0.g = 0xff;
  local_b0.b = 0xff;
  local_b0.a = 0xff;
  local_94 = 0xc1200000;
  local_b0.rhw = fVar2;
  local_90 = fVar4;
  local_8c = RwIm2DGetNearScreenZ();
  local_84 = 0xffffffff;
  local_74 = 0xc1200000;
  fStack_88 = fVar2;
  local_78 = fVar3;
  local_70 = RwIm2DGetNearScreenZ();
  local_68 = 0xffffffff;
  fStack_6c = fVar2;
  local_5c = fVar3;
  fStack_58 = fVar4;
  local_54 = RwIm2DGetNearScreenZ();
  local_4c = 0xffffffff;
  fStack_50 = fVar2;
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0xa);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x1);
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,&local_b0,4);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db6f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7db710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 2 | `0x7db710` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7db71c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7db71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7db720` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7db720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7db72c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x7db72c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 9 | `0x7db72c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7db72c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7db730` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 12 | `0x7db734` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 13 | `0x7db734` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| 14 | `0x7db734` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| 15 | `0x7db738` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 16 | `0x7db73c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 17 | `0x7db740` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 18 | `0x7db744` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 19 | `0x7db748` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 20 | `0x7db748` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7db758` | **PIECE** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff63, 1), (stack, 0xffffffffffffff62, 1)` | Concatenate two values into a larger one |
| 22 | `0x7db758` | **PIECE** | `(stack, 0xffffffffffffff61, 3)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff61, 1)` | Concatenate two values into a larger one |
| 23 | `0x7db758` | **PIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff61, 3), (stack, 0xffffffffffffff60, 1)` | Concatenate two values into a larger one |
| 24 | `0x7db758` | **COPY** | `(stack, 0xffffffffffffff60, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 25 | `0x7db758` | **COPY** | `(stack, 0xffffffffffffff61, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 26 | `0x7db758` | **COPY** | `(stack, 0xffffffffffffff62, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 27 | `0x7db758` | **COPY** | `(stack, 0xffffffffffffff63, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 28 | `0x7db75c` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| 29 | `0x7db764` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 30 | `0x7db764` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7db764` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7db764` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100000ad, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7db764` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7db764` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7db764` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100000b1, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7db764` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 37 | `0x7db764` | **COPY** | `(unique, 0x100000b1, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 38 | `0x7db76c` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 39 | `0x7db774` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| 40 | `0x7db778` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 41 | `0x7db778` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7db778` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7db778` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7db778` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7db778` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7db778` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7db778` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7db778` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100000b5, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7db778` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7db778` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000b9, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7db778` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7db778` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 53 | `0x7db778` | **COPY** | `(unique, 0x100000b9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 54 | `0x7db780` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 55 | `0x7db788` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 56 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000bd, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100000c1, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7db788` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000c5, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7db788` | **COPY** | `(unique, 0x100000bd, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 73 | `0x7db788` | **COPY** | `(unique, 0x100000c1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 74 | `0x7db788` | **COPY** | `(unique, 0x100000c5, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 75 | `0x7db798` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 76 | `0x7db79c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 77 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5000, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000c9, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7db79c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7db79c` | **COPY** | `(unique, 0x100000c9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 97 | `0x7db7a8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 98 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7db7a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7db7b4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 118 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7db7b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7db7c0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0xa, 8)` | Direct function call |
| 138 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7db7c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7db7cc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8)` | Direct function call |
| 158 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7db7cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7db7dc` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 178 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7db7dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7db7e8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 198 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7db7e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7db7f4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 218 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7db7f4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7db800` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 238 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7db800` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7db818` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_6c | (unique, 0x100000bd, 4) | ? | — | 1050 | 1249 | 199 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1050 | 1051 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1051 | 1052 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1052 | 1053 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1053 | 1054 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1054 | 1055 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1055 | 1056 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1056 | 1057 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1057 | 1058 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1058 | 1059 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1059 | 1059 | 0 |
| fStack_88 | (unique, 0x100000b5, 4) | ? | — | 984 | 1247 | 263 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 984 | 985 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 985 | 986 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 986 | 987 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 987 | 988 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 988 | 989 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 989 | 990 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 990 | 991 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 991 | 992 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 992 | 993 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 993 | 994 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 994 | 994 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 99 | 944 | 845 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 944 | 945 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 945 | 946 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 946 | 947 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 947 | 948 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 948 | 949 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 949 | 950 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 950 | 951 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 951 | 952 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 952 | 953 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 953 | 954 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 954 | 955 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 955 | 955 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 891 | 1235 | 344 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 891 | 892 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 892 | 893 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 893 | 894 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 894 | 895 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 895 | 896 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 896 | 897 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 897 | 898 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 898 | 899 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 899 | 900 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 900 | 901 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 901 | 902 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 902 | 903 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 903 | 903 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 109 | 997 | 888 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 997 | 998 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 998 | 999 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 999 | 1000 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1000 | 1001 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1001 | 1002 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1002 | 1003 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1003 | 1004 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1004 | 1005 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1005 | 1006 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1006 | 1007 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1007 | 1007 | 0 |
| local_78 | (unique, 0x100000b9, 4) | ? | — | 1010 | 1248 | 238 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1010 | 1011 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1011 | 1012 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1012 | 1013 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1013 | 1014 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1014 | 1015 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1015 | 1016 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1016 | 1017 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1017 | 1018 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1018 | 1019 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1019 | 1020 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1020 | 1020 | 0 |
| local_90 | (unique, 0x100000b1, 4) | ? | — | 957 | 1246 | 289 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 957 | 958 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 958 | 959 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 959 | 960 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 960 | 961 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 961 | 962 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 962 | 963 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 963 | 964 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 964 | 965 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 965 | 966 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 966 | 967 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 967 | 968 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 968 | 968 | 0 |
| local_8c | (register, 0x5000, 4) | ? | — | 103 | 971 | 868 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 971 | 972 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 972 | 973 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 973 | 974 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 974 | 975 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 975 | 976 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 976 | 977 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 977 | 978 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 978 | 979 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 979 | 980 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 980 | 981 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 981 | 981 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 121 | 1063 | 942 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1063 | 1064 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1064 | 1065 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1065 | 1066 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1066 | 1067 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1067 | 1068 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1068 | 1069 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1069 | 1070 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1070 | 1071 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1071 | 1072 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1072 | 1072 | 0 |
| local_5c | (unique, 0x100000c1, 4) | ? | — | 1076 | 1250 | 174 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1076 | 1077 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1077 | 1078 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1078 | 1079 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1079 | 1080 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1080 | 1081 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1081 | 1082 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1082 | 1083 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1083 | 1084 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1084 | 1085 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1085 | 1085 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 113 | 1023 | 910 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1023 | 1024 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1024 | 1025 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1025 | 1026 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1026 | 1027 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1027 | 1028 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1028 | 1029 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1029 | 1030 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1030 | 1031 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1031 | 1032 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1032 | 1033 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1033 | 1033 | 0 |
| local_70 | (register, 0x5000, 4) | ? | — | 115 | 1037 | 922 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1037 | 1038 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1038 | 1039 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1039 | 1040 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1040 | 1041 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1041 | 1042 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1042 | 1043 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1043 | 1044 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1044 | 1045 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1045 | 1046 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1046 | 1046 | 0 |
| local_54 | (register, 0x5000, 4) | ? | — | 127 | 1103 | 976 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1103 | 1104 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1104 | 1105 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1105 | 1106 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1106 | 1107 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1107 | 1108 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1108 | 1109 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1109 | 1110 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1110 | 1111 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1111 | 1111 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 137 | 1129 | 992 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1129 | 1130 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1130 | 1131 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1131 | 1132 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1132 | 1133 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1133 | 1134 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1134 | 1135 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1135 | 1136 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1136 | 1137 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1137 | 1137 | 0 |
| fVar2 | (register, 0x5100, 4) | ? | — | 61 | 1252 | 1191 |
| pRVar1 | (register, 0x4048, 8) | ? | — | 39 | 1234 | 1195 |
| fVar4 | (register, 0x5140, 4) | ? | — | 83 | 1251 | 1168 |
| fVar3 | (register, 0x5120, 4) | ? | — | 78 | 1250 | 1172 |
| fStack_58 | (unique, 0x100000c5, 4) | ? | — | 1089 | 1251 | 162 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1089 | 1090 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1090 | 1091 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1091 | 1092 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1092 | 1093 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1093 | 1094 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1094 | 1095 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1095 | 1096 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1096 | 1097 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1097 | 1098 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1098 | 1098 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1230 | 1230 | 0 |
| fStack_50 | (unique, 0x100000c9, 4) | ? | — | 1116 | 1252 | 136 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1116 | 1117 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1117 | 1118 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1118 | 1119 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1119 | 1120 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1120 | 1121 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1121 | 1122 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1122 | 1123 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1123 | 1124 | 1 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1124 | 1124 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CShadowCamera * | 1 |

### SSA Def-Use Graph

Nodes: 190 | Edges: 369

## Decompiler AST

Nodes: 518 | Edges: 517

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7db6f8 | — |
| stmt_0 | StmtNode | assignment | 0x7db6f8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7db710 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7db710 | 2 |
| expr_5 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7db71c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7db71c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7db720 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7db720 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xa8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7db72c | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7db72c | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7db72c | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7db72c | 10 |
| expr_21 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x1c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7db730 | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7db734 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x7db734 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0xc1200000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7db734 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0xc1200000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7db738 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7db73c | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7db740 | 17 |
| expr_35 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0x41200000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7db744 | 18 |
| expr_37 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (const, 0x41200000, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7db748 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7db748 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x59, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7db758 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff62, 2) (stack, 0xffffffffffffff63, 1), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x7db758 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff61, 3) (stack, 0xffffffffffffff62, 2), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x7db758 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff61, 3), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x7db758 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff60, 1) (const, 0xff, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7db758 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff61, 1) (const, 0xff, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7db758 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff62, 1) (const, 0xff, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7db758 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff63, 1) (const, 0xff, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7db75c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0xc1200000, 4) | — | — |
| stmt_58 | StmtNode | call | 0x7db764 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7db764 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x67, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7db764 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5000, 4), (const, 0x67, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7db764 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x100000ad, 4), (const, 0x67, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7db764 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x67, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7db764 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x67, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7db764 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x100000b1, 4), (const, 0x67, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7db764 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ad, 4) (register, 0x5100, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7db764 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b1, 4) (register, 0x5140, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7db76c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff7c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7db774 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0xc1200000, 4) | — | — |
| stmt_80 | StmtNode | call | 0x7db778 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7db778 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x73, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7db778 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x73, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7db778 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x73, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7db778 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x73, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7db778 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x73, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7db778 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x73, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7db778 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5000, 4), (const, 0x73, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7db778 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x100000b5, 4), (const, 0x73, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7db778 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x73, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7db778 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100000b9, 4), (const, 0x73, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7db778 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x73, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7db778 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b5, 4) (register, 0x5100, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7db778 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b9, 4) (register, 0x5120, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7db780 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | call | 0x7db788 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7db788 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x7f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7db788 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7db788 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x7f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7db788 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x7f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7db788 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x7f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7db788 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x7f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7db788 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x7f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7db788 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7db788 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x7f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7db788 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x7f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7db788 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x7f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7db788 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0x7f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7db788 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x100000bd, 4), (const, 0x7f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7db788 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7db788 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x100000c1, 4), (const, 0x7f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7db788 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x100000c5, 4), (const, 0x7f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7db788 | 72 |
| expr_145 | ExprNode | (unique, 0x100000bd, 4) (register, 0x5100, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7db788 | 73 |
| expr_147 | ExprNode | (unique, 0x100000c1, 4) (register, 0x5120, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7db788 | 74 |
| expr_149 | ExprNode | (unique, 0x100000c5, 4) (register, 0x5140, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7db798 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | call | 0x7db79c | 76 |
| expr_153 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7db79c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x8b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7db79c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x8b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7db79c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x8b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7db79c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x8b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7db79c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x8b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7db79c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x8b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7db79c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x8b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7db79c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x8b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7db79c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7db79c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7db79c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7db79c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x8b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7db79c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x8b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7db79c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7db79c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x8b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7db79c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7db79c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5000, 4), (const, 0x8b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7db79c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100000c9, 4), (const, 0x8b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7db79c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7db79c | 96 |
| expr_193 | ExprNode | (unique, 0x100000c9, 4) (register, 0x5100, 4) | — | — |
| stmt_194 | StmtNode | call | 0x7db7a8 | 97 |
| expr_195 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7db7a8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x8f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7db7a8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x8f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7db7a8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x8f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7db7a8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x8f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7db7a8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x8f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7db7a8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x8f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7db7a8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x8f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7db7a8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x8f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7db7a8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x8f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7db7a8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7db7a8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7db7a8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x8f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7db7a8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x8f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7db7a8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7db7a8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x8f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7db7a8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7db7a8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x8f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7db7a8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7db7a8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4) | — | — |
| stmt_234 | StmtNode | call | 0x7db7b4 | 117 |
| expr_235 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7db7b4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x95, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7db7b4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x95, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7db7b4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x95, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7db7b4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x95, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7db7b4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x95, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7db7b4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x95, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7db7b4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x95, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7db7b4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x95, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7db7b4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x95, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7db7b4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x95, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7db7b4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x95, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7db7b4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x95, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7db7b4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x95, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7db7b4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x95, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7db7b4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x95, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7db7b4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x95, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7db7b4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x95, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7db7b4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x95, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7db7b4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x95, 4) | — | — |
| stmt_274 | StmtNode | call | 0x7db7c0 | 137 |
| expr_275 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0xa, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7db7c0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x99, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7db7c0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x99, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7db7c0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x99, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7db7c0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x99, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7db7c0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x99, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7db7c0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x99, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7db7c0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x99, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7db7c0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x99, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7db7c0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x99, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7db7c0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x99, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7db7c0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x99, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7db7c0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x99, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7db7c0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x99, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7db7c0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x99, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7db7c0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x99, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7db7c0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x99, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7db7c0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x99, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7db7c0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x99, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7db7c0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x99, 4) | — | — |
| stmt_314 | StmtNode | call | 0x7db7cc | 157 |
| expr_315 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7db7cc | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x9d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7db7cc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7db7cc | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x9d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7db7cc | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x9d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7db7cc | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x9d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7db7cc | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x9d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7db7cc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x9d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7db7cc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x9d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7db7cc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x9d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7db7cc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x9d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7db7cc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x9d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7db7cc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x9d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7db7cc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x9d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7db7cc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x9d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7db7cc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x9d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7db7cc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x9d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7db7cc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x9d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7db7cc | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7db7cc | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4) | — | — |
| stmt_354 | StmtNode | call | 0x7db7dc | 177 |
| expr_355 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7db7dc | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xa2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7db7dc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xa2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7db7dc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xa2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7db7dc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xa2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7db7dc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xa2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7db7dc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xa2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7db7dc | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xa2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7db7dc | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7db7dc | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xa2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7db7dc | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7db7dc | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xa2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7db7dc | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7db7dc | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7db7dc | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa2, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7db7dc | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xa2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7db7dc | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa2, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7db7dc | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa2, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7db7dc | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa2, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7db7dc | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa2, 4) | — | — |
| stmt_394 | StmtNode | call | 0x7db7e8 | 197 |
| expr_395 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7db7e8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xa8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7db7e8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xa8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7db7e8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xa8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7db7e8 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xa8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7db7e8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xa8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7db7e8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xa8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7db7e8 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xa8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7db7e8 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7db7e8 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xa8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7db7e8 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7db7e8 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7db7e8 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7db7e8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7db7e8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7db7e8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7db7e8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7db7e8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7db7e8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7db7e8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4) | — | — |
| stmt_434 | StmtNode | call | 0x7db7f4 | 217 |
| expr_435 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7db7f4 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xac, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7db7f4 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xac, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7db7f4 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xac, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7db7f4 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xac, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7db7f4 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xac, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7db7f4 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xac, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7db7f4 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xac, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7db7f4 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xac, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7db7f4 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xac, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7db7f4 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xac, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7db7f4 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xac, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7db7f4 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xac, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7db7f4 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xac, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7db7f4 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xac, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7db7f4 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xac, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7db7f4 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xac, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7db7f4 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xac, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7db7f4 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xac, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7db7f4 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xac, 4) | — | — |
| stmt_474 | StmtNode | call | 0x7db800 | 237 |
| expr_475 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7db800 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xb2, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7db800 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb2, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7db800 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xb2, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7db800 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb2, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7db800 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xb2, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7db800 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb2, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7db800 | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb2, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7db800 | 245 |
| expr_491 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb2, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7db800 | 246 |
| expr_493 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb2, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x7db800 | 247 |
| expr_495 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb2, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x7db800 | 248 |
| expr_497 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xb2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db6f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x7db710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 2 | 0x7db710 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7db71c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7db71c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 5 | 0x7db720 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7db720 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | inferred |
| 7 | 0x7db72c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x7db72c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 9 | 0x7db72c | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7db72c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 11 | 0x7db730 | (register, 0x5100, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 12 | 0x7db734 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 13 | 0x7db734 | (stack, 0xffffffffffffff50, 4) = copy((const, 0xc1200000, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0xc1200000, 4) | inferred |
| 14 | 0x7db734 | (stack, 0xffffffffffffff54, 4) = copy((const, 0xc1200000, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0xc1200000, 4) | inferred |
| 15 | 0x7db738 | (register, 0x5020, 4) = int2float((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 16 | 0x7db73c | (register, 0x5040, 4) = int2float((register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4) | inferred |
| 17 | 0x7db740 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (const, 0x41200000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x41200000, 4) | inferred |
| 18 | 0x7db744 | (register, 0x5140, 4) = float_add((register, 0x5040, 4), (const, 0x41200000, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (const, 0x41200000, 4) | inferred |
| 19 | 0x7db748 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 20 | 0x7db748 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x59, 4) | inferred |
| 21 | 0x7db758 | (stack, 0xffffffffffffff62, 2) = piece((stack, 0xffffffffffffff63, 1), (stack, 0xffffffffffffff62, 1)) | (stack, 0xffffffffffffff62, 2) | (stack, 0xffffffffffffff63, 1), (stack, 0xffffffffffffff62, 1) | inferred |
| 22 | 0x7db758 | (stack, 0xffffffffffffff61, 3) = piece((stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff61, 1)) | (stack, 0xffffffffffffff61, 3) | (stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff61, 1) | inferred |
| 23 | 0x7db758 | (stack, 0xffffffffffffff60, 4) = piece((stack, 0xffffffffffffff61, 3), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff61, 3), (stack, 0xffffffffffffff60, 1) | inferred |
| 24 | 0x7db758 | (stack, 0xffffffffffffff60, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff60, 1) | (const, 0xff, 1) | inferred |
| 25 | 0x7db758 | (stack, 0xffffffffffffff61, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff61, 1) | (const, 0xff, 1) | inferred |
| 26 | 0x7db758 | (stack, 0xffffffffffffff62, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff62, 1) | (const, 0xff, 1) | inferred |
| 27 | 0x7db758 | (stack, 0xffffffffffffff63, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff63, 1) | (const, 0xff, 1) | inferred |
| 28 | 0x7db75c | (stack, 0xffffffffffffff6c, 4) = copy((const, 0xc1200000, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0xc1200000, 4) | inferred |
| 29 | 0x7db764 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 30 | 0x7db764 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x67, 4) | inferred |
| 31 | 0x7db764 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x67, 4) | inferred |
| 32 | 0x7db764 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x100000ad, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x100000ad, 4), (const, 0x67, 4) | inferred |
| 33 | 0x7db764 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x67, 4) | inferred |
| 34 | 0x7db764 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x67, 4) | inferred |
| 35 | 0x7db764 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x100000b1, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100000b1, 4), (const, 0x67, 4) | inferred |
| 36 | 0x7db764 | (unique, 0x100000ad, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000ad, 4) | (register, 0x5100, 4) | inferred |
| 37 | 0x7db764 | (unique, 0x100000b1, 4) = copy((register, 0x5140, 4)) | (unique, 0x100000b1, 4) | (register, 0x5140, 4) | inferred |
| 38 | 0x7db76c | (stack, 0xffffffffffffff7c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff7c, 4) | (const, 0xffffffff, 4) | inferred |
| 39 | 0x7db774 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0xc1200000, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0xc1200000, 4) | inferred |
| 40 | 0x7db778 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 41 | 0x7db778 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x73, 4) | inferred |
| 42 | 0x7db778 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x73, 4) | inferred |
| 43 | 0x7db778 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x73, 4) | inferred |
| 44 | 0x7db778 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x73, 4) | inferred |
| 45 | 0x7db778 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x73, 4) | inferred |
| 46 | 0x7db778 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x73, 4) | inferred |
| 47 | 0x7db778 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0x73, 4) | inferred |
| 48 | 0x7db778 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x100000b5, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x100000b5, 4), (const, 0x73, 4) | inferred |
| 49 | 0x7db778 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x73, 4) | inferred |
| 50 | 0x7db778 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100000b9, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100000b9, 4), (const, 0x73, 4) | inferred |
| 51 | 0x7db778 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x73, 4) | inferred |
| 52 | 0x7db778 | (unique, 0x100000b5, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000b5, 4) | (register, 0x5100, 4) | inferred |
| 53 | 0x7db778 | (unique, 0x100000b9, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000b9, 4) | (register, 0x5120, 4) | inferred |
| 54 | 0x7db780 | (stack, 0xffffffffffffff98, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0xffffffff, 4) | inferred |
| 55 | 0x7db788 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 56 | 0x7db788 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x7f, 4) | inferred |
| 57 | 0x7db788 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7f, 4) | inferred |
| 58 | 0x7db788 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x7f, 4) | inferred |
| 59 | 0x7db788 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x7f, 4) | inferred |
| 60 | 0x7db788 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x7f, 4) | inferred |
| 61 | 0x7db788 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x7f, 4) | inferred |
| 62 | 0x7db788 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7f, 4) | inferred |
| 63 | 0x7db788 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7f, 4) | inferred |
| 64 | 0x7db788 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x7f, 4) | inferred |
| 65 | 0x7db788 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7f, 4) | inferred |
| 66 | 0x7db788 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x7f, 4) | inferred |
| 67 | 0x7db788 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x7f, 4) | inferred |
| 68 | 0x7db788 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100000bd, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100000bd, 4), (const, 0x7f, 4) | inferred |
| 69 | 0x7db788 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7f, 4) | inferred |
| 70 | 0x7db788 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x100000c1, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x100000c1, 4), (const, 0x7f, 4) | inferred |
| 71 | 0x7db788 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x100000c5, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x100000c5, 4), (const, 0x7f, 4) | inferred |
| 72 | 0x7db788 | (unique, 0x100000bd, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000bd, 4) | (register, 0x5100, 4) | inferred |
| 73 | 0x7db788 | (unique, 0x100000c1, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000c1, 4) | (register, 0x5120, 4) | inferred |
| 74 | 0x7db788 | (unique, 0x100000c5, 4) = copy((register, 0x5140, 4)) | (unique, 0x100000c5, 4) | (register, 0x5140, 4) | inferred |
| 75 | 0x7db798 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0xffffffff, 4) | inferred |
| 76 | 0x7db79c | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 77 | 0x7db79c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x8b, 4) | inferred |
| 78 | 0x7db79c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8b, 4) | inferred |
| 79 | 0x7db79c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x8b, 4) | inferred |
| 80 | 0x7db79c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x8b, 4) | inferred |
| 81 | 0x7db79c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x8b, 4) | inferred |
| 82 | 0x7db79c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x8b, 4) | inferred |
| 83 | 0x7db79c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x8b, 4) | inferred |
| 84 | 0x7db79c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x8b, 4) | inferred |
| 85 | 0x7db79c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4) | inferred |
| 86 | 0x7db79c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8b, 4) | inferred |
| 87 | 0x7db79c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4) | inferred |
| 88 | 0x7db79c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x8b, 4) | inferred |
| 89 | 0x7db79c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x8b, 4) | inferred |
| 90 | 0x7db79c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8b, 4) | inferred |
| 91 | 0x7db79c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x8b, 4) | inferred |
| 92 | 0x7db79c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8b, 4) | inferred |
| 93 | 0x7db79c | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5000, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5000, 4), (const, 0x8b, 4) | inferred |
| 94 | 0x7db79c | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100000c9, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100000c9, 4), (const, 0x8b, 4) | inferred |
| 95 | 0x7db79c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4) | inferred |
| 96 | 0x7db79c | (unique, 0x100000c9, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000c9, 4) | (register, 0x5100, 4) | inferred |
| 97 | 0x7db7a8 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 98 | 0x7db7a8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x8f, 4) | inferred |
| 99 | 0x7db7a8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8f, 4) | inferred |
| 100 | 0x7db7a8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x8f, 4) | inferred |
| 101 | 0x7db7a8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x8f, 4) | inferred |
| 102 | 0x7db7a8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x8f, 4) | inferred |
| 103 | 0x7db7a8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x8f, 4) | inferred |
| 104 | 0x7db7a8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x8f, 4) | inferred |
| 105 | 0x7db7a8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x8f, 4) | inferred |
| 106 | 0x7db7a8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x8f, 4) | inferred |
| 107 | 0x7db7a8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8f, 4) | inferred |
| 108 | 0x7db7a8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4) | inferred |
| 109 | 0x7db7a8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x8f, 4) | inferred |
| 110 | 0x7db7a8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x8f, 4) | inferred |
| 111 | 0x7db7a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8f, 4) | inferred |
| 112 | 0x7db7a8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x8f, 4) | inferred |
| 113 | 0x7db7a8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8f, 4) | inferred |
| 114 | 0x7db7a8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x8f, 4) | inferred |
| 115 | 0x7db7a8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4) | inferred |
| 116 | 0x7db7a8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4) | inferred |
| 117 | 0x7db7b4 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 118 | 0x7db7b4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x95, 4) | inferred |
| 119 | 0x7db7b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x95, 4) | inferred |
| 120 | 0x7db7b4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x95, 4) | inferred |
| 121 | 0x7db7b4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x95, 4) | inferred |
| 122 | 0x7db7b4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x95, 4) | inferred |
| 123 | 0x7db7b4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x95, 4) | inferred |
| 124 | 0x7db7b4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x95, 4) | inferred |
| 125 | 0x7db7b4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x95, 4) | inferred |
| 126 | 0x7db7b4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x95, 4) | inferred |
| 127 | 0x7db7b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x95, 4) | inferred |
| 128 | 0x7db7b4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x95, 4) | inferred |
| 129 | 0x7db7b4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x95, 4) | inferred |
| 130 | 0x7db7b4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x95, 4) | inferred |
| 131 | 0x7db7b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x95, 4) | inferred |
| 132 | 0x7db7b4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x95, 4) | inferred |
| 133 | 0x7db7b4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x95, 4) | inferred |
| 134 | 0x7db7b4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x95, 4) | inferred |
| 135 | 0x7db7b4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x95, 4) | inferred |
| 136 | 0x7db7b4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x95, 4) | inferred |
| 137 | 0x7db7c0 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0xa, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0xa, 8) | inferred |
| 138 | 0x7db7c0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x99, 4) | inferred |
| 139 | 0x7db7c0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x99, 4) | inferred |
| 140 | 0x7db7c0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x99, 4) | inferred |
| 141 | 0x7db7c0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x99, 4) | inferred |
| 142 | 0x7db7c0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x99, 4) | inferred |
| 143 | 0x7db7c0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x99, 4) | inferred |
| 144 | 0x7db7c0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x99, 4) | inferred |
| 145 | 0x7db7c0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x99, 4) | inferred |
| 146 | 0x7db7c0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x99, 4) | inferred |
| 147 | 0x7db7c0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x99, 4) | inferred |
| 148 | 0x7db7c0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x99, 4) | inferred |
| 149 | 0x7db7c0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x99, 4) | inferred |
| 150 | 0x7db7c0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x99, 4) | inferred |
| 151 | 0x7db7c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x99, 4) | inferred |
| 152 | 0x7db7c0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x99, 4) | inferred |
| 153 | 0x7db7c0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x99, 4) | inferred |
| 154 | 0x7db7c0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x99, 4) | inferred |
| 155 | 0x7db7c0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x99, 4) | inferred |
| 156 | 0x7db7c0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x99, 4) | inferred |
| 157 | 0x7db7cc | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8) | inferred |
| 158 | 0x7db7cc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x9d, 4) | inferred |
| 159 | 0x7db7cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9d, 4) | inferred |
| 160 | 0x7db7cc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x9d, 4) | inferred |
| 161 | 0x7db7cc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x9d, 4) | inferred |
| 162 | 0x7db7cc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x9d, 4) | inferred |
| 163 | 0x7db7cc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x9d, 4) | inferred |
| 164 | 0x7db7cc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x9d, 4) | inferred |
| 165 | 0x7db7cc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9d, 4) | inferred |
| 166 | 0x7db7cc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x9d, 4) | inferred |
| 167 | 0x7db7cc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x9d, 4) | inferred |
| 168 | 0x7db7cc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x9d, 4) | inferred |
| 169 | 0x7db7cc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x9d, 4) | inferred |
| 170 | 0x7db7cc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x9d, 4) | inferred |
| 171 | 0x7db7cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9d, 4) | inferred |
| 172 | 0x7db7cc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x9d, 4) | inferred |
| 173 | 0x7db7cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x9d, 4) | inferred |
| 174 | 0x7db7cc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x9d, 4) | inferred |
| 175 | 0x7db7cc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4) | inferred |
| 176 | 0x7db7cc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4) | inferred |
| 177 | 0x7db7dc | (ram, 0x31ad10, 8)((const, 0x4, 4), (register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x... | inferred |
| 178 | 0x7db7dc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa2, 4) | inferred |
| 179 | 0x7db7dc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa2, 4) | inferred |
| 180 | 0x7db7dc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xa2, 4) | inferred |
| 181 | 0x7db7dc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xa2, 4) | inferred |
| 182 | 0x7db7dc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xa2, 4) | inferred |
| 183 | 0x7db7dc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa2, 4) | inferred |
| 184 | 0x7db7dc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xa2, 4) | inferred |
| 185 | 0x7db7dc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa2, 4) | inferred |
| 186 | 0x7db7dc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xa2, 4) | inferred |
| 187 | 0x7db7dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa2, 4) | inferred |
| 188 | 0x7db7dc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xa2, 4) | inferred |
| 189 | 0x7db7dc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa2, 4) | inferred |
| 190 | 0x7db7dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa2, 4) | inferred |
| 191 | 0x7db7dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa2, 4) | inferred |
| 192 | 0x7db7dc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xa2, 4) | inferred |
| 193 | 0x7db7dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa2, 4) | inferred |
| 194 | 0x7db7dc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa2, 4) | inferred |
| 195 | 0x7db7dc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa2, 4) | inferred |
| 196 | 0x7db7dc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa2, 4) | inferred |
| 197 | 0x7db7e8 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 198 | 0x7db7e8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa8, 4) | inferred |
| 199 | 0x7db7e8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa8, 4) | inferred |
| 200 | 0x7db7e8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xa8, 4) | inferred |
| 201 | 0x7db7e8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xa8, 4) | inferred |
| 202 | 0x7db7e8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xa8, 4) | inferred |
| 203 | 0x7db7e8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa8, 4) | inferred |
| 204 | 0x7db7e8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xa8, 4) | inferred |
| 205 | 0x7db7e8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa8, 4) | inferred |
| 206 | 0x7db7e8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xa8, 4) | inferred |
| 207 | 0x7db7e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa8, 4) | inferred |
| 208 | 0x7db7e8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4) | inferred |
| 209 | 0x7db7e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa8, 4) | inferred |
| 210 | 0x7db7e8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa8, 4) | inferred |
| 211 | 0x7db7e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa8, 4) | inferred |
| 212 | 0x7db7e8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4) | inferred |
| 213 | 0x7db7e8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4) | inferred |
| 214 | 0x7db7e8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa8, 4) | inferred |
| 215 | 0x7db7e8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4) | inferred |
| 216 | 0x7db7e8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4) | inferred |
| 217 | 0x7db7f4 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 218 | 0x7db7f4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xac, 4) | inferred |
| 219 | 0x7db7f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xac, 4) | inferred |
| 220 | 0x7db7f4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xac, 4) | inferred |
| 221 | 0x7db7f4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xac, 4) | inferred |
| 222 | 0x7db7f4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xac, 4) | inferred |
| 223 | 0x7db7f4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xac, 4) | inferred |
| 224 | 0x7db7f4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xac, 4) | inferred |
| 225 | 0x7db7f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xac, 4) | inferred |
| 226 | 0x7db7f4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xac, 4) | inferred |
| 227 | 0x7db7f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xac, 4) | inferred |
| 228 | 0x7db7f4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xac, 4) | inferred |
| 229 | 0x7db7f4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xac, 4) | inferred |
| 230 | 0x7db7f4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xac, 4) | inferred |
| 231 | 0x7db7f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xac, 4) | inferred |
| 232 | 0x7db7f4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xac, 4) | inferred |
| 233 | 0x7db7f4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xac, 4) | inferred |
| 234 | 0x7db7f4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xac, 4) | inferred |
| 235 | 0x7db7f4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xac, 4) | inferred |
| 236 | 0x7db7f4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xac, 4) | inferred |
| 237 | 0x7db800 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 238 | 0x7db800 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb2, 4) | inferred |
| 239 | 0x7db800 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb2, 4) | inferred |
| 240 | 0x7db800 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xb2, 4) | inferred |
| 241 | 0x7db800 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb2, 4) | inferred |
| 242 | 0x7db800 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xb2, 4) | inferred |
| 243 | 0x7db800 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb2, 4) | inferred |
| 244 | 0x7db800 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb2, 4) | inferred |
| 245 | 0x7db800 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb2, 4) | inferred |
| 246 | 0x7db800 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb2, 4) | inferred |
| 247 | 0x7db800 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb2, 4) | inferred |
| 248 | 0x7db800 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xb2, 4) | inferred |
| 249 | 0x7db800 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb2, 4) | inferred |
| 250 | 0x7db800 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb2, 4) | inferred |
| 251 | 0x7db800 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb2, 4) | inferred |
| 252 | 0x7db800 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb2, 4) | inferred |
| 253 | 0x7db800 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4) | inferred |
| 254 | 0x7db800 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb2, 4) | inferred |
| 255 | 0x7db800 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb2, 4) | inferred |
| 256 | 0x7db800 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xb2, 4) | inferred |
| 257 | 0x7db818 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7db6f8\n0x7db818"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db6f8 | 0x7db818 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7db6f8\n0x7db81b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db6f8 | 0x7db81b | 73 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CShadowCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InvertRaster["InvertRaster"]
    ApplyAlphaMapToRaster_caller["ApplyAlphaMapToRaster"]
    ApplyAlphaMapToRaster_caller --> InvertRaster
    Update_caller["Update"]
    Update_caller --> InvertRaster
    Update_caller["Update"]
    Update_caller --> InvertRaster
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    InvertRaster -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    InvertRaster -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    InvertRaster -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    InvertRaster -->|"call"| RwIm2DGetNearScreenZ_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    InvertRaster -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    InvertRaster -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    InvertRaster -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    InvertRaster -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    InvertRaster -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    InvertRaster -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    InvertRaster -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    InvertRaster -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    InvertRaster -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplyAlphaMapToRaster` | `CShadowCamera` | `0x7dbc84` |
| `Update` | `CShadowCamera` | `0x7db428` |
| `Update` | `CShadowCamera` | `0x7dba20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7db748` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7db764` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7db778` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7db788` | No | Yes | RwIm2DGetNearScreenZ |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7db79c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7db7a8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7db7b4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7db7c0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7db7cc` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7db7dc` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7db7e8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7db7f4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7db800` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8868a8` | — | — | INDIRECTION | No | Yes |
| `0x90b3a8` | — | — | DATA | No | Yes |
| `0x7db604` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbab0` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbcc4` | CShadowCamera::ApplyAlphaMapToRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |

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

